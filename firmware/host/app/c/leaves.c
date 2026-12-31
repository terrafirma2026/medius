/* Medius v3.6.2 host. Reconstructed C, grouped by compiler options. */
#include "leaf_types.h"

/* 0x40381e18, 13 bytes. */
bool leaf_40381e18_is_clear(const u32 *record)
{
    return record[2] == 0;
}

/* 0x40381e28, 15 bytes. */
void leaf_40381e28_clear_parser(u8 *parser)
{
    WORD(parser, 8) = 0;
    HALF(parser, 16) = 0;
    HALF(parser, 14) = 0;
}

/* 0x40384440, 36 bytes. */
void leaf_40384440_update_output(const LeafOutputBank *bank, int group, int slot)
{
    bank->hardware->groups[group].channel[slot].config.bit4 = 1;
}

/* 0x40384464, 43 bytes. */
void leaf_40384464_update_output(const LeafOutputBank *bank, int group, int slot, u32 value)
{
    bank->hardware->groups[group].channel[slot].hpoint.lo14 = value;
}

/* 0x40384540, 14 bytes. */
bool leaf_40384540_is_multiple(u32 value, u32 divisor)
{
    return value % divisor == 0;
}

/* 0x40384cc0, 15 bytes. */
void leaf_40384cc0_wait_idle(volatile u32 *const *block)
{
    while (*block[1] & (1u << 24))
        ;
}

/* 0x40384ce0, 20 bytes. */
u32 leaf_40384ce0_is_idle(volatile u32 *const *block)
{
    return (*block[1] & (1u << 24)) == 0;
}

/* 0x403858d8, 15 bytes. */
void leaf_403858d8_wait_zero(volatile u32 *const *block)
{
    while (*block[1])
        ;
}

/* 0x40385abc, 13 bytes. */
void leaf_40385abc_copy_ops(u32 *table, const u32 *source)
{
    u32 a = source[0], b = source[1];
    table[1] = a;
    table[2] = b;
}

/* 0x40385b30, 30 bytes. */
void leaf_40385b30_set_channel(volatile u32 *const *block, u32 channel)
{
    (*block)[25] |= 1u << channel;
}

/* 0x40385b50, 34 bytes. */
void leaf_40385b50_set_channel_high(volatile u32 *const *block, u32 channel)
{
    **block |= 1u << (30 - channel);
}

/* 0x40385b74, 33 bytes. */
void leaf_40385b74_set_high(const LeafControl *control, u32 index, u32 bit)
{
    control->bank->ctrl[index].high = bit;
}

/* 0x40385c94, 20 bytes. */
bool leaf_40385c94_compare_exchange(volatile u32 *word, u32 expected, u32 desired)
{
    u32 old = __sync_val_compare_and_swap(word, expected, desired);
    return (expected - old) == 0;
}

/* 0x403870a8, 14 bytes. */
u64 leaf_403870a8_ticks_to_us(u64 ticks)
{
    return ticks >> 4;
}

/* 0x403870b8, 16 bytes. */
u64 leaf_403870b8_us_to_ticks(u64 us)
{
    return us << 4;
}

/* 0x4038a998, 36 bytes. */
void leaf_4038a998_init_list(volatile LeafList *list)
{
    u32 end = (u32)&list->sentinel;
    list->index = end;
    list->sentinel = UINT32_MAX;
    list->next = end;
    list->prev = end;
    list->count = 0;
}

/* 0x4038a9bc, 12 bytes. */
void leaf_4038a9bc_init_item(volatile u32 *item)
{
    item[4] = 0;
}

/* 0x4038a9c8, 57 bytes. */
void leaf_4038a9c8_insert_item(volatile LeafList *list, volatile u32 *item)
{
    volatile u32 *index = (volatile u32 *)list->index;
    item[1] = (u32)index;
    item[2] = index[2];
    ((volatile u32 *)index[2])[1] = (u32)item;
    index[2] = (u32)item;
    item[4] = (u32)list;
    list->count++;
}

/* 0x4038b1b4, 7 bytes. */
void leaf_4038b1b4_store_word_at_0(u32 *record, u32 value)
{
    record[0] = value;
}

/* 0x4038b4d4, 11 bytes. */
u32 leaf_4038b4d4_end_of_region(u32 base)
{
    return base ? base + ((u32 *)base)[5] : base;
}

/* 0x40392760, 12 bytes. */
bool leaf_40392760_has_value(const u32 *record)
{
    return record[1] != 0;
}

/* 0x40393890, 20 bytes. */
u32 leaf_40393890_chip_caps(const u8 *info)
{
    u32 flags = info[24] > 24;
    flags <<= 1;
    flags |= 4;
    return flags;
}

/* 0x40394f48, 28 bytes. */
int leaf_40394f48_probe_part(const u32 *part, u32 id)
{
    if ((id >> 16) != 194 || part[4] <= 15)
        return 0x105;
    return 0;
}

/* 0x40395394, 20 bytes. */
u32 leaf_40395394_chip_caps(const u8 *info)
{
    u32 flags = info[24] > 24;
    flags <<= 1;
    flags |= 4;
    return flags;
}

/* 0x4202616c, 7 bytes. */
u32 leaf_4202616c_load_u32_at_4(const u32 *record)
{
    return record[1];
}

/* 0x42026174, 8 bytes. */
u32 leaf_42026174_load_u32_at_80(const u32 *record)
{
    return record[20];
}

/* 0x4202617c, 7 bytes. */
void leaf_4202617c_store_word_at_4(u32 *record, u32 value)
{
    record[1] = value;
}

/* 0x420261b4, 12 bytes. */
i32 leaf_420261b4_compare_words(const u32 *left, const u32 *right)
{
    return (i32)(*left - *right);
}

/* 0x42026548, 8 bytes. */
u8 leaf_42026548_load_u8_at_13(const u8 *record)
{
    return record[13];
}

/* 0x42026550, 8 bytes. */
u8 leaf_42026550_load_u8_at_12(const u8 *record)
{
    return record[12];
}

/* 0x420265d0, 32 bytes. */
void leaf_420265d0_set_mode4(LeafBank *device, u32 value)
{
    device->base[8].mode4 = value;
}

/* 0x420265f0, 31 bytes. */
void leaf_420265f0_set_mode2(LeafBank *device, u32 value)
{
    device->base[8].mode2 = value;
}

/* 0x42026610, 53 bytes. */
void leaf_42026610_set_modes(LeafBank *device, u32 value)
{
    volatile LeafReg *base = device->base;
    if (value) {
        base[8].bit0 = value;
    }
    base[8].bit1 = value >> 1;
}

/* 0x420266a4, 28 bytes. */
u32 leaf_420266a4_class_size(u32 kind)
{
    return kind < 3 ? 64 : ((kind - 3 <= 4) << 7);
}

/* 0x42026844, 22 bytes. */
u8 leaf_42026844_append_byte(u8 value, LeafWriter *writer)
{
    if (writer->cursor != writer->end)
        *writer->cursor++ = value;
    return value;
}

/* 0x4202685c, 19 bytes. */
bool leaf_4202685c_is_nan_bits(u32 bits)
{
    return (bits & 0x7fffffffu) > 0x7f800000u;
}

/* 0x4202b2b4, 9 bytes. */
void leaf_4202b2b4_set_field_at_0(u32 *record)
{
    record[0] = 0;
}

/* 0x4203197c, 12 bytes. */
void leaf_4203197c_publish_and_clear(u8 *record, u32 value)
{
    WORD(record, 8) = value;
    record[30] = 0;
}
