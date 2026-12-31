#include <stdint.h>
#include <limits.h>
#include <string.h>

extern unsigned sub_4039dc2c(const uint8_t *, unsigned, unsigned);
extern void __stack_chk_fail(void) __attribute__((noreturn));
#define U16(p) (*(const uint16_t *)(p))
#define S32(p) (*(const int32_t *)(p))
#define S64(p) (*(const int64_t *)(p))

static inline __attribute__((always_inline)) int32_t clamp_axis(int64_t value)
{
    if (value < INT32_MIN)
        return INT32_MIN;
    if (value > INT32_MAX)
        return INT32_MAX;
    return value;
}

/* Round the fixed-point magnitude before restoring its sign. */
static inline __attribute__((always_inline)) int64_t weighted(int32_t value, int32_t gain)
{
    int64_t product = (int64_t)value * gain;
    return product < 0 ? -((-product + 32768) >> 16) : (product + 32768) >> 16;
}

/* Read the preceding eight samples if they are still in the nine-slot ring. */
static inline __attribute__((always_inline)) int32_t history_rate(const uint8_t *state,
                                                                  unsigned key, int64_t now)
{
    uint32_t period = *(const uint32_t *)(state + 0x790);
    int64_t tick = now / period;
    int64_t last = S64(state + 0x798);
    int64_t sum = 0;
    for (unsigned age = 8; age != 0; --age) {
        int64_t sample = tick - age;
        if (sample < 0 || sample > last || sample + 8 < last)
            continue;
        /* 2^30 is congruent to one modulo nine. Use 32-bit arithmetic
         * here so the cache-independent path needs no 64-bit remainder. */
        uint32_t slot = ((uint32_t)sample & 0x3fffffffu) +
                        ((uint32_t)(sample >> 30) & 0x3fffffffu) + (uint32_t)(sample >> 60);
        sum += S32(state + 0x700 + 4 * (key * 9 + slot % 9));
    }
    return clamp_axis((sum * 1000000) / ((int64_t)period * 8));
}

/* 0x4039d614. Mix active mappings in both directions where requested.
 * Digital sources contribute a constant. Analog and rate sources use Q16 gains. */
void sub_4039d614(const uint8_t *state, uint8_t group, int64_t now,
                  int32_t *out, uint8_t *directions)
{
    volatile uint32_t saved = *(volatile uint32_t *)0x3fcc68c8;
    volatile int64_t sum[16];
    for (unsigned i = 0; i < 16; ++i)
        sum[i] = 0;
    unsigned width = group == 3 ? 16 : 12;
    memset(directions, 0, width);
    for (unsigned i = 0; i < state[0x600]; ++i) {
        const uint8_t *row = state + i * 48;
        if (!row[28])
            continue;
        for (unsigned reverse = 0; reverse < 2; ++reverse) {
            const uint8_t *src = row + (reverse ? 24 : 20);
            const uint8_t *dst = row + (reverse ? 20 : 24);
            unsigned key = U16(src + 2);
            unsigned target = U16(dst + 2);
            if (src[1] == 2 && src[0] == group && key < width && row[0] != 2) {
                int value = S32(row + 8);
                if (value)
                    directions[key] |= dst[1] ? 3 : value > 0 ? 1 : 2;
            }
            if (dst[1] == 2 && dst[0] == group && target < width) {
                int32_t gain = S32(row + (reverse ? 36 : 12));
                if (src[1] == 0) {
                    if (sub_4039dc2c(state, src[0], key))
                        sum[target] += gain;
                } else {
                    int32_t value = 0;
                    if (src[1] != 2)
                        value = history_rate(state, key, now);
                    else if (src[0] == 3 && key < 16)
                        value = S32(state + 0x690 + key * 4);
                    else if (src[0] != 3 && key < 12)
                        value = S32(state + 0x6d0 + key * 4);
                    sum[target] += weighted(value, gain);
                }
            }
            if (!row[28] || row[0] != 1)
                break;
        }
    }
    for (unsigned i = 0; i < width; ++i)
        out[i] = clamp_axis(sum[i]);
    if (saved != *(volatile uint32_t *)0x3fcc68c8)
        __stack_chk_fail();
}
