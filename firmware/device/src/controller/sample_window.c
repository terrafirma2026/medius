#include <stdint.h>
extern void sub_42036164(uint8_t *, int16_t, int16_t, int16_t, int16_t,
                         uint64_t, unsigned);

/* 0x4203629c. Queue XY motion only when the measured window identifies
 * exactly one sample count. Ambiguous timing uses the original delay. */
void sub_4203629c(uint8_t *state, int16_t x, int16_t y, uint64_t now,
                  unsigned delay, unsigned period, unsigned window)
{
    if (delay && period >= delay && window) {
        unsigned match = 0;
        uint64_t low = period, high = (uint64_t)period + 281;
        for (unsigned n = 1; n <= 4; ++n) {
            if (window >= low && window <= high) {
                if (match)
                    goto accumulate;
                match = n;
            }
            low += period;
            high += (uint64_t)period + 281;
        }
        if (match) {
            unsigned used = state[184];
            if ((x || y) && used < 8) {
                uint8_t *row = state + 56 + 16*used;
                ((int16_t *)row)[0] = x;
                ((int16_t *)row)[1] = y;
                *(uint32_t *)(row + 4) = 0;
                *(uint64_t *)(row + 8) = now + delay;
                state[184] = used + 1;
                state[185] = match;
                *(unsigned *)(state + 188) = window;
                return;
            }
            delay = 0;
        }
    }
accumulate:
    sub_42036164(state, x, y, 0, 0, now, delay);
}
