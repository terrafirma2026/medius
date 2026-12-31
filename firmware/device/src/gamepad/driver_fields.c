/* Private state of the individual controller drivers. The 40-byte
 * common prefix includes the descriptor and capability masks. */
#include "gamepad.h"

extern void sub_42019d38(gamepad_device *, void *);
extern void leaf_42028b7c_refresh_flags(void *);
extern void sub_4201b154(uint8_t *, const uint16_t *);
extern void sub_4201b580(uint8_t *, unsigned);
extern void sub_4201b424(uint8_t *);

/* 0x42019980. Quantize two trigger values to the driver's ten-bit range. */
void sub_42019980(void *pad, int32_t *axes)
{
    for (unsigned i = 6; i <= 7; ++i) {
        int32_t value = axes[i];
        if (value < 0)
            value = 0;
        if (value > 65535)
            value = 65535;
        unsigned level = (value * 1023U + 32767U) / 65535U;
        axes[i] = (level * 65535U + 511U) / 1023U;
    }
}

static void publish_flags(uint8_t *pad)
{
    pad[12] = pad[123] ? pad[123] : ((pad[160] | pad[161]) >> 2) & 1;
    pad[11] = pad[164] ? pad[165] ^ 1 : 0;
    pad[13] = pad[159] == 1;
    pad[14] = pad[159] > 1;
}

/* 0x4201a2a0. */
void sub_4201a2a0(uint8_t *pad)
{
    rom_memset(pad + 40, 0, 196);
    publish_flags(pad);
}

/* 0x4201a2f0. */
void sub_4201a2f0(uint8_t *pad)
{
    rom_memcpy(pad + 40, pad + 236, 120);
    publish_flags(pad);
}

/* 0x4201a340. Emit the pending 21-byte report and advance the driver state. */
unsigned sub_4201a340(uint8_t *pad, uint8_t *out, uint16_t capacity)
{
    if (pad[159] != 1 || capacity < 21)
        return 0;
    rom_memcpy(out, pad + 209, 21);
    out[2] = pad[41];
    rom_memcpy(out + 4, pad + 144, 14);
    if (pad[359] >= 2 && (pad[360] == 29 || pad[360] == 34 || pad[360] == 47 ||
                          (pad[359] == 2 && pad[360] == 46)))
        out[18] = pad[158];
    pad[159] = 3;
    leaf_42028b7c_refresh_flags(pad);
    return 21;
}

/* 0x4201a920. Keep the original and remaining descriptor lengths in adjacent words. */
void sub_4201a920(gamepad_device *pad, const void *src, uint16_t length)
{
    if (!length || length > 512)
        return;
    uint8_t *bytes = (uint8_t *)pad;
    rom_memcpy(bytes + 368, src, length);
    *(uint32_t *)(bytes + 364) = length | ((uint32_t)length << 16);
    sub_42019d38(pad, bytes + 40);
}

/* 0x4201ab90. Decode a motor frame or indicator command. */
int sub_4201ab90(uint8_t *pad, const uint8_t *src, uint16_t length, uint8_t *feedback)
{
    *(uint16_t *)(feedback + 40) = 0;
    *(uint16_t *)feedback = 0;
    if (length >= 8 && src[0] == 0 && src[1] == 8) {
        *(uint16_t *)feedback = 3;
        *(uint16_t *)(feedback + 2) = src[3] * 257U;
        *(uint16_t *)(feedback + 10) = 65535;
        *(uint16_t *)(feedback + 4) = src[4] * 257U;
    } else if (length >= 3 && src[0] == 1 && src[1] == 3) {
        uint8_t mode = src[2];
        pad[40] = mode;
        if (!mode || (mode >= 2 && mode <= 9)) {
            *(uint16_t *)feedback = 0x200;
            feedback[37] = mode ? 1U << ((mode - 2) & 3) : 0;
        } else
            *(uint16_t *)(feedback + 40) = 0x200;
    }
    return 1;
}

/* 0x4201acf0. Prefer a stored command payload when the override bit is set. */
unsigned sub_4201acf0(const uint8_t *driver, unsigned slot, const uint8_t *feedback, uint8_t *out)
{
    const uint8_t *bits = (const uint8_t *)0x3c057594;
    if (*(const uint16_t *)(feedback + 40) & (1U << bits[slot])) {
        rom_memcpy(out, driver + 270 + 25 * (uint16_t)slot, driver[320 + slot]);
        return driver[320 + slot];
    }
    if (slot == 0) {
        out[0] = feedback[37] & 15;
        return 1;
    }
    uint8_t level = feedback[39] < 15 ? feedback[39] * 16 : 240;
    out[2] = out[1] = level;
    out[0] = 1;
    out[3] = 0;
    return 4;
}

/* 0x4201ad5c. Replace only the bytes present in the incoming command. */
void sub_4201ad5c(const uint8_t *pad, uint8_t *packet, uint16_t length,
                  uint16_t fields, const uint8_t *feedback)
{
    if (length < 11 || packet[0] != 1)
        return;
    unsigned slot;
    if (packet[10] == 48 && (fields & 0x200))
        slot = 0;
    else if (packet[10] == 56 && (fields & 0x800))
        slot = 1;
    else
        return;
    uint8_t payload[25];
    unsigned size = sub_4201acf0(pad + 40, slot, feedback, payload);
    for (unsigned i = 0; i < size && i + 11 < length; ++i)
        packet[i + 11] = payload[i];
}

static void begin_report(uint8_t *pad, uint8_t *out, uint8_t kind)
{
    uint16_t sequence = ((pad[304] + 1) & 15) | (((pad[305] + 1) & 15) << 8);
    *(uint16_t *)(pad + 304) = sequence;
    pad[12] = 1;
    out[0] = kind;
    out[1] = pad[304];
}

/* 0x4201ade4. Bit nine takes priority over bit eleven. */
unsigned sub_4201ade4(uint8_t *pad, uint16_t *pending, const uint8_t *feedback,
                       uint8_t *out, uint16_t capacity)
{
    if (capacity < 36 || !(*pending & 0xa00))
        return 0;
    unsigned slot = (*pending & 0x200) ? 0 : 1;
    *pending &= ~(slot ? 0x800 : 0x200);
    begin_report(pad, out, 1);
    rom_memcpy(out + 2, pad + 296, 8);
    out[10] = ((const uint8_t *)0x3c057598)[slot];
    if (pad[308 + slot] != 255)
        ++pad[308 + slot];
    return 11 + sub_4201acf0(pad + 40, slot, feedback, out + 11);
}

/* 0x4201b370. */
unsigned sub_4201b370(uint8_t *pad, const uint16_t *motor, const void *unused,
                       uint8_t *out, uint16_t capacity)
{
    if (capacity < 10)
        return 0;
    begin_report(pad, out, 16);
    rom_memcpy(out + 2, pad + 288, 8);
    sub_4201b154(out + 2, motor);
    rom_memcpy(pad + 296, out + 2, 8);
    return 10;
}

/* 0x4201b3dc. */
int sub_4201b3dc(uint8_t *pad, uint8_t *packet, uint16_t length, const uint16_t *motor)
{
    if (length < 10 || (packet[0] != 1 && packet[0] != 16))
        return 0;
    sub_4201b154(packet + 2, motor);
    rom_memcpy(pad + 296, packet + 2, 8);
    return 1;
}

/* 0x4201b7f0. Initialize both motor channels from the four-byte idle pattern. */
void sub_4201b7f0(gamepad_device *pad)
{
    uint8_t *bytes = (uint8_t *)pad;
    rom_memset(bytes + 40, 0, 0x348);
    pad->operations_address = 0x3c0573ec;
    bytes[12] = 0;
    pad->version = 1;
    pad->capabilities = (gamepad_capabilities){0};
    pad->capabilities.kind = 5;
    pad->capabilities.buttons_low = 0xffff;
    pad->capabilities.buttons_high = 0;
    *(uint16_t *)(bytes + 32) = 0x3f3f;
    *(uint16_t *)(bytes + 36) = 0x0a03;
    rom_memcpy(bytes + 288, (const void *)0x3c057434, 4);
    rom_memcpy(bytes + 292, (const void *)0x3c057434, 4);
    rom_memcpy(bytes + 296, bytes + 288, 8);
    bytes[304] = 15;
    sub_4201b580(bytes + 40, 0);
    sub_4201b580(bytes + 40, 1);
    sub_4201b424(bytes + 40);
}
