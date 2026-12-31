/* Per-field percentages and deferred resets. A neutral scale is 100. */
#include <stdint.h>
extern int leaf_420287fc_bit_index(uint8_t *, unsigned, unsigned);
extern int leaf_42028874_field_index(unsigned, unsigned);
extern int sub_4038bc84(uint8_t *);
extern uint64_t sub_4038b1c0(uint8_t *, const uint8_t *);
extern void rom_memcpy(void *, const void *, unsigned);
#define WORD(p, off) (*(uint32_t *)((p) + (off)))

/* 0x42017524. The last two modes may share the lower of a pair of scales. */
int sub_42017524(uint8_t *ctx, uint8_t kind, uint16_t id, uint8_t mode)
{
    if (mode >= 4)
        return 100;
    int bit = leaf_420287fc_bit_index(ctx, kind, id);
    if (bit != -1) {
        if (mode >= 2)
            return 100;
        unsigned lane = (bit & 32) >> 3;
        unsigned blocked = WORD(ctx, 0x2c0 + 8 * mode + lane) | WORD(ctx, 0x308 + lane);
        return blocked & (1u << (bit & 31)) ? 0 : 100;
    }
    int field = leaf_42028874_field_index(kind, id);
    if (field == -1)
        return 100;
    if (field <= 15 && mode < 2 && WORD(ctx, 0x310 + 8 * field + 4 * mode))
        return 0;
    if (field > 15 && !mode &&
        (*(uint16_t *)(ctx + 0x390) & (1u << ((field - 16) & 31))))
        return 0;
    const int16_t *scales = (const int16_t *)(ctx + 0x1a8);
    int scale = scales[4 * field + mode];
    if (mode >= 2 && ctx[0x4ac] == 1 && (unsigned)field <= 3) {
        int other = scales[4 * (field ^ 1) + mode];
        if (other < scale)
            scale = other;
    }
    return scale;
}

/* 0x420177b4. Recompute only the low 28 summary bits after pending changes. */
void sub_420177b4(uint8_t *ctx, const uint8_t *report)
{
    if (!sub_4038bc84(ctx)) {
        sub_4038b1c0(ctx, report);
        rom_memcpy(ctx + 0x44a, report + 56, 12);
        ctx[0x457] = 0;
    }
    for (unsigned i = 0; i < 16; i += 4) {
        WORD(ctx, 0x2c0 + i) &= ~WORD(ctx, 0x2f0 + i);
        WORD(ctx, 0x2f0 + i) = 0;
    }
    unsigned changed = WORD(ctx, 0x288);
    int16_t *scales = (int16_t *)(ctx + 0x1a8);
    for (unsigned field = 0; field < 28; ++field, scales += 4) {
        unsigned reset = WORD(ctx, 0x300 + (field / 16) * 4) >> (2 * (field % 16));
        if (reset & 1)
            scales[0] = 100;
        if (reset & 2)
            scales[1] = 100;
        unsigned mask = 1u << field;
        if (scales[0] == 100 && scales[1] == 100 && scales[2] == 100 && scales[3] == 100)
            changed &= ~mask;
        else
            changed |= mask;
    }
    WORD(ctx, 0x288) = changed;
    WORD(ctx, 0x300) = WORD(ctx, 0x304) = 0;
}
