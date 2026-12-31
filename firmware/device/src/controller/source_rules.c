/* Source selectors and paired input rules. */
#include <stdint.h>
#include <string.h>
#define HALF(base, offset) (*(uint16_t *)((base) + (offset)))
#define WORD(base, offset) (*(uint32_t *)((base) + (offset)))
#define BITS(base, offset) (*(uint64_t *)((base) + (offset)))
extern void sub_4039c914(void *, void *, unsigned, unsigned);
extern void sub_420379c8(void *);
extern void sub_420426f0(unsigned);
extern void leaf_42037204_clear_bits(void *, void *, unsigned);
extern int64_t esp_timer_get_time(void);
extern void sub_4039cd64(void *, int64_t);

/* 0x42037884. Read a packed source selector, preserving the processor's shift wrapping. */
unsigned sub_42037884(const uint8_t *input, unsigned selector)
{
    unsigned alternate = (uint8_t)(selector >> 8);
    unsigned bit = selector >> 16;
    switch ((uint8_t)selector) {
    case 0:
        return ((alternate ? input[6] : HALF(input, 0)) >> (bit & 31)) & 1;
    case 1:
        return input[7];
    case 2:
        return input[8];
    case 3:
        if (alternate)
            return ((uint64_t)HALF(input, 2) >> (bit & 63)) & 1;
        return (BITS(input, 16) >> (bit & 63)) & 1;
    case 4:
        return (HALF(input, 4) >> (bit & 31)) & 1;
    case 5:
        return (BITS(input, 24) >> (bit & 63)) & 1;
    default:
        return 0;
    }
}

/* 0x4203792c. Release both sides and compact the 48-byte rule array. */
void sub_4203792c(uint8_t *state, unsigned index)
{
    uint8_t *rule = state + 48u * (uint16_t)index;
    sub_4039c914(state, rule, 0, 0);
    sub_4039c914(state, rule, 1, 0);
    uint8_t *entry = state + 48u * index;
    entry[29] = 0;
    entry[32] = 0;
    WORD(entry, 44) = 0;
    WORD(entry, 40) = 0;
    unsigned count = state[0x600];
    for (unsigned i = index + 1; i < count; ++i, rule += 48)
        memcpy(rule, rule + 48, 48);
    state[0x600] = (uint8_t)(count - 1);
    memset(state + 48 * state[0x600], 0, 48);
    state[0x601] = 0;
    if (!state[0x600])
        BITS(state, 0x7a0) = 0;
}

/* 0x42037aa0. Reset rules without two active sources and drop inactive deadlines. */
void sub_42037aa0(uint8_t *state, const uint8_t *input)
{
    for (unsigned i = 0; i < state[0x600]; ++i) {
        uint8_t *rule = state + 48 * i;
        if (sub_42037884(input, WORD(rule,20)) && sub_42037884(input, WORD(rule,24)))
            continue;
        sub_4039c914(state, rule, 0, 0);
        sub_4039c914(state, rule, 1, 0);
        rule[29] = 0;
        rule[32] = 0;
        WORD(rule, 44) = 0;
        WORD(rule, 40) = 0;
        rule[28] = 0;
    }
    for (unsigned i = 0; i < 4; ++i)
        if (!(input[6] & (1u << i)))
            BITS(state, 0x7c8 + 8 * i) = 0;
    sub_420379c8(state);
}

/* 0x42017c7c. Replay queued bit changes before computing the unclaimed fields. */
uint64_t sub_42017c7c(const uint8_t *state, unsigned field)
{
    uint64_t held = BITS(state, 0x3d0);
    unsigned head = state[0x4ad];
    for (unsigned i = 0; i < state[0x4ae]; ++i) {
        unsigned code = HALF(state, 0x4b0 + 2 * ((head + i) % 160));
        if (code & 0x300)
            continue;
        uint64_t bit = UINT64_C(1) << (code & 63);
        if ((code & 0xc0) == 0x40)
            held |= bit;
        else
            held &= ~bit;
    }
    uint64_t available = BITS(state, 0x2a8) & ~held;
    if ((uint8_t)field == 15)
        return (available >> 26) & 3;
    return available & UINT64_C(0xffffffff03ffffff);
}

/* 0x42043084. Reset three report sources and refresh the paired rules. */
void sub_42043084(void)
{
    memset((void *)0x3fcc9e6c, 0, 2);
    for (unsigned i = 0; i < 3; ++i) {
        uint8_t *source = (uint8_t *)0x3fcb7668 + 0x470 * i;
        sub_420426f0(i);
        if (!source[4] || !WORD(source,8))
            continue;
        uint8_t *output = source + 0x388;
        if (!i) {
            leaf_42037204_clear_bits(source + 8, output, HALF(source,6));
        } else {
            memset(output, 0, 64);
            const uint8_t *layout = *(const uint8_t **)(source + 8);
            output[0] = layout[i == 1 ? 219 : 287];
        }
    }
    uint8_t *state = (uint8_t *)0x3fccc660;
    if (state[0x600])
        sub_4039cd64(state, esp_timer_get_time());
}
