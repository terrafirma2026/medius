#include <stdint.h>
extern int leaf_420287fc_bit_index(void *, unsigned, unsigned);
extern void sub_4038afac(uint8_t *, uint64_t);

static uint16_t subtract_offset(unsigned coordinate, int32_t offset)
{
    int64_t value = (int64_t)coordinate - offset;
    return value < 0 ? 0 : value > UINT16_MAX ? UINT16_MAX : value;
}

/* 0x420167dc. Set a coordinate pair. An override can suppress ordinary
 * changes, and pending release events cancel interpolation. */
int sub_420167dc(void *block, unsigned pair, const int32_t *values, unsigned duration,
                 uint64_t start, uint64_t now, unsigned force)
{
    uint8_t *state = block;
    if (leaf_420287fc_bit_index(block, 15, pair) == -1)
        return 0;
    uint16_t x = values[0], y = values[1];
    unsigned bit = 1u << (pair & 31);
    if ((uint8_t)force) {
        state[0x448] &= ~bit;
    } else {
        uint16_t *requested = (uint16_t *)(state + 0x410 + pair*6);
        requested[0] = 0x101;
        requested[1] = x;
        requested[2] = y;
        if (state[0x448] & bit)
            return 1;
    }
    unsigned group = pair + 6;
    unsigned mask = 1u << (group & 31);
    uint16_t *range = (uint16_t *)(state + 160 + 8*pair);
    uint8_t *input = state + 0x44a + pair*6;
    if (!input[0] || !(state[0x457] & bit)) {
        duration = 0;
    } else {
        const uint16_t *events = (const uint16_t *)(state + 0x4b0);
        for (unsigned i = 0; i < state[0x4ae]; ++i) {
            unsigned event = events[(state[0x4ad] + i) % 160];
            if ((event & 63) == 26 + pair && (event & 192) != 64) {
                duration = 0;
                break;
            }
        }
    }
    if (!duration)
        state[0x114] &= ~mask;
    else if ((state[0x114] & mask) && range[2] == x && range[3] == y)
        return 0;
    else
        state[0x114] |= mask;
    *(uint64_t *)(state + 224 + 8*pair) = start;
    ((uint32_t *)(state + 240))[group] = duration;
    const int32_t *offsets = (const int32_t *)(state + 0x458 + group*8);
    range[0] = subtract_offset(*(uint16_t *)(input + 2), offsets[0]);
    range[1] = subtract_offset(*(uint16_t *)(input + 4), offsets[1]);
    range[2] = x;
    range[3] = y;
    uint16_t *target = (uint16_t *)(state + 0x392 + 6*pair);
    target[0] = 0x101;
    target[1] = x;
    target[2] = y;
    if (duration)
        sub_4038afac(state, now);
    return 1;
}
