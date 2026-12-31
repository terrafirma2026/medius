#include <stdint.h>
extern void sub_4037f350(const float *, unsigned, unsigned, unsigned, float *);
extern int sub_4037f42c(uint8_t *, const float *, float *);
extern void __stack_chk_fail(void) __attribute__((noreturn));
#define GUARD (*(volatile uint32_t *)0x3fcb3174)

/* 0x4037f544. Select a nine-tap weighted window or two cascaded five-point filters. */
int sub_4037f544(uint8_t *state, float x, float y, float *out)
{
    volatile uint32_t saved = GUARD;
    int produced = 0;
    if (!state || !out || state[162])
        goto done;
    ++*(uint64_t *)(state + 240);
    if (state[161]) {
        float (*window)[2] = (float (*)[2])(state + 164);
        ++*(uint64_t *)(state + 248);
        for (unsigned i = 8; i; --i) {
            window[i][0] = window[i - 1][0];
            window[i][1] = window[i - 1][1];
        }
        window[0][0] = x;
        window[0][1] = y;
        unsigned *size = (unsigned *)(state + 236);
        if (*size < 9)
            ++*size;
        volatile int divisor = 45;
        for (unsigned axis = 0; axis < 2; ++axis) {
            float sum = 0;
            for (unsigned i = 0; i < 9 && i < *size; ++i) {
                volatile float term = window[i][axis] * (float)(9 - (int)i);
                sum += term;
            }
            out[axis] = sum / (float)divisor;
        }
        produced = 1;
    } else {
        float *position = (float *)state;
        float (*window)[2] = (float (*)[2])(state + 24);
        uint64_t *count = (uint64_t *)(state + 72);
        unsigned *size = (unsigned *)(state + 64);
        position[0] += x;
        position[1] += y;
        if (!*count) {
            position[2] = position[0];
            position[3] = position[1];
        }
        position[4] = position[0];
        position[5] = position[1];
        unsigned slot = *size;
        if (slot < 5)
            ++*size;
        else {
            for (unsigned i = 0; i < 4; ++i) {
                window[i][0] = window[i + 1][0];
                window[i][1] = window[i + 1][1];
            }
            slot = 4;
        }
        window[slot][0] = position[0];
        window[slot][1] = position[1];
        if (++*count >= 3) {
            float filtered[2];
            sub_4037f350(window[0], 0, *count, *count >> 32, filtered);
            produced = sub_4037f42c(state, filtered, out);
        }
    }
done:
    if (saved != GUARD)
        __stack_chk_fail();
    return produced;
}
