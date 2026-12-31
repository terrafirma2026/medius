/* Medius v3.4.7 device — EP0 policy routing and recipient normalization. */
#include "../include/types.h"

/* Native entry: 0x4037eed0. */
/* Original function-byte SHA-256:
 * 2775dd9071909fffd3d626d01a30e7381597a55520703b20033c8c4f060ad9d5. */
/*
 * Read one policy BYTE at the full 32-bit offset. Values 1 and 4..6 retain the
 * supplied default route; value3 selects route4; every other BYTE selects
 * route1. No offset mask/range check, global-mode read, MEMW or side effect.
 * The native address addition wraps; caller supplies readable policy storage.
 */
unsigned int ep0_policy_route_or_default(
    const volatile Ep0RequestPolicy *request_policy, unsigned int byte_offset,
    unsigned int default_route)
{
    unsigned char policy_mode = *(const volatile unsigned char *)((unsigned int)request_policy + byte_offset);
    if (policy_mode == 1 || (unsigned char)(policy_mode - 4U) <= 2U) return default_route;
    return policy_mode == 3 ? 4U : 1U;
}

/* Native entry: 0x4037eef4. */
/* Original function-byte SHA-256:
 * eff47d1d5186a44cf9e5d221d05e7c3bf327b220cb5cafbbed918728dae0df69. */
/*
 * Resolve this standard request's noncanonical-length policy. Nonzero length
 * reads only the full-offset fallback BYTE: 2->route1,3->4,4->6,others->0.
 * A zero length first checks GET_STATUS for the selected recipient (0 device,
 * 1 interface, every other value endpoint), GET_CONFIGURATION/device,
 * GET_INTERFACE/interface, or the generic zero-length request policy.
 *
 * For a primary policy of3, read global zero-length-IN mode: a value other than
 * 3 returns route4. With global3, GET_STATUS proceeds to its fallback BYTE;
 * GET_INTERFACE/interface returns0; GET_CONFIGURATION/device and generic
 * GET_CONFIGURATION return6 only if device short-length policy==4. Primary0
 * follows those same neutral paths without reading global mode. Other primary
 * values map4->6,2->1,all others->0. Generic requests other than8 use neutral0.
 * No request/recipient truncation, fallback-offset clamp, NULL check, MEMW,
 * state write or lock. Length is a full signed WORD at this boundary; the
 * caller sometimes sign-extends wire wLength, and this helper tests only zero.
 */
unsigned int ep0_policy_route_for_length(
    const volatile Ep0RequestPolicy *request_policy, unsigned int request_code,
    unsigned int recipient_code, int request_length, unsigned int fallback_byte_offset)
{
    unsigned char policy_mode;
    if (request_length != 0) goto fallback;
    if (request_code == 0) {
        if (recipient_code == 0) policy_mode = request_policy->zero_length_status_device;
        else if (recipient_code == 1) policy_mode = request_policy->zero_length_status_interface;
        else policy_mode = request_policy->zero_length_status_endpoint;
        if (policy_mode == 0) goto fallback;
        if (policy_mode == 3) {
            if (request_policy->zero_length_in_mode != 3) return 4;
            goto fallback;
        }
    } else if (request_code == 8 && recipient_code == 0) {
        policy_mode = request_policy->zero_length_get_configuration;
        if (policy_mode == 0) goto device_short;
        if (policy_mode == 3) {
            if (request_policy->zero_length_in_mode != 3) return 4;
            goto device_short;
        }
    } else if (request_code == 10 && recipient_code == 1) {
        policy_mode = request_policy->zero_length_get_interface;
        if (policy_mode == 0) return 0;
        if (policy_mode == 3) return request_policy->zero_length_in_mode != 3 ? 4U : 0U;
    } else {
        policy_mode = request_policy->zero_length_other_request;
        if (policy_mode == 0) {
            if (request_code == 8) goto device_short;
            return 0;
        }
        if (policy_mode == 3) {
            if (request_policy->zero_length_in_mode != 3) return 4;
            if (request_code == 8) goto device_short;
            return 0;
        }
    }
    if (policy_mode == 4) return 6;
    return (unsigned char)(policy_mode - 2U) <= 1U ? 1U : 0U;

fallback:
    policy_mode = *(const volatile unsigned char *)((unsigned int)request_policy + fallback_byte_offset);
    if (policy_mode == 4) return 6;
    if (policy_mode == 3) return 4;
    return policy_mode == 2 ? 1U : 0U;
device_short:
    return request_policy->short_length_device == 4 ? 6U : 0U;
}

/* Native entry: 0x4037efec. */
/* Original function-byte SHA-256:
 * 99711f0ca3c6a0a2bb51b91f102e95138e082f8cbd6ad8dab1138883ca2bafc6. */
/*
 * Refine only incoming route7; other routes return unchanged without reading
 * policy memory. Truncate fallback offset to its low BYTE. For GET_INTERFACE
 * (request10), nonzero length keeps7; zero length uses its interface primary
 * policy for recipient1, otherwise the generic primary. Primary0 keeps7;
 * primary3 returns4 unless global mode==3, which keeps7;4->8,2->1,others->7.
 *
 * For every other request, signed length>=2 keeps7. Length0 consults GET_STATUS
 * interface policy for recipient1, endpoint policy for all other recipients.
 * Primary0, or3 with global3, falls through to the indexed fallback; primary3
 * with other global mode returns4,4->8,2->1,others->7. Length1 or negative
 * signed lengths go directly to fallback. Fallback2->1,3->4,4->8,others->7.
 * No MEMW, validation, state write, lock or request/recipient normalization.
 */
unsigned int ep0_policy_refine_unavailable_route(unsigned int incoming_route,
    const volatile Ep0RequestPolicy *request_policy, unsigned int request_code,
    unsigned int recipient_code, int request_length, unsigned int fallback_byte_offset)
{
    if (incoming_route != 7U) return incoming_route;
    unsigned char policy_mode;
    if (request_code == 10) {
        if (request_length != 0) return 7;
        policy_mode = recipient_code == 1 ? request_policy->zero_length_get_interface
                              : request_policy->zero_length_other_request;
        if (policy_mode == 0) return 7;
        if (policy_mode == 3) return request_policy->zero_length_in_mode == 3 ? 7U : 4U;
        if (policy_mode == 4) return 8;
        return (unsigned char)(policy_mode - 2U) <= 1U ? 1U : 7U;
    }
    if (request_length >= 2) return 7;
    if (request_length == 0) {
        policy_mode = recipient_code == 1 ? request_policy->zero_length_status_interface
                              : request_policy->zero_length_status_endpoint;
        if (policy_mode != 0) {
            if (policy_mode == 3) {
                if (request_policy->zero_length_in_mode != 3) return 4;
            } else {
                if (policy_mode == 4) return 8;
                return (unsigned char)(policy_mode - 2U) <= 1U ? 1U : 7U;
            }
        }
    }
    policy_mode = ((const volatile unsigned char *)request_policy)[(unsigned char)fallback_byte_offset];
    if (policy_mode == 4) return 8;
    if (policy_mode == 3) return 4;
    return policy_mode == 2 ? 1U : 7U;
}

/* Native entry: 0x40396108. */
/* Original function-byte SHA-256:
 * c88f1785b4cb8542c299f0dbc2ab827f6d63457ec694718abff9d00e2bd0d59d. */
/*
 * Derive the effective USB recipient from setup_packet->request_type. Begin with
 * low5 bits. Only for standard type0 and requests5/8/9, read policy byte6;
 * exact value1 forces recipient0 and returns before the reserved-bit rules.
 * Otherwise, if recipient bits2..4 are nonzero, read policy byte2; exact2 then
 * reads byte3, whose exact1 selects the low2 recipient bits. Retain the initial
 * low5 bits on every other path. Bus is unused; length/value/index/direction
 * do not affect admission. No MEMW, setup mutation, pointer check or lock.
 */
unsigned char ep0_effective_recipient(unsigned int unused_bus_id,
                                            const volatile UsbSetupPacket *setup_packet)
{
    (void)unused_bus_id;
    unsigned char request_type = setup_packet->request_type;
    unsigned char recipient_code = request_type & 0x1fU;
    if ((request_type & 0x60U) == 0) {
        unsigned char request_code = setup_packet->request;
        if ((unsigned char)(request_code - 8U) <= 1U || request_code == 5) {
            if (EP0_REQUEST_POLICY->standard_device_recipient == 1) return 0;
        }
    }
    if ((request_type & 0x1cU) != 0 &&
        EP0_REQUEST_POLICY->reserved_recipient_mode == 2 &&
        EP0_REQUEST_POLICY->reserved_recipient_action == 1)
        recipient_code = request_type & 3U;
    return recipient_code;
}
