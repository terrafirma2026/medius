/* Medius device v3.6.2. Classification of standard control transfers.
 * The offset constants are byte positions in the native request policy.
 * Route values are forwarded to application hooks without renumbering.
 */
#include "ep0_policy.h"

enum Field {
    ZERO_IN = 0, WRONG_DIRECTION, RESERVED, RESERVED_ACTION, INVALID_OUT,
    INVALID_OUT_DATA, FORCE_DEVICE, HID_ON_DEVICE, UNKNOWN_DESCRIPTOR,
    CONFIG_FALLBACK, ENDPOINT_DESCRIPTOR, UNKNOWN_REQUEST,
    DEVICE_SHORT = 13, DEVICE_ZERO, DEVICE_LONG, CONFIG_LONG, CONFIG_ZERO,
    INTERFACE_STATUS, INTERFACE_SHORT, INTERFACE_ZERO, GET_ALT, GET_ALT_ZERO,
    ENDPOINT_SHORT, ENDPOINT_ZERO, MISSING_INTERFACE, LARGE_INTERFACE,
    MISSING_ENDPOINT, MISSING_HALT, REVERSE_STATUS, SYNCH_CONFIGURED,
    INTERFACE_ON_DEVICE, MISSING_ALT, ALT_FOLLOWUP, CLEAR_DEVICE, SET_DEVICE,
    CLEAR_INTERFACE, SET_INTERFACE_FEATURE, CLEAR_ENDPOINT, SET_ENDPOINT,
    NO_WAKE, WAKE_INDEX, OUT_POLICY = 43, UNCONFIGURED_INTERFACE,
    UNCONFIGURED_HID, SYNCH_UNCONFIGURED, UNCONFIGURED_EP0, MISSING_CONFIG,
    CONFIG_FOLLOWUP, CLEAR_EP0, SET_EP0_OUT, SET_EP0_IN, INTERFACE_LONG,
    GET_ALT_LONG, ENDPOINT_LONG, SET_DESCRIPTOR_GATE, SET_DESCRIPTOR_MODE,
    SET_DESCRIPTOR_DATA
};
static inline bool keep(u8 m) { return m == 1 || (u8)(m - 4) <= 2; }
static inline u32 mode_route(u8 m, u32 normal)
{
    return keep(m) ? normal : m == 3 ? 4U : 1U;
}

/* Native entry: 0x40388288. */
/* SHA-256 [0x40388288, 0x403882ac): 2775dd9071909fffd3d626d01a30e7381597a55520703b20033c8c4f060ad9d5 */
u32 ep0_policy_route_or_default(const volatile u8 *p, u32 field, u32 normal)
{
    return mode_route(p[field], normal);
}

/* Native entry: 0x403882ac. */
/* SHA-256 [0x403882ac, 0x4038837d): 75a1817bd69ec0ab3f73972af0654c958456ac2541091bcdc6286ac16b17fc0e */
/* Zero-length status first considers its recipient-specific override.
 * GET_CONFIGURATION and GET_INTERFACE use different fallback rules. */
u32 ep0_policy_route_for_length(const volatile u8 *p, u32 code, u32 recipient,
                                int length, u32 field)
{
    if (!length) {
        if (code == USB_GET_STATUS) {
            u32 zero = !recipient ? DEVICE_ZERO :
                       recipient == 1 ? INTERFACE_ZERO : ENDPOINT_ZERO;
            u8 m = p[zero];
            if (m && (m != 3 || p[ZERO_IN] != 3)) field = zero;
        } else if (code == USB_GET_CONFIGURATION) {
            if (recipient == 0) {
                u8 m = p[CONFIG_ZERO];
                if (m && (m != 3 || p[ZERO_IN] != 3)) field = CONFIG_ZERO;
                else return p[DEVICE_SHORT] == 4 ? 6 : 0;
            } else return p[DEVICE_SHORT] == 4 ? 6 : 0;
        } else if (code == USB_GET_INTERFACE && recipient == 1) {
            u8 m = p[GET_ALT_ZERO];
            if (!m || (m == 3 && p[ZERO_IN] == 3)) return 0;
            field = GET_ALT_ZERO;
        } else return 0;
    }
    u8 m = p[field];
    return m == 4 ? 6 : m == 3 ? 4 : m == 2 ? 1 : 0;
}

/* Native entry: 0x40384524. */
/* SHA-256 [0x40384524, 0x4038455d): 3ec988ea32b9e1afaf5ddc44978fc687b61eac300a4d6f7c1b247698318e06ee */
u32 ep0_policy_refine_unavailable_route(u32 route, const volatile u8 *p,
                                       u32 code, u32 recipient, int length, u8 field)
{
    if (route != 7 || length >= (code == USB_GET_INTERFACE ? 1 : 2)) return route;
    u32 short_route = ep0_policy_route_for_length(p, code, recipient, length, field);
    if (short_route == 6) return 8;
    return short_route == 1 || short_route == 4 ? short_route : 7;
}

typedef struct {
    const volatile u8 *p;
    volatile Ep0Context *ctx;
    u32 recipient;
    u8 code;
    u16 value, index, length;
} Standard;

/* The remaining static routines split the paths of the classifier at
 * 0x40384560. They have no separate addresses in the device image. */
static inline u32 field_route(const Standard *q, u32 field, u32 normal)
{
    return ep0_policy_route_or_default(q->p, field, normal);
}
static inline u32 unavailable(const Standard *q, u32 route, u8 short_mode)
{
    return ep0_policy_refine_unavailable_route(route, q->p, q->code, q->recipient,
                                               q->length, short_mode);
}
static u32 response_length(const Standard *q, u32 expected, u8 short_mode, u8 long_mode)
{
    if (q->length == expected) return 0;
    if (q->length < expected)
        return ep0_policy_route_for_length(q->p, q->code, q->recipient,
                                            (int16_t)q->length, short_mode);
    u8 m = q->p[long_mode];
    if (m == 5 && q->recipient == 0) return 12;
    if (m == 5 || m == 6) return 2;
    return (u8)(m - 2) < 2 ? field_route(q, long_mode, 0) : 0;
}

static u32 classify_device(const Standard *q)
{
    const volatile u8 *p = q->p;
    volatile Ep0Context *c = q->ctx;
    switch (q->code) {
    case USB_GET_STATUS: return response_length(q, 2, DEVICE_SHORT, DEVICE_LONG);
    case USB_GET_CONFIGURATION: return response_length(q, 1, DEVICE_SHORT, CONFIG_LONG);
    case USB_SET_ADDRESS: return c->configured ? 3 : 0;
    case USB_GET_DESCRIPTOR: {
        u8 type = q->value >> 8;
        if ((u8)(type - 0x21) < 3) return mode_route(p[HID_ON_DEVICE], 2);
        if (type == 2) {
            if ((u8)q->value < c->config_count_byte) return 0;
            u8 m = p[CONFIG_FALLBACK];
            if (m == 1) return 0;
            return field_route(q, m ? CONFIG_FALLBACK : UNKNOWN_DESCRIPTOR, 2);
        }
        if (type == 1 || type == 3 || type == 6 || type == 7 || (type == 15 && c->bos))
            return 0;
        return field_route(q, UNKNOWN_DESCRIPTOR, 2);
    }
    case USB_SET_CONFIGURATION: {
        if (c->config_exists((u8)q->value)) return 0;
        u8 m = p[MISSING_CONFIG];
        if (keep(m)) return p[CONFIG_FOLLOWUP] == 2 ? 3 : 11;
        return m == 3 ? 4 : 1;
    }
    case USB_GET_INTERFACE: return mode_route(p[INTERFACE_ON_DEVICE], 7);
    case USB_SET_INTERFACE: return mode_route(p[INTERFACE_ON_DEVICE], 3);
    case USB_CLEAR_FEATURE:
    case USB_SET_FEATURE:
        if (q->value == 1) {
            if (!c->wake) {
                u32 route = field_route(q, NO_WAKE, 0);
                if (route) return route;
            }
            if (q->index && (u8)(p[WAKE_INDEX] - 2) < 2) return field_route(q, WAKE_INDEX, 0);
            return 0;
        }
        if (q->code == USB_SET_FEATURE && q->value == 2 &&
            p[CLEAR_DEVICE] == 3 && p[SET_DEVICE] == 2) return 3;
        return mode_route(p[q->code == USB_CLEAR_FEATURE ? CLEAR_DEVICE : SET_DEVICE], 3);
    default: return 1;
    }
}

static u32 classify_interface(const Standard *q)
{
    volatile Ep0Context *c = q->ctx;
    u8 number = (u8)q->index;
    if (c->seen) return 1;
    if (q->code == USB_GET_INTERFACE && number < 16 &&
        ((c->get_interface_mask >> number) & 1)) return 1;
    bool configured = c->configured != 0;
    if (q->code == USB_GET_DESCRIPTOR) {
        u8 type = q->value >> 8;
        if (type != 0x21 && type != 0x22) return configured ? 0 : 1;
        u32 found = type == 0x22 ? c->has_report(number) : c->has_hid(number);
        if (configured) return (u8)(found ^ 1U) * 2U;
        return found ? field_route(q, UNCONFIGURED_HID, 9) : 2;
    }
    if (!configured) {
        if (q->code != USB_GET_STATUS && q->code != USB_GET_INTERFACE) return 1;
        if (!c->interface_exists(number)) return 1;
        return unavailable(q, field_route(q, UNCONFIGURED_INTERFACE, 7), INTERFACE_SHORT);
    }
    switch (q->code) {
    case USB_CLEAR_FEATURE: return field_route(q, CLEAR_INTERFACE, 3);
    case USB_SET_FEATURE: return field_route(q, SET_INTERFACE_FEATURE, 3);
    case USB_SET_INTERFACE: {
        if (c->alternate_exists(number, (u8)q->value))
            return number < 16 ? (c->set_interface_mask >> number) & 1 : 0;
        if (!c->interface_exists(number)) return 1;
        u32 route = field_route(q, MISSING_ALT, 10);
        if (route == 10 && q->p[ALT_FOLLOWUP] == 2) return 3;
        return route;
    }
    case USB_GET_STATUS:
    case USB_GET_INTERFACE: {
        bool status = q->code == USB_GET_STATUS;
        u8 field = status ? INTERFACE_STATUS : GET_ALT;
        if ((u8)(q->p[field] - 2) < 2) return field_route(q, field, 0);
        if (!c->interface_exists(number)) {
            u32 route;
            if (number >= 16) route = field_route(q, LARGE_INTERFACE, 7);
            else if ((c->missing_interface_mask >> number) & 1) route = 7;
            else route = field_route(q, MISSING_INTERFACE, 7);
            return unavailable(q, route, INTERFACE_SHORT);
        }
        return response_length(q, status ? 2 : 1, INTERFACE_SHORT,
                               status ? INTERFACE_LONG : GET_ALT_LONG);
    }
    default: return 1;
    }
}

static u32 classify_endpoint(const Standard *q)
{
    volatile Ep0Context *c = q->ctx;
    u8 ep = (u8)q->index, number = ep & 127;
    u8 code = q->code;
    if (!c->configured) {
        if (number) return 1;
        u8 m = q->p[UNCONFIGURED_EP0];
        if (m == 2 || m == 3) return m == 2 ? 1 : 4;
    } else if (number) {
        QueryOne served = c->endpoint_served;
        if (served && served(ep) && (code <= 1 || code == USB_SET_FEATURE)) return 2;
        if (!c->endpoint_active(ep) && code < 6) {
            u32 masked = (c->endpoint_status_mask >> (ep & 15)) & 1;
            if (code == USB_GET_STATUS) {
                u8 field = MISSING_ENDPOINT;
                if (q->p[REVERSE_STATUS] && c->endpoint_active(ep ^ 128)) field = REVERSE_STATUS;
                return unavailable(q, masked ? 7 : field_route(q, field, 7), ENDPOINT_SHORT);
            }
            if (code != USB_CLEAR_FEATURE && code != USB_SET_FEATURE) return 1;
            if (!q->value) return masked ? 3 : field_route(q, MISSING_HALT, 3);
            return field_route(q, code == USB_CLEAR_FEATURE ? CLEAR_ENDPOINT : SET_ENDPOINT, 3);
        }
    }
    switch (code) {
    case USB_GET_DESCRIPTOR: return mode_route(q->p[ENDPOINT_DESCRIPTOR], 2);
    case USB_GET_STATUS: return response_length(q, 2, ENDPOINT_SHORT, ENDPOINT_LONG);
    case USB_CLEAR_FEATURE:
    case USB_SET_FEATURE:
        if (q->value)
            return field_route(q, code == USB_CLEAR_FEATURE ? CLEAR_ENDPOINT : SET_ENDPOINT, 3);
        if (number) return 0;
        if (code == USB_CLEAR_FEATURE) return field_route(q, CLEAR_EP0, 3);
        return field_route(q, (ep & 128) && q->p[SET_EP0_IN] ? SET_EP0_IN : SET_EP0_OUT, 3);
    case USB_GET_INTERFACE: return mode_route(q->p[FORCE_DEVICE], 7);
    case USB_SET_INTERFACE: return mode_route(q->p[FORCE_DEVICE], 3);
    default: return 1;
    }
}

/* Native entry: 0x40384560. */
/* SHA-256 [0x40384560, 0x40384fce): 357dc2c45be6b966e53807d4d2e64072e64de35b6270fcf6fef5f88f28ff78ba */
/* Reserved types reject. Class/vendor traffic bypasses this standard
 * classifier. Read all high setup bytes before the low bytes, retaining
 * the initial policy pointer across a possible zero-length recursive retry. */
u32 ep0_classify_standard_request(const volatile UsbSetupPacket *s, Ep0Context *context)
{
    u8 type = s->request_type;
    if ((type & 0x60) == 0x60) return 1;
    if (type & 0x60) return 0;
    u32 vh = s->bytes[3], ih = s->bytes[5], lh = s->bytes[7];
    u32 vl = s->bytes[2], il = s->bytes[4], ll = s->bytes[6];
    u8 code = s->request;
    volatile Ep0Context *ctx = context;
    const volatile u8 *p = ctx->policy;
    u32 recipient = type & 31;
    u16 value = vh << 8 | vl, index = ih << 8 | il, length = lh << 8 | ll;
    u32 mask = code <= 12 ? 1U << code : 0;
    int direction = (mask & 0xaaa) ? 0 : (mask & 0x1541) ? 128 : -1;
    if ((code == 5 || code == 8 || code == 9) && p[FORCE_DEVICE] == 1) recipient = 0;
    else if (recipient >= 3) {
        bool reduced = false;
        if ((type & 0x1c) && p[RESERVED] == 2 && p[RESERVED_ACTION] == 1) {
            recipient &= 3;
            reduced = true;
        }
        if (recipient >= 3) {
            if (!reduced) {
                if (code == 0 && p[recipient == 3 ? RESERVED : RESERVED_ACTION] == 3) return 4;
                u8 mode = p[RESERVED];
                if ((mode == 1 || (mode == 3 && p[RESERVED_ACTION] == 1)) &&
                    (direction == 128 || (direction < 0 && (type & 128)))) return 2;
            }
            if (type & 128) return 1;
            u8 field = length && p[INVALID_OUT_DATA] ? INVALID_OUT_DATA : INVALID_OUT;
            return mode_route(p[field], 3);
        }
    }
    if (code == 7 || direction < 0) {
        if (code == 7 && p[SET_DESCRIPTOR_GATE] && p[SET_DESCRIPTOR_MODE]) {
            u32 field = !(type & 128) && length && p[SET_DESCRIPTOR_DATA]
                        ? SET_DESCRIPTOR_DATA : 57U - ctx->previous_in_stall;
            return mode_route(*USB_U8((uintptr_t)p + field), 3);
        }
        return mode_route(p[UNKNOWN_REQUEST], 3);
    }
    if ((type & 128) != direction && p[ZERO_IN] != 2) {
        u8 wrong = p[WRONG_DIRECTION];
        if (wrong == 2) return 1;
        if (wrong == 3) return 4;
    }
    if (!(type & 128) && length) {
        if (direction == 128) return 2;
        if (code != USB_SET_ADDRESS) {
            if (p[OUT_POLICY] == 2) return 1;
            UsbSetupPacket retry;
            memcpy(&retry, (const void *)s, 6);
            retry.length = 0;
            u32 route = ep0_classify_standard_request(&retry, context);
            if (code == USB_SET_FEATURE && recipient == 2 && !value && (index & 127) &&
                p[CLEAR_DEVICE] == 3 && route == 0) return 3;
            return route;
        }
    }
    if (code == 12) return mode_route(p[ctx->configured ? SYNCH_CONFIGURED : SYNCH_UNCONFIGURED], 2);
    Standard q = {p, ctx, recipient, code, value, index, length};
    if (!recipient) return classify_device(&q);
    if (recipient == 1) return classify_interface(&q);
    return classify_endpoint(&q);
}
