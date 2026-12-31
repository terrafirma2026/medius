/* Axis history and Q16 interpolation used by host motion processing. */
#include <stdint.h>
extern void sub_4037f350(const float *, unsigned, unsigned, unsigned, float *);
extern void __stack_chk_fail(void) __attribute__((noreturn));
#define GUARD (*(volatile unsigned *)0x3fcb3174)

/* 0x4037f42c. Begin producing deltas on the third sample. */
int sub_4037f42c(uint8_t *state, const float *sample, float *out)
{
    struct { float filtered[2]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    float *history = (float *)(state + 96);
    unsigned *used = (unsigned *)(state + 136);
    uint64_t *total = (uint64_t *)(state + 144);
    /* The drain operation repeats the latest pair at offset 88 twice. */
    if (!*total) {
        ((float *)(state + 80))[0] = sample[0];
        ((float *)(state + 80))[1] = sample[1];
    }
    ((float *)(state + 88))[0] = sample[0];
    ((float *)(state + 88))[1] = sample[1];
    unsigned slot = *used;
    if (slot >= 5) {
        for (unsigned i = 0; i < 8; ++i)
            history[i] = history[i + 2];
        slot = 4;
    } else {
        ++*used;
    }
    history[slot * 2] = sample[0];
    history[slot * 2 + 1] = sample[1];
    uint64_t count = ++*total;
    int produced = count >= 3;
    if (produced) {
        sub_4037f350(history, 0, count, count >> 32, frame.filtered);
        float *previous = (float *)(state + 152);
        for (unsigned axis = 0; axis < 2; ++axis) {
            float current = frame.filtered[axis];
            out[axis] = state[160] ? current - previous[axis] : current;
            previous[axis] = current;
        }
        state[160] = 1;
        ++*(uint64_t *)(state + 248);
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
    return produced;
}

/* 0x4037ca6c. Normalize a 64-bit magnitude and round interpolated table slopes to even. */
int sub_4037ca6c(const uint8_t *ctx, unsigned unused, uint64_t value)
{
    (void)unused;
    if (!value)
        return -262144;
    unsigned high = value >> 32, low = value;
    unsigned bit = high ? 63 - __builtin_clz(high) : 31 - __builtin_clz(low);
    unsigned scaled;
    if (bit <= 24)
        scaled = low << (24 - bit);
    else if (bit < 56) {
        unsigned shift = bit - 24;
        scaled = (low >> shift) | (high << (32 - shift));
    } else {
        scaled = high >> (bit - 56);
    }
    scaled -= 1u << 24;
    unsigned index = scaled >> 16;
    const int16_t *table = *(const int16_t *const *)(ctx + 104);
    int level;
    if (index >= 256) {
        level = table[256];
    } else {
        level = table[index];
        int slope = table[index + 1] - level;
        unsigned product = (unsigned)(slope < 0 ? -slope : slope) * (uint16_t)scaled;
        unsigned part = product >> 16;
        unsigned remainder = (uint16_t)product;
        part += remainder > 32768 || (remainder == 32768 && (part & 1));
        level += slope < 0 ? -(int)part : (int)part;
    }
    return ((int)bit - 20) * 0x2c5d + level;
}
