/* Medius device v3.6.2. Policy-context construction and route refinement. */
#include "ep0_policy.h"

extern void ep0_select_sync_pool(u8);         /* 0x42043ac8 */

/* Native entry: 0x403a51dc. */
/* SHA-256 [0x403a51dc, 0x403a51e7): 6fb4849cdec6959c432a4bc7ab900bb8ba10d84567711aa2be80393de3d6e24b */
u16 ep0_get_set_interface_stall_mask(void)
{
    return *USB_U16(0x3fcd0d42U);
}

/* Native entry: 0x403a51e8. */
/* SHA-256 [0x403a51e8, 0x403a51f0): 1573a710718203652888035e8098dc19bd7e9644b98e5ed2770eb3438bd33c8c */
const volatile u8 *ep0_get_request_policy(void)
{
    return policy_bytes;
}

/* Native entry: 0x403a51f0. */
/* SHA-256 [0x403a51f0, 0x403a51fb): ab0cdd5c3cf618108f95c4ee380b0eedabd8dd36ab8f69efe761dda5cff5ddc8 */
u16 ep0_get_endpoint_status_stall_mask(void)
{
    return *USB_U16(0x3fcd0d40U);
}

/* Native entry: 0x403a51fc. */
/* SHA-256 [0x403a51fc, 0x403a5207): 068ae56ac6de2be36da087700c0f40d7aa5f36d5275b5b0acdeccbe61503fc02 */
u16 ep0_get_interface_seen_mask(void)
{
    return *USB_U16(0x3fcd0d44U);
}

/* Native entry: 0x403a5208. */
/* SHA-256 [0x403a5208, 0x403a5213): e85a2066725ac8492c716113a96fdc105b8a4719b1ac22e2d3a3bf62c2cc273c */
u16 ep0_get_missing_interface_default_mask(void)
{
    return *USB_U16(0x3fcd0d3eU);
}

/* Native entry: 0x403a5214. */
/* SHA-256 [0x403a5214, 0x403a5222): e4a98d725cbb60003eddf43138b922f4fbb4efed199c2fa1434fd92b4f0c41df */
void report_set_endpoint_transition_pending(u8 value)
{
    shared_set(USB_U8(0x3fcd00e3U), value);
}

/* Native entry: 0x403a25b8. */
/* SHA-256 [0x403a25b8, 0x403a2638): 1bb102e155cbf0fb5b9a8bd411914785d51360be35d5b7470a4ecac6fbea14eb */
/* The sync and ordinary callers share these state changes. Only standard
 * route 0 or 5 requests are eligible. SET_CONFIGURATION always publishes
 * its low value, but only an existing nonzero value raises the gate. */
void ep0_note_transition(const volatile UsbSetupPacket *s, u32 route, u32 recipient)
{
    if ((s->request_type & 0x60) || (route != 0 && route != 5)) return;
    u16 value = setup_word(s, 2);
    u8 code = s->request;
    if (recipient == 0 && code == USB_SET_CONFIGURATION) {
        clone_note_set_configuration((u8)value);
        if ((u8)value && clone_configuration_value_exists((u8)value))
            report_set_endpoint_transition_pending(1);
    } else if (recipient == 2 && code == USB_SET_FEATURE && value == 0) {
        u8 ep = s->bytes[4];
        if ((ep & 0x80) && (ep & 15)) report_set_endpoint_transition_pending(1);
    }
}

/* Native entry: 0x403852e4. */
/* SHA-256 [0x403852e4, 0x403852f4): f1b1cd1d9ca1757f6a5ef412aa08096f574665a2ddaabd37bd46842924174463 */
void ep0_clear_interface_seen(void)
{
    shared_set(interface_seen, 0);
}

/* Native entry: 0x403852f4. */
/* SHA-256 [0x403852f4, 0x40385304): a0eed2c9b20e1bb3681caf08b3276e023c78c02af5851185519e59c308542bdb */
void ep0_forget_stall(void)
{
    shared_set(previous_stall, 0);
}

/* 0x403a24c5. Zero-length standard IN requests can refine routes 0, 3
 * and 7. Mode 3 on a request-specific policy only falls through when the
 * freshly sampled global mode is also 3. */
static u32 zero_length_route(const volatile UsbSetupPacket *s, const volatile u8 *p, u32 route)
{
    u8 type = s->request_type;
    if ((type >> 5) != 4 || s->bytes[6] || s->bytes[7]) return route;
    if (route && (route & ~4U) != 3) return route;
    u8 code = s->request;
    u8 recipient = policy_recipient(type, code, p);
    unsigned field = 0;
    if (code == USB_GET_STATUS) field = !recipient ? 14 : recipient == 1 ? 20 : 24;
    else if (!recipient && code == USB_GET_CONFIGURATION) field = 17;
    else if (recipient == 1 && code == USB_GET_INTERFACE) field = 22;
    if (field) {
        u8 mode = p[field];
        if (mode && (mode != 3 || p[0] != 3)) return route;
    }
    u8 mode = p[0];
    if (mode == 2) return 1;
    if (mode == 3) return route ? 4 : 5;
    if (mode == 4 && code == USB_GET_DESCRIPTOR && !route) return 6;
    return route;
}

/* Native entry: 0x403a2334. */
/* SHA-256 [0x403a2334, 0x403a25b6): 1648a8668bb81d1ffeabd307541be2f8c8079e8f069460f96b91da1c77d7ecb2 */
/* The fourth argument and final eight context bytes are new relative to
 * 3.4.7. Preserve the independent mask reads and the initial detached path
 * which leaves the caller's descriptor index unchanged. */
u32 ep0_resolve_setup_policy(const volatile UsbSetupPacket *s, u8 *suppress,
                             u8 *index, u8 *mark_seen)
{
    *mark_seen = 0;
    *suppress = 0;
    if (!clone_get_attached()) return 0;
    Ep0Context ctx;
    memset(&ctx, 0, sizeof ctx);
    ctx.policy = ep0_get_request_policy();
    ctx.missing_interface_mask = ep0_get_missing_interface_default_mask();
    ctx.endpoint_status_mask = ep0_get_endpoint_status_stall_mask();
    ctx.set_interface_mask = ep0_get_set_interface_stall_mask();
    ctx.configured = ep0_effectively_configured();
    ctx.config_count_byte = clone_get_configuration_count();
    ctx.wake = clone_configuration_has_remote_wakeup();
    ctx.bos = clone_has_bos_descriptor();
    ctx.config_exists = clone_configuration_value_exists;
    ctx.alternate_exists = clone_interface_alternate_exists;
    ctx.interface_exists = clone_interface_exists;
    ctx.endpoint_active = clone_endpoint_is_in_active_alternate;
    ctx.has_report = clone_has_report_descriptor;
    ctx.has_hid = clone_has_hid_descriptor;
    if (shared_get(previous_in)) ctx.previous_in_stall = shared_get(previous_stall);
    ctx.endpoint_served = clone_endpoint_is_served;
    ctx.get_interface_mask = ep0_get_interface_seen_mask();
    ctx.seen = shared_get(interface_seen);

    u8 type = s->request_type;
    const volatile u8 *p = ctx.policy;
    u8 skip = 0;
    if (type <= 31) {
        u8 code = s->request;
        if (code <= 11 && ((0xaaaU >> code) & 1) && setup_word(s, 6) &&
            (code & ~2U) != 5) {
            skip = (code == USB_SET_CONFIGURATION && p[6] == 1) ||
                   recipient_bits(type, p) <= 2;
        }
    }
    *suppress = skip;
    u8 requested = *index;
    if (requested >= ctx.config_count_byte && p[9] == 1) requested = 0;
    *index = requested;
    u8 seen = 0;
    if (p[61] == 1) {
        type = s->request_type;
        if (!(type & 0x60) && s->request == USB_GET_INTERFACE && recipient_bits(type, p) == 1) {
            u8 number = s->bytes[4];
            if (number < 16) seen = (ctx.get_interface_mask >> number) & 1;
        }
    }
    *mark_seen = seen;
    u32 route = ep0_classify_standard_request(s, &ctx);
    return zero_length_route(s, ctx.policy, route);
}

/* Native entry: 0x4203ad00. */
/* SHA-256 [0x4203ad00, 0x4203adf2): 9c96c4bab9cdcbab6098ffde8edf9bbbb73d986d862a52a66eae418c3edc52f6 */
/* The synchronous producer accepts routes 0, 10 and 11 for actual dispatch.
 * Route 3 completes locally. All others return zero. The separate packet
 * slot and wait are implemented by usbd_submit_sync_setup. */
u32 ep0_dispatch_sync_route(const UsbSetupPacket *s, u32 route)
{
    if (route && (route - 10U) > 1) return route == 3;
    UsbSetupPacket copy;
    memcpy(&copy, s, 8);
    copy.length = 0;
    u8 recipient = policy_recipient(copy.request_type, copy.request, ep0_get_request_policy());
    ep0_select_sync_pool(!recipient && copy.request == USB_SET_CONFIGURATION);
    shared_set(sync_route, (u8)route);
    ep0_note_transition(&copy, route, recipient);
    u32 accepted = usbd_submit_sync_setup(0, &copy, 50);
    ep0_advance_generation();
    return accepted;
}
