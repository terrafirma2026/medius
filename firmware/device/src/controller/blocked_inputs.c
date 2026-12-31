#include <stdint.h>
extern void leaf_42037144_update_set(uint16_t *, unsigned, unsigned);

static int contains(const uint16_t *set, unsigned key)
{
    for (unsigned i = 0; i < 8; ++i)
        if (set[i] == key)
            return 1;
    return 0;
}

/* 0x42036afc. Mode zero applies the threshold to both eight-entry sets. */
int sub_42036afc(uint8_t *ctx, uint16_t key, uint8_t mode, int16_t scale)
{
    if (!key || scale < 0 || mode > 2)
        return 0;
    uint16_t *primary = (uint16_t *)(ctx + 0x306);
    uint16_t *secondary = primary + 8;
    int block = scale < 100;
    int changed = (mode != 2 && contains(primary, key) != block) ||
                  (mode != 1 && contains(secondary, key) != block);
    if (mode != 2)
        leaf_42037144_update_set(primary, key, block);
    if (mode != 1)
        leaf_42037144_update_set(secondary, key, block);
    if (mode != 2 && block)
        for (unsigned i = 0; i < 8; ++i)
            if (secondary[8 + i] == key)
                secondary[8 + i] = 0;
    return changed;
}

/* 0x42037470. Bitset equivalent, with the first four IDs reserved. */
int sub_42037470(uint8_t *ctx, uint8_t key, uint8_t mode, int16_t scale)
{
    if (scale < 0 || key < 4 || mode > 2)
        return 0;
    unsigned *primary = (unsigned *)(ctx + 0x2a4) + key / 32;
    unsigned mask = 1u << (key % 32);
    int block = scale < 100;
    int changed = 0;
    if (mode != 2) {
        changed = !!(*primary & mask) != block;
        *primary = block ? *primary | mask : *primary & ~mask;
    }
    if (mode != 1) {
        changed |= !!(primary[8] & mask) != block;
        primary[8] = block ? primary[8] | mask : primary[8] & ~mask;
    }
    if (mode != 2 && block)
        primary[16] &= ~mask;
    return changed;
}
