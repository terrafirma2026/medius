/* Medius v3.4.7 device — local EP0 request overrides. */
#include "../include/types.h"

/* EP0 override reconstruction utilities: inlined native table walks, not
 * additional firmware entries. Header lengths/counts remain unchecked. */
static __attribute__((always_inline)) inline unsigned int ep0_find_alternate_override(
    unsigned char interface_number)
{
    memw();
    unsigned int override_count = CLONE_CONFIGURATION_OVERRIDE_COUNT;
    if (override_count != 0) {
        unsigned int override_index = 0;
        const volatile CloneAlternateOverride *override_record = CLONE_ALTERNATE_OVERRIDES;
        do {
            unsigned char candidate_interface_number = override_record->interface;
            ++override_record;
            if (candidate_interface_number == interface_number)
                return override_index;
            memw();
            override_count = CLONE_CONFIGURATION_OVERRIDE_COUNT;
            ++override_index;
        } while ((override_index & 255U) < override_count);
    }
    return 0xffffffffU;
}

static __attribute__((always_inline)) inline bool ep0_has_current_configuration_hid_patch(void)
{
    unsigned int patch_count = DESCRIPTOR_PATCH_SERVED->count;
    if (patch_count == 0)
        return false;
    unsigned char configuration_index = CLONE_CONFIGURATION_INDEX;
    for (unsigned int patch_index = 0; patch_index < patch_count; ++patch_index) {
        const volatile DescriptorPatchRecord *patch_record = (const volatile void *)
            ((unsigned int)(uintptr_t)DESCRIPTOR_PATCH_SERVED + patch_index * 10U);
        if (patch_record->kind == 1 && patch_record->configuration == configuration_index)
            return true;
    }
    return false;
}

static __attribute__((always_inline)) inline const volatile Ep0HidOverrideRecord *
ep0_find_hid_override_record(const unsigned char *override_table, unsigned int table_length,
    unsigned char configuration_value, unsigned int interface_number)
{
    unsigned short record_offset = 0;
    while ((unsigned int)record_offset + 3 < table_length) {
        const volatile Ep0HidOverrideRecord *override_record = (const volatile void *)(override_table + record_offset);
        if (override_record->configuration == configuration_value && override_record->interface == interface_number)
            return override_record;
        record_offset = (unsigned short)(record_offset + 4U + override_record->length);
    }
    return NULL;
}

/* Native entry: 0x40396168. */
/* Original function-byte SHA-256:
 * 6f852d63c637e4910d4b1956e90512b97cbb2cf111af446c34fe9e5c6d0ffb48. */
/* Apply the previously classified EP0 route; return -1 to reject, 0 when
 * handled locally, or 1 to continue core processing (route2 delegates its raw
 * relay result). Read route, cache interface BYTE, then read OUT suppression;
 * suppression marks setup consumed before route handling. Bus uses its low BYTE.
 *
 * Routes1/2/3 reject/relay/accept unchanged. Routes7/8 zero one BYTE for request10
 * or two otherwise; route8 also overrides length. Route6 marks length override
 * then continues. Route11 publishes a virtual configuration only when request
 * and current device generations match under the configuration lock. Route10
 * updates/appends an alternate override with a native HALFWORD pair store.
 *
 * Route12 clears min(wLength,2048), but still writes status/configuration bytes
 * even for a shorter/zero clear length. It preserves raw wake-byte arithmetic,
 * status policy and a second virtual-configuration read. Route9 serves report
 * descriptor buffers or HID override/real descriptor bytes; patch presence,
 * cached-versus-reloaded configuration views and malformed-chain exits matter.
 * General processing can serve a virtual GET_CONFIGURATION, read/remove an
 * alternate override, and serve/reject a HID override after recipient policy.
 * Preserve fresh policy/count/pointer reads, read-before-publish removal, BYTE
 * cursor comparisons, 16-bit descriptor offsets and unchecked payload copies.
 * No aggregate lock, capacity repair, timeout or controller stall is added.
 *
 * bus_id: low BYTE forwarded to consume/relay helpers.
 * setup_packet: borrowed eight-byte SETUP, sampled through volatile BYTE reads.
 * response_data: writable pointer slot, reloaded at each native reply access.
 * response_length: writable WORD output; no NULL or capacity checks are supplied.
 */
int ep0_apply_request_override(unsigned char bus_id,
    const UsbSetupPacket *setup_packet, unsigned char **response_data, unsigned int *response_length)
{
    unsigned int request_route = ep0_get_route();
    const volatile unsigned char *setup_bytes = (const volatile unsigned char *)setup_packet;
    unsigned char interface_number = setup_bytes[4];
    if (ep0_get_out_payload_suppressed() != 0)
        ep0_mark_setup_consumed(bus_id);
    const volatile Ep0RequestPolicy *request_policy = EP0_REQUEST_POLICY;
    switch (request_route) {
    case 1:
        return -1;
    case 2:
        return ep0_relay_request(bus_id, setup_packet, response_data, response_length);
    case 3:
        return 0;
    case 7:
    case 8: {
        unsigned int request_code = setup_bytes[1];
        unsigned int clear_length = request_code == 10 ? 1 : 2;
        void *reply_buffer = *(unsigned char *volatile *)response_data;
        *(volatile unsigned int *)response_length = clear_length;
        memset(reply_buffer, 0, clear_length);
        if (request_route == 8)
            ep0_mark_length_override(bus_id);
        return 0;
    }
    case 6:
        ep0_mark_length_override(bus_id);
        break;
    case 11: {
        (void)xPortEnterCriticalTimeout(CLONE_CONFIGURATION_LOCK, -1);
        memw();
        unsigned int request_generation = EP0_REPLY_LIFETIME->request_generation;
        memw();
        unsigned int current_generation = DEVICE_OUT_GENERATION;
        if (request_generation == current_generation) {
            unsigned char configuration_value = setup_bytes[2];
            memw();
            CLONE_VIRTUAL_CONFIGURATION = configuration_value;
        }
        vPortExitCritical(CLONE_CONFIGURATION_LOCK);
        return 0;
    }
    case 10: {
        (void)xPortEnterCriticalTimeout(CLONE_CONFIGURATION_LOCK, -1);
        unsigned int override_index = ep0_find_alternate_override(interface_number);
        if (override_index == 0xffffffffU) {
            memw();
            unsigned int admission_count = CLONE_CONFIGURATION_OVERRIDE_COUNT;
            if (admission_count >= 8) {
                vPortExitCritical(CLONE_CONFIGURATION_LOCK);
                return 0;
            }
            memw();
            override_index = CLONE_CONFIGURATION_OVERRIDE_COUNT;
            unsigned char published_count = override_index + 1;
            memw();
            CLONE_CONFIGURATION_OVERRIDE_COUNT = published_count;
        }
        unsigned char alternate_setting = setup_bytes[2];
        CLONE_ALTERNATE_OVERRIDES[override_index].pair = interface_number | ((unsigned int)alternate_setting << 8);
        vPortExitCritical(CLONE_CONFIGURATION_LOCK);
        return 0;
    }
    case 12: {
        unsigned int requested_length = (unsigned int)setup_bytes[7] << 8;
        requested_length |= setup_bytes[6];
        unsigned int clear_length = requested_length < 2048 ? requested_length : 2048;
        memset(*(unsigned char *volatile *)response_data, 0, clear_length);
        if (setup_bytes[1] == 0) {
            unsigned int device_status = 0;
            if (QUERY_CONFIGURATION_LENGTH >= 8) {
                const volatile unsigned char *configuration_value = QUERY_CONFIGURATION;
                device_status = (configuration_value[7] >> 6) & 1U;
            }
            memw();
            unsigned int remote_wakeup_flags = USB_REMOTE_WAKE_ENABLED;
            unsigned int remote_wakeup_status_mode = request_policy->remote_wakeup_status_mode;
            device_status = (device_status | (remote_wakeup_flags * 2U)) & 65535U;
            unsigned int reported_wakeup_bit = remote_wakeup_status_mode == 2 ? 0 : device_status & 2U;
            if (request_policy->device_status_override_mode == 1)
                device_status = EP0_DEVICE_STATUS_OVERRIDE;
            unsigned int status_reply = (device_status & ~2U) | reported_wakeup_bit;
            unsigned char *reply_buffer = *(unsigned char *volatile *)response_data;
            *(volatile unsigned char *)reply_buffer = status_reply;
            reply_buffer = *(unsigned char *volatile *)response_data;
            *(volatile unsigned char *)(reply_buffer + 1) = status_reply >> 8;
        } else {
            memw();
            unsigned char configuration_value = CLONE_VIRTUAL_CONFIGURATION;
            if (configuration_value != 0) {
                memw();
                configuration_value = CLONE_VIRTUAL_CONFIGURATION;
            } else if (usb_device_is_configured(0) && QUERY_CONFIGURATION_LENGTH >= 6) {
                const volatile unsigned char *descriptor = QUERY_CONFIGURATION;
                configuration_value = descriptor[5];
            }
            unsigned char *reply_buffer = *(unsigned char *volatile *)response_data;
            *(volatile unsigned char *)reply_buffer = configuration_value;
        }
        *(volatile unsigned int *)response_length = clear_length;
        return 0;
    }
    case 9: {
        unsigned int descriptor_type = setup_bytes[3];
        unsigned int requested_interface_number = setup_bytes[4];
        if (descriptor_type == 0x22) {
            int interface_count = USB_INTERFACE_COUNT;
            for (int interface_index = 0; interface_index < interface_count; ++interface_index) {
                if (REPORT_CAPTURE_INTERFACE_IDS[interface_index] != requested_interface_number)
                    continue;
                unsigned int descriptor_length = USB_INTERFACE_REPORT_LENGTHS[interface_index];
                if (descriptor_length == 0)
                    continue;
                *(unsigned char *volatile *)response_data = REPORT_BUFFER_STORAGE +
                    ((unsigned int)interface_index & 65535U) * 2048U;
                *(volatile unsigned int *)response_length = descriptor_length;
                return 0;
            }
            return -1;
        }

        unsigned int configuration_length;
        const volatile unsigned char *configuration_descriptor = NULL;
        bool configuration_pointer_cached = false;
        if (ep0_has_current_configuration_hid_patch()) {
            configuration_length = QUERY_CONFIGURATION_LENGTH;
        } else {
            configuration_length = QUERY_CONFIGURATION_LENGTH;
            unsigned char configuration_value = 0;
            const unsigned char *override_table;
            if (configuration_length >= 6) {
                configuration_descriptor = QUERY_CONFIGURATION;
                configuration_pointer_cached = true;
                override_table = EP0_HID_OVERRIDES->data;
                configuration_value = configuration_descriptor[5];
            } else {
                override_table = EP0_HID_OVERRIDES->data;
            }
            if (override_table != NULL) {
                unsigned int override_table_length = EP0_HID_OVERRIDES->length;
                if (override_table_length >= 4) {
                    const volatile Ep0HidOverrideRecord *override_record =
                        ep0_find_hid_override_record(override_table, override_table_length, configuration_value, requested_interface_number);
                    if (override_record != NULL) {
                        unsigned int override_action = override_record->action;
                        unsigned int copy_length = override_record->length;
                        const unsigned char *override_payload = (const unsigned char *)override_record + 4;
                        if (override_action == 1)
                            return -1;
                        if (override_action == 2) {
                            ep0_clear_stall_and_consume(bus_id);
                            return -1;
                        }
                        if (override_action == 0) {
                            memcpy(*(unsigned char *volatile *)response_data, override_payload, copy_length);
                            *(volatile unsigned int *)response_length = copy_length;
                            return 0;
                        }
                    }
                    configuration_pointer_cached = false;
                }
            }
        }
        if (!configuration_pointer_cached)
            configuration_descriptor = QUERY_CONFIGURATION;
        if (configuration_length < 2)
            return -1;
        unsigned int active_interface_number = 0xffffffffU;
        unsigned short descriptor_offset = 0;
        for (;;) {
            const volatile unsigned char *descriptor = configuration_descriptor + descriptor_offset;
            unsigned int descriptor_length = descriptor[0];
            if (descriptor_length < 2 || descriptor_offset + descriptor_length > configuration_length)
                return -1;
            unsigned int descriptor_type = descriptor[1];
            if (descriptor_type == 4) {
                if (descriptor_length >= 9)
                    active_interface_number = descriptor[2];
            } else if (descriptor_type == 0x21 && active_interface_number == requested_interface_number) {
                memcpy(*(unsigned char *volatile *)response_data, (const void *)descriptor, descriptor_length);
                *(volatile unsigned int *)response_length = descriptor_length;
                return 0;
            }
            descriptor_offset = (unsigned short)(descriptor_offset + descriptor_length);
            if ((unsigned int)descriptor_offset + 1 >= configuration_length)
                return -1;
        }
    }
    }

    unsigned int request_code = setup_bytes[1];
    memw();
    unsigned int virtual_configuration = CLONE_VIRTUAL_CONFIGURATION;
    int processing_result = 1;
    unsigned int request_type, recipient;
    if (virtual_configuration != 0 && request_code == 8) {
        request_type = setup_bytes[0];
        recipient = request_type & 31U;
        if (((request_type >> 5) & 3U) == 0) {
            if (request_policy->standard_device_recipient == 1)
                goto serve_virtual_configuration;
            if (((request_type >> 2) & 7U) == 0) {
                if (recipient == 0)
                    goto serve_virtual_configuration;
                goto after_interface_alternate;
            }
            if (request_policy->reserved_recipient_mode == 2 && request_policy->reserved_recipient_action == 1) {
                if ((request_type & 3U) == 0)
                    goto serve_virtual_configuration;
            } else if (recipient == 0) {
                goto serve_virtual_configuration;
            }
            goto standard_device_recipient_gate;
        }
        if (((request_type >> 2) & 7U) == 0) {
            if (recipient == 0)
                goto serve_virtual_configuration;
            goto after_interface_alternate;
        }
        if (request_policy->reserved_recipient_mode == 2 && request_policy->reserved_recipient_action == 1) {
            if ((request_type & 3U) == 0)
                goto serve_virtual_configuration;
        } else if (recipient == 0) {
            goto serve_virtual_configuration;
        }
        processing_result = 1;
        if (request_policy->reserved_recipient_mode == 2)
            goto normalize_reserved_action;
        goto after_interface_alternate;

serve_virtual_configuration: {
            unsigned char *reply_buffer = *(unsigned char *volatile *)response_data;
            memw();
            unsigned char configuration_value = CLONE_VIRTUAL_CONFIGURATION;
            *(volatile unsigned char *)reply_buffer = configuration_value;
            *(volatile unsigned int *)response_length = 1;
            request_code = setup_bytes[1];
            processing_result = 0;
        }
    }
    request_type = setup_bytes[0];
    recipient = request_type & 31U;
    if (((request_type >> 5) & 3U) == 0 &&
        ((unsigned char)(request_code - 8) < 2 || request_code == 5)) {
standard_device_recipient_gate:
        if (request_policy->standard_device_recipient == 1 || ((request_type >> 2) & 7U) == 0)
            goto after_interface_alternate;
        if (request_policy->reserved_recipient_mode != 2)
            goto after_interface_alternate;
        goto normalize_reserved_action;
    }
    if ((request_type & 0x1cU) != 0 && request_policy->reserved_recipient_mode == 2) {
normalize_reserved_action:
        if (request_policy->reserved_recipient_action == 1)
            recipient = request_type & 3U;
    }
    if (recipient == 1 && (unsigned char)(request_code - 10) < 2) {
        (void)xPortEnterCriticalTimeout(CLONE_CONFIGURATION_LOCK, -1);
        unsigned int override_index = ep0_find_alternate_override(interface_number);
        if (override_index != 0xffffffffU) {
            if (setup_bytes[1] == 10) {
                unsigned char *reply_buffer = *(unsigned char *volatile *)response_data;
                unsigned char alternate_setting = CLONE_ALTERNATE_OVERRIDES[override_index].alternate;
                *(volatile unsigned char *)reply_buffer = alternate_setting;
                *(volatile unsigned int *)response_length = 1;
                processing_result = 0;
            } else {
                memw();
                unsigned char last_override_index = CLONE_CONFIGURATION_OVERRIDE_COUNT - 1;
                unsigned short replacement_pair = CLONE_ALTERNATE_OVERRIDES[last_override_index].pair;
                memw();
                CLONE_CONFIGURATION_OVERRIDE_COUNT = last_override_index;
                CLONE_ALTERNATE_OVERRIDES[override_index].pair = replacement_pair;
            }
        }
        vPortExitCritical(CLONE_CONFIGURATION_LOCK);
        request_code = setup_bytes[1];
        request_type = setup_bytes[0];
    }

after_interface_alternate:
    recipient = request_type & 31U;
    if (((request_type >> 5) & 3U) == 0 &&
        ((unsigned char)(request_code - 8) < 2 || request_code == 5))
        goto finish;
    if (((request_type >> 2) & 7U) != 0 && request_policy->reserved_recipient_mode == 2 &&
        request_policy->reserved_recipient_action == 1)
        recipient = request_type & 3U;
    if (recipient == 1 && request_code == 6 && setup_bytes[3] == 0x21) {
        if (ep0_has_current_configuration_hid_patch())
            goto finish;
        unsigned char configuration_value = 0;
        if (QUERY_CONFIGURATION_LENGTH >= 6) {
            const volatile unsigned char *descriptor = QUERY_CONFIGURATION;
            configuration_value = descriptor[5];
        }
        unsigned int requested_interface_number = setup_bytes[4];
        const unsigned char *override_table = EP0_HID_OVERRIDES->data;
        if (override_table != NULL) {
            unsigned int override_table_length = EP0_HID_OVERRIDES->length;
            if (override_table_length >= 4) {
                const volatile Ep0HidOverrideRecord *override_record =
                    ep0_find_hid_override_record(override_table, override_table_length, configuration_value, requested_interface_number);
                if (override_record != NULL) {
                    unsigned int override_action = override_record->action;
                    if (override_action == 1)
                        return -1;
                    if (override_action == 2) {
                        ep0_clear_stall_and_consume(bus_id);
                        return -1;
                    }
                    if (override_action == 0) {
                        unsigned int copy_length = override_record->length;
                        memcpy(*(unsigned char *volatile *)response_data, (const unsigned char *)override_record + 4, copy_length);
                        *(volatile unsigned int *)response_length = copy_length;
                        processing_result = 0;
                    }
                }
            }
        }
    }
finish:
    if (request_route == 5)
        ep0_mark_setup_consumed(bus_id);
    return processing_result;
}
