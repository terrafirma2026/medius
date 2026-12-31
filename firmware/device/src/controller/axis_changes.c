/* Filter small changes and resolve active motion bindings. */
#include <stdint.h>
#include <string.h>
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)
#define WORD(s,o) (*(const uint32_t *)((s) + (o)))
#define HALF(s,o) (*(const uint16_t *)((s) + (o)))
#define TIME(s,o) (*(const int64_t *)((s) + (o)))
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int64_t __divdi3(int64_t, int64_t);

/* 0x4038c9c0. Compare enabled controls, ignoring the coordinates of inactive contacts. */
int sub_4038c9c0(const uint8_t *a, const uint8_t *b, const uint8_t *mask)
{
    for (unsigned pos = 0; pos < 8; pos += 4)
        if ((WORD(a,pos) ^ WORD(b,pos)) & WORD(mask,pos))
            return 1;
    for (unsigned axis = 0; axis < 12; ++axis) {
        unsigned pos = 8 + axis * 4;
        if ((mask[8 + axis / 6] & (1U << (axis % 6))) && WORD(a,pos) != WORD(b,pos))
            return 1;
    }
    for (unsigned i = 0; i < 2; ++i) {
        if (!(mask[10] & (1U << i)))
            continue;
        unsigned pos = 56 + 6 * i;
        if (a[pos] != b[pos])
            return 1;
        if (a[pos] && (HALF(a,pos+2) != HALF(b,pos+2) || HALF(a,pos+4) != HALF(b,pos+4)))
            return a[pos];
    }
    return 0;
}

/* 0x4038ca70. Ignore selected axis movements of up to 63 counts. */
int sub_4038ca70(const uint8_t *state, const uint8_t *a, const uint8_t *b, const uint32_t *selection)
{
    struct { uint32_t mask[4]; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    for (unsigned i = 0; i < 4; ++i)
        frame.mask[i] = selection[i];
    uint8_t *mask = (uint8_t *)frame.mask;
    for (unsigned i = 0; i < 6; ++i) {
        unsigned group = i < 4 ? i / 2 : i - 2;
        if (state[0x114] & (1U << group)) {
            int64_t diff = (int64_t)(int32_t)WORD(a,8+4*i) - (int32_t)WORD(b,8+4*i);
            if (diff >= -63 && diff <= 63)
                mask[8] &= ~(1U << i);
        }
    }
    int result = sub_4038c9c0(a, b, mask);
    if (frame.cookie != GUARD)
        __stack_chk_fail();
    return result;
}

/* 0x4039d00c. Check the ten-period window for paired source transitions. */
unsigned sub_4039d00c(const uint8_t *state, int64_t now)
{
    for (unsigned i = 0; i < state[0x600]; ++i) {
        const uint8_t *rule = state + 48 * i;
        if (!rule[28])
            continue;
        if ((rule[21] == 1 && rule[25] == 2) ||
            (rule[0] == 1 && rule[25] == 1 && rule[21] == 2)) {
            int64_t tick = __divdi3(now, WORD(state,0x790));
            if ((int64_t)((uint64_t)tick - TIME(state,0x798)) < 10)
                return rule[28];
        }
    }
    return 0;
}

/* 0x4038c43c. Include the opposite axis of linked sticks in the scaling check. */
int sub_4038c43c(const uint8_t *state, int64_t now)
{
    if (state[0x114])
        return 1;
    if ((state[8] || HALF(state,10)) && sub_4039d00c(*(const uint8_t **)(state + 4), now))
        return 1;
    unsigned timeout = WORD(state,0x4a8);
    for (unsigned i = 0; i < 12; ++i) {
        if (WORD(state,68+8*i) || !timeout)
            continue;
        int64_t elapsed = (int64_t)((uint64_t)now - TIME(state,0x148+8*i));
        if (elapsed > (int64_t)timeout || !WORD(state,0x118+4*i))
            continue;
        unsigned pos = 0x1ac + 8 * i;
        if (HALF(state,pos) != 100 || HALF(state,pos+2) != 100)
            return 1;
        if (state[0x4ac] == 1 && i < 4) {
            pos = 0x1ac + 8 * (i ^ 1);
            if (HALF(state,pos) != 100 || HALF(state,pos+2) != 100)
                return 1;
        }
    }
    return 0;
}

/* 0x4039d49c. Test active timers, whole motion units and pending bindings. */
unsigned sub_4039d49c(const uint8_t *state)
{
    if (TIME(state,0x7a0))
        return 1;
    for (unsigned i = 0; i < 4; ++i) {
        int64_t value = TIME(state,0x7c8+8*i);
        uint64_t magnitude = value < 0 ? 0ULL - (uint64_t)value : (uint64_t)value;
        if ((magnitude >> 16) >= 1000000)
            return 1;
    }
    for (unsigned i = 0; i < state[0x600]; ++i) {
        const uint8_t *rule = state + i * 48;
        if (rule[32])
            return 1;
        if (rule[30] && rule[21] == 1)
            return rule[30];
        if (rule[0] == 1 && rule[31] && rule[25] == 1)
            return rule[31];
    }
    return 0;
}

/* 0x4039dda0. Expand paired usages in rule order, including duplicates. */
unsigned sub_4039dda0(const uint8_t *state, const uint16_t *keys, unsigned count,
                      uint16_t *out, unsigned capacity)
{
    unsigned written = 0;
    for (unsigned i = 0; i < state[0x600]; ++i) {
        const uint8_t *rule = state + i * 48;
        if (!rule[28] || rule[20] != 2 || rule[24] != 2)
            continue;
        for (unsigned side = 0; side < (rule[0] == 1 ? 2U : 1U); ++side) {
            if (written >= (uint8_t)capacity)
                return written;
            for (unsigned j = 0; j < (uint8_t)count; ++j) {
                if (keys[j] == HALF(rule,22+4*side)) {
                    out[written++] = HALF(rule,26-4*side);
                    break;
                }
            }
        }
    }
    return written;
}

/* 0x4039a1dc. Extract nonzero little-endian usages and sort in ascending order. */
unsigned sub_4039a1dc(const uint8_t *layout, const uint8_t *data, unsigned length,
                      uint16_t *keys, unsigned capacity)
{
    unsigned bit = HALF(layout,4);
    if (layout[6] != 16 || (bit & 7))
        return 0;
    unsigned n = 0;
    for (unsigned i = 0; i < layout[7] && n < (uint8_t)capacity; ++i) {
        unsigned pos = bit / 8 + i * 2;
        if (pos + 1 >= (uint16_t)length)
            break;
        unsigned key = data[pos] | ((unsigned)data[pos + 1] << 8);
        if (key)
            keys[n++] = key;
    }
    for (unsigned i = 0; i < n; ++i) {
        for (unsigned j = i + 1; j < n; ++j) {
            if (keys[j] < keys[i]) {
                unsigned temp = keys[i];
                keys[i] = keys[j];
                keys[j] = temp;
            }
        }
    }
    return n;
}

/* 0x4039aa34. Accumulate a selected axis with symmetric saturation. */
int sub_4039aa34(const uint8_t *report, unsigned axis, unsigned include_raw)
{
    struct { int32_t sum[2]; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    int64_t result = 0;
    axis = (uint8_t)axis;
    if (axis < 4) {
        result = (int32_t)WORD(report,20+axis*4);
        if ((uint8_t)include_raw) {
            result += (int32_t)WORD(report,4+axis*4);
            if (axis < 2) {
                frame.sum[0] = frame.sum[1] = 0;
                for (unsigned i = 0; i < report[184]; ++i) {
                    frame.sum[0] += (int16_t)HALF(report,56+16*i);
                    frame.sum[1] += (int16_t)HALF(report,58+16*i);
                }
                result += frame.sum[axis];
            }
        }
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
    return result > INT32_MAX ? INT32_MAX : result < -INT32_MAX ? -INT32_MAX : (int)result;
}
