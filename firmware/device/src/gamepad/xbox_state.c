/* Xbox packet channels 0 (state) and 1 (guide button). The optional
 * paddles, share key array and timestamp depend on the controller variant. */
#include "drivers.h"
extern void sub_420296ac(uint8_t *, unsigned);
extern void leaf_42028b7c_refresh_flags(gamepad_device *);
extern void *memchr(const void *, int, size_t);
extern void *memmove(void *, const void *, size_t);
static const uint8_t *const keymap = (const uint8_t *)0x3c057350;

static int packet(const uint8_t *report, uint16_t size, gamepad_xbox_packet *h)
{
    h->payload_length = 0;
    if (!sub_420293b8(report, size, 0, h))
        return -2;
    if (h->command_flags & 0x8700)
        return -1;
    switch (h->command_flags & 255) {
    case 32: return h->payload_length >= 14 ? 0 : -1;
    case 7: return h->payload_length >= 2 ? 1 : -1;
    default: return -1;
    }
}

static unsigned paddles(unsigned model, unsigned n)
{
    if (model < 2)
        return 0;
    if (n == 29)
        return 28;
    if (n == 34 || n == 47)
        return 14;
    return n == 46 && model == 2 ? 18 : 0;
}

static const uint8_t *paddle_bits(unsigned offset)
{
    return offset == 28 ? (const uint8_t *)0x3c0572c4 : (const uint8_t *)0x3c0572c0;
}

static unsigned share_offset(const uint8_t *pad, unsigned n)
{
    unsigned tail = pad[358] ? 26 : 18;
    return pad[357] && n >= tail + 14 ? n - tail : 0;
}

static uint64_t mapped_bit(unsigned i)
{
    return UINT64_C(1) << (i & 63);
}

/* 0x42029e58. */
int sub_42029e58(gamepad_device *device, const uint8_t *report, uint16_t size,
                 gamepad_extended_state *out)
{
    gamepad_xbox_packet h;
    int channel = packet(report, size, &h);
    if (channel < 0)
        return -1;
    uint8_t *pad = (uint8_t *)device;
    sub_420296ac(pad + 40, channel);
    pad[160 + channel] = pad[12] ? 3 : 1;
    pad[162 + channel] = report[2];
    leaf_42028b7c_refresh_flags(device);
    const uint8_t *p = report + h.payload_offset;
    if (channel) {
        out->buttons_low = (out->buttons_low & ~32u) | ((p[0] & 1) << 5);
        return 1;
    }
    unsigned n = h.payload_length;
    pad[360] = n <= 60 ? n : 0;
    unsigned share = share_offset(pad, n);
    unsigned time = pad[358] && n >= 22 ? n - 8 : 0;
    unsigned extra = pad[358] && n < 22 ? 0 : paddles(pad[359], n);
    rom_memcpy(pad + 194, p, 14);
    pad[208] = extra ? p[extra] : 0;
    pad[232] = 0;
    if (pad[231])
        pad[230] = 0;
    pad[231] = pad[230];
    if (share) device->capabilities.buttons_low |= 0x8000;
    if (extra) device->capabilities.buttons_low |= 0xf0000;
    uint64_t buttons = ((uint64_t)out->buttons_high << 32) | (out->buttons_low & 0xfff00020);
    for (unsigned i = 0; i < 14; ++i) {
        const uint8_t *map = keymap + 3*i;
        if (p[map[1]] & map[2])
            buttons |= mapped_bit(map[0]);
    }
    if (share && memchr(p + share, 1, 18))
        buttons |= 0x8000;
    if (extra)
        for (unsigned i = 0; i < 4; ++i)
            if (p[extra] & paddle_bits(extra)[i])
                buttons |= 1u << (16+i);
    out->buttons_low = buttons;
    out->buttons_high = buttons >> 32;
    for (unsigned i = 0; i < 4; ++i) {
        int v = (int16_t)driver_u16(p + 6 + 2*i);
        if (i & 1)
            v = v == -32768 ? 32767 : -v;
        out->sticks[i] = v;
    }
    for (unsigned i = 0; i < 2; ++i) {
        unsigned v = (driver_u16(p + 2 + i*2) * 65535u + 511) / 1023;
        out->triggers[i] = v > 65535 ? 65535 : v;
    }
    if (time) {
        driver_put_u32(pad + 128, driver_u32(p + time));
        driver_put_u32(pad + 132, driver_u32(p + time + 4));
    }
    return 0;
}

static void set_bit(uint8_t *p, uint8_t mask, uint64_t on)
{
    if (on)
        *p |= mask;
    else
        *p &= ~mask;
}

static void change_share(uint8_t *array, int on)
{
    uint8_t *slot = memchr(array, !on, 18);
    if (!slot || !!memchr(array, 1, 18) == on)
        return;
    if (on) {
        *slot = 1;
    } else {
        memmove(slot, slot+1, array+17-slot);
        array[17] = 0;
    }
}

/* 0x42029768. */
void sub_42029768(gamepad_device *device, int channel, uint8_t *report, uint16_t size,
                  const gamepad_extended_state *old, const gamepad_extended_state *now)
{
    gamepad_xbox_packet h;
    int parsed = packet(report, size, &h);
    if (parsed == -2 || channel != parsed)
        return;
    uint8_t *pad = (uint8_t *)device;
    if (pad[160 + channel] & 4)
        sub_420296ac(pad + 40, channel);
    else if (pad[160 + channel])
        pad[160 + channel] |= 4;
    leaf_42028b7c_refresh_flags(device);
    uint8_t *p = report + h.payload_offset;
    uint64_t buttons = (uint64_t)now->buttons_high << 32 | now->buttons_low;
    uint64_t changed = buttons ^ ((uint64_t)old->buttons_high << 32 | old->buttons_low);
    if (channel) {
        if (changed & 32)
            set_bit(p, 1, buttons & 32);
        return;
    }
    unsigned extra = paddles(pad[359], h.payload_length);
    int duplicate = extra == 28 && driver_u16(p) == driver_u16(p+14);
    for (unsigned i = 0; i < 14; ++i) {
        const uint8_t *map = keymap + 3*i;
        uint64_t bit = mapped_bit(map[0]);
        if (changed & bit)
            set_bit(p + map[1], map[2], buttons & bit);
    }
    if (duplicate)
        rom_memcpy(p+14, p, 2);
    if (extra)
        for (unsigned i = 0; i < 4; ++i) {
            unsigned bit = 1u << (16+i);
            if (changed & bit)
                set_bit(p + extra, paddle_bits(extra)[i], buttons & bit);
        }
    unsigned share = share_offset(pad, h.payload_length);
    if (share && (changed & 0x8000))
        change_share(p + share, !!(buttons & 0x8000));
    for (unsigned i = 0; i < 4; ++i) {
        int v = now->sticks[i];
        if (v != old->sticks[i]) {
            if (i & 1) v = (int32_t)(0u - (uint32_t)v);
            driver_put_u16(p + 6 + 2*i, v < -32768 ? -32768 : v > 32767 ? 32767 : v);
        }
    }
    for (unsigned i = 0; i < 2; ++i) {
        int v = now->triggers[i];
        if (v != old->triggers[i]) {
            v = v < 0 ? 0 : (int)(((int64_t)v * 1023 + 32767) / 65535);
            driver_put_u16(p + 2 + i*2, v > 1023 ? 1023 : v);
        }
    }
}
