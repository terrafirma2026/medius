/* Medius v3.4.7 device — SETUP policy context and controller dispatch. */
#include "../include/types.h"

/* Native entry: 0x403917c0. */
/* Original function-byte SHA-256:
 * 4fdef1266f234aee4891200cf560d91c1055dc824479b93f50878165f41bc207. */
/*
 * Receive SETUP for the low-byte bus. First cancel a pending host reply and
 * clear the fast report transition gate. Snapshot request type/request and
 * derive recipient with policy byte6's standard5/8/9 device override, then
 * policy2/3 reserved-recipient handling. Retain both device-recipient admission
 * and configuration-descriptor admission across the route resolver call.
 * Capture wValue by reading HIGH then LOW bytes; retain its original LOW as
 * the SET_CONFIGURATION value while the resolver may remap a separate index.
 *
 * Freshly read setup direction, MEMW/publish previous_in, then MEMW/publish
 * stall policy: routes4/5 clear it, other routes use suppressed^1. Select the
 * descriptor pointer mode even if later stalling: configuration GET_DESCRIPTOR
 * uses indexed mode2; device SET_CONFIGURATION uses first-pool mode1; otherwise
 * use mode0. Both mode/index arguments are explicitly zero on that default.
 * OUT length>2048 without suppression, or route1, stalls EP0 OUT then IN.
 * Route4 returns without publishing route/suppression or invoking CherryUSB.
 *
 * Otherwise MEMW/publish low-byte route then MEMW/publish suppression. A nonzero
 * suppression zeros wLength HIGH byte then LOW byte. For routes0/5, device
 * SET_CONFIGURATION records the ORIGINAL low value, then marks a transition
 * only for a nonzero accepted configuration. Endpoint SET_FEATURE(value0) with
 * an IN nonzero endpoint also marks it, using a fresh low wIndex byte. Finally
 * call the ordinary setup handler with the same setup pointer and low-byte bus.
 * No NULL validation, lock, coherent policy snapshot or hardware completion
 * guarantee. Nonstandard requests retain request sentinel0xff for these tests.
 */
void ep0_process_setup(unsigned int bus_number, volatile UsbSetupPacket *setup_packet)
{
    unsigned char bus_id = (unsigned char)bus_number;
    ep0_cancel_pending_reply();
    report_set_endpoint_transition_pending(0);
    unsigned char request_type = setup_packet->request_type;
    unsigned char recipient_code = request_type & 0x1fU;
    unsigned char request_code;
    const volatile Ep0RequestPolicy *request_policy;
    bool force_device_recipient = false;
    bool device_descriptor_candidate = false;
    if ((request_type & 0x60U) == 0) {
        request_code = setup_packet->request;
        request_policy = ep0_get_request_policy();
        bool standard_device_request = request_code == 5 || (unsigned char)(request_code - 8U) <= 1U;
        device_descriptor_candidate = request_code == 6;
        if (standard_device_request && request_policy->standard_device_recipient == 1) force_device_recipient = true;
    } else {
        request_policy = ep0_get_request_policy();
        request_code = 0xffU;
    }
    bool is_device_recipient;
    if (force_device_recipient) {
        recipient_code = 0;
        is_device_recipient = true;
        device_descriptor_candidate = false;
    } else {
        if ((request_type & 0x1cU) != 0 && request_policy->reserved_recipient_mode == 2 &&
            request_policy->reserved_recipient_action == 1)
            recipient_code = request_type & 3U;
        is_device_recipient = recipient_code == 0;
        device_descriptor_candidate = device_descriptor_candidate && is_device_recipient;
    }
    unsigned char value_high = setup_packet->bytes[3];
    unsigned char original_value_low = setup_packet->bytes[2];
    unsigned int request_value = ((unsigned int)value_high << 8) | original_value_low;
    unsigned char selected_configuration_index = original_value_low;
    unsigned char suppress_out_payload;
    unsigned int route = ep0_resolve_setup_policy(setup_packet, &suppress_out_payload, &selected_configuration_index);
    unsigned char previous_request_in = setup_packet->request_type >> 7;
    memw();
    EP0_REQUEST_STATE->previous_in = previous_request_in;
    unsigned char stall_flag = (route - 4U) < 2U ? 0 : (unsigned char)(suppress_out_payload ^ 1U);
    memw();
    EP0_REQUEST_STATE->stall = stall_flag;
    if (device_descriptor_candidate && (request_value >> 8) == 2U)
        clone_set_descriptor_selection(2, selected_configuration_index);
    else if (!device_descriptor_candidate && request_code == 9 && is_device_recipient)
        clone_set_descriptor_selection(1, 0);
    else
        clone_set_descriptor_selection(0, 0);
    bool oversized_out_request = false;
    if ((setup_packet->request_type & 0x80U) == 0) {
        unsigned int length_high = setup_packet->bytes[7];
        unsigned int length_low = setup_packet->bytes[6];
        oversized_out_request = ((length_high << 8) | length_low) > 2048U && suppress_out_payload == 0;
    }
    if (oversized_out_request || route == 1) {
        (void)usb_device_set_stall(bus_id, 0);
        (void)usb_device_set_stall(bus_id, 0x80U);
        return;
    }
    if (route == 4) return;
    memw();
    EP0_REQUEST_STATE->route = (unsigned char)route;
    memw();
    EP0_REQUEST_STATE->out_payload_suppressed = suppress_out_payload;
    if (suppress_out_payload != 0) {
        setup_packet->bytes[7] = 0;
        setup_packet->bytes[6] = 0;
    }
    if (route == 0 || route == 5) {
        if (request_code == 9 && is_device_recipient) {
            clone_note_set_configuration(original_value_low);
            if (original_value_low != 0 && clone_configuration_value_exists(original_value_low) != 0)
                report_set_endpoint_transition_pending(1);
        } else if (recipient_code == 2 && request_code == 3 && request_value == 0) {
            unsigned char endpoint_address = setup_packet->bytes[4];
            if ((endpoint_address & 0x80U) != 0 && (endpoint_address & 0x0fU) != 0)
                report_set_endpoint_transition_pending(1);
        }
    }
    usbd_event_ep0_setup_complete_handler(bus_id, (const void *)setup_packet);
}

/* Native entry: 0x403919a8. */
/* Original function-byte SHA-256:
 * 8c6685d624deea3a1adc74caafd28a1131c0f3a51febf059b91905054908ee52. */
/*
 * Set suppression output0 before reading attachment. Detached returns route0
 * without touching the caller's configuration index. Otherwise construct the
 * 44-byte policy context in native call order: policy pointer, three masks,
 * configured(bus0), configuration count, remote-wakeup, BOS presence and six
 * descriptor predicates. MEMW/read previous direction, then conditionally
 * MEMW/read prior stall; retain that raw byte in the context. These independent
 * reads/calls are not a coherent cross-core snapshot.
 *
 * Suppress OUT data only for standard OUT request types<0x20, odd requests<12,
 * nonzero wire length and requests other than5/7. Device-forced request9 bypasses
 * recipient validation; other recipients must resolve to0..2 under policy2/3.
 * Suppression is exactly (policy43==3). Publish it before reading/remapping the
 * caller's index: an index>=captured count becomes0 only when policy9==1.
 * Call the standard classifier with this setup and context; that callee remains
 * a separate native entry, rather than being duplicated into this wrapper.
 *
 * Only standard IN, zero length (LOW then HIGH byte tests), and routes0/3/7
 * enter the final global policy. Resolve recipient again from fresh request
 * bytes and the context's possibly changed policy pointer. A relevant request
 * override permits global fallback only for primary0, or primary3 with global3.
 * The global mode is read AGAIN after that test:2->route1,3->(old0?5:4), and
 * 4->route6 only for GET_DESCRIPTOR with old route0. Other modes retain route.
 * No output-pointer checks, lock, bus selection, setup mutation or rollback.
 */
unsigned int ep0_resolve_setup_policy(const volatile UsbSetupPacket *setup_packet,
    unsigned char *suppress_out_payload, unsigned char *configuration_index_inout)
{
    *suppress_out_payload = 0;
    if (clone_get_attached() == 0) return 0;
    Ep0PolicyContext policy_context;
    policy_context.policy = ep0_get_request_policy();
    policy_context.missing_interface_default_mask = ep0_get_missing_interface_default_mask();
    policy_context.endpoint_status_stall_mask = ep0_get_endpoint_status_stall_mask();
    policy_context.set_interface_stall_mask = ep0_get_set_interface_stall_mask();
    policy_context.configured = usb_device_is_configured(0);
    policy_context.configuration_count = clone_get_configuration_count();
    policy_context.remote_wakeup = clone_configuration_has_remote_wakeup();
    policy_context.bos_present = clone_has_bos_descriptor();
    policy_context.configuration_exists = clone_configuration_value_exists;
    policy_context.alternate_exists = clone_interface_alternate_exists;
    policy_context.interface_exists = clone_interface_exists;
    policy_context.endpoint_active = clone_endpoint_is_in_active_alternate;
    policy_context.report_descriptor_exists = clone_has_report_descriptor;
    policy_context.hid_descriptor_exists = clone_has_hid_descriptor;
    memw();
    unsigned char previous_request_in = EP0_REQUEST_STATE->previous_in;
    unsigned char previous_stall_sample = 0;
    if (previous_request_in != 0) {
        memw();
        previous_stall_sample = EP0_REQUEST_STATE->stall;
    }
    unsigned char request_type = setup_packet->request_type;
    policy_context.previous_in_stall = previous_stall_sample;
    unsigned char suppression_result = 0;
    const volatile Ep0RequestPolicy *request_policy = policy_context.policy;
    if (request_type < 0x20U) {
        unsigned char request_code = setup_packet->request;
        if (request_code < 12U && ((1U << request_code) & 0xaaaU) != 0) {
            unsigned int request_length_high = setup_packet->bytes[7];
            unsigned int request_length_low = setup_packet->bytes[6];
            if (((request_length_high << 8) | request_length_low) != 0 && (request_code & 0xfdU) != 5U) {
                bool recipient_admitted = request_code == 9 && request_policy->standard_device_recipient == 1;
                if (!recipient_admitted) {
                    unsigned char recipient_code = request_type;
                    if ((request_type & 0x1cU) != 0) {
                        if (request_policy->reserved_recipient_mode != 2 || request_policy->reserved_recipient_action != 1)
                            goto suppression_done;
                        recipient_code = request_type & 3U;
                    }
                    recipient_admitted = recipient_code <= 2U;
                }
                if (recipient_admitted) suppression_result = request_policy->out_data_suppression_mode == 3;
            }
        }
    }
suppression_done:
    *suppress_out_payload = suppression_result;
    unsigned char selected_configuration_index = *configuration_index_inout;
    if (selected_configuration_index >= policy_context.configuration_count && request_policy->configuration_index_fallback == 1) selected_configuration_index = 0;
    *configuration_index_inout = selected_configuration_index;
    unsigned int selected_route = ep0_classify_standard_request(setup_packet, &policy_context);
    request_type = setup_packet->request_type;
    if ((request_type & 0x60U) != 0 || (request_type & 0x80U) == 0) return selected_route;
    if (setup_packet->bytes[6] != 0 || setup_packet->bytes[7] != 0) return selected_route;
    if ((selected_route & 0xfffffffbU) != 3U && selected_route != 0) return selected_route;
    unsigned char request_code = setup_packet->request;
    unsigned char recipient_code = request_type & 0x1fU;
    request_policy = policy_context.policy;
    bool force_device_recipient = false;
    if ((unsigned char)(request_code - 8U) <= 1U || request_code == 5) {
        if (request_policy->standard_device_recipient == 1) {
            recipient_code = 0;
            force_device_recipient = true;
        }
    }
    if (!force_device_recipient && (request_type & 0x1cU) != 0 &&
        request_policy->reserved_recipient_mode == 2 && request_policy->reserved_recipient_action == 1)
        recipient_code = request_type & 3U;
    unsigned int policy_byte_offset;
    if (!force_device_recipient && request_code == 0)
        policy_byte_offset = recipient_code == 0 ? 14U : recipient_code == 1 ? 20U : 24U;
    else if (request_code == 8 && recipient_code == 0) policy_byte_offset = 17;
    else if (request_code == 10 && recipient_code == 1) policy_byte_offset = 22;
    else goto global_policy;
    unsigned char primary_mode = ((const volatile unsigned char *)request_policy)[policy_byte_offset];
    if (primary_mode != 0 && (primary_mode != 3 || request_policy->zero_length_in_mode != 3)) return selected_route;
global_policy:
    unsigned char global_mode = request_policy->zero_length_in_mode;
    if (global_mode == 2) return 1;
    if (global_mode == 3) return selected_route == 0 ? 5U : 4U;
    if (global_mode == 4 && request_code == 6 && selected_route == 0) return 6;
    return selected_route;
}
