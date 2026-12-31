/* Medius v3.6.2 device. Reconstructed C, grouped by compiler options. */
#include "leaf_types.h"

/* 0x40394290, 32 bytes. */
u32 leaf_40394290_status_flags(volatile u32 *const *block)
{
    return (*block[1] == 0) | ((block[1][41] & 1u) << 1);
}

/* 0x40396f1c, 82 bytes. */
u32 leaf_40396f1c_unlink_item(volatile u32 *item)
{
    volatile LeafList *list = (volatile LeafList *)item[4];
    ((volatile u32 *)item[1])[2] = item[2];
    ((volatile u32 *)item[2])[1] = item[1];
    if (list->index == (u32)item)
        list->index = item[2];
    item[4] = 0;
    list->count--;
    return list->count;
}

/* 0x4039dcf4, 36 bytes. */
void leaf_4039dcf4_merge_mask(u8 *state, const u32 *mask)
{
    for (u32 i = 0; i < 8; ++i)
        WORD(state, 1564 + i * 4) = mask[i] | WORD(state, 1596 + i * 4);
    state[1538] = 1;
}

/* 0x420289cc, 40 bytes. */
void leaf_420289cc_update_bit(u16 *state, u32 index, bool enabled)
{
    u16 prev = state[456];
    u16 flag = (u16)(1u << (index & 31));
    state[456] = enabled ? flag | prev : (prev & flag) ^ prev;
}

/* 0x42028b7c, 63 bytes. */
void leaf_42028b7c_refresh_flags(u8 *state)
{
    state[12] = state[123] ? state[123] : ((state[160] | state[161]) >> 2) & 1;
    state[11] = state[164] ? state[165] ^ 1u : 0;
    state[13] = state[159] == 1;
    state[14] = state[159] > 1;
}

/* 0x42037298, 17 bytes. */
u32 leaf_42037298_unmasked_bits(const u16 *fields)
{
    return fields[101] & ~fields[152];
}

/* 0x4204daac, 42 bytes. */
u32 leaf_4204daac_read_record_length(const u8 *table, u32 offset)
{
    u32 size = HALF(table, 6);
    if (offset + 4 > size)
        return 0;
    const u8 *item = *(const u8 *const *)table + offset;
    u32 length = 4 + (item[2] | (item[3] << 8));
    return length + offset <= size ? length : 0;
}
