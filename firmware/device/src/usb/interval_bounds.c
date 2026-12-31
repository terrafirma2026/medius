/* Track the smallest adjusted frame delay in a sliding series of 32 observations. */
#include <stdint.h>
extern int sub_403a1cc0(void);

/* 0x4037d4d4. Keep the timestamp even when the reference is still warming up. */
void sub_4037d4d4(uint8_t *state, unsigned unused, int64_t timestamp, unsigned size)
{
    (void)unused;
    uint8_t *clock = (uint8_t *)0x3fcc9558;
    if (clock[24] && clock[26] > 15) {
        int64_t base = *(int64_t *)(clock + 16) / 1000;
        uint64_t elapsed = (uint64_t)timestamp - base;
        if (elapsed >= 40 && elapsed < 1000) {
            unsigned offset = size > 8 ? (2u * (size - 8)) / 3 : 0;
            unsigned delay = elapsed;
            if (delay < offset + 40)
                delay = 40;
            else
                delay -= offset;
            unsigned *limit = (unsigned *)(state + 32);
            unsigned *minimum = limit + 1;
            if (sub_403a1cc0()) {
                state[40] = 0;
            } else {
                if (!state[40] || delay < *minimum)
                    *minimum = delay;
                if (++state[40] >= 32) {
                    *limit = *minimum;
                    state[40] = 0;
                }
            }
            if (!*limit || delay < *limit)
                *limit = delay;
        }
    }
    *(int64_t *)(state + 8) = timestamp;
}
