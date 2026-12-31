/* Medius v3.4.7 device — EP0 standard, class and vendor dispatch. */
#include "../include/types.h"

/* Request-dispatch reconstruction utilities; inline views, not native entries.
 * Keep the native full-WORD versus low16 bus address calculations explicit. */
static __inline__ __attribute__((always_inline)) volatile UsbdCore *
setup_bus(unsigned int bus_index)
{
    return (volatile UsbdCore *)(0x3fcbba9cU + bus_index * 0xaf4U);
}
static __inline__ __attribute__((always_inline)) const volatile UsbdDescriptorTable *
setup_descriptors(volatile UsbdCore *usb_core)
{
    return (const volatile UsbdDescriptorTable *)usb_core->descriptors;
}
static __inline__ __attribute__((always_inline)) UsbdRequestInterface *volatile *
setup_interfaces(unsigned int bus_index)
{
    return (UsbdRequestInterface *volatile *)(0x3fcbc2c8U +
        (bus_index & 65535U) * 0xaf4U);
}
static __inline__ __attribute__((always_inline)) volatile unsigned char *
setup_alternates(unsigned int bus_index)
{
    return (volatile unsigned char *)(0x3fcbc308U + bus_index * 0xaf4U);
}
static __inline__ __attribute__((always_inline)) unsigned int
setup_configuration_length(const volatile unsigned char *descriptor_bytes)
{
    unsigned int length_high_byte = descriptor_bytes[3];
    unsigned int length_low_byte = descriptor_bytes[2];
    return length_low_byte | (length_high_byte << 8);
}


/* Native entry: 0x40382e28. */
/* Original function-byte SHA-256:
 * b742fc122b92a160b56d631d1befc5b65640b1e5605599777fa9ca4f8acffb2c. */
/*
 * bus_index: native full-word bus index; selected walks narrow it separately.
 * setup_packet: live writable eight-byte SETUP storage.
 * response_data: writable pointer slot, may receive borrowed descriptor storage.
 * response_length_out: writable full-word response length, not always wLength-clamped.
 * Returns one for accepted and zero for rejected.
 *
 * Dispatch one modified-CherryUSB EP0 request. bus is a native WORD; state uses
 * its full32-bit stride product, interface-pointer walks and alternate-table
 * clearing use low16 bus, and driver/application BYTE boundaries narrow separately.
 * setup is live writable8-byte storage, data/length writable pointer/WORD slots.
 * Return1 for accepted,0 for rejected. Responses may replace *data with borrowed
 * descriptor storage. No universal wLength clamp, direction check or buffer
 * ownership transfer occurs here; standard policy performs its own checks first.
 *
 * Class interface requests choose the first matching numbered interface with a
 * callback; endpoint class requests choose the first endpoint callback without
 * matching an endpoint. Counts are cached for those scans. Class/fallback results
 * accept any nonnegative signed WORD. Vendor requests try OS1/OS2 and WebUSB
 * descriptors, then vendor callbacks until one returns EXACTLY0; that loop uses
 * a wrapping BYTE index and rereads the live count. A present OS1 table suppresses
 * the OS2 attempt even when its vendor code does not match. Reserved type rejects.
 *
 * Standard requests zero length, run local override, then use effective recipient.
 * Device requests manage address/status/wakeup/configuration/descriptors; interface
 * requests manage status, HID/report descriptors and alternates; endpoint requests
 * manage stall status/features through the application pre/post boundaries. Driver,
 * endpoint-open/close and notification results are ignored. Several callback/table
 * pointers are deliberately unchecked, as are descriptor record sizes and indices.
 *
 * Configuration/alternate walkers retain native total-1 unsigned termination:
 * total0 underflows; zero-length records stop. Only the later configuration-
 * attributes pass has an8191-byte traversal guard. SET_CONFIGURATION0 clears
 * alternates/configuration without closing endpoints or notifying; nonzero scans
 * may open endpoints before failure and have no rollback. SET_INTERFACE publishes
 * the alternate before its hook and may close every endpoint of that interface
 * when alternate0 is selected. No lock or stronger callback consistency is added.
 *
 * Generic string conversion uses low16 strlen and low16 doubled wire length,
 * checking only that wrapped length<=2048, then copies every low16 character.
 * This preserves the possible wrap/oversized-copy defect. Native BYTE/HALFWORD/
 * WORD accesses, fresh pointer loads, callback ordering and malformed-input edges
 * remain visible. Endpoint-halt acknowledgement and local recovery have separate native reviews;
 * their calls retain the original parameters and accepted/rejected result rules.
 */
unsigned int usbd_setup_request_handler(unsigned int bus_index, UsbSetupPacket *setup_packet,
    unsigned char **response_data, unsigned int *response_length_out)
{
    volatile UsbSetupPacket *setup_request = setup_packet;
    unsigned char *volatile *response_data_slot = response_data;
    volatile unsigned int *response_length_slot = response_length_out;
    unsigned int setup_request_type = setup_request->request_type;
    unsigned int request_category = setup_request_type & 0x60U;
    volatile UsbdCore *usb_core = setup_bus(bus_index);
    if (request_category == 0x20) {
        unsigned int request_recipient = setup_request_type & 31U;
        if (request_recipient == 1 || request_recipient == 2) {
            unsigned int interface_count = usb_core->interface_count;
            UsbdRequestInterface *volatile *interface_entries = setup_interfaces(bus_index);
            for (unsigned int index = 0; index != interface_count; ++index) {
                const volatile UsbdRequestInterface *interface_object = interface_entries[index];
                if (interface_object == NULL)
                    continue;
                UsbdRequestCallback callback = request_recipient == 1 ?
                    interface_object->interface_request : interface_object->endpoint_request;
                if (callback == NULL)
                    continue;
                if (request_recipient == 1) {
                    unsigned int registered_interface_number = interface_object->interface_number;
                    unsigned int requested_interface_number = setup_request->bytes[4];
                    if (registered_interface_number != requested_interface_number)
                        continue;
                }
                return callback(bus_index, setup_packet, response_data, response_length_out) >= 0;
            }
        }
        return ep0_forward_unhandled_request(bus_index, setup_packet, response_data, response_length_out) >= 0;
    }
    if (request_category == 0x40) {
        const volatile UsbdDescriptorTable *descriptor_table = setup_descriptors(usb_core);
        const volatile UsbdOs10Descriptors *os10_descriptors = descriptor_table->os10;
        if (os10_descriptors != NULL) {
            unsigned int requested_code = setup_request->request;
            unsigned int vendor_code = os10_descriptors->vendor_code;
            if (requested_code == vendor_code) {
                unsigned int index = setup_request->index;
                const volatile unsigned char *descriptor_blob;
                if (index == 4)
                    descriptor_blob = os10_descriptors->compatible_id;
                else if (index == 5) {
                    const unsigned char *const volatile *property_table = os10_descriptors->properties;
                    unsigned int interface_number = setup_request->value;
                    descriptor_blob = property_table[interface_number];
                } else
                    return 0;
                /* Native unaligned WORD assembly reads BYTE1,0,2,3. */
                unsigned int byte1 = descriptor_blob[1];
                unsigned int byte0 = descriptor_blob[0];
                unsigned int byte2 = descriptor_blob[2];
                unsigned int byte3 = descriptor_blob[3];
                *response_data_slot = (unsigned char *)descriptor_blob;
                *response_length_slot = byte0 | (byte1 << 8) | (byte2 << 16) | (byte3 << 24);
                return 1;
            }
        } else {
            const volatile UsbdOs20Descriptors *os20_descriptors = descriptor_table->os20;
            if (os20_descriptors != NULL) {
                unsigned int requested_code = setup_request->request;
                unsigned int vendor_code = os20_descriptors->vendor_code;
                if (requested_code == vendor_code) {
                    if (setup_request->index != 7)
                        return 0;
                    unsigned char *descriptor_response = (unsigned char *)os20_descriptors->data;
                    unsigned int descriptor_response_length = os20_descriptors->length;
                    *response_data_slot = descriptor_response;
                    *response_length_slot = descriptor_response_length;
                    return 1;
                }
            }
        }
        const volatile UsbdWebUsbDescriptor *webusb_descriptor = descriptor_table->webusb;
        if (webusb_descriptor != NULL) {
            unsigned int requested_code = setup_request->request;
            unsigned int vendor_code = webusb_descriptor->vendor_code;
            if (requested_code == vendor_code) {
                if (setup_request->index != 2)
                    return 0;
                /* Interleaved native loads from the packed9-byte object. */
                unsigned int pointer1 = webusb_descriptor->address_le[1];
                unsigned int length1 = webusb_descriptor->length_le[1];
                unsigned int pointer0 = webusb_descriptor->address_le[0];
                unsigned int pointer2 = webusb_descriptor->address_le[2];
                unsigned int length0 = webusb_descriptor->length_le[0];
                unsigned int length2 = webusb_descriptor->length_le[2];
                unsigned int pointer3 = webusb_descriptor->address_le[3];
                unsigned int length3 = webusb_descriptor->length_le[3];
                *response_data_slot = (unsigned char *)(pointer0 | (pointer1 << 8) |
                    (pointer2 << 16) | (pointer3 << 24));
                *response_length_slot = length0 | (length1 << 8) | (length2 << 16) | (length3 << 24);
                return 1;
            }
        }
        if (usb_core->interface_count != 0) {
            UsbdRequestInterface *volatile *entry = setup_interfaces(bus_index);
            unsigned char index = 0;
            do {
                const volatile UsbdRequestInterface *interface_object = *entry;
                if (interface_object != NULL) {
                    UsbdRequestCallback callback = interface_object->vendor_request;
                    if (callback != NULL && callback(bus_index, setup_packet, response_data, response_length_out) == 0)
                        return 1;
                }
                index = (unsigned char)(index + 1U);
                unsigned int live_count = usb_core->interface_count;
                ++entry;
                if (index >= live_count)
                    break;
            } while (1);
        }
        return ep0_forward_unhandled_request(bus_index, setup_packet, response_data, response_length_out) >= 0;
    }
    if (request_category != 0)
        return 0;
    *response_length_slot = 0;
    int override_result = ep0_apply_request_override((unsigned char)bus_index, setup_packet, response_data, response_length_out);
    if (override_result < 1)
        return override_result == 0;
    unsigned int request_recipient = ep0_effective_recipient(bus_index, setup_packet);
    if (request_recipient == 1) {
        const volatile UsbdDescriptorTable *descriptor_table = setup_descriptors(usb_core);
        unsigned int setup_value = setup_request->value;
        UsbDescriptorCallback configuration_callback = descriptor_table->configuration;
        unsigned int bus_speed = usb_core->state.speed;
        unsigned int requested_interface_index = setup_request->index;
        const volatile unsigned char *descriptor_cursor = configuration_callback(bus_speed);
        if (usb_core->state.configuration == 0)
            return 0;
        unsigned int request_code = setup_request->request;
        unsigned int interface_number = requested_interface_index & 255U;
        if (request_code == 10) {
            unsigned int alternate_setting = setup_alternates(bus_index)[interface_number];
            **response_data_slot = (unsigned char)alternate_setting;
            *response_length_slot = 1;
            return 1;
        }
        if (request_code == 0) {
            **response_data_slot = 0;
            (*response_data_slot)[1] = 0;
            *response_length_slot = 2;
            return 1;
        }
        if (request_code == 6) {
            unsigned int descriptor_type = setup_value >> 8;
            if (descriptor_type == 0x21) {
                unsigned int consumed_bytes = 0, configuration_length_bytes = 0, active_interface_number = 255;
                for (;;) {
                    unsigned int record_length_bytes = descriptor_cursor[0];
                    if (record_length_bytes == 0)
                        return 0;
                    unsigned int descriptor_record_type = descriptor_cursor[1];
                    if (descriptor_record_type == 4)
                        active_interface_number = descriptor_cursor[2];
                    else if (descriptor_record_type == 0x21 && interface_number == active_interface_number) {
                        *response_data_slot = (unsigned char *)descriptor_cursor;
                        *response_length_slot = descriptor_cursor[0];
                        return 1;
                    } else if (descriptor_record_type == 2) {
                        configuration_length_bytes = setup_configuration_length(descriptor_cursor);
                        consumed_bytes = 0;
                    }
                    consumed_bytes += record_length_bytes;
                    descriptor_cursor += record_length_bytes;
                    if (consumed_bytes > configuration_length_bytes - 1U)
                        return 0;
                }
            }
            if (descriptor_type == 0x22) {
                unsigned int interface_count = usb_core->interface_count;
                UsbdRequestInterface *volatile *interface_entries = setup_interfaces(bus_index);
                for (unsigned int index = 0; index != interface_count; ++index) {
                    const volatile UsbdRequestInterface *interface_object = interface_entries[index];
                    if (interface_object != NULL && interface_object->interface_number == interface_number) {
                        unsigned char *descriptor_response = (unsigned char *)interface_object->report_descriptor;
                        unsigned int descriptor_response_length = interface_object->report_length;
                        *response_data_slot = descriptor_response;
                        *response_length_slot = descriptor_response_length;
                        return 1;
                    }
                }
                return 0;
            }
            return ep0_forward_unhandled_request(bus_index, setup_packet, response_data, response_length_out) == 0;
        }
        if (request_code != 11)
            return 0;
        unsigned int alternate_setting = setup_request->bytes[2];
        setup_alternates(bus_index)[interface_number] = (unsigned char)alternate_setting;
        unsigned int selected_interface = setup_request->bytes[4];
        if (clone_handle_set_interface((unsigned char)bus_index, selected_interface,
                (unsigned char)alternate_setting) == 0) {
            descriptor_table = setup_descriptors(usb_core);
            configuration_callback = descriptor_table->configuration;
            descriptor_cursor = configuration_callback(usb_core->state.speed);
            unsigned int consumed_bytes = 0, configuration_length_bytes = 0;
            unsigned int current_interface_number = 255, current_alternate_setting = 255;
            unsigned char *selected_interface_descriptor = NULL;
            for (;;) {
                unsigned int record_length_bytes = descriptor_cursor[0];
                if (record_length_bytes == 0)
                    break;
                unsigned int descriptor_record_type = descriptor_cursor[1];
                if (descriptor_record_type == 4) {
                    current_alternate_setting = descriptor_cursor[3];
                    current_interface_number = descriptor_cursor[2];
                    if (current_interface_number == selected_interface && current_alternate_setting == alternate_setting)
                        selected_interface_descriptor = (unsigned char *)descriptor_cursor;
                } else if (descriptor_record_type == 5 && current_interface_number == selected_interface) {
                    if (alternate_setting == 0) {
                        usbd_ep_close((unsigned char)bus_index, descriptor_cursor[2]);
                        record_length_bytes = descriptor_cursor[0];
                    } else if (current_alternate_setting == alternate_setting) {
                        usbd_open_descriptor_endpoint(bus_index, (unsigned char *)descriptor_cursor);
                        record_length_bytes = descriptor_cursor[0];
                    }
                } else if (descriptor_record_type == 2) {
                    configuration_length_bytes = setup_configuration_length(descriptor_cursor);
                    consumed_bytes = 0;
                }
                consumed_bytes += record_length_bytes;
                descriptor_cursor += record_length_bytes;
                if (consumed_bytes > configuration_length_bytes - 1U)
                    break;
            }
            usbd_class_event_notify(bus_index, 8, selected_interface_descriptor);
        }
        *response_length_slot = 0;
        return 1;
    }
    if (request_recipient == 2) {
        unsigned int endpoint_address = setup_request->bytes[4];
        unsigned int active_configuration = usb_core->state.configuration;
        unsigned int request_code = setup_request->request;
        if (active_configuration == 0) {
            if (request_code == 0 && (endpoint_address & 127U) == 0) {
                **response_data_slot = 0;
                (*response_data_slot)[1] = 0;
                *response_length_slot = 2;
                return 1;
            }
            return 0;
        }
        if (request_code == 0) {
            unsigned char endpoint_stalled;
            usbd_ep_is_stalled((unsigned char)bus_index, (unsigned char)endpoint_address, &endpoint_stalled);
            **response_data_slot = endpoint_stalled != 0;
            (*response_data_slot)[1] = 0;
            *response_length_slot = 2;
            return 1;
        }
        if (request_code != 1 && request_code != 3)
            return 0;
        if (setup_request->value != 0) {
            *response_length_slot = 0;
            return 0;
        }
        unsigned int requested_halt = request_code == 3;
        if (clone_prepare_endpoint_halt((unsigned char)bus_index, endpoint_address,
                (unsigned char)requested_halt) == 0)
            return 0;
        if (requested_halt == 0) {
            usbd_ep_clear_stall((unsigned char)bus_index, (unsigned char)endpoint_address);
            clone_endpoint_halt_changed(bus_index, endpoint_address, 0);
            return 1;
        }
        usb_device_set_stall((unsigned char)bus_index, (unsigned char)endpoint_address);
        clone_endpoint_halt_changed(bus_index, endpoint_address, 1);
        *response_length_slot = 0;
        return 1;
    }
    if (request_recipient != 0)
        return 0;
    unsigned int request_code = setup_request->request;
    unsigned int setup_value = setup_request->value;
    if (request_code == 5) {
        unsigned char device_address = (unsigned char)setup_value;
        usb_core->state.device_address = device_address;
        usbd_set_address((unsigned char)bus_index, device_address);
        *response_length_slot = 0;
        return 1;
    }
    if (request_code == 0) {
        unsigned int remote_wakeup = usb_core->state.remote_wakeup_enabled;
        unsigned int self_powered = usb_core->state.self_powered;
        unsigned int device_status = ep0_filter_device_status(bus_index,
            (unsigned short)(self_powered | (remote_wakeup << 1)));
        **response_data_slot = (unsigned char)device_status;
        (*response_data_slot)[1] = (unsigned char)(device_status >> 8);
        *response_length_slot = 2;
        return 1;
    }
    if (request_code == 1 || request_code == 3) {
        if (setup_value == 1) {
            UsbdBusEventHandler event_handler = usb_core->event_handler;
            usb_core->state.remote_wakeup_enabled = request_code == 3 ? 1 : 0;
            event_handler(bus_index, request_code == 3 ? 9 : 10);
        }
        *response_length_slot = 0;
        return 1;
    }
    if (request_code == 8) {
        unsigned int active_configuration = usb_core->state.configuration;
        **response_data_slot = (unsigned char)active_configuration;
        *response_length_slot = 1;
        return 1;
    }
    if (request_code == 9) {
        unsigned int requested_configuration = (unsigned char)setup_value;
        if (requested_configuration == 0) {
            memset((void *)setup_alternates((unsigned short)bus_index), 0, 256);
            usb_core->state.configuration = 0;
            *response_length_slot = 0;
            return 1;
        }
        const volatile UsbdDescriptorTable *descriptor_table = setup_descriptors(usb_core);
        UsbDescriptorCallback configuration_callback = descriptor_table->configuration;
        const volatile unsigned char *descriptor_cursor = configuration_callback(usb_core->state.speed);
        unsigned int consumed_bytes = 0, configuration_length_bytes = 0, current_configuration = 255, alternate_setting = 255;
        bool configuration_found = false;
        for (;;) {
            unsigned int record_length_bytes = descriptor_cursor[0];
            if (record_length_bytes == 0)
                break;
            unsigned int descriptor_record_type = descriptor_cursor[1];
            if (descriptor_record_type == 4)
                alternate_setting = descriptor_cursor[3];
            else if (descriptor_record_type == 5 && current_configuration == requested_configuration && alternate_setting == 0) {
                usbd_open_descriptor_endpoint(bus_index, (unsigned char *)descriptor_cursor);
                record_length_bytes = descriptor_cursor[0];
            } else if (descriptor_record_type == 2) {
                current_configuration = descriptor_cursor[5];
                if (current_configuration == requested_configuration) {
                    configuration_length_bytes = setup_configuration_length(descriptor_cursor);
                    consumed_bytes = 0;
                    configuration_found = true;
                }
            }
            consumed_bytes += record_length_bytes;
            descriptor_cursor += record_length_bytes;
            if (consumed_bytes > configuration_length_bytes - 1U)
                break;
        }
        if (!configuration_found) {
            *response_length_slot = 0;
            return 0;
        }
        memset((void *)setup_alternates((unsigned short)bus_index), 0, 256);
        descriptor_table = setup_descriptors(usb_core);
        configuration_callback = descriptor_table->configuration;
        descriptor_cursor = configuration_callback(usb_core->state.speed);
        if (descriptor_cursor != NULL) {
            unsigned int traversed_bytes = 0;
            for (;;) {
                unsigned int record_length_bytes = descriptor_cursor[0];
                if (record_length_bytes == 0 || traversed_bytes > 8191)
                    break;
                unsigned int descriptor_record_type = descriptor_cursor[1];
                traversed_bytes += record_length_bytes;
                if (descriptor_record_type == 2 && descriptor_cursor[5] == requested_configuration) {
                    usb_core->state.self_powered = (descriptor_cursor[7] >> 6) & 1U;
                    usb_core->state.remote_wakeup_support = (descriptor_cursor[7] >> 5) & 1U;
                    break;
                }
                descriptor_cursor += record_length_bytes;
            }
        }
        usb_core->state.configuration = (unsigned char)requested_configuration;
        usb_core->state.is_suspend = 0;
        usbd_class_event_notify(bus_index, 7, NULL);
        UsbdBusEventHandler event_handler = usb_core->event_handler;
        event_handler(bus_index, 7);
        *response_length_slot = 0;
        return 1;
    }
    if (request_code != 6)
        return 0;
    int special_descriptor_result = ep0_get_special_descriptor((unsigned char)bus_index, setup_packet, response_data, response_length_out);
    if (special_descriptor_result < 1)
        return special_descriptor_result == 0;
    unsigned int descriptor_type = setup_value >> 8;
    unsigned char *descriptor_response;
    unsigned int descriptor_response_length;
    if (descriptor_type == 1) {
        unsigned int bus_speed = usbd_get_port_speed((unsigned char)bus_index);
        const volatile UsbdDescriptorTable *descriptor_table = setup_descriptors(usb_core);
        usb_core->state.speed = (unsigned char)bus_speed;
        UsbDescriptorCallback callback = descriptor_table->device;
        if (callback == NULL)
            return 0;
        descriptor_response = (unsigned char *)callback(bus_speed);
        if (descriptor_response == NULL)
            return 0;
        descriptor_response_length = *(const volatile unsigned char *)descriptor_response;
    } else if (descriptor_type == 2) {
        const volatile UsbdDescriptorTable *descriptor_table = setup_descriptors(usb_core);
        UsbDescriptorCallback callback = descriptor_table->configuration;
        if (callback == NULL)
            return 0;
        descriptor_response = (unsigned char *)callback(usb_core->state.speed);
        if (descriptor_response == NULL)
            return 0;
        descriptor_response_length = setup_configuration_length(descriptor_response);
        unsigned int active_configuration = usb_core->state.configuration;
        if (active_configuration == 0 || ((const volatile unsigned char *)descriptor_response)[5] == active_configuration) {
            usb_core->state.self_powered = (((const volatile unsigned char *)descriptor_response)[7] >> 6) & 1U;
            usb_core->state.remote_wakeup_support = (((const volatile unsigned char *)descriptor_response)[7] >> 5) & 1U;
        }
    } else if (descriptor_type == 3) {
        unsigned int index = setup_value & 255U;
        const volatile UsbdDescriptorTable *descriptor_table = setup_descriptors(usb_core);
        if (index == 0xee) {
            const volatile UsbdOs10Descriptors *os10_descriptors = descriptor_table->os10;
            if (os10_descriptors == NULL)
                return 0;
            descriptor_response = (unsigned char *)os10_descriptors->string_descriptor;
            descriptor_response_length = *(const volatile unsigned char *)descriptor_response;
        } else {
            UsbStringDescriptorCallback callback = descriptor_table->string;
            if (callback == NULL)
                return 0;
            const char *string_bytes = callback(usb_core->state.speed, index);
            if (string_bytes == NULL)
                return 0;
            if (index == 0) {
                **response_data_slot = 4;
                (*response_data_slot)[1] = 3;
                unsigned char *output_bytes = *response_data_slot;
                unsigned int language_low_byte = ((const volatile unsigned char *)string_bytes)[0];
                output_bytes[2] = (unsigned char)language_low_byte;
                output_bytes = *response_data_slot;
                unsigned int language_high_byte = ((const volatile unsigned char *)string_bytes)[1];
                output_bytes[3] = (unsigned char)language_high_byte;
                descriptor_response_length = 4;
            } else {
                unsigned int character_count = (unsigned short)strlen(string_bytes);
                descriptor_response_length = (unsigned short)((character_count + 1U) * 2U);
                if (descriptor_response_length > 2048)
                    return 0;
                **response_data_slot = (unsigned char)descriptor_response_length;
                (*response_data_slot)[1] = 3;
                unsigned int output_offset = 2;
                for (unsigned int index = 0; (index & 65535U) < character_count; ++index) {
                    unsigned char *output_bytes = *response_data_slot;
                    unsigned int character_byte = ((const volatile unsigned char *)string_bytes)[index];
                    output_bytes[output_offset] = (unsigned char)character_byte;
                    output_bytes = *response_data_slot;
                    output_bytes[output_offset + 1U] = 0;
                    output_offset += 2;
                }
            }
            *response_length_slot = descriptor_response_length;
            return 1;
        }
    } else if (descriptor_type == 7) {
        const volatile UsbdDescriptorTable *descriptor_table = setup_descriptors(usb_core);
        UsbDescriptorCallback callback = descriptor_table->other_speed;
        if (callback == NULL)
            return 0;
        descriptor_response = (unsigned char *)callback(usb_core->state.speed);
        if (descriptor_response == NULL)
            return 0;
        descriptor_response_length = setup_configuration_length(descriptor_response);
    } else if (descriptor_type == 15) {
        const volatile UsbdDescriptorTable *descriptor_table = setup_descriptors(usb_core);
        const volatile UsbDescriptorSpan *bos = descriptor_table->bos;
        if (bos == NULL)
            return 0;
        descriptor_response = (unsigned char *)bos->data;
        descriptor_response_length = bos->length;
    } else
        return 0;
    *response_data_slot = descriptor_response;
    *response_length_slot = descriptor_response_length;
    return 1;
}
