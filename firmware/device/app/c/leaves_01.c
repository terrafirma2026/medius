/* Medius v3.6.2 device. Reconstructed C, grouped by compiler options. */
#include "leaf_types.h"

/* 0x4038c0e8, 44 bytes. */
bool leaf_4038c0e8_has_state(const u8 *state)
{
    return state[1198] || *(const u64 *)(state + 728) || *(const u64 *)(state + 736);
}

/* 0x40399d68, 36 bytes. */
u8 leaf_40399d68_is_ready(const u8 *s)
{
    return VOL_BYTE(s, 892) ? 0 : (s[891] ? s[891] : s[890] != 0);
}

/* 0x4039a500, 30 bytes. */
bool leaf_4039a500_any_group_1(const u32 *state)
{
    for (u32 i = 1; i < 5; ++i)
        if (state[i])
            return true;
    return BYTE(state, 184) != 0;
}

/* 0x4039a520, 24 bytes. */
bool leaf_4039a520_any_group_5(const u32 *state)
{
    for (u32 i = 5; i < 9; ++i)
        if (state[i])
            return true;
    return false;
}

/* 0x4039a570, 31 bytes. */
u8 leaf_4039a570_is_aligned(const u8 *record)
{
    return record[7] ? record[7] : (record[11] == 8 && !(HALF(record, 8) & 7));
}

/* 0x4039a5d4, 29 bytes. */
bool leaf_4039a5d4_check_aligned_half(const u8 *item)
{
    return item[6] == 16 && !(HALF(item, 4) & 7);
}

/* 0x42028408, 29 bytes. */
int leaf_42028408_fits_span(u32 capacity, u32 start, u32 length)
{
    return 512u - start < length ? -1 : capacity - start >= length;
}

/* 0x420287fc, 120 bytes. */
int leaf_420287fc_bit_index(const LeafBitset *const *base, u32 group, u32 bit)
{
    if (group == 12 && bit < 64) {
        const LeafBitset *set = *base;
        return ((set->bits & ~((u64)0x3f << 26)) & (1ULL << bit)) ? (int)bit : -1;
    }
    if (group == 15 && bit < 2)
        return ((*base)->flags >> bit) & 1 ? (int)bit + 26 : -1;
    return -1;
}

/* 0x4202ce94, 58 bytes. */
bool leaf_4202ce94_set_item(u8 *item, u8 index, u8 low, u32 high)
{
    if (item[10])
        return item[6] == index;
    if (index < item[45] || index > item[46])
        return false;
    item[6] = index;
    HALF(item, 4) = low | (high << 8);
    return true;
}

/* 0x42037144, 71 bytes. */
void leaf_42037144_update_set(u16 *items, u32 value, u32 present)
{
    if (present) {
        for (int i = 0; i < 8; ++i)
            if (items[i] == value)
                return;
        for (int i = 0; i < 8; ++i)
            if (!items[i]) {
                items[i] = value;
                return;
            }
    } else {
        for (int i = 0; i < 8; ++i)
            if (items[i] == value)
                items[i] = 0;
    }
}

/* 0x42037204, 71 bytes. */
void leaf_42037204_clear_bits(const LeafBitRange *const *item, u8 *data, u16 size)
{
    if (!*item || !(*item)->length)
        return;
    u16 i = 0;
    do {
        u16 bit = (*item)->start + i;
        u32 index = bit >> 3;
        if (index < size)
            data[index] &= ~(1u << (bit & 7));
        ++i;
    } while (i < (*item)->length);
}

/* 0x420375cc, 68 bytes. */
void leaf_420375cc_init_weights(i16 (*rows)[4])
{
    for (i16 (*p)[4] = rows; p != rows + 4; ++p)
        for (int j = 0; j < 4; ++j)
            (*p)[j] = 100;
    for (i16 (*p)[4] = rows + 4; p != &rows[20]; ++p)
        for (int j = 0; j < 4; ++j)
            (*p)[j] = 100;
}

/* 0x420376e8, 49 bytes. */
u8 leaf_420376e8_test_membership(const LeafState *s, u8 key)
{
    return s->active || ((s->primary[key / 32] >> (key % 32)) & 1) || ((s->secondary[key / 32] >> (key % 32)) & 1);
}

/* 0x420377f4, 60 bytes. */
u8 leaf_420377f4_collect_keys(const LeafState *s, u16 *keys, u8 capacity)
{
    u8 count = 0;
    for (int i = 0; i < 256 && count < capacity; ++i) {
        u8 key = (u8)i;
        if (((s->words[(u8)i >> 5] >> (key & 31)) & 1) &&
            !((s->excluded[(u8)i >> 5] >> (key & 31)) & 1))
            keys[count++] = key;
    }
    return count;
}

/* 0x42037c70, 108 bytes. */
bool leaf_42037c70_pattern_enabled(const LeafPatterns *state, const LeafPattern *key)
{
    const LeafPattern *item = state->patterns;
    for (u32 n = state->count; n; --n, ++item) {
        if (item->group == key->group && item->code == key->code &&
            item->slot == key->slot && item->key == key->key &&
            item->kind == key->kind && key->has_data == item->has_data &&
            (!key->has_data || (item->x == key->x && item->y == key->y)))
            return key->enabled != 0;
    }
    return false;
}

/* 0x4203ab38, 56 bytes. */
u32 leaf_4203ab38_workspace_size(const u16 *sizes)
{
    u32 bytes = 0;
    u32 any = 0;
    for (int i = 0; i < 6; ++i) {
        u16 first = sizes[i + 1];
        if (first)
            bytes += 4 * (((first + 3u) & ~3u) + 3);
        u16 second = sizes[i + 8];
        bytes += (second + 3u) & ~3u;
        any |= second;
    }
    if (any)
        bytes += 724;
    return bytes;
}
