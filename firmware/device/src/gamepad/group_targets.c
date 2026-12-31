#include <stdint.h>
#include <string.h>

typedef struct { uint8_t first, count; } Group;
typedef struct {
    uint32_t duration, interval;
    uint64_t earliest;
} MoveTime;
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern unsigned sub_4038bc84(const uint8_t *);
extern uint64_t sub_4038b1c0(uint8_t *, const uint8_t *);
extern unsigned leaf_420288c8_read_indexed_flag(void *, unsigned);
extern void sub_4038b3dc(uint8_t *, const uint8_t *, uint64_t, uint64_t, int *);
extern int sub_4038aeb0(unsigned, int64_t);
extern int sub_420167dc(void *, unsigned, const int32_t *, unsigned, uint64_t, uint64_t, unsigned);
#define I32(s, off) (*(int32_t *)((s) + (off)))
#define TIME(s, off) (*(uint64_t *)((s) + (off)))

/* 0x4038bd44. Start an immediate or timed move. For a timed move,
 * subtract filtered physical input from the chosen starting position. */
unsigned sub_4038bd44(uint8_t *state, uint8_t group, const int32_t *values,
                      const MoveTime *timing, const uint8_t *input,
                      const uint8_t *previous, uint64_t now)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    unsigned result = 0;
    unsigned index = group - 3u;
    if (index >= 8)
        goto done;
    if (!sub_4038bc84(state)) {
        sub_4038b1c0(state, input);
        memcpy(state + 0x44a, input + 56, 12);
        state[0x457] = 0;
    }
    uint64_t start = now - timing->interval;
    if ((int64_t)start < (int64_t)timing->earliest)
        start = timing->earliest;
    unsigned duration = timing->duration;
    I32(state, 0x110) = timing->interval >> 2;
    if (index >= 6) {
        result = sub_420167dc(state, group - 9, values, duration, start, now, 0);
        goto done;
    }
    const Group *groups = (const Group *)0x3c05715c;
    unsigned first = groups[index].first;
    unsigned limit = first + groups[index].count;
    int changed = 0;
    for (unsigned i = first; i < limit; ++i) {
        unsigned enabled = leaf_420288c8_read_indexed_flag(state, i);
        if (enabled) {
            int value = values[i - first];
            if (i < 6)
                value = value < -65535 ? -65535 : value > 65535 ? 65535 : value;
            I32(state, 0x3e0 + 4*i) = value;
            changed |= value != I32(state, 68 + 8*i);
            result = enabled;
        }
    }
    unsigned mask = 1u << index;
    if (!result || (!changed && (duration || !(state[0x114] & mask)))) {
        result = 0;
        goto done;
    }
    uint64_t release = now;
    if (duration) {
        state[0x114] |= mask;
        if ((int64_t)(start + duration) > (int64_t)now)
            release = start + duration;
    } else {
        state[0x114] &= ~mask;
    }
    TIME(state, 176 + 8*index) = start;
    I32(state, 240 + 4*index) = duration;
    for (unsigned i = first; i < limit; ++i) {
        if (!leaf_420288c8_read_indexed_flag(state, i))
            continue;
        int value = I32(state, 0x3e0 + 4*i);
        if (value)
            I32(state, 0x118 + 4*i) = value;
        else if (I32(state, 68 + 8*i))
            TIME(state, 0x148 + 8*i) = release;
        I32(state, 64 + 8*i) = I32(state, 68 + 8*i) = I32(state, 16 + 4*i) = value;
    }
    if (duration) {
        int filtered[16];
        uint64_t buttons = sub_4038b1c0(state, input);
        sub_4038b3dc(state, input, buttons, now, filtered);
        for (unsigned i = first; i < limit; ++i) {
            if (!leaf_420288c8_read_indexed_flag(state, i))
                continue;
            int sample = filtered[i];
            if (state[0x498 + i] & (sample > 0 ? 1 : 2))
                sample = 0;
            int contribution = sub_4038aeb0(i, (int64_t)sample + I32(state, 0x458 + 4*i));
            int64_t value = (int64_t)I32(previous, 8 + 4*i) - contribution;
            int low = i < 6 ? -65535 : INT32_MIN;
            int high = i < 6 ? 65535 : INT32_MAX;
            int initial = value < low ? low : value > high ? high : (int)value;
            I32(state, 16 + 4*i) = I32(state, 64 + 8*i) = initial;
        }
    }
done:
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
    return result;
}
