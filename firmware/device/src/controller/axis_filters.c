/* Axis limits, usage matching, and button masks. */
#include <stdint.h>
#include <string.h>
#define U16(p, o) (*(uint16_t *)((uint8_t *)(p) + (o)))
#define U32(p, o) (*(uint32_t *)((uint8_t *)(p) + (o)))
#define U64(p, o) (*(uint64_t *)((uint8_t *)(p) + (o)))
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_4038c4f0(void *, void *, unsigned, unsigned, unsigned);

/* 0x4038b14c. Match an axis override or a pair of active directions. */
int sub_4038b14c(const uint8_t *state, unsigned axis)
{
    uint64_t mask = U64(state, 0x298) | U64(state, 0x2b8) | ~U64(state, 0x2d0);
    unsigned bit = axis + 26;
    unsigned word = (bit & 32) ? (unsigned)(mask >> 32) : (unsigned)mask;
    if ((word >> (bit & 31)) & 1)
        return 1;
    const uint8_t *pair = state + 0x498 + (uint16_t)(axis + 6) * 2;
    return (pair[0] & pair[1]) == 3;
}

/* 0x4038b1c0. Retain selected previous buttons and merge permitted input bits. */
uint64_t sub_4038b1c0(uint8_t *state, const uint8_t *input)
{
    uint64_t incoming = (U64(input, 0) & ~UINT64_C(0xfc000000)) |
                        ((uint64_t)input[56] << 26) | ((uint64_t)input[62] << 27);
    uint64_t previous = U64(state, 0x2d0);
    uint64_t retained = U64(state, 0x2c8) & previous;
    uint64_t allowed = ~(U64(state, 0x2c0) | U64(state, 0x308)) | previous;
    return U64(state, 0x2d0) = retained ^ (incoming & (allowed ^ retained));
}

/* 0x4038b23c. Suppress selected delta directions before clamping to the field range. */
int32_t sub_4038b23c(const uint8_t *state, unsigned axis, int32_t delta, int32_t bias, unsigned disable)
{
    if (disable & (delta > 0 ? 1 : 2))
        delta = 0;
    int64_t value = (int64_t)delta + bias + ((const int32_t *)(state + 16))[axis];
    int32_t minimum = 0, maximum = 65535;
    if (axis < 4) {
        minimum = INT16_MIN;
        maximum = INT16_MAX;
    } else if (axis >= 6 && axis < 12) {
        minimum = INT32_MIN;
        maximum = INT32_MAX;
    }
    return value < minimum ? minimum : value > maximum ? maximum : (int32_t)value;
}

/* 0x4038bc84. Check all pending masks, overrides and deltas. */
unsigned sub_4038bc84(const uint8_t *state)
{
    if (U64(state, 0x298) || U64(state, 0x2a0) || U64(state, 0x2b8) ||
        U64(state, 0x2c0) || U64(state, 0x2c8) || state[0x456])
        return 1;
    if (state[8])
        return state[8];
    if (state[0x4ae] || U64(state, 0x2d8) || U64(state, 0x2e0) || state[0x114])
        return 1;
    for (unsigned i = 0; i < 12; ++i)
        if (U32(state, 16 + i * 4))
            return 1;
    for (unsigned i = 0; i < 17; ++i)
        if (U64(state, 0x308 + i * 8))
            return 1;
    return U16(state, 0x288) != 0;
}

/* 0x4038c090. Include axes whose active scale differs from 100 percent. */
unsigned sub_4038c090(const uint8_t *state)
{
    unsigned mask = U16(state, 0x39e) | U16(state, 0x390) | U16(state, 10);
    unsigned active = U32(state, 0x288) >> 16;
    for (unsigned i = 0; i < 16; ++i)
        if ((active & (1U << i)) && U16(state, 552 + 8 * i) != 100)
            mask |= 1U << i;
    return mask;
}

/* 0x4038c114. Check whether the change set intersects an active control. */
int sub_4038c114(const uint8_t *state, const uint8_t *change)
{
    uint64_t active = U64(state, 0x2d8) | U64(state, 0x2e0);
    if (state[0x4ae]) {
        unsigned key = U16(state, 0x4b0 + state[0x4ad] * 2);
        unsigned bit = 1u << (key & 31);
        active |= (key & 32) ? ((uint64_t)bit << 32) : bit;
    }
    uint64_t requested = (U64(change, 0) & ~UINT64_C(0xfc000000)) | ((uint64_t)change[10] << 26);
    return (active & requested) != 0;
}

/* 0x4038c864. Apply changes while keeping the transient axis state intact. */
void sub_4038c864(void *state, void *report, unsigned a, unsigned b, unsigned c)
{
    struct { uint8_t data[12]; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    uint8_t *area = (uint8_t *)state + 0x44a;
    uint16_t flags = U16(state, 0x456);
    memcpy(frame.data, area, 12);
    sub_4038c4f0(state, report, a, b, c);
    memcpy(area, frame.data, 12);
    U16(state, 0x456) = flags;
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x4038cb30. Merge exactly the selected buttons, axes and two six-byte groups. */
void sub_4038cb30(uint8_t *out, const uint8_t *in, const uint8_t *selection)
{
    U64(out, 0) ^= (U64(out, 0) ^ U64(in, 0)) & U64(selection, 0);
    for (unsigned group = 0; group < 2; ++group) {
        unsigned axes = selection[8 + group];
        for (unsigned i = 0; i < 6; ++i) {
            unsigned off = 8 + group * 24 + i * 4;
            if (axes & (1U << i))
                U32(out, off) = U32(in, off);
        }
    }
    unsigned mask = selection[10];
    if (mask & 1) {
        U32(out, 56) = U32(in, 56);
        U16(out, 60) = U16(in, 60);
    }
    if (mask & 2) {
        U16(out, 62) = U16(in, 62);
        U16(out, 64) = U16(in, 64);
        U16(out, 66) = U16(in, 66);
    }
}

/* 0x4039dc2c. Look up one usage in the appropriate bitmap or eight-key list. */
unsigned sub_4039dc2c(const uint8_t *state, unsigned type, unsigned key)
{
    if (!type)
        return (U16(state, 0x61a) >> (key & 31)) & 1;
    if (type == 1)
        return (U32(state, 0x61c + 4 * ((key >> 5) & 7)) >> (key & 31)) & 1;
    if (type == 2) {
        const uint16_t *keys = (const uint16_t *)(state + 0x65c);
        return keys[0] == key || keys[1] == key || keys[2] == key || keys[3] == key ||
               keys[4] == key || keys[5] == key || keys[6] == key || keys[7] == key;
    }
    if (type == 3 || type == 5)
        return (U32(state, (type == 3 ? 0x680 : 0x688) + 4 * ((key >> 5) & 1)) >> (key & 31)) & 1;
    return 0;
}

/* 0x4039dd2c. Match either source of an enabled paired binding. */
unsigned sub_4039dd2c(const uint8_t *state, unsigned type, unsigned key)
{
    for (unsigned i = 0; i < state[0x600]; ++i) {
        const uint8_t *rule = state + 48 * i;
        if (!rule[28] || rule[0] == 2)
            continue;
        for (unsigned j = 0; j < (rule[0] == 1 ? 2U : 1U); ++j) {
            const uint8_t *source = rule + 20 + j * 4;
            if (!source[1] && source[0] == (uint8_t)type && U16(source, 2) == (uint16_t)key)
                return 1;
        }
    }
    return 0;
}
