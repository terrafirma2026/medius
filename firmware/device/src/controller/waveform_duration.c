#include <stdint.h>
extern void sub_420197c0(uint8_t *, const uint16_t *, unsigned);

typedef struct { uint8_t on, off, repeats; } Wave;
static unsigned duration_ticks(const Wave *wave)
{
    return (wave->on + wave->off) * (wave->repeats + 1);
}

/* 0x42019838. Select the longest enabled waveform and fit it to a 10 ms clock. */
unsigned sub_42019838(uint8_t *ctx, const uint16_t *level, uint16_t ms,
                      uint8_t *out, uint16_t capacity, uint8_t *state)
{
    if (capacity < 13)
        return 0;
    out[1] = 0;
    out[0] = 9;
    ctx[167] = ctx[167] == 255 ? 1 : ctx[167] + 1;
    out[2] = ctx[167];
    out[3] = 9;
    ctx[166] = 1;
    state[2] = 0;
    const Wave *longest = 0;
    const Wave *wave = (const Wave *)(ctx + 168);
    for (unsigned i = 0; i < 4; ++i, ++wave) {
        unsigned bit = 1u << i;
        if (!level[i]) {
            state[2] |= bit;
            continue;
        }
        if (!(state[1] & bit) && wave->off && wave->repeats)
            continue;
        state[2] |= bit;
        if (wave->on && (!longest || duration_ticks(wave) > duration_ticks(longest)))
            longest = wave;
    }
    sub_420197c0(out + 4, level, state[2]);
    if (!ms || ms == 65535 || !longest)
        return 13;
    unsigned ticks = (ms + 9) / 10;
    unsigned on = longest->on, off = longest->off, cycles;
    if (!off) {
        cycles = (ticks + 254) / 255;
        on = (ticks + cycles - 1) / cycles;
    } else if (ticks < on + off) {
        if (ticks < on)
            on = ticks;
        off = 0;
        cycles = 1;
    } else {
        cycles = (ticks + (on + off) / 2) / (on + off);
        if (cycles > 256)
            cycles = 256;
    }
    out[10] = on;
    out[11] = off;
    out[12] = cycles - 1;
    return 13;
}
