#include <stdint.h>
#include <string.h>
extern void sub_4037f350(const float *, unsigned, unsigned, unsigned, float *);
extern int sub_4037f42c(uint8_t *, const float *, float *);
extern void __stack_chk_fail(void) __attribute__((noreturn));
#define GUARD (*(volatile uint32_t *)0x3fcb3174)

/* 0x4201ac1c. Repeat each filter's final sample twice to drain the two stages. */
int sub_4201ac1c(uint8_t *state, float (*out)[2])
{
    volatile uint32_t saved = GUARD;
    int written = -1;
    if (!state || !out || state[162])
        goto done;
    state[162] = 1;
    uint64_t expected = *(uint64_t *)(state + 240);
    written = 0;
    if (!expected)
        goto done;
    if (!state[161]) {
        uint64_t *total = (uint64_t *)(state + 72);
        unsigned *used = (unsigned *)(state + 64);
        float (*samples)[2] = (float (*)[2])(state + 24);
        float filtered[2], result[2] = {0};
        for (unsigned i = 0; i < 2; ++i) {
            if (!*total)
                memcpy(state + 8, state + 16, 8);
            unsigned slot = *used;
            if (slot >= 5) {
                for (unsigned j = 0; j < 4; ++j)
                    memcpy(samples[j], samples[j + 1], 8);
                slot = 4;
            } else {
                ++*used;
            }
            memcpy(samples[slot], state + 16, 8);
            uint64_t count = ++*total;
            if (count < 3)
                continue;
            sub_4037f350(samples[0], 0, count, count >> 32, filtered);
            if (sub_4037f42c(state, filtered, result))
                memcpy(out[written++], result, 8);
        }
        for (unsigned i = 0; i < 2; ++i)
            if (sub_4037f42c(state, (const float *)(state + 88), result))
                memcpy(out[written++], result, 8);
    }
    if (expected != *(uint64_t *)(state + 248))
        written = -1;
done:
    if (saved != GUARD)
        __stack_chk_fail();
    return written;
}
