/* Allocation and lifecycle of the native 0xca8-byte active gamepad state.
 * Only the standard device header is typed here. Control and driver-private
 * trailing blocks are passed to their existing native implementations. */
#include "gamepad.h"

#define CELL(type, address) (*(type volatile *)(uintptr_t)(address))
#define ACTIVE_PAD CELL(gamepad_device *, 0x3fcd3bcc)

extern void *malloc(size_t);
extern void *calloc(size_t, size_t);
extern void free(void *);
extern uint8_t sub_42046a30(void);
extern uint32_t sub_42046a64(uint8_t);
extern int sub_420469d8(gamepad_device *, uint8_t *);
extern void sub_4201a920(gamepad_device *, const void *, uint16_t);
extern void sub_42019448(gamepad_device *, const void *, uint16_t);
extern void sub_42012b40(void);
extern void sub_42012cb0(void);
extern int sub_42028a44(void *);
extern int sub_42028a98(void *);
extern void sub_4203aa88(uint32_t, const int16_t *);
extern void sub_42013208(uint32_t);
extern void sub_42016e1c(void *, gamepad_capabilities *);
extern void leaf_420289f4_store_pair(void *, uint32_t, uint8_t);
/* Final 64-bit argument occupies native a14:a15, skipping a13 for alignment. */
extern void sub_42017d60(void *, const void *, void *, uint64_t);
extern void sub_42011980(void);
extern int64_t esp_timer_get_time(void);
extern void sub_403888d8(uint64_t);
extern void sub_40388e64(void);
extern uint32_t esp_log_timestamp(void);
extern void esp_log(uint32_t, const char *, const char *, ...);

static uint8_t *state_bytes(gamepad_device *pad)
{
    return (uint8_t *)pad;
}

/* Native entry: 0x420114fc. Body: 106 bytes.
 * Native function-byte SHA-256: 617c186409afc8cc25cff63453265d41f4c73fce5790d93f8edd588e02181ec4.
 * Native ranges: 0x420114fc-0x42011565. */
int sub_420114fc(gamepad_device *pad, uint8_t *recognized_driver)
{
    int found = sub_420469d8(pad, recognized_driver);
    if (found) {
        if (!pad->is_hid && !pad->output_endpoint) {
            pad->capabilities.extra[3] = 0;
            pad->capabilities.extra[4] = 0;
        }
        uint8_t kind = pad->capabilities.kind;
        if (kind == 1)
            sub_4201a920(pad, CELL(const void *, 0x3fcd3b30), CELL(uint16_t, 0x3fcd3b2e));
        kind = pad->capabilities.kind;
        if ((uint8_t)(kind - 3) < 2)
            sub_42019448(pad, CELL(const void *, 0x3fcd3b30), CELL(uint16_t, 0x3fcd3b2e));
    }
    return found;
}

static bool same_device_shape(const gamepad_device *left, const gamepad_device *right)
{
    return left->operations_address == right->operations_address &&
           left->is_hid == right->is_hid &&
           left->capabilities.kind == right->capabilities.kind &&
           left->capabilities.buttons_low == right->capabilities.buttons_low &&
           left->capabilities.buttons_high == right->capabilities.buttons_high &&
           left->capabilities.axes == right->capabilities.axes &&
           left->capabilities.extra[0] == right->capabilities.extra[0] &&
           left->capabilities.extra[1] == right->capabilities.extra[1] &&
           left->capabilities.extra[3] == right->capabilities.extra[3] &&
           left->capabilities.extra[4] == right->capabilities.extra[4];
}

/* Native entry: 0x42012d90. Body: 633 bytes.
 * Native function-byte SHA-256: c791e639321162d1ca6013b01ff7ab240268af82d98d36ef206eeb7182186d77.
 * Native ranges: 0x42012d90-0x42012ef4 0x42012ef8-0x42012f23 0x42012f27-0x42012f61 0x42012f65-0x42012f6a 0x42012f6e-0x42013014. */
int gamepad_allocate_interface_state(uint8_t force, uint32_t parameter,
                                      uint8_t flags, const void *configuration)
{
    int changed = 0;
    uint8_t generation = sub_42046a30();
    gamepad_device *pad = ACTIVE_PAD;
    if (pad && !force) {
        if (state_bytes(pad)[0xca2] == generation) {
            sub_42012b40();
            return changed;
        }
        if (generation) {
            gamepad_device *candidate = calloc(1, 0x370);
            uint8_t recognized_driver = force;
            if (candidate) {
                if (sub_420114fc(candidate, &recognized_driver)) {
                    pad = ACTIVE_PAD;
                    if (same_device_shape(pad, candidate)) {
                        pad->interface_number = candidate->interface_number;
                        pad->input_endpoint = candidate->input_endpoint;
                        pad->output_endpoint = candidate->output_endpoint;
                        state_bytes(pad)[0xc10] = recognized_driver;
                        state_bytes(pad)[0xca2] = generation;
                        CELL(uint8_t, 0x3fcd3b34) = 0;
                        uint32_t interval = sub_42046a64(pad->input_endpoint);
                        rom_memset(state_bytes(pad) + 0x960, 0, 48);
                        *(uint32_t *)(state_bytes(pad) + 0x96c) = interval;
                        state_bytes(pad)[0x988] = 1;
                        sub_42012cb0();
                        free(candidate);
                        return changed;
                    }
                } else {
                    pad = ACTIVE_PAD;
                }
                free(candidate);
            }
        }
        if (pad) {
            changed = sub_42028a44(state_bytes(pad) + 0x370);
            if (!changed)
                changed = sub_42028a98(state_bytes(ACTIVE_PAD) + 0x370);
        }
    }
    CELL(uint16_t, 0x3fcb854c) = 0;
    CELL(uint8_t, 0x3fcb8556) = 0xff;
    CELL(uint8_t, 0x3fcb8557) = 0;
    CELL(uint8_t, 0x3fcd3bc8) = 0;
    CELL(uint8_t, 0x3fcd3bc9) = 0;
    sub_4203aa88(0, NULL);
    CELL(uint16_t, 0x3fcb8554) = 0xffff;
    CELL(uint16_t, 0x3fcb8552) = 0xffff;
    CELL(uint8_t, 0x3fcd3b34) = 0;
    sub_42013208(0);
    pad = ACTIVE_PAD;
    if (!pad) {
        pad = malloc(0xca8);
        ACTIVE_PAD = NULL;
        if (!pad) {
            uint32_t stamp = esp_log_timestamp();
            esp_log(1, "pad_port", "E (%lu) %s: no memory for a game pad's state (%u bytes)\n",
                    (unsigned long)stamp, "pad_port", 0xca8u);
            return changed;
        }
    }
    ACTIVE_PAD = NULL;
    rom_memset(pad, 0, 0xca8);
    if (!generation || !sub_420114fc(pad, state_bytes(pad) + 0xc10)) {
        free(pad);
        return changed;
    }
    state_bytes(pad)[0xca2] = generation;
    ACTIVE_PAD = pad;
    sub_42016e1c(state_bytes(pad) + 0x370, &pad->capabilities);
    pad = ACTIVE_PAD;
    leaf_420289f4_store_pair(state_bytes(pad) + 0x370, parameter, flags);
    pad = ACTIVE_PAD;
    sub_42017d60(state_bytes(pad) + 0x370, configuration, state_bytes(pad) + 0xa58, 0);
    sub_42011980();
    uint64_t now = esp_timer_get_time();
    sub_403888d8(now);
    sub_40388e64();
    pad = ACTIVE_PAD;
    sub_42013208(pad->operations_address);
    uint32_t stamp = esp_log_timestamp();
    pad = ACTIVE_PAD;
    esp_log(3, "pad_port", "I (%lu) %s: game pad: kind %u on interface %u\n",
            (unsigned long)stamp, "pad_port", (unsigned)pad->capabilities.kind,
            (unsigned)pad->interface_number);
    return changed;
}

/* Native entry: 0x42013188. Body: 17 bytes.
 * Native function-byte SHA-256: 50aef6eda91ac79016e1acbda716a6b49c30f385eb913ffae30b5b46a3a7478c.
 * Native ranges: 0x42013188-0x42013198. */
uint8_t sub_42013188(void)
{
    const gamepad_device *pad = *(gamepad_device **)(uintptr_t)0x3fcd3bcc;
    return pad ? (uint8_t)pad->version : 0;
}

/* Native entry: 0x4201319c. Body: 20 bytes.
 * Native function-byte SHA-256: b2f056c25225e8dff06e09543bb29e2889ae575612c9e73b544f4fa5b0a27d66.
 * Native ranges: 0x4201319c-0x420131af. */
uint8_t sub_4201319c(void)
{
    const gamepad_device *pad = *(gamepad_device **)(uintptr_t)0x3fcd3bcc;
    return pad ? ((const uint8_t *)pad)[0xc10] : 0;
}
