/* Medius v3.4.7 device — alternate endpoint transition/recovery. */
#include "../include/types.h"

/* Native entry: 0x40399f90. */
/* Original function-byte SHA-256:
 * 2fa2e168fc43ec32015b0f4410c3489e1647cdf94081ebba2669968db799759c. */
/* Recover the first served binding whose endpoint BYTE equals the full-width
 * input. Require an IN address, slot < 6 and a nonzero raw in-flight BYTE.
 * endpoint_address: full-word match, then low four bits select the IN endpoint.
 * output_payload/output_length_bytes: written only on the completion branch;
 * caller supplies enough storage for the unchecked saved length. No NULL checks.
 * Mark queues dirty and clear in-flight, then read DIEPTSIZ before acknowledging
 * DIEPINT bits 0/1. Only DIEPTSIZ packet-count bits 25:19 are tested.
 * A zero value in those seven bits copies the saved payload out,
 * marks completion seen, reloads its length after memcpy, and returns the
 * original in-flight BYTE unchanged. Outputs otherwise remain untouched.
 *
 * A nonzero packet count prepends the saved payload to the eight-record ring.
 * Only count == 8 is treated as full, incrementing the shared drop WORD; larger
 * counts are not rejected. Preserve fresh length/count/weight reads, BYTE wrap,
 * and unchecked copy lengths. No lock, controller abort or completion wait is
 * provided; interrupt acknowledgement alone does not establish completion.
 */
unsigned char report_recover_secondary_in(
    unsigned int endpoint_address, void *output_payload,
    unsigned char *output_length_bytes)
{
    int binding_count = CREDIT_BINDINGS.count;
    for (int binding_index = 0; binding_index < binding_count; ++binding_index) {
        if (CREDIT_BINDING_RECORDS[binding_index].endpoint != endpoint_address)
            continue;
        if ((endpoint_address & 0x80U) == 0)
            return 0;
        unsigned int queue_slot = CREDIT_BINDING_RECORDS[binding_index].queue_slot;
        if (queue_slot >= 6)
            return 0;

        memw();
        unsigned char original_in_flight = REPORT_SECONDARY_IN_FLIGHT[queue_slot];
        if (original_in_flight == 0)
            return 0;
        memw();
        REPORT_QUEUES_DIRTY = 1;
        memw();
        REPORT_SECONDARY_IN_FLIGHT[queue_slot] = 0;

        volatile Dwc2InEndpointRegisters *endpoint_registers =
            &DEVICE_DWC2_IN_REGISTERS[endpoint_address & 15U];
        memw();
        unsigned int cached_transfer_size = endpoint_registers->transfer_size;
        memw();
        endpoint_registers->interrupt_status = 3;

        if (((cached_transfer_size >> 19) & 127U) == 0) {
            unsigned int copied_length_bytes = REPORT_SECONDARY_LENGTH[queue_slot];
            memw();
            REPORT_SECONDARY_COMPLETION_SEEN[queue_slot] = 1;
            memcpy(output_payload, REPORT_SECONDARY_STORAGE + queue_slot * 64, copied_length_bytes);
            *output_length_bytes = REPORT_SECONDARY_LENGTH[queue_slot];
            return original_in_flight;
        }

        memw();
        if (REPORT_SECONDARY_COUNTS[queue_slot] == 8) {
            memw();
            unsigned int drop_count = REPORT_SECONDARY_FALLBACK_DROPS;
            memw();
            REPORT_SECONDARY_FALLBACK_DROPS = drop_count + 1;
            return 0;
        }
        memw();
        unsigned int queue_head = REPORT_SECONDARY_HEADS[queue_slot];
        unsigned int prepend_head = (queue_head + 7) & 7U;
        volatile CreditSecondaryRecord *queue_record =
            &REPORT_SECONDARY_QUEUES[queue_slot].records[prepend_head];
        unsigned int copied_length_bytes = REPORT_SECONDARY_LENGTH[queue_slot];
        memcpy((void *)queue_record->data,
               REPORT_SECONDARY_STORAGE + queue_slot * 64, copied_length_bytes);
        memw();
        REPORT_SECONDARY_HEADS[queue_slot] = prepend_head;
        memw();
        unsigned char ring_count = REPORT_SECONDARY_COUNTS[queue_slot];
        unsigned char fresh_payload_length = REPORT_SECONDARY_LENGTH[queue_slot];
        unsigned char credit_weight = REPORT_SECONDARY_WEIGHT[queue_slot];
        queue_record->length = fresh_payload_length;
        queue_record->credit_marker = credit_weight;
        memw();
        REPORT_SECONDARY_COUNTS[queue_slot] = ring_count + 1;
        return 0;
    }
    return 0;
}
