/* Per-input alternatives, timing weights and expanded numeric parameters. */
#include <stdint.h>
#define TABLE(addr) (*(uint8_t **)(addr))
#define SEED (*(uint32_t *)0x3fcb84d8)
extern uint64_t rom_unsigned_divide64(uint64_t, uint64_t);

/* 0x4037c944. Compute the weighted delay over the next 30 percent of the histogram. */
unsigned sub_4037c944(unsigned first)
{
    const uint16_t *counts = (const uint16_t *)0x3fccb7e4;
    unsigned last = (uint16_t)(first + first * 3 / 10);
    if (last > 127)
        last = 127;
    uint64_t sum = 0, total = 0;
    for (unsigned i = first; (uint16_t)i <= last; ++i) {
        unsigned count = counts[i];
        total += count;
        sum += i * count;
    }
    if (!total)
        return 250u * (uint16_t)first + 125;
    /* Keep the scale operation local to IRAM without a wide multiply helper. */
    volatile uint64_t four = sum << 2;
    uint64_t six = four + (sum << 1);
    return (unsigned)rom_unsigned_divide64((sum << 8) - six, total) + 125;
}

/* 0x403804c8. Use the precomputed expansion table when present.
 * In the fallback loop the ABI result is the high word before the final shift. */
unsigned sub_403804c8(unsigned code)
{
    if (!(code & 128))
        return code;
    const uint32_t *table = *(const uint32_t **)0x3fcd1ba0;
    if (table)
        return table[code - 128];
    if (code == 128)
        return code;
    unsigned steps = (uint8_t)(code - 129) + 1;
    /* Multiply by 0x10000 + 0x12b9 in base 65536, with 64-bit wrap. */
    unsigned low = 0x800000, high = 0;
    do {
        unsigned carry = (uint16_t)low * 0x12b9u;
        unsigned middle = (low >> 16) * 0x12b9u + (carry >> 16) + (uint16_t)low;
        unsigned top = high * 0x112b9u + (low >> 16) + (middle >> 16);
        if (!--steps)
            return top;
        low = (top << 16) | (uint16_t)middle;
        high = top >> 16;
    } while (1);
}

/* 0x40380618. Select one of at most sixteen packed records by xorshift. */
unsigned sub_40380618(unsigned group, unsigned side, unsigned options)
{
    unsigned index = 2 * group + side;
    uint8_t *choice = TABLE(0x3fcd1b74) + 4 * index;
    unsigned count = choice[0];
    /* Publish the sentinel on rejection. The entry preserves the group ID. */
    if (!count || count > 16 || choice[2]) {
        choice[3] = 255;
        return group;
    }
    unsigned random = SEED;
    random ^= random << 13;
    random ^= random >> 17;
    random ^= random << 5;
    unsigned pick = ((random >> 16) * count + (((uint16_t)random * count) >> 16)) >> 16;
    unsigned stride = 2 + (options & 1) + ((options >> 1) & 1) + ((options >> 2) & 1);
    unsigned result = TABLE(0x3fcd1b70)[80 * index + stride * pick + 1];
    SEED = random;
    choice[3] = result;
    return group;
}

/* 0x40380688. Keep the lower seven flags while updating alternative availability. */
void sub_40380688(unsigned input, unsigned side)
{
    uint8_t *flags = TABLE(0x3fcd1ba4) + 20 * input + 15;
    if (input < *(uint16_t *)0x3fcd1b6e) {
        unsigned group = TABLE(0x3fcd1b78)[input];
        if (group != 255) {
            const uint8_t *choice = (const uint8_t *)((uintptr_t)TABLE(0x3fcd1b74) +
                                                      4 * (2 * group + side));
            if (choice && choice[0] && (choice[2] || choice[3] <= 253)) {
                *flags |= 128;
                return;
            }
        }
    }
    *flags &= 127;
}
