/* Medius v3.6.2 device. UART0 callback and command argument processing.
 * Numeric fields are little-endian on the wire. Static helpers below split
 * branches of two native functions for readability. */
#include "control.h"

extern void input_begin_change(uint8_t);
extern void input_end_change(void);
extern void input_flush_if_pending(void);
extern void input_move_cursor(int16_t, int16_t, uint8_t);
extern void input_move_wheel(int16_t, uint8_t);
extern void input_move_pan(int16_t, uint8_t);
extern void input_move_extended(uint8_t, const uint32_t *, uint8_t);
extern void input_inject(uint8_t, uint16_t, uint8_t);
extern void session_reset(void);
extern void factory_reset_storage(void);
extern void confirm_running_image(void);
extern void control_prepare_reboot(void);
extern void reboot_to_run(void);
extern void reboot_to_download(void);
extern void led_override_set(uint8_t, uint8_t);
extern void lock_input(uint8_t, uint16_t, uint8_t, int16_t);
extern void capture_subscription_update(uint8_t, uint16_t, uint8_t, uint8_t, uint8_t);
extern int option_set_imperfect(uint8_t);
extern void option_set_movement_riding(uint16_t);
extern int option_set_emit(uint8_t, uint16_t, uint16_t);
extern void option_set_name(const uint8_t *, uint16_t);
extern void option_set_bearing(uint16_t, uint8_t);
extern void option_set_render(uint8_t, uint8_t);
extern void option_set_spread(uint16_t);
extern void option_set_exact_polling(uint8_t);
extern void option_get_imperfect(uint8_t *, uint8_t *, uint8_t *);
extern uint16_t option_get_movement_riding_ms(void);
extern void option_get_emit(uint8_t *, uint16_t *, uint16_t *, uint16_t *, uint16_t *, uint8_t *);
extern uint16_t option_get_bearing_window_ms(void);
extern uint8_t option_get_bearing_coupled(void);
extern void option_get_render(uint8_t *, uint8_t *, uint8_t *);
extern void option_get_spread(uint16_t *, uint32_t *);
extern uint8_t option_get_exact_polling(void);
extern void clip_append(uint8_t *, uint16_t, uint8_t);
extern void clip_control(uint8_t);
extern void clip_set(uint8_t, uint16_t);
extern void clip_packet_trigger_update(uint8_t, uint16_t, uint8_t, uint8_t, uint8_t,
                                       uint8_t, uint8_t, uint8_t *, uint8_t *);
extern void clip_input_trigger_update(uint8_t *, uint16_t);
extern void update_command_dispatch(uint8_t, uint8_t *, uint16_t);
extern void raw_endpoint_send(uint8_t, uint8_t, uint8_t *, uint16_t);
extern int control_transfer_submit(uint8_t, uint8_t *, uint16_t);
extern void rewrite_command(uint8_t, uint16_t, uint8_t, uint8_t, uint8_t, uint16_t,
                            uint8_t, uint8_t *, uint8_t *, uint8_t *, uint16_t);
extern void descriptor_patch_apply(void);
extern void descriptor_patch_clear(void);
extern void descriptor_patch_command(uint8_t, uint8_t, uint8_t, uint16_t, uint8_t *, uint16_t);
extern void input_setting_update(const uint8_t *);
extern uint16_t health_flags_get(void);
extern void mouse_caps_get(uint8_t *, uint8_t *, uint8_t *);
extern int keyboard_caps_get(uint8_t *, uint8_t *);
extern int extended_caps_get(void *);
extern uint64_t input_capability_mask_get(void);
extern int rate_get(uint16_t *, uint16_t *, uint8_t *, uint8_t *);
extern uint32_t locks_encode(uint8_t *);
extern uint32_t catch_encode(uint8_t *);
extern uint32_t clip_status_encode(uint8_t *);
extern uint32_t firmware_info_encode(uint8_t *);
extern uint32_t rewrite_summary_encode(uint8_t *);
extern uint32_t rewrite_rule_encode(uint8_t *, uint32_t, uint8_t);
extern uint32_t patches_encode(uint8_t *);
extern uint32_t patch_entry_encode(uint8_t *, uint32_t, uint8_t);
extern uint32_t transforms_encode(uint8_t *);
extern uint32_t clip_triggers_encode(uint8_t *);

typedef struct {
    uint8_t mode, source_class, dest_class, present;
    uint16_t source_id, dest_id;
    uint32_t extra[2];
    uint8_t extended;
} TransformRecord;
_Static_assert(offsetof(TransformRecord, extended) == 16, "transform flag");
extern void transform_update(const TransformRecord *);

typedef struct {
    uint8_t selector, sequence, available, reserved;
    uint16_t epoch;
} DeferredQuery;
_Static_assert(sizeof(DeferredQuery) == 6, "query record");
#define DEFERRED        ((volatile DeferredQuery *)0x3fcd5668)
#define DEFERRED_COUNT  CELL(uint8_t, 0x3fcd5667)
#define DEFERRED_AGE    CELL(uint8_t, 0x3fcd5666)

/* Native entry: 0x420143f0. Body: 87 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 9f8f582c4f963dbb10a066c7f4ca25a1c931524b75fd948fa84679673f3dca4a.
 * Calls the idle service then sends queued selector 2 or 5 replies from six-byte records and clears both counters. */
void control_flush_deferred_queries(void)
{
    control_rx_idle_service();
    for (uint8_t i = 0; i < DEFERRED_COUNT; ++i) {
        volatile DeferredQuery *query = &DEFERRED[i];
        uint8_t selector = query->selector;
        uint8_t sequence = query->sequence;
        if (selector == 5)
            query_statistics_send(sequence, query->epoch);
        else
            query_device_send(sequence, query->available);
    }
    DEFERRED_AGE = 0;
    DEFERRED_COUNT = 0;
}

static inline void record_activity(uint8_t changing)
{
    input_begin_change(changing);
    uint64_t now = esp_timer_get_time();
    xPortEnterCriticalTimeout(LED_LOCK, UINT32_MAX);
    wire_fence();
    CELL(uint32_t, 0x3fcd5680) = (uint32_t)now;
    wire_fence();
    CELL(uint32_t, 0x3fcd5684) = (uint32_t)(now >> 32);
    vPortExitCritical(LED_LOCK);
}

static inline void decode_move(const volatile uint8_t *p, uint16_t n)
{
    if (!n)
        return;
    uint8_t selector = p[0];
    if (!selector && n >= 6) {
        uint8_t flags = p[5];
        if ((flags & 6) != 6) {
            uint32_t yh = p[4], xh = p[2], yl = p[3], xl = p[1];
            input_move_cursor((int16_t)((xh << 8) | xl), (int16_t)((yh << 8) | yl), flags & 7);
        }
    } else if ((selector == 1 || selector == 2) && n >= 4) {
        uint8_t flags = p[3];
        if ((flags & 6) == 6)
            return;
        int16_t delta = (int16_t)wire_u16(p + 1);
        if (selector == 1)
            input_move_wheel(delta, flags & 7);
        else
            input_move_pan(delta, flags & 7);
    } else if (selector >= 3 && selector <= 10) {
        /* DROM 0x3c05705c..0x3c057063 holds the flag offsets for 3 through 10. */
        unsigned end = selector <= 4 ? 9 : selector == 7 || selector == 8 ? 13 : 5;
        uint32_t values[3] = {0};
        if (n < end)
            return;
        if (selector < 9) {
            for (unsigned j = 0; j < (end - 1) / 4; ++j)
                values[j] = wire_u32(p + 1 + 4 * j);
        } else {
            uint32_t ah = p[2], bh = p[4], al = p[1], bl = p[3];
            values[0] = (ah << 8) | al;
            values[1] = (bh << 8) | bl;
        }
        if (n > end) {
            uint8_t flags = p[end];
            if ((flags & 6) != 6)
                input_move_extended(selector, values, flags);
        }
    }
}

/* Native entry: 0x40385928. Body: 889 bytes in 6 range(s).
 * Original function-byte SHA-256:
 * 09877764c398f74f3fa16080a733681117d4c146d36d96baf3cca318b2d67361.
 * Registered through 0x4201561c. Handles MOVE and INJECT directly, batches queries 2 and 5, delegates other opcodes. */
void control_command_dispatch(uint8_t opcode, uint8_t sequence, uint8_t *payload,
                              uint16_t length, void *context)
{
    (void)context;
    const volatile uint8_t *p = payload;
    uint8_t pending = DEFERRED_COUNT;
    if (opcode == 5 && length) {
        uint8_t selector = p[0];
        if ((selector == 2 || selector == 5) && pending != 4 && control_rx_has_pending()) {
            volatile DeferredQuery *slot = &DEFERRED[DEFERRED_COUNT];
            slot->selector = selector;
            slot->sequence = sequence;
            uint8_t available = device_info_available();
            uint8_t index = DEFERRED_COUNT;
            slot->available = available;
            DEFERRED_COUNT = index + 1;
            DEFERRED[index].epoch = input_change_epoch();
            return;
        }
        if (DEFERRED_COUNT)
            control_flush_deferred_queries();
    } else if (pending && (opcode >= 32 || !(0xd03c0c0au & (1u << opcode)))) {
        control_flush_deferred_queries();
    }

    if (opcode == 5) {
        input_flush_if_pending();
        control_command_dispatch_slow(opcode, sequence, payload, length);
        record_activity(0);
    } else {
        uint8_t changing = opcode != 4;
        record_activity(changing);
        if (opcode == 1) {
            decode_move(p, length);
        } else {
            input_flush_if_pending();
            if (opcode == 3) {
                if (length >= 4) {
                    uint8_t input = p[0];
                    if (input < 16 && (0x9007u & (1u << input))) {
                        uint16_t id = wire_u16(p + 1);
                        input_inject(input, id, p[3]);
                    }
                }
            } else {
                control_command_dispatch_slow(opcode, sequence, payload, length);
            }
        }
        if (changing)
            input_end_change();
    }
    if (DEFERRED_COUNT && (!control_rx_has_pending() || ++DEFERRED_AGE == 8))
        control_flush_deferred_queries();
}

/* Native entry: 0x42014448. Body: 174 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 8a348d098a1ac9d0bcfd62f1e95009a51710526adf05da83ca28ef926bedc118.
 * Clears local and connected host overrides under the control lock and sends type 0x1b after release. */
uint8_t control_release_led_overrides(void)
{
    xPortEnterCriticalTimeout(LED_LOCK, UINT32_MAX);
    wire_fence();
    uint8_t result = LED_LOCAL_OWNED;
    if (result) {
        led_override_set(0, 0);
        wire_fence();
        LED_LOCAL_OWNED = 0;
    }
    wire_fence();
    if (LED_HOST_OWNED) {
        wire_fence();
        uint8_t connected = HOST_CONNECTED;
        if (connected) {
            wire_fence();
            LED_HOST_OWNED = 0;
            vPortExitCritical(LED_LOCK);
            uint8_t clear[2] = {0};
            link_send_wait100(0x1b, 0, clear, sizeof clear);
            return connected;
        }
    }
    vPortExitCritical(LED_LOCK);
    return result;
}

static inline void set_led(const volatile uint8_t *p)
{
    uint8_t target = p[0], remote = p[2], mode = p[1], local = p[2];
    xPortEnterCriticalTimeout(LED_LOCK, UINT32_MAX);
    if (target == 0 || target == 2) {
        led_override_set(mode, local);
        wire_fence();
        LED_LOCAL_OWNED = mode != 0;
    }
    if (target == 1 || target == 2) {
        wire_fence();
        LED_HOST_OWNED = mode != 0;
        vPortExitCritical(LED_LOCK);
        uint8_t args[2] = {mode, remote};
        link_send_wait100(0x1b, 0, args, 2);
    } else {
        vPortExitCritical(LED_LOCK);
    }
}

static inline void set_option(uint8_t *payload, uint16_t n)
{
    const volatile uint8_t *p = payload;
    int restart = 0;
    switch (p[0]) {
    case 0:
        if (n >= 2)
            restart = option_set_imperfect(p[1] != 0);
        break;
    case 1:
        if (n >= 3)
            option_set_movement_riding(wire_u16(p + 1));
        break;
    case 2:
        if (n >= 6) {
            uint32_t fh = p[5], rh = p[3], fl = p[4], rl = p[2];
            restart = option_set_emit(p[1], (rh << 8) | rl, (fh << 8) | fl);
        }
        break;
    case 3:
        option_set_name(payload + 1, n - 1);
        break;
    case 4:
        if (n >= 4) {
            uint16_t window = wire_u16(p + 1);
            option_set_bearing(window, p[3]);
        }
        break;
    case 5:
        if (n >= 3) {
            uint8_t scope = p[2];
            option_set_render(p[1], scope);
        }
        break;
    case 6:
        if (n >= 3)
            option_set_spread(wire_u16(p + 1));
        break;
    case 7:
        if (n >= 2)
            option_set_exact_polling(p[1] != 0);
        break;
    }
    if (restart) {
        control_prepare_reboot();
        reboot_to_run();
    }
}

static inline uint16_t query_option(uint8_t selector, uint8_t *reply)
{
    reply[0] = 9;
    reply[1] = selector;
    switch (selector) {
    case 0:
        reply[2] = reply[3] = reply[4] = 0;
        option_get_imperfect(reply + 2, reply + 3, reply + 4);
        return 5;
    case 1:
        put_u16(reply + 2, option_get_movement_riding_ms());
        return 4;
    case 2: {
        uint8_t pace = 0, active = 0;
        uint16_t requested = 0, effective = 0, forced = 0, learned = 0;
        option_get_emit(&pace, &requested, &effective, &forced, &learned, &active);
        reply[2] = pace;
        put_u16(reply + 3, requested);
        put_u16(reply + 5, effective);
        put_u16(reply + 7, forced);
        put_u16(reply + 9, learned);
        reply[11] = active;
        return 12;
    }
    case 4:
        put_u16(reply + 2, option_get_bearing_window_ms());
        reply[4] = option_get_bearing_coupled();
        return 5;
    case 5:
        reply[2] = reply[3] = reply[4] = 0;
        option_get_render(reply + 2, reply + 3, reply + 4);
        return 5;
    case 6: {
        uint16_t configured = 0;
        uint32_t effective = 0;
        option_get_spread(&configured, &effective);
        put_u16(reply + 2, configured);
        put_u32(reply + 4, effective);
        return 8;
    }
    case 7:
        reply[2] = option_get_exact_polling();
        return 3;
    default:
        return 0;
    }
}

static inline void query_reply(uint8_t seq, const volatile uint8_t *p, uint16_t n)
{
    uint8_t local[512];
    uint8_t *reply = local;
    uint32_t bytes;
    switch (p[0]) {
    case 0: query_version_send(seq); return;
    case 1: {
        uint16_t flags = health_flags_get();
        wire_fence();
        flags |= HOST_CONNECTED;
        wire_fence();
        flags |= (uint16_t)PRIMARY_SELECTED << 1;
        reply[0] = 1;
        put_u16(reply + 1, flags);
        bytes = 3;
        break;
    }
    case 2: query_device_send(seq, device_info_available()); return;
    case 3: {
        uint8_t buttons = 0, mouse = 0, interfaces = 0, keys = 0, keyboard = 0;
        mouse_caps_get(&buttons, &mouse, &interfaces);
        keyboard_caps_get(&keys, &keyboard);
        uint8_t kind = (keys || keyboard) ? 2 : 0;
        uint32_t info[6] = {0};
        extended_caps_get(info);
        const uint8_t *data = (const uint8_t *)info;
        reply[0] = 3;
        reply[1] = buttons;
        reply[2] = mouse;
        reply[3] = interfaces;
        reply[4] = keys;
        reply[5] = keyboard;
        reply[6] = kind;
        memset(reply + 7, 0, 22);
        reply[7] = data[0];
        memcpy(reply + 8, data + 8, 11);
        memcpy(reply + 19, data + 20, 2);
        uint64_t mask = input_capability_mask_get();
        put_u32(reply + 21, (uint32_t)mask);
        put_u32(reply + 25, (uint32_t)(mask >> 32));
        bytes = 29;
        break;
    }
    case 4: {
        uint16_t measured = 0, endpoint = 0;
        uint8_t confident = 0, fallback = 0;
        rate_get(&measured, &endpoint, &confident, &fallback);
        reply[0] = 4;
        put_u16(reply + 1, measured);
        put_u16(reply + 3, endpoint);
        reply[5] = (uint8_t)(confident | (fallback << 1));
        bytes = 6;
        break;
    }
    case 5: query_statistics_send(seq, input_change_epoch()); return;
    case 6: bytes = locks_encode(reply); break;
    case 7: bytes = catch_encode(reply); break;
    case 9:
        if (n < 2)
            return;
        bytes = query_option(p[1], reply);
        if (!bytes)
            return;
        break;
    case 10: bytes = clip_status_encode(reply); break;
    case 11: bytes = firmware_info_encode(reply); break;
    case 12: bytes = rewrite_summary_encode(reply); break;
    case 13:
        if (n < 2)
            return;
        reply = (uint8_t *)0x3fcd4864;
        bytes = rewrite_rule_encode(reply, 0x834, p[1]);
        if (!bytes)
            return;
        if (bytes > 512)
            bytes = 512;
        break;
    case 14: bytes = patches_encode(reply); break;
    case 15:
        if (n < 2)
            return;
        reply = (uint8_t *)0x3fcd4454;
        bytes = patch_entry_encode(reply, 0x410, p[1]);
        if (!bytes)
            return;
        if (bytes > 512)
            bytes = 512;
        break;
    case 16: bytes = transforms_encode(reply); break;
    case 17: bytes = clip_triggers_encode(reply); break;
    default: return;
    }
    control_send_frame(6, seq, reply, (uint16_t)bytes);
}

static inline void decode_transform(const volatile uint8_t *p, uint16_t n)
{
    if (n != 8 && n != 16)
        return;
    TransformRecord t;
    uint32_t sh = p[3], dh = p[6], sl = p[2], dl = p[5];
    t.mode = p[0];
    t.source_class = p[1];
    t.dest_class = p[4];
    t.present = p[7];
    t.source_id = (uint16_t)((sh << 8) | sl);
    t.dest_id = (uint16_t)((dh << 8) | dl);
    t.extended = n == 16;
    t.extra[0] = t.extended ? wire_u32(p + 8) : 0;
    t.extra[1] = t.extended ? wire_u32(p + 12) : 0;
    transform_update(&t);
}

static inline void decode_input_setting(uint8_t *payload, uint16_t n)
{
    const volatile uint8_t *p = payload;
    uint8_t record[8] = {0};
    if (n < 4)
        return;
    uint8_t present = p[3];
    if (present > 1)
        return;
    uint16_t id = wire_u16(p + 1);
    uint8_t group = p[0];
    unsigned size;
    if (group == 0x11 && id >= 1 && id <= 63) {
        size = 1;
    } else if (group == 0x10) {
        if (id <= 3) size = 2;
        else if (id == 6 || id == 7) size = 5;
        else if (id == 8) size = 3;
        else if (id >= 9 && id <= 11) size = 1;
        else return;
    } else {
        return;
    }
    record[1] = p[1];
    record[0] = p[0];
    record[2] = present;
    unsigned data_size = present ? size : 0;
    if (n < 4 + data_size)
        return;
    memcpy(record + 3, payload + 4, data_size);
    if (present) {
        const uint8_t *v = record + 3;
        if (record[0] == 0x11) {
            if (v[0] > 1)
                return;
        } else if (size == 5) {
            if (v[0]) {
                if (v[0] > 3 || v[2] < v[1] || v[2] > 9 || v[3] < 1 || v[3] > 8)
                    return;
                if (v[0] == 2 && (v[1] < 2 || v[2] <= v[1] || v[2] == 9))
                    return;
                if (v[0] == 3 && (!v[4] || record[1] == 10))
                    return;
            }
        } else if (record[1] == 10 && v[0] > 2) {
            return;
        }
    }
    if (n == 4 + data_size)
        input_setting_update(record);
}

/* Native entry: 0x420145a4. Body: 4022 bytes in 14 range(s).
 * Original function-byte SHA-256:
 * 610011dc0b5e8ca496f07c43ad01918806e5df6b7645f9085309faab2f081cc7.
 * Called from 0x40385928. Switches on opcode then query or option selector, sends replies via 0x42013d54. */
void control_command_dispatch_slow(uint8_t opcode, uint8_t seq, uint8_t *payload, uint16_t n)
{
    const volatile uint8_t *p = payload;
    switch (opcode) {
    case 4:
        if (n && p[0] < 2) {
            session_reset();
            control_release_led_overrides();
            if (p[0] & 1) {
                factory_reset_storage();
                confirm_running_image();
                control_prepare_reboot();
                reboot_to_run();
            }
        }
        break;
    case 5:
        if (n)
            query_reply(seq, p, n);
        break;
    case 7:
        if (n) {
            uint8_t target = p[0];
            if (target == 0) {
                control_prepare_reboot();
                reboot_to_download();
            } else if (target == 2) {
                confirm_running_image();
                control_prepare_reboot();
                reboot_to_run();
            } else if (target == 1 || target == 3) {
                uint8_t run = target == 3;
                control_prepare_reboot();
                link_send_wait100(4, 0, &run, 1);
            }
        }
        break;
    case 9:
        if (n >= 3)
            set_led(p);
        break;
    case 10:
        if (n >= 6) {
            int16_t amount = (int16_t)wire_u16(p + 4);
            uint16_t id = wire_u16(p + 1);
            uint8_t direction = p[3];
            lock_input(p[0], id, direction, amount);
        }
        break;
    case 11:
        if (n >= 6) {
            uint16_t id = wire_u16(p + 1);
            uint8_t input = p[0], capture = p[5], present = p[4], direction = p[3];
            capture_subscription_update(input, id, direction, present, capture);
        }
        break;
    case 17:
        if (n)
            set_option(payload, n);
        break;
    case 18: clip_append(payload, n, seq); break;
    case 19:
        if (n)
            clip_control(p[0]);
        break;
    case 20:
        if (n == 3) {
            uint16_t value = wire_u16(p + 1);
            clip_set(p[0], value);
        }
        break;
    case 21: {
        uint8_t input = n ? p[0] : 0;
        if (input < 4 || input > 9) {
            clip_input_trigger_update(payload, n);
        } else if (n >= 8) {
            uint8_t size = p[7];
            if (n >= 8 + 2 * size) {
                uint16_t id = wire_u16(p + 1);
                uint8_t selector = p[6], flags = p[5], action = p[4], direction = p[3];
                clip_packet_trigger_update(input, id, direction, action, flags, selector,
                                           size, payload + 8, payload + 8 + size);
            }
        }
        break;
    }
    case 23: update_command_dispatch(seq, payload, n); break;
    case 25:
        if (n >= 2) {
            uint8_t allow = 0, over_capacity, imperfect;
            option_get_imperfect(&allow, &over_capacity, &imperfect);
            if (allow) {
                uint8_t direction = p[1];
                raw_endpoint_send(p[0], direction, payload + 2, n - 2);
            }
        }
        break;
    case 26:
        if (n >= 11) {
            uint8_t allow = 0, over_capacity, imperfect;
            option_get_imperfect(&allow, &over_capacity, &imperfect);
            if (!allow || !control_transfer_submit(seq, payload, n)) {
                uint8_t status[6] = {p[0], 0xfc, 0, 1, 0, 0};
                control_send_frame(0x1b, seq, status, sizeof status);
            }
        }
        break;
    case 28:
        if (n >= 9) {
            uint8_t size = p[8];
            unsigned start = 9u + 2u * size;
            if (start <= n && n + 2u <= 512) {
                uint32_t oh = p[7], ih = p[2], ol = p[6], il = p[1];
                uint8_t input = p[0], action = p[5], present = p[4], direction = p[3];
                rewrite_command(input, (ih << 8) | il, direction, present, action,
                                (oh << 8) | ol, size, payload + 9, payload + 9 + size,
                                payload + start, (uint16_t)(n - start));
            }
        }
        break;
    case 29:
        if (n) {
            uint8_t kind = p[0];
            if (kind == 0xfe)
                descriptor_patch_apply();
            else if (kind == 0xff)
                descriptor_patch_clear();
            else if (n >= 5 && n + 2u <= 512) {
                uint16_t offset = wire_u16(p + 3);
                uint8_t index = p[2];
                descriptor_patch_command(kind, p[1], index, offset, payload + 5, n - 5);
            }
        }
        break;
    case 30: decode_transform(p, n); break;
    case 31:
        if (n)
            decode_input_setting(payload, n);
        break;
    }
}
