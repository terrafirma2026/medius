/* Steam controller input: button/stick/trigger reports, touch coordinates and
 * motion samples. Report-specific lookup tables remain in native read-only DROM.
 * Every layout offset below is checked against the decoded native instructions. */
#include "drivers.h"

#ifndef GAMEPAD_STEAM_BUTTONS
#define GAMEPAD_STEAM_BUTTONS ((const uint8_t *)(uintptr_t)0x3c057600)
#endif
#ifndef GAMEPAD_STEAM_LEGACY_BUTTONS
#define GAMEPAD_STEAM_LEGACY_BUTTONS ((const uint8_t *)(uintptr_t)0x3c057648)
#endif
#ifndef GAMEPAD_STEAM_MOTION_AXES
#define GAMEPAD_STEAM_MOTION_AXES ((const uint8_t *)(uintptr_t)0x3c0575e4)
#endif

static uint64_t button_mask_from_table(const uint8_t *table, unsigned count)
{
    uint64_t mask = 0;
    for (unsigned i = 0; i < count; ++i)
        mask |= UINT64_C(1) << (table[i * 3] & 63);
    return mask;
}

/* Native entry: 0x4201b9fc. Body: 293 bytes.
 * Native function-byte SHA-256: ef4b5b3ee82ec019281bcf1cc8c50b212a78813cc76c7659e01b102f1581e3cd.
 * Native ranges: 0x4201b9fc-0x4201bb20. */
void sub_4201b9fc(gamepad_device *pad, uint16_t product)
{
    uint8_t *bytes = (uint8_t *)pad;
    rom_memset(bytes + 0x28, 0, 0x348);
    bool native_format = (((uint16_t)(product - 0x1302)) & 0xfffd) == 0;
    bool variant = product == 0x1304 || product == 0x1142;
    bytes[0x29] = variant;
    bytes[0x28] = native_format;
    bytes[0x2b] = 1;
    bytes[0x2d] = product == 0x1304 ? 2 : 1;
    bytes[0x2e] = product == 0x1304 ? 5 : 4;
    bytes[0x2f] = 0x80;
    pad->operations_address = 0x3c05759c;
    bytes[10] = !variant;
    bytes[11] = 1;
    bytes[9] = !native_format;
    bytes[7] = native_format ? 0 : 2;
    bytes[12] = 0;
    rom_memset(&pad->capabilities, 0, 24);
    pad->capabilities.kind = 6;
    driver_put_u16(bytes + 0x20, 0x3f3f);
    driver_put_u16(bytes + 0x24, native_format ? 3 : 0x800);
    bytes[0x22] = 3;
    const uint8_t *table = native_format ? GAMEPAD_STEAM_BUTTONS : GAMEPAD_STEAM_LEGACY_BUTTONS;
    uint64_t mask = button_mask_from_table(table, native_format ? 24 : 17);
    pad->capabilities.buttons_low = (uint32_t)mask;
    pad->capabilities.buttons_high = (uint32_t)(mask >> 32);
    if (!native_format)
        pad->capabilities.axes = 0x33;
}

static uint64_t decode_buttons(const uint8_t *report, const uint8_t *table, unsigned count)
{
    uint64_t value = 0;
    for (unsigned i = 0; i < count; ++i) {
        const uint8_t *entry = table + i * 3;
        if (report[entry[1]] & entry[2])
            value |= UINT64_C(1) << (entry[0] & 63);
    }
    return value;
}

static int32_t inverted_y(const uint8_t *coordinate)
{
    int32_t value = -(int32_t)(int16_t)driver_u16(coordinate);
    return value < 32767 ? value : 32767;
}

static void touch_coordinates(gamepad_touch *touch, const uint8_t *coordinate)
{
    touch->x = (uint16_t)(driver_u16(coordinate) - 0x8000);
    touch->y = (uint16_t)(0x7fff - driver_u16(coordinate + 2));
}

static int32_t signed_trigger(const uint8_t *sample)
{
    int32_t value = (int16_t)driver_u16(sample);
    if (value < 0)
        return 0;
    return (int32_t)(((int64_t)value * 65535 + 16383) / 32767);
}

static int32_t motion_value(int16_t sample)
{
    int64_t product = (int64_t)sample * 2000000;
    return product < 0 ? (int32_t)-((-product + 16384) / 32768) :
                         (int32_t)((product + 16384) / 32768);
}

/* Native entry: 0x4202c19c. Body: 1435 bytes.
 * Native function-byte SHA-256: 184ad39e12cedf0668df545d5a473b6e1aee5751eb8b68d9301cc47ab9f9b1c3.
 * Native ranges: 0x4202c19c-0x4202c736. */
int sub_4202c19c(gamepad_device *pad, const uint8_t *report, uint16_t length,
                 gamepad_extended_state *state)
{
    uint8_t *driver = (uint8_t *)pad;
    uint8_t format = driver[0x28];
    if (!sub_4202c0e8(format, report, length))
        return -1;
    if (driver[0x29] && !driver[10]) {
        driver[10] = 1;
        driver[0x2c] = 0;
        driver[0x2a] = 0;
        driver[0x2b] = 1;
    }
    if (driver[0x2b])
        rom_memset(state, 0, 72);
    driver[0x2b] = 0;
    unsigned rotation_offset;
    unsigned acceleration_offset;
    if (format == 0) {
        uint8_t flags = report[10];
        uint64_t buttons = decode_buttons(report, GAMEPAD_STEAM_LEGACY_BUTTONS, 17);
        if ((flags & 0x8a) == 2)
            buttons |= 0x80;
        state->buttons_low = (uint32_t)buttons;
        state->buttons_high = (uint32_t)(buttons >> 32);
        state->triggers[0] = (int32_t)(((uint32_t)report[11] * 65535 + 127) / 255);
        state->triggers[1] = (int32_t)(((uint32_t)report[12] * 65535 + 127) / 255);
        if (!(flags & 8)) {
            state->sticks[0] = (int16_t)driver_u16(report + 16);
            state->sticks[1] = inverted_y(report + 18);
            state->touches[0].active = flags >> 7;
        } else {
            if (!(flags & 0x80)) {
                state->sticks[0] = 0;
                state->sticks[1] = 0;
            }
            state->touches[0].active = 1;
            touch_coordinates(&state->touches[0], report + 16);
        }
        state->touches[1].active = (flags >> 4) & 1;
        if (flags & 0x10)
            touch_coordinates(&state->touches[1], report + 20);
        rotation_offset = 28;
        acceleration_offset = 34;
    } else {
        uint64_t buttons = decode_buttons(report, GAMEPAD_STEAM_BUTTONS, 24);
        state->buttons_low = (uint32_t)buttons;
        state->buttons_high = (uint32_t)(buttons >> 32);
        state->triggers[0] = signed_trigger(report + 6);
        state->triggers[1] = signed_trigger(report + 8);
        state->sticks[0] = (int16_t)driver_u16(report + 10);
        state->sticks[1] = inverted_y(report + 12);
        state->sticks[2] = (int16_t)driver_u16(report + 14);
        state->sticks[3] = inverted_y(report + 16);
        state->touches[0].active = (report[5] >> 1) & 1;
        state->touches[1].active = (report[4] >> 5) & 1;
        unsigned offset = report[0] == 0x47 ? 20 : 18;
        if (state->touches[0].active)
            touch_coordinates(&state->touches[0], report + offset);
        if (state->touches[1].active)
            touch_coordinates(&state->touches[1], report + offset + 6);
        rotation_offset = 34;
        acceleration_offset = 40;
    }
    for (unsigned i = 0; i < 3; ++i) {
        unsigned source = GAMEPAD_STEAM_MOTION_AXES[i] * 2;
        int16_t rotation = (int16_t)driver_u16(report + rotation_offset + source);
        int16_t acceleration = (int16_t)driver_u16(report + acceleration_offset + source);
        if (rotation || acceleration)
            driver[0x2a] = 1;
        int32_t a = motion_value(acceleration);
        state->acceleration[i] = (format & 1) && i == 2 ? -a : a;
        int32_t r = motion_value(rotation);
        state->rotation[i] = i == 2 ? -r : r;
    }
    return 0;
}
