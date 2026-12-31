#include <stdint.h>
#include <string.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)
#define WORD(p) (*(uint16_t *)(p))

static unsigned stronger_motor(const uint8_t *p, unsigned band)
{
    unsigned peak = 0;
    for (unsigned i = 0; i < 2; ++i, p += 4) {
        if (p[3] < 64)
            continue;
        unsigned level = band ? p[1] >> 1 : ((p[3] - 64) << 1) | (p[2] >> 7);
        if (level > peak)
            peak = level;
    }
    return ((const uint16_t *)0x3c057438)[peak > 100 ? 100 : peak];
}

/* 0x4201aeb8. Decode a rumble pair and optional light command. */
int sub_4201aeb8(uint8_t *pad, uint8_t *data, uint16_t length, uint8_t *out)
{
    volatile uint32_t saved = GUARD;
    WORD(out + 40) = WORD(out) = 0;
    if (length < 10 || (data[0] != 16 && data[0] != 1))
        goto done;
    pad[304] = (data[1] + pad[305]) & 15;
    data[1] = (data[1] & 0xf0) | pad[304];
    memcpy(pad + 288, data + 2, 8);
    memcpy(pad + 296, data + 2, 8);
    if (!(data[5] & 128) && !(data[9] & 128)) {
        int active = data[5] >= 64 || data[9] >= 64;
        WORD(out + 2) = active ? stronger_motor(data + 2, 0) : 0;
        WORD(out + 4) = active ? stronger_motor(data + 2, 1) : 0;
        WORD(out) |= 3;
        WORD(out + 10) = 65535;
    }
    if (data[0] != 1 || length == 10)
        goto done;
    if (data[10] == 0x30) {
        pad[306] = 1;
        pad[360] = length > 11;
        memcpy(pad + 310, data + 11, pad[360]);
        if (length > 11) {
            out[37] = (data[11] | (data[11] >> 4)) & 15;
            WORD(out) |= 0x200;
            if (data[11] >> 4)
                WORD(out + 40) |= 0x200;
        }
    } else if (data[10] == 0x38) {
        pad[307] = 1;
        pad[361] = length > 36 ? 25 : length - 11;
        uint8_t *pattern = pad + 335;
        memcpy(pattern, data + 11, pad[361]);
        if (length > 12) {
            out[39] = data[12] >> 4;
            uint16_t flag = WORD(pad + 36) & 0x800;
            WORD(out) |= flag;
            unsigned intensity = out[39] << 4;
            if (pad[361] < 4 || pattern[0] != 1 || pattern[1] != intensity ||
                pattern[2] != intensity || pattern[3] != 0)
                WORD(out + 40) |= flag;
        }
    }
done:
    if (saved != GUARD)
        __stack_chk_fail();
    return 1;
}
