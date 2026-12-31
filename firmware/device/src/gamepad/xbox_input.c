/* Xbox 360 normal input and Xbox One packet framing.
 * No transport writes occur here: edit functions mutate caller-owned reports.
 * Native DROM button mappings remain referenced as data, without embedding code. */
#include "drivers.h"

#ifndef GAMEPAD_XBOX360_BUTTON_MASKS
#define GAMEPAD_XBOX360_BUTTON_MASKS ((const uint16_t *)(uintptr_t)0x3c0573c4)
#endif

static int32_t clamp_stick(int32_t value)
{
    if (value < -32768)
        return -32768;
    if (value > 32767)
        return 32767;
    return value;
}

static uint8_t trigger_byte(int32_t value)
{
    if (value < 0)
        return 0;
    int64_t scaled = ((int64_t)value * 255 + 32767) / 65535;
    return scaled < 255 ? (uint8_t)scaled : 255;
}

/* Native entry: 0x4202de9c. Body: 306 bytes.
 * Native function-byte SHA-256: aacac25e4bebc463062aec72b312d779c7e211453db28456be92a0fc5df8b05b.
 * Native ranges: 0x4202de9c-0x4202dfcd. */
int sub_4202de9c(const gamepad_device *pad, const uint8_t *report,
                 uint16_t length, int32_t *state)
{
    if (length < 20 || report[0] != 0)
        return -1;
    uint16_t buttons = driver_u16(report + 2);
    uint32_t low = (uint32_t)state[0] & ~pad->capabilities.buttons_low;
    uint32_t high = (uint32_t)state[1] & ~pad->capabilities.buttons_high;
    state[0] = (int32_t)low;
    state[1] = (int32_t)high;
    for (unsigned i = 0; i < 15; ++i) {
        if (buttons & GAMEPAD_XBOX360_BUTTON_MASKS[i]) {
            low |= UINT32_C(1) << i;
            state[0] = (int32_t)low;
            state[1] = (int32_t)high;
        }
    }
    state[2] = (int16_t)driver_u16(report + 6);
    int32_t y = -(int32_t)(int16_t)driver_u16(report + 8);
    state[3] = y < 32767 ? y : 32767;
    state[4] = (int16_t)driver_u16(report + 10);
    y = -(int32_t)(int16_t)driver_u16(report + 12);
    state[5] = y < 32767 ? y : 32767;
    state[6] = (int32_t)(((uint32_t)report[4] * 65535 + 127) / 255);
    state[7] = (int32_t)(((uint32_t)report[5] * 65535 + 127) / 255);
    return 0;
}

/* Native entry: 0x4202dd20. Body: 378 bytes.
 * Native function-byte SHA-256: 65f8b0cc60e07431d00a4572733f2a27412eb6ff22d9161af0ef5a1e70b602c0.
 * Native ranges: 0x4202dd20-0x4202de99. */
void sub_4202dd20(const gamepad_device *pad, int report_index, uint8_t *report,
                 uint16_t length, const int32_t *previous, const int32_t *next)
{
    (void)pad;
    if (length < 20 || report_index != 0 || report[0] != 0)
        return;
    uint16_t buttons = driver_u16(report + 2);
    uint32_t changed = (uint32_t)previous[0] ^ (uint32_t)next[0];
    for (unsigned i = 0; i < 15; ++i) {
        if (changed & (UINT32_C(1) << i)) {
            if ((uint32_t)next[0] & (UINT32_C(1) << i))
                buttons |= GAMEPAD_XBOX360_BUTTON_MASKS[i];
            else
                buttons &= (uint16_t)~GAMEPAD_XBOX360_BUTTON_MASKS[i];
        }
    }
    driver_put_u16(report + 2, buttons);
    for (unsigned i = 0; i < 4; ++i) {
        if (previous[i + 2] == next[i + 2])
            continue;
        int32_t value = next[i + 2];
        if (i & 1)
            value = (int32_t)(UINT32_C(0) - (uint32_t)value);
        driver_put_u16(report + 6 + i * 2, (uint16_t)clamp_stick(value));
    }
    if (previous[6] != next[6])
        report[4] = trigger_byte(next[6]);
    if (previous[7] != next[7])
        report[5] = trigger_byte(next[7]);
}

/* Native entry: 0x4201a9d8. Body: 167 bytes.
 * Native function-byte SHA-256: c8aaacde40adf6e20909a6b97df3af078c995b82342276207296795dad89a27a.
 * Native ranges: 0x4201a9d8-0x4201aa7e. */
void sub_4201a9d8(const gamepad_device *pad, int32_t *state)
{
    (void)pad;
    /* Trigger resolution is eight bits in the native 20-byte input report. */
    for (unsigned i = 6; i < 8; ++i) {
        uint8_t value = trigger_byte(state[i]);
        state[i] = (int32_t)(((uint32_t)value * 65535 + 127) / 255);
    }
}

/* Native entry: 0x4201a9a8. Body: 46 bytes.
 * Native function-byte SHA-256: cdf472506e455dfb46d5e8d4b1610530d04ee5aec6e32931099bb3cdc24cbf75.
 * Native ranges: 0x4201a9a8-0x4201a9d5. */
unsigned sub_4201a9a8(const gamepad_device *pad, int report_index,
                     uint8_t *report, uint16_t capacity)
{
    (void)pad;
    if (report_index != 0 || capacity < 20)
        return 0;
    rom_memset(report, 0, 20);
    report[1] = 20;
    return 20;
}

/* Native entry: 0x420293b8. Body: 177 bytes.
 * Native function-byte SHA-256: ac4cbeddefeeb8180c6b71ce5dbe4569f597eb065cbb09a6c0389addabf1e83b.
 * Native ranges: 0x420293b8-0x42029468. */
int sub_420293b8(const uint8_t *bytes, uint32_t length, uint32_t offset,
                 gamepad_xbox_packet *packet)
{
    if (length < offset || (int32_t)(length - offset) < 4)
        return 0;
    uint8_t flags = bytes[offset + 1];
    uint16_t command = driver_u16(bytes + offset);
    packet->payload_offset = 0;
    packet->payload_length = 0;
    packet->next_offset = 0;
    packet->reserved = 0;
    packet->optional_value = 0;
    packet->command_flags = command;
    packet->header_offset = (uint16_t)offset;
    uint16_t cursor = (uint16_t)(offset + 3);
    uint32_t payload_length = 0;
    if (length <= cursor)
        return 0;
    const uint8_t *position = bytes + cursor;
    unsigned shift = 0;
    for (;;) {
        uint8_t part = *position;
        cursor = (uint16_t)(cursor + 1);
        payload_length |= (uint32_t)(part & 0x7f) << shift;
        if (!(part & 0x80))
            break;
        ++position;
        if (length <= cursor || shift == 21)
            return 0;
        shift += 7;
    }
    if (flags & 0x80) {
        if (length <= cursor)
            return 0;
        uint32_t optional = 0;
        shift = 0;
        for (;;) {
            uint8_t part = bytes[cursor];
            optional |= (uint32_t)(part & 0x7f) << shift;
            packet->optional_value = optional;
            cursor = (uint16_t)(cursor + 1);
            if (!(part & 0x80))
                break;
            if (length <= cursor || shift == 21)
                return 0;
            shift += 7;
        }
    }
    if (length - cursor < payload_length)
        return 0;
    /* Native framing records offsets and lengths as halfwords, after checking
     * the full 28-bit decoded payload length against the caller's byte count. */
    packet->payload_offset = cursor;
    packet->payload_length = (uint16_t)payload_length;
    packet->next_offset = (uint16_t)(cursor + payload_length);
    return 1;
}

/* Native entry: 0x420294b0. Body: 64 bytes.
 * Native function-byte SHA-256: 4c6d104c780a3a014b69b7d53911925c39055c6af1ee8fb360bcd10e3e19e9ca.
 * Native ranges: 0x420294b0-0x420294ef. */
uint16_t sub_420294b0(const uint8_t *bytes, uint16_t length)
{
    gamepad_xbox_packet packet;
    return sub_420293b8(bytes, length, 0, &packet) ? packet.next_offset : length;
}
