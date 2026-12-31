/* Medius device v3.6.2. Incoming SETUP, deferred replay and EP0 dispatch.
 * The packet in the deferred slot starts at offset two. Read all wire
 * fields as bytes, including wValue, wIndex and wLength.
 */
#include "ep0_policy.h"
typedef const volatile UsbSetupPacket *Packet;
typedef struct { u8 valid, bus, packet[8]; } DeferredSetup;
#define deferred ((volatile DeferredSetup *)0x3fcd35d4U)
#define runtime_phase USB_U8(0x3fcd0238U)
_Static_assert(sizeof(DeferredSetup) == 10, "deferred SETUP slot");

extern void ep0_begin_and_match(Packet, uint64_t, u32, u8, u16); /* 0x403829cc */
extern void ep0_begin_unmatched_setup(Packet, uint64_t, u32);             /* 0x40382ad8 */
extern void ep0_match_late(Packet, uint64_t, u8, u16);        /* 0x40382bb4 */
extern void ep0_finish_previous(u8, u8, u32);                 /* 0x40382c38 */
extern u32 ep0_related_setup(Packet);                         /* 0x4037ea94 */
extern void ep0_publish_decision(Packet, u8, int);            /* 0x4037edcc */
extern u32 ep0_collect_pending_flags(void);                   /* 0x4037f598 */
extern u32 ep0_try_redirect(Packet, u32, u8);                 /* 0x4037fe20 */
extern void ep0_record_hid_status(Packet, u8);                /* 0x4037ec30 */
extern void ep0_record_standard_status(Packet);               /* 0x4037ead8 */

/* Native entry: 0x4037cf20. */
/* SHA-256 [0x4037cf20, 0x4037cf30): 70054056b0e9c62b5d12ab1766b9da1d2d86853ec1fea8b1a44d0bf05725d778 */
u16 ep0_current_max_packet(void)
{
    u8 n = *USB_U8(0x3fcd1964U);
    return n ? n : 64;
}

/* Native entry: 0x4037c9d8. */
/* SHA-256 [0x4037c9d8, 0x4037c9ee): 182b69dd6fe7b88b281891813bc6e9d255d2d5361956202b7e4536765c441ea4 */
u32 ep0_runtime_phase_active(void)
{
    return shared_get(runtime_phase) != 0;
}

/* Native entry: 0x4037ca24. */
/* SHA-256 [0x4037ca24, 0x4037caf6): 766e2260b6ad36ae8abc4b3cb2a27beeebd6d1020be7a1d3598e26082597c171 */
/* The two state queries refer to different runtime properties. Only a
 * positive property 2 is compared to bConfigurationValue. */
u32 ep0_should_defer_setup(Packet s, u8 recipient, u8 timed)
{
    if (!shared_get(runtime_phase)) return 0;
    u8 type = s->request_type;
    if (type & 0x60) return 0;
    u8 code = s->request;
    if (code <= 11 && ((0xa2aU >> code) & 1)) {
        bool eligible = type & 0x80;
        if (!eligible) {
            u8 lo = s->bytes[6];
            eligible = (lo | s->bytes[7]) == 0;
        }
        if (eligible && (!timed || shared_get(runtime_phase) >= 8)) return 1;
    }
    if ((u8)(recipient - 1) >= 2) return 0;
    if (recipient == 2 && !(s->bytes[4] & 15)) return 0;
    int value = usb_query_runtime_state(2, 0);
    if (value <= 0) return recipient == 2 && usb_query_runtime_state(1, 0) > 0;
    if (config_size < 6 || selected_config[5] != value ||
        shared_get(USB_U8(0x3fcd027aU)) || recipient != 1) return 1;
    if (usb_device_is_configured(0)) return 0;
    return (u8)(s->request - USB_GET_INTERFACE) > 1;
}

/* Native entry: 0x42046b7c. */
/* SHA-256 [0x42046b7c, 0x42046b92): 8b5188754cd8f102ba9c521d5d04560da6314651438b5def24dfcf872c83061c */
u32 ep0_has_cached_config(void)
{
    return shared_get(cached_config) != 0;
}

/* Native entry: 0x42046b94. */
/* SHA-256 [0x42046b94, 0x42046ba9): a5f405c532d227c9dca6bf262e2c96508818081cfa66ca5833011c38cf33dc2a */
u32 ep0_has_cached_alternate(u8 number)
{
    return ep0_cached_alternate_slot(number) != -1;
}

/* Native entry: 0x42046bac. */
/* SHA-256 [0x42046bac, 0x42046c03): 4a1a66379c47c445dc148f5b17d96d8856e7ff38d2f58f6147ceded84bf2a125 */
u32 ep0_has_cached_hid_reply(u8 number, u8 kind)
{
    if (kind == 0x21) return clone_selected_configuration_patched();
    const volatile u8 *p = USB_U8(0x3fccbb04U);
    u8 count = p[0x4a2], config = *USB_U8(0x3fcd1aeaU);
    for (u8 i = 0; i < 16 && i < count; ++i, p += 10)
        if (p[0] == 2 && p[1] == config && p[2] == number) return 1;
    return 0;
}

/* Native entry: 0x4203ab70. */
/* SHA-256 [0x4203ab70, 0x4203acbd): eb2c85fa8458255250c96611b0fca1cb33d3c5f4bd61f859365f2ee20a6218a3 */
/* Decide which incoming requests are affected by an outstanding operation.
 * The flag groups differ between device, interface and endpoint queries. */
u32 ep0_pending_affects_setup(Packet s, u32 recipient, u32 flags)
{
    u8 kind = s->request_type & 0x60, code = s->request;
    if (kind == 0x20)
        return recipient == 1 && (flags & 1) && (code & 0xf6) == 2;
    if (kind || recipient > 2) return 0;
    switch (code) {
    case USB_GET_STATUS:
        if (recipient == 0) return (flags >> 2) & 1;
        if (recipient == 1) return flags & 1;
        return (flags & 11) != 0;
    case USB_CLEAR_FEATURE:
    case USB_SET_FEATURE:
        if (recipient == 0) return s->bytes[2] == 1 && (flags & 4);
        if (recipient == 2) return s->bytes[2] == 0 && (flags & 11);
        return 0;
    case USB_GET_DESCRIPTOR:
        if (recipient == 1 && (flags & 1)) {
            u8 descriptor = s->bytes[3];
            if ((u8)(descriptor - 0x21) < 2)
                return !ep0_has_cached_hid_reply(s->bytes[4], descriptor);
        }
        return 0;
    case USB_GET_CONFIGURATION:
        return recipient == 0 && (flags & 1) && !ep0_has_cached_config();
    case USB_SET_CONFIGURATION:
        return recipient == 0 && (flags & 16);
    case USB_GET_INTERFACE:
        return recipient == 1 && (flags & 3) && !ep0_has_cached_alternate(s->bytes[4]);
    case USB_SET_INTERFACE:
        return recipient == 1 && (flags & 19);
    case 12: /* SYNCH_FRAME */
        return recipient == 2 && (flags & 1);
    default:
        return 0;
    }
}

/* Native entry: 0x4037ebdc. */
/* SHA-256 [0x4037ebdc, 0x4037ec2f): c2c0495c852f768ab363bee9c9a2d57feda259449ec062b1b2b4d0515187fc50 */
u32 ep0_hid_status_available(void)
{
    if (!shared_get(attached) || shared_get(USB_U8(0x3fcd01f4U)) ||
        !*USB_U32(0x3fcc8c54U) || !*USB_U32(0x3fcd0ad8U) || !shared_get(attached))
        return 0;
    u8 first = *USB_U8(0x3fccdc52U);
    return !(first | *USB_U8(0x3fcca828U));
}

/* Native entry: 0x4037ecec. */
/* SHA-256 [0x4037ecec, 0x4037ecf7): 8caa3250ea3a7050db165a805b5fbd08ecb65ec20b5e9b7e79ad447d9dc4cf9e */
u8 ep0_keep_timed_transfer(void)
{
    return *USB_U8(0x3fcc8cc9U);
}

static inline bool timed_standard_out(Packet s)
{
    u8 type = s->request_type;
    if (type > 31 || s->bytes[6] || s->bytes[7]) return false;
    u8 code = s->request;
    return code == USB_CLEAR_FEATURE || code == USB_SET_FEATURE ||
           code == USB_SET_INTERFACE || (!type && code == USB_SET_CONFIGURATION);
}

/* Native entry: 0x40384fd0. */
/* SHA-256 [0x40384fd0, 0x403852c9): a128765afcebf8133cd87362e744b0b7800b1f967a49d1e396d9ce3fe08c4e50 */
/* The dispatcher shares the policy resolver with the sync path. The original
 * route survives a forced redirect probe with route 2. A failed probe still
 * reaches ordinary descriptor selection, dual stall or the setup worker. */
void ep0_dispatch_live_setup(u8 bus, Packet s, uint64_t now, u32 matched, u8 recipient)
{
    u8 code = s->request_type & 0x60 ? 255 : s->request;
    u16 value = setup_word(s, 2);
    u8 skip, selected = (u8)value, mark;
    u32 route = ep0_resolve_setup_policy(s, &skip, &selected, &mark);
    if (mark && !shared_get(interface_seen)) {
        shared_set(interface_seen, 1);
        ep0_advance_generation();
    }
    shared_set(previous_in, s->request_type >> 7);
    shared_set(previous_stall, skip || route - 4U > 1);
    u32 flags = ep0_collect_pending_flags();
    bool affected = flags && ep0_pending_affects_setup(s, recipient, flags);
    bool force = skip || affected;
    bool timed_hid = !force && !route && s->request_type == 0x21 &&
                     (u8)(s->request - 10) < 2 && !s->bytes[6] && !s->bytes[7] &&
                     ep0_hid_status_available() && ep0_timed_status_ready();
    if (!force && (route == 1 || route == 4 || timed_hid)) {
        ep0_publish_decision(s, 0, -1);
    } else {
        u32 accepted = ep0_try_redirect(s, force ? 2 : route, recipient);
        bool preserve_route = false;
        if (s->request_type <= 31) {
            u8 request = s->request;
            preserve_route = request <= 11 && ((0xa0aU >> request) & 1) &&
                             (accepted & 1) && force;
        }
        if (preserve_route) ep0_publish_decision(s, 1, (int)route);
        else ep0_publish_decision(s, accepted, -1);
        if (accepted) {
            if (!ep0_keep_timed_transfer()) ep0_clear_timed_transfer();
            return;
        }
    }
    if (!matched) {
        u8 configured = ep0_effectively_configured();
        ep0_match_late(s, now, configured, ep0_current_max_packet());
    }
    if (timed_hid) {
        ep0_record_hid_status(s, ep0_issue_timed_status(bus) == 1);
        return;
    }
    if (!route && timed_standard_out(s)) {
        u32 status = ep0_issue_timed_status(bus);
        if (status == 1) ep0_record_standard_status(s);
        if (status) return;
    }
    if (!recipient && code == USB_GET_DESCRIPTOR && value >> 8 == 2)
        clone_set_descriptor_selection(2, selected);
    else if (!recipient && code == USB_SET_CONFIGURATION)
        clone_set_descriptor_selection(1, 0);
    else clone_set_descriptor_selection(0, 0);
    if ((!(s->request_type & 0x80) && setup_word(s, 6) > 2048) || route == 1) {
        usb_device_set_stall(bus, 0);
        usb_device_set_stall(bus, 0x80);
    } else if (route != 4) {
        shared_set(live_route, route);
        ep0_note_transition(s, route, recipient);
        usbd_event_ep0_setup_complete_handler(bus, (const u8 *)s);
    }
}

/* Native entry: 0x40385398. */
/* SHA-256 [0x40385398, 0x403853a8): a778503db76fd6ba41ea2b18e2fa4a39b9a7a0140661c9f746e721a13baa68d5 */
void ep0_clear_deferred_setup(void)
{
    shared_set(&deferred->valid, 0);
}

/* Native entry: 0x403853a8. */
/* SHA-256 [0x403853a8, 0x403853c0): 5aa2f8fc659ce739aafb61d14cb7a09ca26d930d161cfa759cbdaa8582a23839 */
void ep0_kick_deferred_setup(void)
{
    if (shared_get(&deferred->valid)) ep0_wake_deferred_timer();
}

/* Native entry: 0x403853c0. */
/* SHA-256 [0x403853c0, 0x40385450): 70a20cdd6c55b047f21c7bb7e786dac2f6f286d33357bd5727644173bbf94b49 */
/* Replay re-evaluates the recipient with the current policy. The request
 * has already passed the first timing stage, so now=0 and matched=1. */
void ep0_replay_deferred_setup(void)
{
    if (!shared_get(&deferred->valid) || ep0_runtime_phase_active()) return;
    u8 bus = deferred->bus;
    u8 type = deferred->packet[0];
    shared_set(&deferred->valid, 0);
    u8 code = deferred->packet[1];
    u8 recipient = policy_recipient(type, code, ep0_get_request_policy());
    ep0_dispatch_live_setup(bus, (Packet)deferred->packet, 0, 1, recipient);
}

/* Native entry: 0x403a20b4. */
/* SHA-256 [0x403a20b4, 0x403a2331): e62db7acbc2b8aac3cd0de88a2e2d0b8f0f2fb8218c749088395ddb111e6d7c5 */
/* A fresh SETUP replaces any deferred one. Publish the bus and all eight
 * packet bytes before the deferred flag. For SET_ADDRESS only status 1
 * updates DCFG and the core's separate cached address. */
void ep0_process_setup(u8 bus, Packet s)
{
    if (shared_get(&deferred->valid)) {
        shared_set(previous_stall, 0);
        shared_set(previous_in, 0);
    }
    shared_set(&deferred->valid, 0);
    u32 cycles;
    __asm__ volatile ("rsr.ccount %0" : "=a"(cycles));
    uint64_t now = ep0_read_time();
    u8 kind = s->request_type & 0x60;
    bool matched = !kind || (kind == 0x20 && (s->request & 0xf6) == 2);
    u32 configured = ep0_effectively_configured();
    if (matched) ep0_begin_and_match(s, now, cycles, configured, ep0_current_max_packet());
    else ep0_begin_unmatched_setup(s, now, cycles);
    if (ep0_has_previous_transfer()) {
        u8 stalled = s->request == 7 && shared_get(previous_in) ? shared_get(previous_stall) : 0;
        ep0_finish_previous(bus, stalled, ep0_related_setup(s));
    }
    if (!(s->request_type & 0x80)) ep0_advance_generation();
    else {
        u8 lo = s->bytes[6];
        if (!(lo | s->bytes[7])) ep0_advance_generation();
    }
    ep0_cancel_pending_reply((u32)now, (u32)(now >> 32));
    report_set_endpoint_transition_pending(0);
    u8 type = s->request_type, code = s->request;
    if (!type && code == USB_SET_ADDRESS && !s->bytes[6] && !s->bytes[7] && !configured) {
        if (ep0_timed_status_ready()) {
            ep0_publish_decision(s, 0, -1);
            u32 status = ep0_issue_timed_status(bus);
            if (status) {
                shared_set(previous_in, 0);
                shared_set(previous_stall, 1);
                if (status == 1) {
                    usbd_set_address(bus, s->bytes[2]);
                    usbd_set_cached_address(bus, s->bytes[2]);
                }
                ep0_end_clock_sample();
                return;
            }
        }
        type = s->request_type;
        code = s->request;
    }
    u8 recipient = policy_recipient(type, code, ep0_get_request_policy());
    if (ep0_runtime_phase_active() && ep0_should_defer_setup(s, recipient, ep0_timed_status_ready())) {
        ep0_collect_pending_flags();
        ep0_publish_decision(s, 0, -1);
        deferred->bus = bus;
        for (u32 i = 0; i < 8; ++i) deferred->packet[i] = s->bytes[i];
        shared_set(&deferred->valid, 1);
    } else ep0_dispatch_live_setup(bus, s, now, matched, recipient);
    ep0_end_clock_sample();
}
