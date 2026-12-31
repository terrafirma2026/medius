#include <stdint.h>

extern void __stack_chk_fail(void) __attribute__((noreturn));
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)

/* 0x4201b580. Prefer valid user bytes and fall back to factory calibration per byte. */
void sub_4201b580(uint8_t *pad, unsigned stick)
{
    volatile uint32_t saved = GUARD;
    const uint8_t *user = pad + (stick ? 107 : 96);
    const uint8_t *factory = pad + (stick ? 38 : 29);
    int custom = user[48] && user[49] && user[0] == 0xb2 && user[1] == 0xa1;
    uint8_t packed[9];
    uint16_t range[2][3];
    uint16_t *out = (uint16_t *)(pad + 192 + stick * 12);
    for (unsigned i = 0; i < sizeof packed; ++i) {
        if (custom && user[50 + i])
            packed[i] = user[2 + i];
        else if (factory[48 + i])
            packed[i] = factory[i];
        else
            goto defaults;
    }
    const uint8_t *order = (const uint8_t *)0x3c0573e4 + 3 * stick;
    for (unsigned axis = 0; axis < 2; ++axis) {
        unsigned values[3];
        for (unsigned j = 0; j < 3; ++j) {
            const uint8_t *p = packed + order[j];
            values[j] = axis ? (p[1] >> 4) | (p[2] << 4) : p[0] | ((p[1] & 15) << 8);
            if (values[j] == 4095)
                goto defaults;
        }
        if (!values[0] || !values[2])
            goto defaults;
        range[axis][0] = values[1] - values[2];
        range[axis][1] = values[1];
        range[axis][2] = values[1] + values[0];
    }
    for (unsigned axis = 0; axis < 2; ++axis)
        for (unsigned i = 0; i < 3; ++i)
            out[axis * 3 + i] = range[axis][i];
    goto done;
defaults:
    for (unsigned axis = 0; axis < 2; ++axis) {
        out[axis * 3] = 500;
        out[axis * 3 + 1] = 2000;
        out[axis * 3 + 2] = 3500;
    }
done:
    if (saved != GUARD)
        __stack_chk_fail();
}
