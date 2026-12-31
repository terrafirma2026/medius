/* Medius v3.4.7 device — standard USB control-request classification. */
#include "../include/types.h"

/* Inline reconstruction utilities for native inlined policy tests. These are
 * source helpers, not additional firmware function identities. */
static __inline__ __attribute__((always_inline))
unsigned char ep0_policy_byte(const volatile Ep0RequestPolicy *request_policy,
                                     unsigned int byte_offset)
{
    return *(const volatile unsigned char *)((unsigned int)request_policy + byte_offset);
}
static __inline__ __attribute__((always_inline))
bool ep0_mode_keeps_route(unsigned char policy_mode)
{
    return policy_mode == 1 || (unsigned char)(policy_mode - 4U) <= 2U;
}
static __inline__ __attribute__((always_inline))
unsigned int ep0_mode_route(unsigned char policy_mode, unsigned int default_route)
{
    return ep0_mode_keeps_route(policy_mode) ? default_route : policy_mode == 3 ? 4U : 1U;
}

/* Native entry: 0x4037bd98. */
/* Original function-byte SHA-256:
 * 0b04173ac75ae752804c46c978c7e01e28f3cafdc8d9d623ad34745745c8b61f. */
/*
 * Classify a USB SETUP request into this image's native route numbers. Reserved
 * request type0x60 returns1; class/vendor types return0 before reading context
 * or the remaining setup bytes. For standard requests, load HIGH value/index/
 * length bytes, then LOW value/index/length bytes, then request BYTE. Cache the
 * context policy pointer for the entire invocation, including delegated calls.
 *
 * Requests0/6/8/10/12 normally require IN;1/3/5/7/9/11 require OUT. Reserved
 * recipient bits and recipient3 use distinct policy controls; forced-device
 * handling for5/8/9 bypasses recipient checks. SET_DESCRIPTOR's special gates
 * run before direction handling. Wrong direction may stall/consume, fall back,
 * or reach the special IN-request/OUT-length rule. A nonempty OUT request other
 * than SET_ADDRESS can be retried recursively after copying6 setup bytes and
 * storing a zero HALFWORD length; policy43==2 rejects before that copy. The
 * retry never changes the caller's setup, and normally terminates after one
 * level. Feature SET endpoint-halt can promote a successful retry to route3.
 *
 * Device/interface/endpoint branches retain the linked request whitelist,
 * descriptor-presence calls, configuration/alternate admission, exact policy
 * offsets and reply-length modes. Only context callbacks interface_exists and
 * endpoint_active are called indirectly here; other presence tests call their
 * fixed native entries. Context masks and flags are read only on their native
 * paths, except the missing-endpoint mask intentionally loads before rejecting
 * an unsupported small request. Missing targets and oversize replies use the
 * separately reviewed policy helpers, including fresh policy reads after an
 * initial mode test. Route results remain full WORDs, not a guessed enum.
 *
 * No explicit MEMW, logging, hardware access, lock, payload allocation or reply
 * transmission. Descriptor callbacks read shared clone state independently;
 * they do not establish a coherent snapshot. Raw previous-stall BYTE indexes
 * SET_DESCRIPTOR policy at wrapping offset57-byte without normalization. Policy
 * storage, setup, context and installed callbacks must remain valid throughout.
 */
unsigned int ep0_classify_standard_request(
    const volatile UsbSetupPacket *setup_packet, Ep0PolicyContext *policy_context)
{
    unsigned char request_type = setup_packet->request_type;
    unsigned int request_kind = request_type & 0x60U;
    if (request_kind == 0x60U) return 1;
    if (request_kind != 0) return 0;
    unsigned int value_high = setup_packet->bytes[3];
    unsigned int index_high = setup_packet->bytes[5];
    unsigned int length_high = setup_packet->bytes[7];
    unsigned int value_low = setup_packet->bytes[2];
    unsigned int index_low = setup_packet->bytes[4];
    unsigned int length_low = setup_packet->bytes[6];
    unsigned int request_code = setup_packet->request;
    unsigned int request_value = (value_high << 8) | value_low;
    const volatile Ep0RequestPolicy *request_policy =
        ((volatile Ep0PolicyContext *)policy_context)->policy;
    unsigned int request_index = (index_high << 8) | index_low;
    unsigned int request_length = (length_high << 8) | length_low;
    unsigned int recipient = request_type & 0x1fU;
    unsigned int expected_direction; /* 0 OUT, 0x80 IN, UINT_MAX unknown request */
    unsigned char policy_mode;
    unsigned char reserved_recipient_mode;
    unsigned int policy_byte_offset;
    unsigned int selected_route;

    if (request_code <= 12U && ((1U << request_code) & 0xaaaU) != 0) expected_direction = 0;
    else if (request_code <= 12U && ((1U << request_code) & 0x1541U) != 0) expected_direction = 0x80U;
    else expected_direction = 0xffffffffU;
    if (request_code == 5 || request_code == 8 || request_code == 9) {
        if (request_policy->standard_device_recipient == 1) {
            recipient = 0;
            goto direction_check;
        }
    }
    if ((request_type & 0x1cU) != 0) {
        reserved_recipient_mode = request_policy->reserved_recipient_mode;
        if (reserved_recipient_mode == 2) {
            unsigned char action = request_policy->reserved_recipient_action;
            if (action == 1) {
                recipient = request_type & 3U;
                if (recipient == 3) goto invalid_out_recipient;
            } else if (recipient >= 3U) goto invalid_recipient_loaded;
        } else if (recipient >= 3U) goto invalid_recipient_loaded;
    } else if (recipient >= 3U) {
        if (request_code == 0) goto invalid_status_recipient;
        reserved_recipient_mode = request_policy->reserved_recipient_mode;
        goto invalid_recipient_loaded;
    }
    if (request_code == 7) goto set_descriptor_policy;
    if (expected_direction == 0xffffffffU) goto unknown_request_policy;
    goto direction_check;

invalid_recipient_loaded:
    if (request_code == 0) goto invalid_status_recipient;
invalid_recipient_policy:
    if (reserved_recipient_mode == 1 ||
        (reserved_recipient_mode == 3 && request_policy->reserved_recipient_action == 1)) {
        if (expected_direction == 0x80U ||
            (expected_direction == 0xffffffffU && (request_type & 0x80U) != 0)) return 2;
    }
    goto invalid_out_recipient;
invalid_status_recipient:
    if (ep0_policy_byte(request_policy, recipient == 3U ? 2U : 3U) == 3) return 4;
    reserved_recipient_mode = request_policy->reserved_recipient_mode;
    goto invalid_recipient_policy;
invalid_out_recipient:
    if ((request_type & 0x80U) != 0) return 1;
    policy_byte_offset = 4;
    if (request_length != 0 && request_policy->invalid_recipient_out_data_mode != 0) policy_byte_offset = 5;
    return ep0_mode_route(ep0_policy_byte(request_policy, policy_byte_offset), 3);
unknown_request_policy:
    return ep0_mode_route(request_policy->unknown_request_mode, 3);
set_descriptor_policy:
    if (request_policy->set_descriptor_gate != 0 && request_policy->set_descriptor_mode != 0) {
        if ((request_type & 0x80U) == 0 && request_length != 0 && request_policy->set_descriptor_out_data_mode != 0)
            policy_byte_offset = 58;
        else
            policy_byte_offset = 57U - ((volatile Ep0PolicyContext *)policy_context)->previous_in_stall;
        return ep0_mode_route(ep0_policy_byte(request_policy, policy_byte_offset), 3);
    }
    goto unknown_request_policy;
direction_check:
    if ((request_type & 0x80U) != expected_direction && request_policy->zero_length_in_mode != 2) {
        policy_mode = request_policy->wrong_direction_mode;
        if (policy_mode == 2) return 1;
        if (policy_mode == 3) return 4;
    }
    if (expected_direction == 0x80U && (request_type & 0x80U) == 0 && request_length != 0) return 2;
    if (expected_direction == 0 && (request_type & 0x80U) == 0 && request_length != 0 && request_code != 5) {
        if (request_policy->out_data_suppression_mode == 2) return 1;
        UsbSetupPacket retry_setup;
        memcpy(&retry_setup, (const void *)setup_packet, 6);
        retry_setup.length = 0;
        selected_route = ep0_classify_standard_request(&retry_setup, policy_context);
        if (request_code == 3 && recipient == 2 && request_value == 0 && (request_index & 0x7fU) != 0 &&
            request_policy->clear_feature_device_mode == 3)
            return selected_route == 0 ? 3U : selected_route;
        return selected_route;
    }
    if (request_code == 12) {
        unsigned char configured_state = ((volatile Ep0PolicyContext *)policy_context)->configured;
        policy_mode = configured_state != 0 ? request_policy->configured_synch_frame_mode : request_policy->unconfigured_synch_frame_mode;
        return ep0_mode_route(policy_mode, 2);
    }
    int signed_request_length = (short)request_length;
    if (recipient != 0) goto interface_or_endpoint;

    /* Device recipient. */
    switch (request_code) {
    case 0:
    case 8: {
        unsigned int expected_length = request_code == 0 ? 2U : 1U;
        if (request_length == expected_length) return 0;
        if (request_length < expected_length)
            return ep0_policy_route_for_length(request_policy, request_code, 0, signed_request_length, 13);
        policy_byte_offset = request_code == 0 ? 15U : 16U;
        policy_mode = ep0_policy_byte(request_policy, policy_byte_offset);
        if (policy_mode == 5) return 12;
        if (policy_mode == 6) return 2;
        return (unsigned char)(policy_mode - 2U) < 2U
            ? ep0_policy_route_or_default(request_policy, policy_byte_offset, 0) : 0U;
    }
    case 5:
        return ((volatile Ep0PolicyContext *)policy_context)->configured != 0 ? 3U : 0U;
    case 6: {
        unsigned int descriptor_type = request_value >> 8;
        if ((unsigned char)(descriptor_type - 0x21U) < 3U)
            return ep0_mode_route(request_policy->device_hid_descriptor_recipient_mode, 2);
        if (descriptor_type == 2) {
            if ((unsigned char)request_value < ((volatile Ep0PolicyContext *)policy_context)->configuration_count) return 0;
            policy_mode = request_policy->configuration_index_fallback;
            if (policy_mode == 1) return 0;
            return ep0_policy_route_or_default(request_policy, policy_mode == 0 ? 8U : 9U, 2);
        }
        if ((unsigned short)(descriptor_type - 6U) < 2U ||
            (unsigned char)(descriptor_type - 1U) < 3U) return 0;
        if (descriptor_type == 15 && ((volatile Ep0PolicyContext *)policy_context)->bos_present != 0) return 0;
        return ep0_policy_route_or_default(request_policy, 8, 2);
    }
    case 9:
        if (clone_configuration_value_exists((unsigned char)request_value) != 0) return 0;
        policy_mode = request_policy->missing_configuration_mode;
        if (ep0_mode_keeps_route(policy_mode))
            return request_policy->missing_configuration_followup == 2 ? 3U : 11U;
        return policy_mode == 3 ? 4U : 1U;
    case 10:
        return ep0_mode_route(request_policy->device_interface_request_mode, 7);
    case 11:
        return ep0_mode_route(request_policy->device_interface_request_mode, 3);
    case 1:
    case 3:
        if (request_value == 1) {
            if (((volatile Ep0PolicyContext *)policy_context)->remote_wakeup == 0) {
                selected_route = ep0_policy_route_or_default(request_policy, 40, 0);
                if (selected_route != 0) return selected_route;
            }
            if (request_index == 0) return 0;
            policy_mode = request_policy->remote_wakeup_nonzero_index_mode;
            return (unsigned char)(policy_mode - 2U) < 2U
                ? ep0_policy_route_or_default(request_policy, 41, 0) : 0U;
        }
        if (request_code == 3 && request_value == 2) {
            if (request_policy->clear_feature_device_mode == 3 && request_policy->set_feature_device_mode == 2) return 3;
            return ep0_mode_route(request_policy->set_feature_device_mode, 3);
        }
        return ep0_mode_route(request_code == 1 ? request_policy->clear_feature_device_mode
                                                 : request_policy->set_feature_device_mode, 3);
    default:
        return 1;
    }

interface_or_endpoint: ;
    unsigned char configured_state = ((volatile Ep0PolicyContext *)policy_context)->configured;
    unsigned char recipient_target = (unsigned char)request_index;
    if (recipient != 1) goto endpoint_recipient;
    /* Interface recipient. */
    if (configured_state == 0) {
        if (request_code == 6) {
            unsigned int descriptor_type = request_value >> 8;
            if (descriptor_type == 0x22) {
                if (!clone_has_report_descriptor(recipient_target)) return 1;
            } else if (descriptor_type != 0x21) return 1;
            return ep0_mode_route(request_policy->unconfigured_hid_descriptor_mode, 9);
        }
        if (request_code != 0 && request_code != 10) return 1;
        if (!clone_interface_exists(recipient_target)) return 1;
        selected_route = ep0_mode_route(request_policy->unconfigured_interface_mode, 7);
        return ep0_policy_refine_unavailable_route(selected_route, request_policy, request_code, 1, (int)request_length, 19);
    }
    switch (request_code) {
    case 6: {
        unsigned int descriptor_type = request_value >> 8;
        if (descriptor_type == 0x22) {
            if (clone_has_report_descriptor(recipient_target)) return 0;
        } else if (descriptor_type == 0x21) {
            if (clone_has_hid_descriptor(recipient_target) != 0) return 0;
        } else return 0;
        return ep0_policy_route_or_default(request_policy, 8, 2);
    }
    case 1:
        return ep0_mode_route(request_policy->clear_feature_interface_mode, 3);
    case 3:
        return ep0_mode_route(request_policy->set_feature_interface_mode, 3);
    case 11:
        if (clone_interface_alternate_exists(recipient_target, (unsigned char)request_value)) {
            if (recipient_target >= 16U) return 0;
            unsigned short interface_stall_mask = ((volatile Ep0PolicyContext *)policy_context)->set_interface_stall_mask;
            return (interface_stall_mask >> recipient_target) & 1U;
        }
        if (!((volatile Ep0PolicyContext *)policy_context)->interface_exists(recipient_target)) return 1;
        selected_route = ep0_policy_route_or_default(request_policy, 32, 10);
        if (selected_route != 10) return selected_route;
        return request_policy->missing_alternate_followup == 2 ? 3U : 10U;
    case 0:
    case 10: {
        policy_byte_offset = request_code == 0 ? 18U : 21U;
        policy_mode = ep0_policy_byte(request_policy, policy_byte_offset);
        if ((unsigned char)(policy_mode - 2U) < 2U)
            return ep0_policy_route_or_default(request_policy, policy_byte_offset, 0);
        if (!clone_interface_exists(recipient_target)) {
            if (recipient_target < 16U) {
                unsigned short missing_interface_mask = ((volatile Ep0PolicyContext *)policy_context)->missing_interface_default_mask;
                selected_route = (missing_interface_mask & (1U << recipient_target)) != 0 ? 7U
                    : ep0_policy_route_or_default(request_policy, 25, 7);
            } else selected_route = ep0_policy_route_or_default(request_policy, 26, 7);
            return ep0_policy_refine_unavailable_route(selected_route, request_policy, request_code, 1, (int)request_length, 19);
        }
        unsigned int expected_length = request_code == 0 ? 2U : 1U;
        if (request_length == expected_length) return 0;
        if (request_length < expected_length)
            return ep0_policy_route_for_length(request_policy, request_code, 1, signed_request_length, 19);
        policy_byte_offset = request_code == 0 ? 53U : 54U;
        policy_mode = ep0_policy_byte(request_policy, policy_byte_offset);
        if ((unsigned char)(policy_mode - 5U) < 2U) return 2;
        return (unsigned char)(policy_mode - 2U) < 2U
            ? ep0_policy_route_or_default(request_policy, policy_byte_offset, 0) : 0U;
    }
    default:
        return 1;
    }

endpoint_recipient: ;
    unsigned int endpoint_number = recipient_target & 0x7fU;
    if (configured_state == 0) {
        if (endpoint_number != 0) return 1;
        policy_mode = request_policy->unconfigured_ep0_mode;
        if ((unsigned char)(policy_mode - 2U) < 2U) return policy_mode == 3 ? 4U : 1U;
    } else if (endpoint_number != 0 && clone_endpoint_is_in_active_alternate(recipient_target) == 0) {
        if (request_code == 6)
            return ep0_mode_route(request_policy->endpoint_get_descriptor_mode, 2);
        if (request_code >= 7U) goto endpoint_interface_requests;
        unsigned short endpoint_stall_mask = ((volatile Ep0PolicyContext *)policy_context)->endpoint_status_stall_mask;
        unsigned int status_stall_selected = (endpoint_stall_mask >> (recipient_target & 0xfU)) & 1U;
        if (request_code == 0) {
            policy_byte_offset = 27;
            if (request_policy->reverse_endpoint_status_mode != 0) {
                unsigned char reverse_endpoint_exists = ((volatile Ep0PolicyContext *)policy_context)->endpoint_active(recipient_target ^ 0x80U);
                if (reverse_endpoint_exists != 0) policy_byte_offset = 29;
            }
            selected_route = status_stall_selected != 0 ? 7U : ep0_policy_route_or_default(request_policy, policy_byte_offset, 7);
            return ep0_policy_refine_unavailable_route(selected_route, request_policy, 0, 2, (int)request_length, 23);
        }
        if (request_code != 1 && request_code != 3) return 1;
        if (request_value == 0) return status_stall_selected != 0 ? 3U : ep0_policy_route_or_default(request_policy, 28, 3);
        return ep0_policy_route_or_default(request_policy, request_code == 1 ? 38U : 39U, 3);
    }
    switch (request_code) {
    case 6:
        return ep0_mode_route(request_policy->endpoint_get_descriptor_mode, 2);
    case 0:
        if (request_length == 2U) return 0;
        if (request_length < 3U)
            return ep0_policy_route_for_length(request_policy, request_code, 2, signed_request_length, 23);
        policy_mode = request_policy->long_status_endpoint;
        if ((unsigned char)(policy_mode - 5U) < 2U) return 2;
        return (unsigned char)(policy_mode - 2U) < 2U
            ? ep0_policy_route_or_default(request_policy, 55, 0) : 0U;
    case 1:
    case 3:
        if (request_value != 0)
            return ep0_policy_route_or_default(request_policy, request_code == 1 ? 38U : 39U, 3);
        if (endpoint_number != 0) return 0;
        policy_byte_offset = request_code == 1 ? 50U : 51U;
        if (request_code == 3 && (request_index & 0x80U) != 0 && request_policy->set_ep0_in_halt_mode != 0) policy_byte_offset = 52;
        return ep0_policy_route_or_default(request_policy, policy_byte_offset, 3);
    default:
        break;
    }
endpoint_interface_requests:
    if (request_code == 10) return ep0_mode_route(request_policy->standard_device_recipient, 7);
    if (request_code == 11) return ep0_mode_route(request_policy->standard_device_recipient, 3);
    return 1;
}
