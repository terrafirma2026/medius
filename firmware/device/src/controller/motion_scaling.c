#include <stdint.h>
#include <string.h>
extern int sub_4038aeb0(unsigned, int64_t);
extern int sub_4038b23c(uint8_t *, unsigned, int, int, unsigned);
extern void sub_4039d614(uint8_t *, unsigned, uint64_t, int *, uint8_t *);

/* 0x4038b2b8. Apply the signed scale and, while recent, a direction multiplier. */
int sub_4038b2b8(const uint8_t *ctx, unsigned field, int value, uint64_t now)
{
    if (!(*(const unsigned *)(ctx + 0x288) & (1u << (field & 31))))
        return value;

    const int16_t *scales = (const int16_t *)(ctx + 0x1a8 + 8 * field);
    int multiplier = 100;
    if (field < 12) {
        unsigned window = *(const unsigned *)(ctx + 0x4a8);
        if (window) {
            int prior = *(const int *)(ctx + 68 + 8 * field);
            if (!prior) {
                uint64_t last = *(const uint64_t *)(ctx + 0x148 + 8 * field);
                if ((int64_t)(now - last) <= (int64_t)window)
                    prior = ((const int *)(ctx + 0x118))[field];
            }
            if (prior)
                multiplier = scales[(prior > 0) == (value > 0) ? 2 : 3];
        }
    }
    int scale = scales[value < 0];
    int64_t result = (int64_t)value * scale * multiplier;
    if (result >= (INT64_C(1) << 31) * 10000)
        result = INT32_MAX;
    else if (result <= -(INT64_C(1) << 31) * 10000)
        result = -INT32_MAX;
    else
        result /= 10000;
    return sub_4038aeb0(field, result);
}

/* 0x4038c8d0. Temporarily expose the six scaled channels to the mapper. */
void sub_4038c8d0(uint8_t *ctx, int *axes, uint64_t now)
{
    uint8_t *view = ctx[8] ? *(uint8_t **)(ctx + 4) + 0x6a8 : 0;
    for (unsigned i = 0; i < 6; ++i) {
        int value = axes[i];
        if (value && ((int *)(ctx + 0x310))[2 * (6 + i) + (value < 0)])
            value = 0;
        axes[i] = sub_4038b2b8(ctx, 6 + i, value, now);
    }
    int offsets[16], saved[6];
    uint8_t flags[16];
    memcpy(offsets, ctx + 0x458, sizeof offsets);
    memcpy(flags, ctx + 0x498, sizeof flags);
    if (view) {
        memcpy(saved, view, sizeof saved);
        memcpy(view, axes, sizeof saved);
        sub_4039d614(*(uint8_t **)(ctx + 4), 3, now, offsets, flags);
        memcpy(view, saved, sizeof saved);
    }
    for (unsigned i = 0; i < 6; ++i)
        axes[i] = sub_4038b23c(ctx, 6 + i, axes[i], offsets[6 + i], flags[6 + i]);
}

/* 0x4038bb8c. Drop directional holds below 15/16 of the latched excursion. */
int sub_4038bb8c(uint8_t *ctx, const uint8_t *report)
{
    uint32_t *mask = (uint32_t *)(ctx + 0x308);
    uint64_t bits = (*(const uint32_t *)report & 0x3ffffffu)
                  | ((uint64_t)*(const uint32_t *)(report + 4) << 32)
                  | ((uint64_t)report[56] << 26) | ((uint64_t)report[62] << 27);
    mask[0] &= (uint32_t)bits;
    mask[1] &= bits >> 32;
    int active = (mask[0] | mask[1]) != 0;
    int *hold = (int *)(ctx + 0x310);
    for (unsigned field = 0; field < 16; ++field) {
        for (unsigned side = 0; side < 2; ++side, ++hold) {
            if (!*hold)
                continue;
            int64_t value;
            if (field < 12) {
                value = ((const int *)(report + 8))[field];
            } else {
                const uint8_t *pair = report + 56 + 6 * ((field - 12) / 2);
                if (!pair[0]) {
                    *hold = 0;
                    continue;
                }
                value = (int)((const uint16_t *)(pair + 2))[field & 1] - 32768;
            }
            int64_t threshold = *hold;
            if (threshold < 0) {
                threshold = -threshold;
                value = -value;
            }
            if (value * 16 < threshold * 15)
                *hold = 0;
            else
                active = 1;
        }
    }
    return active;
}
