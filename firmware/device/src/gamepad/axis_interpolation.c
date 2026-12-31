#include <stdint.h>

extern int64_t __divdi3(int64_t, int64_t);
static inline __attribute__((always_inline))
int interpolate(int start, int goal, uint64_t elapsed, unsigned duration)
{
    uint64_t difference = (uint64_t)((int64_t)goal - start);
    int64_t product = (int64_t)(difference * elapsed);
    return (int)((uint32_t)start + (uint32_t)__divdi3(product, duration));
}

/* 0x4038afac. Advance active groups. Snap to the target when the
 * remaining time is no more than a quarter of the update period. */
void sub_4038afac(uint8_t *state, uint64_t now)
{
    typedef struct { uint8_t start, count; } Group;
    const Group *groups = (const Group *)0x3c05715c;
    for (unsigned i = 0; i < 8 && state[0x114]; ++i) {
        if (!(state[0x114] & (1u << i)))
            continue;
        uint64_t start = ((uint64_t *)(state + 176))[i];
        uint64_t elapsed = (int64_t)now > (int64_t)start ? now - start : 0;
        unsigned duration = ((unsigned *)(state + 240))[i];
        if ((int64_t)(elapsed + *(unsigned *)(state + 0x110)) >= duration) {
            state[0x114] &= ~(1u << i);
            elapsed = duration = 1;
        }
        unsigned first = groups[i].start, count = groups[i].count;
        for (unsigned j = first; j < first + count; ++j) {
            int *pair = (int *)(state + 64 + 8*j);
            ((int *)(state + 16))[j] = interpolate(pair[0], pair[1], elapsed, duration);
        }
        if (i >= 6) {
            uint16_t *range = (uint16_t *)(state + 112 + 8*i);
            uint16_t *out = (uint16_t *)(state + 0x370 + 6*i);
            out[0] = interpolate(range[0], range[2], elapsed, duration);
            out[1] = interpolate(range[1], range[3], elapsed, duration);
        }
    }
}
