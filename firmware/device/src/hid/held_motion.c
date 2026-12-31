#include <stdint.h>
#include <string.h>

extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int sub_4039aa34(const uint8_t *, unsigned, unsigned);
extern int64_t __divdi3(int64_t, int64_t);
extern void leaf_4039c30c_set_vector(void *, int, int, int, int, uint8_t);
#define TICKS(a) (*(volatile uint32_t *)(a))

/* 0x403a2d38. Hold nonzero readings for the configured time, then
 * scale X and Y together and clamp the two wheel channels independently. */
void sub_403a2d38(void *output, uint64_t now)
{
    volatile unsigned saved = TICKS(0x3fcc68c8);
    int motion[4];
    memset(motion, 0, sizeof motion);
    unsigned include = 1;
    if (TICKS(0x3fccbafc)) {
        unsigned lo = TICKS(0x3fcb7a58);
        unsigned hi = TICKS(0x3fcb7a5c);
        if (lo || hi) {
            lo = TICKS(0x3fcb7a58);
            hi = TICKS(0x3fcb7a5c);
            include = (int64_t)(now - (((uint64_t)hi << 32) | lo)) <= TICKS(0x3fccbafc);
        }
    }
    for (unsigned i = 0; i < 4; ++i) {
        volatile int *stored = (volatile int *)0x3fcb7a60 + i;
        volatile unsigned *stamp = (volatile unsigned *)0x3fcb7a70 + 2*i;
        int old = *stored;
        unsigned hi = stamp[1];
        unsigned lo = stamp[0];
        int value = sub_4039aa34((const uint8_t *)0x3fcb7670, i, include);
        unsigned hold = TICKS(0x3fcb7660);
        uint64_t time = now;
        if (!value) {
            value = old;
            time = ((uint64_t)hi << 32) | lo;
        }
        motion[i] = time && hold && now - time <= hold ? value : 0;
        *stored = value;
        stamp[0] = time;
        stamp[1] = time >> 32;
    }
    unsigned ax = motion[0] < 0 ? 0u - motion[0] : (unsigned)motion[0];
    unsigned ay = motion[1] < 0 ? 0u - motion[1] : (unsigned)motion[1];
    unsigned maximum = ax > ay ? ax : ay;
    if (maximum > 32767) {
        int64_t divisor = __divdi3((int64_t)maximum + 32766, 32767);
        for (unsigned i = 0; i < 2; ++i) {
            int v = motion[i];
            int scaled = __divdi3(v, divisor);
            motion[i] = scaled || !v ? scaled : v < 0 ? -1 : 1;
        }
    }
    for (unsigned i = 2; i < 4; ++i) {
        if (motion[i] > 32767)
            motion[i] = 32767;
        if (motion[i] < -32767)
            motion[i] = -32767;
    }
    leaf_4039c30c_set_vector(output, motion[0], motion[1], motion[2], motion[3],
                            *(volatile uint8_t *)0x3fccbaf8);
    if (saved != TICKS(0x3fcc68c8))
        __stack_chk_fail();
}
