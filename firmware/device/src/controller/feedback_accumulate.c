#include <stdint.h>
#include <string.h>

typedef int (*Ready)(unsigned);
typedef void (*Publish)(unsigned, unsigned, unsigned);
extern void sub_4039cb30(uint8_t *, int64_t);
extern unsigned sub_4039dc2c(const uint8_t *, unsigned, unsigned);
extern int sub_4039da5c(const uint8_t *, const uint8_t *, unsigned, unsigned);
extern void sub_4039c914(void *, void *, unsigned, unsigned);

static inline __attribute__((always_inline)) int64_t limit_feedback(int64_t value)
{
    const int64_t limit = 512LL << 32;
    return value < -limit ? -limit : value > limit ? limit : value;
}

/* 0x4039cd64. Evaluate forward and reverse mappings, including pulsed outputs. */
void sub_4039cd64(uint8_t *state, int64_t now)
{
    sub_4039cb30(state, now);
    int64_t *sum = (int64_t *)(state + 0x7a8);
    memset(sum, 0, 32);
    state[0x602] = 0;
    for (unsigned i = 0; i < state[0x600]; ++i) {
        uint8_t *row = state + 48 * i;
        for (unsigned side = 0; side < 2 && row[28]; ++side) {
            if (side && row[0] != 1)
                break;
            uint8_t *src = row + (side ? 24 : 20);
            uint8_t *dst = row + (side ? 20 : 24);
            unsigned input = *(uint16_t *)(src + 2);
            unsigned output = *(uint16_t *)(dst + 2);
            if (dst[1] == 1 && src[1] != 1) {
                int32_t value = 0;
                if (src[1] == 2) {
                    if (src[0] == 3) {
                        if (input < 16)
                            value = ((int32_t *)(state + 0x690))[input];
                    } else if (input < 12) {
                        value = ((int32_t *)(state + 0x6d0))[input];
                    }
                } else if (sub_4039dc2c(state, src[0], input)) {
                    value = 65536;
                }
                int32_t gain = *(int32_t *)(row + (side ? 36 : 12));
                int64_t delta = limit_feedback((int64_t)value * gain);
                sum[output] = limit_feedback(sum[output] + delta);
            } else if (!dst[1] && src[1] == 1) {
                unsigned kind = dst[0];
                if (!row[32] && (kind != 5 || !row[30 + side]))
                    continue;
                if (!(*(Ready *)(state + 0x7ec))(kind))
                    continue;
                if (kind == 5) {
                    unsigned previous = row[30 + side];
                    if (!previous)
                        --row[32];
                    sub_4039c914(state, row, side, previous ^ 1);
                } else {
                    --row[32];
                    if (!sub_4039da5c(state, row, side, kind | (output << 16))) {
                        (*(Publish *)(state + 0x7e8))(kind, output, 1);
                        (*(Publish *)(state + 0x7e8))(kind, output, 0);
                    }
                }
            } else if (!dst[1] && src[0] != dst[0]) {
                unsigned value = src[1] ? row[29] : sub_4039dc2c(state, src[0], input);
                sub_4039c914(state, row, side, value);
            }
        }
    }
    *(int64_t *)(state + 0x7a0) = (sum[0] | sum[1] | sum[2] | sum[3]) ? now : 0;
}
