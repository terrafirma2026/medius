/* Medius v3.6.2 device. Reconstructed C, grouped by compiler options. */
#include "leaf_types.h"

/* 0x4039dcc0, 50 bytes. */
void leaf_4039dcc0_merge_flags(LeafPending *state, u32 index, u32 value)
{
    if (index >= 9)
        return;
    state->fields[index] = value;
    state->pending = 1;
    u16 combined = 0;
    for (int i = 0; i < 9; ++i)
        combined |= state->fields[i];
    state->merged = combined;
}

/* 0x42028874, 83 bytes. */
int leaf_42028874_field_index(u32 group, u32 bit)
{
    if (group == 13 && bit < 6)
        return bit;
    if (group == 14 && bit < 6)
        return bit + 6;
    if (group == 15 && bit >= 2 && bit < 6)
        return bit + 10;
    if (group == 16 && bit < 12)
        return bit + 16;
    return -1;
}

/* 0x42037638, 60 bytes. */
i16 leaf_42037638_get_weight(const u8 *state, u8 row, u8 column)
{
    if (row >= 20 || column >= 4)
        return 100;
    if (row < 4)
        return ((const i16 *)(state + 404))[row * 4 + column];
    return ((const i16 *)(state + 544))[(u8)(row - 4) * 4 + column];
}
