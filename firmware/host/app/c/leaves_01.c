/* Medius v3.6.2 host. Reconstructed C, grouped by compiler options. */
#include "leaf_types.h"

/* 0x40381cd0, 85 bytes. */
int leaf_40381cd0_push_pair(u8 *record, u32 a, u32 b)
{
    if (!record || !WORD(record, 0))
        return -1;
    if (WORD(record, 4) != 1)
        return -5;
    u16 index = HALF(record, 0x502);
    u16 count = HALF(record, 0x504);
    HALF(record, 0x102 + 4 * index) = a;
    HALF(record, 0x104 + 4 * index) = b;
    HALF(record, 0x502) = (index + 1) & 255;
    if (count < 256)
        HALF(record, 0x504) = count + 1;
    ++*(u64 *)(record + 0x508);
    return 0;
}

/* 0x40384194, 32 bytes. */
void leaf_40384194_store_channel(const LeafBank *bank, u32 index, u32 direction, u32 value)
{
    volatile LeafReg *channel = bank->base + 48 * index;
    if (direction == 1)
        channel[5].word = value;
    else
        channel[29].word = value;
}

/* 0x403841b4, 49 bytes. */
u32 leaf_403841b4_dma_read_address(const LeafDma *bank, u32 index, u32 direction, bool latest)
{
    if (direction == 1) {
        return latest ? bank->device->channel[index].rx.address.word : bank->device->channel[index].rx.previous.word;
    } else {
        return bank->device->channel[index].tx.address.word;
    }
}

/* 0x403841f0, 56 bytes. */
u32 leaf_403841f0_select_status(const LeafBank *bank, u32 index, u32 direction, bool latest)
{
    volatile LeafReg *channel = bank->base + 48 * index;
    if (direction == 1)
        return latest ? channel[2].word : channel[3].word;
    return latest ? channel[26].word : channel[27].word;
}

/* 0x40384228, 84 bytes. */
void leaf_40384228_reset_channel(const LeafBank *bank, u32 index, u32 direction)
{
    volatile LeafReg *channel = bank->base + 48 * index;
    if (direction == 1) {
        channel[0].bit0 = 1;
        channel[0].bit0 = 0;
    } else {
        channel[24].bit0 = 1;
        channel[24].bit0 = 0;
    }
}

/* 0x403858e8, 32 bytes. */
u32 leaf_403858e8_status_flags(volatile u32 *const *block)
{
    return (*block[1] == 0) | ((block[1][41] & 1u) << 1);
}

/* 0x4038aa70, 82 bytes. */
u32 leaf_4038aa70_unlink_item(volatile u32 *item)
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

/* 0x4038bffc, 10 bytes. */
void * leaf_4038bffc_optional_link_5(void *const *record)
{
    return record ? record[5] : 0;
}

/* 0x40393718, 46 bytes. */
u32 leaf_40393718_align_read(const u32 *chip, u32 start, u32 length, u32 *out)
{
    if (chip[9] & 1) {
        if (start & 1) {
            --start;
            if (length & 1)
                ++length;
            else
                length += 2;
        } else {
            length += length & 1;
        }
    }
    *out = start;
    if (length > 64)
        length = 64;
    return length;
}

/* 0x4039480c, 32 bytes. */
int leaf_4039480c_valid_part(const u32 *part, u32 id)
{
    return (id >> 16) != 194 ? 0x105 : (0x105 & -(part[4] > 15));
}

/* 0x4039537c, 22 bytes. */
u32 leaf_4039537c_check_id_ef(const void *part, u32 id)
{
    return (id >> 16) == 0xef ? 0 : 0x105;
}

/* 0x4202618c, 38 bytes. */
bool leaf_4202618c_mask_covers(const u32 *record, u32 mask)
{
    return record[7] && ((record[0] | record[1] | record[2]) & mask) == mask;
}

/* 0x420261c0, 21 bytes. */
i32 leaf_420261c0_extract_17_31(const u32 *const *context)
{
    return context && *context ? (i32)((**context >> 17) & 31) : -1;
}

/* 0x420265ac, 33 bytes. */
void leaf_420265ac_resolve_mode(const LeafBank *bank, u32 *out)
{
    u32 mode = bank->base[30].mode20;
    *out = mode == 2 ? 9 : mode != 3 ? 4 : 11;
}

/* 0x4202b07c, 68 bytes. */
void leaf_4202b07c_dma_set_priority(const LeafDma *bank, u32 index, u32 direction, u32 value)
{
    if (direction == 1) {
        bank->device->channel[index].rx.priority.lo4 = value;
    } else {
        bank->device->channel[index].tx.priority.lo4 = value;
    }
}

/* 0x4202b0c0, 85 bytes. */
void leaf_4202b0c0_dma_select_peripheral(const LeafDma *bank, u32 index, u32 direction, u32 value)
{
    if (direction == 1) {
        bank->device->channel[index].rx.selection.lo6 = value;
        bank->device->channel[index].rx.config0.bit4 = 0;
    } else {
        bank->device->channel[index].tx.selection.lo6 = value;
    }
}

/* 0x4202b118, 85 bytes. */
void leaf_4202b118_dma_select_memory(const LeafDma *bank, u32 index, u32 direction, u32 value)
{
    if (direction == 1) {
        bank->device->channel[index].rx.selection.lo6 = value;
        bank->device->channel[index].rx.config0.bit4 = 1;
    } else {
        bank->device->channel[index].tx.selection.lo6 = value;
    }
}

/* 0x4202b170, 75 bytes. */
void leaf_4202b170_dma_disconnect(const LeafDma *bank, u32 index, u32 direction)
{
    if (direction == 1) {
        bank->device->channel[index].rx.selection.lo6 = 63;
        bank->device->channel[index].rx.config0.bit4 = 0;
    } else {
        bank->device->channel[index].tx.selection.lo6 = 63;
    }
}

/* 0x4202b1bc, 128 bytes. */
void leaf_4202b1bc_set_channel_flags(const LeafBank *bank, u32 index, u32 direction, bool a, bool b)
{
    volatile LeafReg *channel = bank->base + 48 * index;
    if (direction == 1) {
        channel[0].bit3 = a;
        channel[0].bit2 = b;
    } else {
        channel[24].bit5 = a;
        channel[24].bit4 = b;
    }
}

/* 0x4202b23c, 29 bytes. */
u32 leaf_4202b23c_dma_status_address(const LeafDma *bank, u32 index, u32 direction)
{
    if (direction == 1) {
        return (u32)&bank->device->channel[index].rx.status;
    } else {
        return (u32)&bank->device->channel[index].tx.status;
    }
}

/* 0x4202cc54, 38 bytes. */
bool leaf_4202cc54_record_stats(void *unused, u32 size, u32 active, u32 *counts)
{
    if (active) {
        counts[4]++;
    } else {
        counts[5]++;
        if (counts[2] < size)
            counts[2] = size;
    }
    counts[6]++;
    return true;
}

/* 0x4202cc7c, 10 bytes. */
void * leaf_4202cc7c_optional_link_1(void *const *record)
{
    return record ? record[1] : 0;
}

/* 0x4203f000, 42 bytes. */
int leaf_4203f000_toggle_child(LeafReg **items, u32 enabled)
{
    if (!items)
        return 0x102;
    if (items[3])
        items[3][1].bit0 = ~enabled;
    return 0;
}
