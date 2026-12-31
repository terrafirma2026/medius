/* Medius K4 device. The report and endpoint indexes are signed in the
 * shared state. A negative value denotes an unassigned slot. */
#include "control.h"
#include "hid/hid_attach.h"
#include "hid/hid_runtime.h"

#define ATTACHED        CELL(uint8_t, 0x3fcc9a58)
#define GAMEPAD_ACTIVE  CELL(uint8_t, 0x3fcc930b)
#define MOUSE_INDEX     CELL(int32_t, 0x3fcb7668)
#define KEYBOARD_INDEX  CELL(int32_t, 0x3fcb7ad8)
#define CONSUMER_INDEX  CELL(int32_t, 0x3fcb7f48)
#define MOUSE_ACTIVE    CELL(uint8_t, 0x3fcb766c)
#define KEYBOARD_ACTIVE CELL(uint8_t, 0x3fcb7adc)
#define CONSUMER_ACTIVE CELL(uint8_t, 0x3fcb7f4c)
#define MOUSE_STATE     ((HidInputState *)0x3fcb7670)
#define KEYBOARD_STATE  ((HidInputState *)0x3fcb7ae0)
#define CONSUMER_STATE  ((HidInputState *)0x3fcb7f50)
#define CONFIGURATION   CELL(uint32_t, 0x3fcb84cc)
#define CONFIG_BYTES    CELL(uint16_t, 0x3fcd1966)
#define RATE_SAMPLES    CELL(uint16_t, 0x3fccbae6)

extern void input_state_lock(void);
extern void input_state_unlock(void);
extern uint32_t sub_403778b8(uint32_t, uint32_t);
extern uint8_t leaf_42028f28_choose_byte(uint8_t, uint8_t, uint8_t);
extern uint32_t clone_is_configured(void);
extern int input_has_button_overrides(void *);
extern uint32_t state_count(void);
extern uint32_t state_size(void);
extern uint8_t state_mode(void);
extern unsigned sub_4203e4cc(void);
extern unsigned hid_has_overrides(const HidInputState *);
extern unsigned hid_has_filters(const HidInputState *);
extern unsigned mouse_has_activity(void);
extern uint32_t read_input_generation(void);

/* 0x4204d494. Inspect the active configuration only if parsing the six
 * HID slots did not identify a kind. Gamepad mode has priority. */
uint32_t device_kind_get(void)
{
    if (!ATTACHED) return 0;
    uint8_t kind = sub_4201cf1c(HID_PARSED_CAPS, (const HidBootProtocol *)0x3fcd0c90,
                                 HID_SLOT_COUNT);
    input_state_lock();
    if (GAMEPAD_ACTIVE) {
        kind = 3;
    } else if (!kind) {
        uint32_t address = CONFIGURATION;
        uint32_t length = sub_403778b8(address, CONFIG_BYTES);
        kind = sub_42028f3c((const uint8_t *)(uintptr_t)address, length);
    }
    input_state_unlock();
    if (kind == 3) return 3;
    uint8_t alternate = CELL(uint8_t, 0x3fccacf6);
    return leaf_42028f28_choose_byte(kind, CELL(uint8_t, 0x3fccacf7), alternate);
}

/* 0x4204d530. Leave all three outputs untouched while detached. */
void mouse_caps_get(uint8_t *buttons, uint8_t *flags, uint8_t *slots)
{
    if (!ATTACHED) return;
    *slots = (uint8_t)HID_SLOT_COUNT;
    *buttons = 0;
    *flags = 0;
    uint32_t slot = (uint32_t)MOUSE_INDEX;
    if (slot >= 6) return;
    const volatile HidReportCaps *c = &HID_PARSED_CAPS[slot];
    uint8_t n = c->button_count;
    *buttons = n < 16 ? n : 16;
    uint8_t mask = c->x.present != 0;
    if (c->y.present) mask |= 2;
    if (c->wheel.present) mask |= 4;
    if (c->pan.present) mask |= 16;
    if (c->mouse_report_id) mask |= 8;
    *flags = mask;
}

/* 0x4204d63c. Bitmap reports use 255 instead of a key array size. */
int keyboard_caps_get(uint8_t *count, uint8_t *flags)
{
    uint32_t slot = (uint32_t)KEYBOARD_INDEX;
    if (slot >= 6) return 0;
    const volatile HidReportCaps *c = &HID_PARSED_CAPS[slot];
    *count = c->keyboard_bitmap ? 255 : c->keyboard_array_count;
    uint8_t mask = c->keyboard_bitmap;
    if (c->keyboard_report_id) mask |= 8;
    if (CONSUMER_INDEX >= 0) mask |= 2;
    *flags = mask;
    return 1;
}

/* 0x4203b2c0. Only the active alternate of each interface contributes.
 * The selected subrange and its enclosing configuration pool both bound
 * the descriptor walk. An endpoint before the first interface is eligible. */
uint32_t selected_endpoint_interval(uint32_t endpoint)
{
    uint32_t start = CONFIGURATION;
    uint32_t offset = start - CELL(uint32_t, 0x3fcb84d4);
    uint32_t total = CELL(uint16_t, 0x3fcd1afe);
    if (offset >= total) return 0;
    uint32_t limit = CONFIG_BYTES;
    if (limit > total - offset) limit = total - offset;
    const uint8_t *data = (const uint8_t *)(uintptr_t)start;
    bool active = true;
    for (uint32_t pos = 0; pos + 1 < limit; ) {
        const uint8_t *desc = data + pos;
        unsigned length = desc[0];
        if (length < 2 || length > limit - pos) break;
        if (desc[1] == 4 && length >= 9)
            active = CELL(uint8_t, 0x3fcd00e6u + desc[2]) == desc[3];
        else if (active && desc[1] == 5 && length >= 7 && desc[2] == endpoint)
            return desc[6];
        pos += length;
    }
    return 0;
}

/* 0x4203bc0c. The UART query represents the period in microseconds. */
uint32_t endpoint_interval_us(uint32_t endpoint)
{
    input_state_lock();
    uint32_t us = selected_endpoint_interval(endpoint) * 1000u;
    input_state_unlock();
    return us < UINT16_MAX ? us : UINT16_MAX;
}

typedef struct {
    uint16_t measured;
    uint8_t endpoint, valid, fallback, reserved;
} RateSnapshot;
_Static_assert(sizeof(RateSnapshot) == 6, "rate response layout");

/* 0x420131c0. Sample an optional gamepad state under the caller's lock.
 * The endpoint, validity byte and last measured value are independent. */
int gamepad_rate_snapshot(RateSnapshot *out)
{
    uint32_t state = CELL(uint32_t, 0x3fcd3bcc);
    if (!state) return 0;
    out->endpoint = CELL(uint8_t, state + 4);
    uint32_t profile = CELL(uint32_t, state);
    bool fallback = !CELL(uint8_t, profile) && !CELL(uint8_t, state + 0x989);
    uint8_t valid = fallback ? 0 : CELL(uint8_t, state + 0x98a);
    out->fallback = fallback;
    uint16_t measured = valid ? (uint16_t)CELL(uint32_t, state + 0x96c) : 0;
    out->valid = valid;
    out->measured = measured;
    return 1;
}

/* 0x4204d69c. Prefer measured mouse timing once 256 samples are available.
 * Before that, prefer the keyboard endpoint when both indexes are valid. */
int rate_get(uint16_t *measured, uint16_t *period, uint8_t *valid, uint8_t *fallback)
{
    if (device_kind_get() == 3) {
        RateSnapshot sample = {0};
        input_state_lock();
        int ok = gamepad_rate_snapshot(&sample);
        input_state_unlock();
        if (ok) {
            *measured = sample.measured;
            *period = endpoint_interval_us(sample.endpoint);
            *valid = sample.valid;
            *fallback = sample.fallback;
        }
        return ok;
    }
    int32_t mouse = MOUSE_INDEX;
    int32_t keyboard = KEYBOARD_INDEX;
    bool has_mouse = (uint32_t)mouse < 6;
    bool has_keyboard = (uint32_t)keyboard < 6;
    if (!has_mouse && !has_keyboard) return 0;
    if (has_mouse && RATE_SAMPLES >= 256) {
        uint32_t value = CELL(uint32_t, 0x3fccad0c);
        *measured = value > UINT16_MAX ? UINT16_MAX : value;
        *period = endpoint_interval_us(HID_IN_ENDPOINTS[mouse]);
        *valid = 1;
        *fallback = 0;
    } else {
        *measured = 0;
        *period = endpoint_interval_us(HID_IN_ENDPOINTS[has_keyboard ? keyboard : mouse]);
        *valid = 0;
        *fallback = has_keyboard;
    }
    return 1;
}

/* Keep querying the button overrides even if recent movement was observed. */
static bool input_busy(void)
{
    if (MOUSE_ACTIVE) {
        bool recent = mouse_has_activity() != 0;
        if (!recent) {
            uint32_t now = (uint32_t)esp_timer_get_time();
            uint32_t last = CELL(uint32_t, 0x3fcc9dd8);
            if (last) {
                recent = now - last < 8000;
                if (!recent) CELL(uint32_t, 0x3fcc9dd8) = 0;
            }
        }
        int buttons = input_has_button_overrides(MOUSE_STATE);
        if (recent || buttons) return true;
    }
    if (KEYBOARD_ACTIVE && hid_has_overrides(KEYBOARD_STATE)) return true;
    if (CONSUMER_ACTIVE && hid_has_overrides(CONSUMER_STATE)) return true;
    if (state_count()) return true;
    uint32_t first = CELL(uint32_t, 0x3fccc620);
    uint32_t second = CELL(uint32_t, 0x3fccc624);
    return (first | second) != 0;
}

/* 0x4204d798. Return the high status bits. The link layer adds its own
 * low bits. Querying status can expire the last mouse activity timestamp. */
uint16_t health_flags_get(void)
{
    RateSnapshot sample = {0};
    input_state_lock();
    uint16_t flags = clone_is_configured() << 2;
    if (input_busy()) flags |= 8;
    if (GAMEPAD_ACTIVE) {
        if (gamepad_rate_snapshot(&sample) && sample.valid) flags |= 16;
    } else if (MOUSE_INDEX >= 0 && RATE_SAMPLES >= 256) {
        flags |= 16;
    }
    if ((MOUSE_ACTIVE && hid_has_filters(MOUSE_STATE)) ||
        (KEYBOARD_ACTIVE && hid_has_filters(KEYBOARD_STATE)) ||
        (CONSUMER_ACTIVE && hid_has_filters(CONSUMER_STATE)) ||
        state_size() || sub_4203e4cc())
        flags |= 32;
    if (CELL(uint32_t, 0x3fcc9a78)) flags |= 64;
    if (KEYBOARD_INDEX >= 0) flags |= 128;
    flags |= (uint16_t)state_mode() << 11;
    if (CELL(uint8_t, 0x3fccdc52)) flags |= 256;
    if (CELL(uint8_t, 0x3fccbfa6)) flags |= 512;
    if (CELL(uint8_t, 0x3fcccc60)) flags |= 1024;
    input_state_unlock();
    return flags;
}

/* 0x4204caec. Repeated requests refresh the generation while retaining the
 * sequence number until the current request has been consumed. */
void mark_input_request(void)
{
    input_state_lock();
    uint32_t generation = read_input_generation();
    if (!CELL(uint8_t, 0x3fccdc68)) ++CELL(uint16_t, 0x3fccdc60);
    CELL(uint8_t, 0x3fccdc68) = 1;
    CELL(uint32_t, 0x3fccdc64) = generation;
    input_state_unlock();
}

/* 0x4204cb34. Only the incomplete mouse accounting path requests a report.
 * Return the actual active byte, and do not touch outputs on rejection. */
unsigned pending_mouse_report(uint8_t *interface, uint8_t *id, uint16_t *bytes)
{
    input_state_lock();
    uint8_t active = MOUSE_ACTIVE;
    if (active) {
        uint32_t index = (uint32_t)MOUSE_INDEX;
        if (index < 6 && !CELL(uint8_t, 0x3fcb7a31)) {
            const volatile HidReportCaps *caps =
                (const volatile HidReportCaps *)(uintptr_t)CELL(uint32_t, 0x3fcb7670);
            if (caps && !caps->mouse_accounting_complete && !CELL(uint8_t, 0x3fccdc8b)) {
                *interface = CELL(uint8_t, 0x3fcd0cc0u + index);
                caps = (const volatile HidReportCaps *)(uintptr_t)CELL(uint32_t, 0x3fcb7670);
                *id = caps->mouse_report_id;
                *bytes = CELL(uint16_t, 0x3fcb766e);
                input_state_unlock();
                return active;
            }
        }
    }
    input_state_unlock();
    return 0;
}
