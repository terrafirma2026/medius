/* Medius v3.4.7 device — alternate endpoint transition/recovery. */
#include "../include/types.h"

/* Native entry: 0x40391bc0. */
/* Original function-byte SHA-256:
 * 4a654223061e11a01c97621cb8c14f8a2210cb043f572d0cd42dca5ea014f975. */
/* Walk the live configuration for one full-width interface/alternate pair.
 * phase 0 closes endpoints and reconciles OUT accounting; phase 1 opens them;
 * every other phase clears secondary-IN stall flags for matching bindings.
 * Control endpoints also open/close their opposite direction. USB and lock
 * results are ignored, and there is no rollback or controller-completion wait.
 *
 * Read descriptor length/type before rejecting malformed records. Short
 * interface records retain the previous match. Reload the shared configuration
 * pointer each iteration and its HALFWORD length at the end of each record,
 * after any callbacks. Advance the cursor modulo 65536; interface/alternate
 * inputs are not truncated.
 * The two copies retain the descriptor attributes sampled between them and
 * the address sampled after the second copy; later branches reload as native.
 * Non-control OUT closure takes the lock even for endpoint zero, which skips
 * the ten-record search. The first matching record clears armed,
 * stores sent/debt as one HALFWORD and updates reset flags; debt wraps to BYTE.
 * Secondary-IN recovery trusts the signed binding count, stops at the first
 * endpoint match and clears two slot flags only when queue_slot is below six.
 */
void clone_apply_interface_alternate_endpoints(
    unsigned int interface_number, unsigned int alternate_setting,
    unsigned int phase)
{
    unsigned int configuration_length = QUERY_CONFIGURATION_LENGTH;
    unsigned short descriptor_offset = 0;
    bool matching_interface = false;

    if (configuration_length < 2)
        return;

    do {
        const volatile unsigned char *raw_descriptor = QUERY_CONFIGURATION + descriptor_offset;
        unsigned int descriptor_length = raw_descriptor[0];
        unsigned int descriptor_type = raw_descriptor[1];

        if (descriptor_length < 2 ||
            descriptor_offset + descriptor_length > configuration_length)
            return;

        if (descriptor_type == 4 && descriptor_length >= 9) {
            matching_interface = false;
            if (raw_descriptor[2] == interface_number)
                matching_interface = raw_descriptor[3] == alternate_setting;
        } else if (descriptor_type == 5 && descriptor_length >= 7 &&
                   matching_interface) {
            UsbEndpointDescriptor endpoint_descriptor, opposite_direction_descriptor;
            volatile UsbEndpointDescriptor *current_descriptor = &endpoint_descriptor;
            memcpy(&endpoint_descriptor, (const void *)raw_descriptor, 7);
            unsigned char endpoint_attributes = current_descriptor->attributes;
            memcpy(&opposite_direction_descriptor, &endpoint_descriptor, 7);
            unsigned char endpoint_address = current_descriptor->address;
            opposite_direction_descriptor.address = endpoint_address ^ 0x80U;
            unsigned int transfer_type = endpoint_attributes & 3U;

            if (phase == 0) {
                (void)usbd_ep_close(0, endpoint_address);
                if (transfer_type == 0) {
                    (void)usbd_ep_close(0, opposite_direction_descriptor.address);
                } else {
                    endpoint_address = current_descriptor->address;
                    if ((endpoint_address & 0x80U) == 0) {
                        (void)xPortInIsrContext();
                        (void)xPortEnterCriticalTimeout(DEVICE_OUT_LOCK, -1);
                        /* EP0 still takes/releases the lock but is not searched. */
                        if (endpoint_address != 0) {
                            for (unsigned int record_index = 0; record_index < 10; ++record_index) {
                                if (DEVICE_OUT_ENDPOINTS[record_index].endpoint != endpoint_address)
                                    continue;
                                DEVICE_OUT_ENDPOINTS[record_index].armed = 0;
                                volatile DeviceOutEndpoint *state =
                                    &DEVICE_OUT_ENDPOINTS[(unsigned short)record_index];
                                unsigned char rebase_sequence = state->rebase_sequence;
                                unsigned char produced = state->produced;
                                unsigned char acknowledged = state->acknowledged;
                                unsigned char sent_sequence = state->sent_sequence;
                                unsigned char completion_debt = rebase_sequence + produced - acknowledged - sent_sequence;
                                state->sequence_and_debt = sent_sequence | ((unsigned int)completion_debt << 8);
                                state->reset_flag14 = rebase_sequence != sent_sequence || completion_debt != 0;
                                state->reset_flag13 = 0;
                                break;
                            }
                        }
                        (void)xPortInIsrContext();
                        vPortExitCritical(DEVICE_OUT_LOCK);
                    }
                }
            } else if (phase == 1) {
                (void)usbd_ep_open(0, &endpoint_descriptor);
                if (transfer_type == 0)
                    (void)usbd_ep_open(0, &opposite_direction_descriptor);
            } else if ((endpoint_address & 0x80U) != 0) {
                (void)xPortEnterCriticalTimeout(&CREDIT_LOCK, -1);
                endpoint_address = current_descriptor->address;
                int binding_count = CREDIT_BINDINGS.count;
                for (int record_index = 0; record_index < binding_count; ++record_index) {
                    if (CREDIT_BINDING_RECORDS[record_index].endpoint != endpoint_address)
                        continue;
                    if ((endpoint_address & 0x80U) != 0) {
                        unsigned int queue_slot = CREDIT_BINDING_RECORDS[record_index].queue_slot;
                        if (queue_slot < 6) {
                            memw();
                            REPORT_SECONDARY_STALLED[queue_slot] = 0;
                            memw();
                            REPORT_SECONDARY_STALL_PENDING[queue_slot] = 0;
                        }
                    }
                    break;
                }
                vPortExitCritical(&CREDIT_LOCK);
            }
        }

        descriptor_offset = (unsigned short)(descriptor_offset + descriptor_length);
        configuration_length = QUERY_CONFIGURATION_LENGTH;
    } while ((unsigned int)descriptor_offset + 1 < configuration_length);
}
