#include <stdint.h>

/* 0x4039c7c8. Extract raw buttons, applying independent press and release scales. */
unsigned sub_4039c7c8(uint8_t *ctx, const uint8_t *report, unsigned size,
                      uint16_t *raw, uint16_t *available)
{
    const uint8_t *descriptor = *(const uint8_t **)ctx;
    unsigned count = descriptor[202];
    if (count > 16)
        count = 16;
    const int16_t *scales = (const int16_t *)(ctx + 0x220);
    int custom = 0;
    for (unsigned i = 0; i < 64; ++i)
        custom |= scales[i] != 100;
    uint16_t *last = (uint16_t *)(ctx + 0x2a0);
    unsigned bits = 0, next = 0;
    for (unsigned i = 0; i < count; ++i) {
        uint16_t bit = *(const uint16_t *)(descriptor + 200) + i;
        unsigned mask = 1u << i;
        int pressed = bit / 8u < size && (report[bit / 8] & (1u << (bit & 7)));
        if (pressed)
            bits |= mask;
        if (!custom) {
            next = bits;
        } else if (pressed ? scales[4 * i] >= 100 :
                   ((*last & mask) && scales[4 * i + 1] < 100)) {
            next |= mask;
        }
    }
    *last = next;
    *raw = bits;
    *available = (1u << count) - 1;
    return next;
}
