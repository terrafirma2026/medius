/* Medius v3.6.2 device. Reconstructed C, grouped by compiler options. */
#include "leaf_types.h"

/* 0x40387fd0, 26 bytes. */
void leaf_40387fd0_write_le32(u8 *data, u32 value)
{
    data[0] = value;
    data[1] = value >> 8;
    data[2] = value >> 16;
    data[3] = value >> 24;
}

/* 0x40388124, 24 bytes. */
u8 leaf_40388124_select_count(const u8 *fields)
{
    return fields[6] ? fields[6] : 2 - fields[11];
}

/* 0x4038813c, 40 bytes. */
bool leaf_4038813c_check_pair_fields(const LeafPair *pair)
{
    return pair->kind == 5 && (pair->code == 2 || pair->code == 3);
}

/* 0x40388164, 22 bytes. */
bool leaf_40388164_bit_in_set(const u32 *set, u32 bit)
{
    return (set[bit >> 5] >> (bit & 31)) & 1u;
}

/* 0x403881b0, 27 bytes. */
u32 leaf_403881b0_free_slots(const u8 *record)
{
    return 13 - record[93] - (record[94] ? record[98] : 0);
}

/* 0x403881cc, 54 bytes. */
void leaf_403881cc_clear_bits(u8 *data, u32 size, u32 start, u32 width)
{
    for (u32 i = 0; (u8)i < width; ) {
        u16 bit = start + i;
        u32 index = bit >> 3;
        if (index >= size)
            break;
        ++i;
        data[index] &= ~(1u << (bit & 7));
    }
}

/* 0x40388204, 34 bytes. */
bool leaf_40388204_slot_available(u32 index, u32 flags)
{
    return index == 0 ? !(flags & 1) : index != 1 || !(flags & 2);
}

/* 0x40388278, 14 bytes. */
bool leaf_40388278_both_zero(u32 a, u32 b)
{
    return (b | a) == 0;
}

/* 0x40388380, 26 bytes. */
void leaf_40388380_write_le32(u8 *data, u32 value)
{
    data[0] = value;
    data[1] = value >> 8;
    data[2] = value >> 16;
    data[3] = value >> 24;
}

/* 0x4038839c, 13 bytes. */
bool leaf_4038839c_is_clear(const u32 *record)
{
    return record[2] == 0;
}

/* 0x403883ac, 15 bytes. */
void leaf_403883ac_clear_parser(u8 *parser)
{
    WORD(parser, 8) = 0;
    HALF(parser, 16) = 0;
    HALF(parser, 14) = 0;
}

/* 0x403883bc, 29 bytes. */
void leaf_403883bc_expire_parser(u8 *parser, u32 now, i32 limit)
{
    if (WORD(parser, 8) && (i32)(now - WORD(parser, 20)) > limit) {
        WORD(parser, 8) = 0;
        HALF(parser, 16) = 0;
        HALF(parser, 14) = 0;
    }
    WORD(parser, 20) = now;
}

/* 0x40392450, 16 bytes. */
void leaf_40392450_write_empty(u32 arg0, u32 arg1, u32 arg2, u32 arg3, u8 **out, u32 *size)
{
    **out = 0;
    *size = 1;
}

/* 0x40392b6c, 63 bytes. */
void leaf_40392b6c_dma_append(const LeafDma *bank, u32 index, u32 direction)
{
    if (direction == 1) {
        bank->device->channel[index].rx.link.word |= (1u << 23);
    } else {
        bank->device->channel[index].tx.link.word |= (1u << 22);
    }
}

/* 0x40392bac, 33 bytes. */
void leaf_40392bac_store_channel(const LeafChannels *bank, u32 index, u32 direction, u32 value)
{
    if (direction == 1)
        bank->channels[index].words[5].word = value;
    else
        bank->channels[index].words[29].word = value;
}

/* 0x40392c0c, 57 bytes. */
u32 leaf_40392c0c_select_status(const LeafChannels *bank, u32 index, u32 direction, bool latest)
{
    if (direction == 1)
        return latest ? bank->channels[index].words[2].word : bank->channels[index].words[3].word;
    return latest ? bank->channels[index].words[26].word : bank->channels[index].words[27].word;
}

/* 0x40392c48, 84 bytes. */
void leaf_40392c48_reset_channel(const LeafChannels *bank, u32 index, u32 direction)
{
    if (direction == 1) {
        bank->channels[index].words[0].bit0 = 1;
        bank->channels[index].words[0].bit0 = 0;
    } else {
        bank->channels[index].words[24].bit0 = 1;
        bank->channels[index].words[24].bit0 = 0;
    }
}

/* 0x40392c9c, 107 bytes. */
void leaf_40392c9c_dma_start(const LeafDma *bank, u32 index, u32 direction, u32 address)
{
    if (direction == 1) {
        bank->device->channel[index].rx.link.lo20 = address;
        bank->device->channel[index].rx.link.word |= (1u << 22);
    } else {
        bank->device->channel[index].tx.link.lo20 = address;
        bank->device->channel[index].tx.link.word |= (1u << 21);
    }
}

/* 0x40392d08, 63 bytes. */
void leaf_40392d08_dma_stop(const LeafDma *bank, u32 index, u32 direction)
{
    if (direction == 1) {
        bank->device->channel[index].rx.link.word |= (1u << 21);
    } else {
        bank->device->channel[index].tx.link.word |= (1u << 20);
    }
}

/* 0x40392e08, 36 bytes. */
void leaf_40392e08_update_output(const LeafOutputBank *bank, int group, int slot)
{
    bank->hardware->groups[group].channel[slot].config.bit4 = 1;
}

/* 0x40392e2c, 39 bytes. */
void leaf_40392e2c_update_output(const LeafOutputBank *bank, int group, int slot)
{
    bank->hardware->groups[group].channel[slot].update.high = 1;
}

/* 0x40392e54, 54 bytes. */
void leaf_40392e54_update_output(const LeafOutputBank *bank, int group, int slot, u32 value)
{
    bank->hardware->groups[group].channel[slot].duty.lo19 = (value & 0x7ffffu) << 4;
}

/* 0x40392e8c, 43 bytes. */
void leaf_40392e8c_update_output(const LeafOutputBank *bank, int group, int slot, u32 value)
{
    bank->hardware->groups[group].channel[slot].hpoint.lo14 = value;
}

/* 0x40392f6c, 14 bytes. */
bool leaf_40392f6c_is_multiple(u32 value, u32 divisor)
{
    return value % divisor == 0;
}

/* 0x40393660, 15 bytes. */
void leaf_40393660_wait_idle(volatile u32 *const *block)
{
    while (*block[1] & (1u << 24))
        ;
}

/* 0x40393680, 20 bytes. */
u32 leaf_40393680_is_idle(volatile u32 *const *block)
{
    return (*block[1] & (1u << 24)) == 0;
}

/* 0x40394148, 15 bytes. */
void leaf_40394148_wait_zero(volatile u32 *const *block)
{
    while (*block[1])
        ;
}

/* 0x4039441c, 13 bytes. */
void leaf_4039441c_copy_ops(u32 *table, const u32 *source)
{
    table[1] = source[0];
    table[2] = source[1];
}

/* 0x403944dc, 30 bytes. */
void leaf_403944dc_set_channel(volatile u32 *const *block, u32 channel)
{
    (*block)[25] |= 1u << channel;
}

/* 0x403944fc, 34 bytes. */
void leaf_403944fc_set_channel_high(volatile u32 *const *block, u32 channel)
{
    **block |= 1u << (30 - channel);
}

/* 0x40394520, 33 bytes. */
void leaf_40394520_set_high(const LeafControl *control, u32 index, u32 bit)
{
    control->bank->ctrl[index].high = bit;
}

/* 0x40395840, 14 bytes. */
u64 leaf_40395840_ticks_to_us(u64 ticks)
{
    return ticks >> 4;
}

/* 0x40395850, 16 bytes. */
u64 leaf_40395850_us_to_ticks(u64 us)
{
    return us << 4;
}

/* 0x40395cf4, 104 bytes. */
u8 leaf_40395cf4_exchange_byte(volatile u8 *target, u8 value)
{
    return __atomic_exchange_n(target, value, __ATOMIC_RELAXED);
}

/* 0x40395d5c, 102 bytes. */
bool leaf_40395d5c_replace_byte(volatile u8 *target, u8 *expected, u8 value)
{
    return __atomic_compare_exchange_n(target, expected, value, false, __ATOMIC_RELAXED, __ATOMIC_RELAXED);
}

/* 0x40395dc4, 79 bytes. */
u16 leaf_40395dc4_fetch_add_half(volatile u16 *word, u16 value)
{
    return __atomic_fetch_add(word, value, __ATOMIC_RELAXED);
}

/* 0x40395e14, 80 bytes. */
u16 leaf_40395e14_fetch_sub_half(volatile u16 *word, u16 value)
{
    return __atomic_fetch_sub(word, value, __ATOMIC_RELAXED);
}

/* 0x40395e64, 27 bytes. */
u32 leaf_40395e64_exchange(volatile u32 *word, u32 value)
{
    return __atomic_exchange_n(word, value, __ATOMIC_RELAXED);
}

/* 0x40395e80, 26 bytes. */
bool leaf_40395e80_compare_exchange(volatile u32 *word, u32 *expected, u32 desired)
{
    return __atomic_compare_exchange_n(word, expected, desired, false, __ATOMIC_RELAXED, __ATOMIC_RELAXED);
}

/* 0x40395e9c, 27 bytes. */
u32 leaf_40395e9c_fetch_add(volatile u32 *word, u32 value)
{
    return __atomic_fetch_add(word, value, __ATOMIC_RELAXED);
}

/* 0x40395eb8, 28 bytes. */
u32 leaf_40395eb8_fetch_sub(volatile u32 *word, u32 value)
{
    return __atomic_fetch_sub(word, value, __ATOMIC_RELAXED);
}

/* 0x40395ed4, 28 bytes. */
u32 leaf_40395ed4_fetch_and(volatile u32 *word, u32 value)
{
    return __atomic_fetch_and(word, value, __ATOMIC_RELAXED);
}

/* 0x40395ef0, 28 bytes. */
u32 leaf_40395ef0_fetch_or(volatile u32 *word, u32 value)
{
    return __atomic_fetch_or(word, value, __ATOMIC_RELAXED);
}

/* 0x40396e58, 36 bytes. */
void leaf_40396e58_init_list(volatile LeafList *list)
{
    u32 end = (u32)&list->sentinel;
    list->index = end;
    list->sentinel = UINT32_MAX;
    list->next = end;
    list->prev = end;
    list->count = 0;
}

/* 0x40396e7c, 12 bytes. */
void leaf_40396e7c_init_item(volatile u32 *item)
{
    item[4] = 0;
}

/* 0x40396e88, 57 bytes. */
void leaf_40396e88_insert_item(volatile LeafList *list, volatile u32 *item)
{
    volatile u32 *index = (volatile u32 *)list->index;
    item[1] = (u32)index;
    item[2] = index[2];
    ((volatile u32 *)index[2])[1] = (u32)item;
    index[2] = (u32)item;
    item[4] = (u32)list;
    list->count++;
}

/* 0x40396ec4, 88 bytes. */
void leaf_40396ec4_insert_sorted(LeafSorted *list, LeafItem *item)
{
    u32 key = item->value;
    LeafItem *prev = &list->end;
    if (key == UINT32_MAX) {
        prev = list->end.prev;
    } else {
        while (prev->next->value <= key)
            prev = prev->next;
    }
    item->next = prev->next;
    item->next->prev = item;
    item->prev = prev;
    prev->next = item;
    item->container = list;
    ++list->count;
}

/* 0x4039a060, 16 bytes. */
void leaf_4039a060_set_pending(volatile u8 *state)
{
    state[892] = 1;
}

/* 0x4039a070, 11 bytes. */
u8 leaf_4039a070_load_byte_at_893(const u8 *record)
{
    return record[893];
}

/* 0x4039aa1c, 21 bytes. */
bool leaf_4039aa1c_is_pending(const bool *state)
{
    return state[880] || BYTE(state, 894);
}

/* 0x4039c2c8, 27 bytes. */
int leaf_4039c2c8_pending_byte(const u8 *state)
{
    return state[880] ? state[880] : (state[894] ? VOL_BYTE(state, 892) : 0);
}

/* 0x4039c30c, 23 bytes. */
void leaf_4039c30c_set_vector(u8 *record, u32 x, u32 y, u32 z, u32 w, u8 flag)
{
    WORD(record, 476) = x;
    WORD(record, 480) = y;
    WORD(record, 484) = z;
    WORD(record, 488) = w;
    record[492] = flag;
}

/* 0x4039dd18, 19 bytes. */
void leaf_4039dd18_publish_pair(u8 *record, u32 unused, u32 first, u32 second)
{
    WORD(record, 1672) = first;
    WORD(record, 1676) = second;
    record[1538] = 1;
}

/* 0x4039e788, 12 bytes. */
bool leaf_4039e788_has_value(const u32 *record)
{
    return record[1] != 0;
}

/* 0x4039f3cc, 49 bytes. */
u32 leaf_4039f3cc_align_page(const u32 *chip, u32 start, u32 length, u32 *out, u32 page_size)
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
    u32 available = page_size - start % page_size;
    return available < length ? available : length;
}

/* 0x4039f400, 40 bytes. */
u32 leaf_4039f400_align_read(const u32 *chip, u32 start, u32 length, u32 *out)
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

/* 0x4039f428, 25 bytes. */
u32 leaf_4039f428_check_id_684000(const void *part, u32 id)
{
    return (id & 0xffffff00u) == 0x684000u ? 0 : 0x105;
}

/* 0x4039f50c, 20 bytes. */
u32 leaf_4039f50c_chip_caps(const u8 *info)
{
    u32 flags = info[24] > 24;
    flags <<= 1;
    flags |= 4;
    return flags;
}

/* 0x4039f520, 50 bytes. */
int leaf_4039f520_detect_size(const u32 *part, u32 *output)
{
    u32 id = part[6];
    if ((id & 65535) == 0 || (id & 65535) == 65535) {
        *output = 0;
        return 0x6005;
    }
    u32 code = (u8)id;
    *output = 1u << (code & 31);
    return 0;
}

/* 0x403a01a8, 66 bytes. */
int leaf_403a01a8_detect_size(const u32 *part, u32 *output)
{
    u32 id = part[6];
    if ((id & 65535) == 0 || (id & 65535) == 65535) {
        *output = 0;
        return 0x6005;
    }
    u32 code = (u8)id;
    if (code > 25)
        code -= 6;
    *output = 1u << (code & 31);
    return 0;
}

/* 0x403a02f0, 27 bytes. */
u32 leaf_403a02f0_check_id_9d4000(const void *part, u32 id)
{
    return (id & 0xffffcf00u) == 0x9d4000u ? 0 : 0x105;
}

/* 0x403a0314, 28 bytes. */
int leaf_403a0314_probe_part(const u32 *part, u32 id)
{
    if ((id >> 16) != 194 || part[4] > 15)
        return 0x105;
    return 0;
}

/* 0x403a0330, 66 bytes. */
int leaf_403a0330_detect_size(const u32 *part, u32 *output)
{
    u32 id = part[6];
    if ((id & 65535) == 0 || (id & 65535) == 65535) {
        *output = 0;
        return 0x6005;
    }
    u32 code = (u8)id;
    if (code > 48)
        code -= 32;
    *output = 1u << (code & 31);
    return 0;
}

/* 0x403a0a10, 28 bytes. */
int leaf_403a0a10_probe_part(const u32 *part, u32 id)
{
    if ((id >> 16) != 194 || part[4] <= 15)
        return 0x105;
    return 0;
}

/* 0x403a0a2c, 50 bytes. */
int leaf_403a0a2c_detect_size(const u32 *part, u32 *output)
{
    u32 id = part[6];
    if ((id & 65535) == 0 || (id & 65535) == 65535) {
        *output = 0;
        return 0x6005;
    }
    u32 code = (u8)id;
    *output = 1u << (code & 31);
    return 0;
}

/* 0x403a0aa8, 25 bytes. */
u32 leaf_403a0aa8_check_id_cd6000(const void *part, u32 id)
{
    return (id & 0xffffff00u) == 0xcd6000u ? 0 : 0x105;
}

/* 0x403a0ea8, 19 bytes. */
u32 leaf_403a0ea8_check_id_ef(const void *part, u32 id)
{
    return (id >> 16) == 0xef ? 0 : 0x105;
}

/* 0x403a0ebc, 20 bytes. */
u32 leaf_403a0ebc_chip_caps(const u8 *info)
{
    u32 flags = info[24] > 24;
    flags <<= 1;
    flags |= 4;
    return flags;
}

/* 0x42027dc4, 28 bytes. */
u32 leaf_42027dc4_sum_item_lengths(const u16 *const *items)
{
    u32 total = 0;
    if (items) {
        const u16 *item;
        while ((item = *items++))
            total += item[1];
    }
    return total;
}

/* 0x42027de0, 18 bytes. */
i32 leaf_42027de0_divide_round_up(i32 value, i32 divisor)
{
    return value / divisor + (value % divisor > 0);
}

/* 0x42027e68, 7 bytes. */
u32 leaf_42027e68_load_u32_at_4(const u32 *record)
{
    return record[1];
}

/* 0x42027e70, 8 bytes. */
u32 leaf_42027e70_load_u32_at_80(const u32 *record)
{
    return record[20];
}

/* 0x42027e78, 7 bytes. */
void leaf_42027e78_store_word_at_4(u32 *record, u32 value)
{
    record[1] = value;
}

/* 0x42027e88, 37 bytes. */
bool leaf_42027e88_mask_covers(const u32 *record, u32 mask)
{
    return record[7] && ((record[0] | record[1] | record[2]) & mask) == mask;
}

/* 0x42027eb0, 55 bytes. */
u32 leaf_42027eb0_is_separate(int a, int b, int x, int y)
{
    u32 lower = (x < a) & (a < y);
    u32 upper = (x < b) & (b < y);
    u32 equal = (x == a) & (y == b);
    u32 combined = lower | upper | equal;
    return combined ^ 1;
}

/* 0x42027ee8, 37 bytes. */
bool leaf_42027ee8_record_stats(void *unused, u32 size, u32 active, u32 *counts)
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

/* 0x42027f10, 7 bytes. */
void leaf_42027f10_store_word_at_0(u32 *record, u32 value)
{
    record[0] = value;
}

/* 0x42027f18, 13 bytes. */
u32 leaf_42027f18_get_optional_word_1(const u32 *record)
{
    return record ? record[1] : 0;
}

/* 0x42027f28, 21 bytes. */
u32 leaf_42027f28_payload_size(const LeafBlock *payload)
{
    return payload ? payload[-1].size_flags & ~3u : 0;
}

/* 0x42027f9c, 13 bytes. */
u32 leaf_42027f9c_get_optional_word_5(const u32 *record)
{
    return record ? record[5] : 0;
}

/* 0x42027fb4, 13 bytes. */
u32 leaf_42027fb4_end_of_record(const u32 *record)
{
    return (u32)record + (record ? record[5] : 0);
}

/* 0x42027fc4, 12 bytes. */
i32 leaf_42027fc4_compare_words(const u32 *left, const u32 *right)
{
    return (i32)(*left - *right);
}

/* 0x42027fd0, 20 bytes. */
i32 leaf_42027fd0_extract_17_31(const u32 *const *context)
{
    return context && *context ? (i32)((**context >> 17) & 31) : -1;
}

/* 0x42027fe4, 20 bytes. */
int leaf_42027fe4_read_flag16(const LeafReg *const *context)
{
    return context && *context ? (int)(*context)->flag16 : -1;
}

/* 0x42028098, 33 bytes. */
void leaf_42028098_remove_node(LeafQueue *queue, LeafNode *node)
{
    LeafNode *prev = node->prev, *next = node->next;
    if (prev)
        prev->next = next;
    else
        queue->head = next;
    if (next)
        next->prev = prev;
    else
        queue->tail = prev;
    queue->count--;
}

/* 0x420280bc, 50 bytes. */
int leaf_420280bc_set_bit_checked(u32 *map, u32 index, u8 value)
{
    if (index > 255)
        return -1;
    u32 shift = index & 31;
    u32 *word = &map[index >> 5];
    *word = (*word & ~(1u << shift)) | ((u32)value << shift);
    return 0;
}

/* 0x42028114, 18 bytes. */
u32 leaf_42028114_check_present(const u8 *record)
{
    return record[19] ? 0 : 0x1107;
}

/* 0x42028144, 10 bytes. */
u8 * leaf_42028144_child_data(u8 *const *record)
{
    return record[3] + 24;
}

/* 0x42028150, 9 bytes. */
u32 leaf_42028150_child_field_at_12(const u32 *const *record)
{
    return record[3][3];
}

/* 0x4202815c, 9 bytes. */
u32 leaf_4202815c_child_field_at_16(const u32 *const *record)
{
    return record[3][4];
}

/* 0x42028168, 10 bytes. */
u32 leaf_42028168_child_field_at_42(const u8 *const *record)
{
    return record[3][42];
}

/* 0x4202817c, 33 bytes. */
void leaf_4202817c_remove_node(LeafTaggedQueue *queue, LeafTag *node)
{
    LeafTag *prev = node->prev, *next = node->next;
    if (prev)
        prev->next = next;
    else
        queue->head = next;
    if (next)
        next->prev = prev;
    else
        queue->tail = prev;
    queue->count--;
}

/* 0x420281a0, 33 bytes. */
void leaf_420281a0_remove_node(LeafTaggedQueue *queue, LeafTag *node)
{
    LeafTag *prev = node->prev, *next = node->next;
    if (prev)
        prev->next = next;
    else
        queue->head = next;
    if (next)
        next->prev = prev;
    else
        queue->tail = prev;
    queue->count--;
}

/* 0x420281cc, 13 bytes. */
void leaf_420281cc_reset_header(u32 *header)
{
    header[0] = 0;
    header[1] = 0;
    header[2] = 0;
}

/* 0x420281dc, 27 bytes. */
void leaf_420281dc_init_slots(u32 *slots)
{
    slots[0] = 0;
    slots[1] = 0;
    slots[2] = 0;
    for (u32 i = 3; i < 32; ++i)
        slots[i] = 255;
}

/* 0x420281f8, 33 bytes. */
void leaf_420281f8_remove_node(LeafQueue *queue, LeafNode *node)
{
    LeafNode *prev = node->prev, *next = node->next;
    if (prev)
        prev->next = next;
    else
        queue->head = next;
    if (next)
        next->prev = prev;
    else
        queue->tail = prev;
    queue->count--;
}

/* 0x4202821c, 38 bytes. */
bool leaf_4202821c_is_marker(u8 value)
{
    return value == 'A' || value == 'B' || value == '!';
}

/* 0x42028270, 43 bytes. */
int leaf_42028270_get_sequence(const u32 *record, u32 *value)
{
    u32 state = record[3];
    if (state != UINT32_MAX && state != 0 && state != (u32)-16) {
        *value = record[4];
        return 0;
    }
    return 0x1101;
}

/* 0x4202829c, 21 bytes. */
int leaf_4202829c_assign_when_empty(u32 *record, u32 value)
{
    if (record[3] != UINT32_MAX)
        return 0x110b;
    record[4] = value;
    return 0;
}

/* 0x420282b4, 45 bytes. */
int leaf_420282b4_capacity_left(const u32 *record)
{
    u32 state = record[3];
    if (state == UINT32_MAX)
        return 4000;
    u32 left = 0;
    if (state != (u32)-4) {
        u32 used = record[14];
        if (used <= 124)
            left = (u16)(125 - used) << 5;
    }
    return left;
}

/* 0x42028310, 55 bytes. */
int leaf_42028310_set_pair(u32 *map, u32 index, u32 value)
{
    if (index > 125)
        return -1;
    u32 shift = (index & 15) * 2;
    u32 *word = &map[index >> 4];
    *word = (*word & ~(3u << shift)) | (value << shift);
    return 0;
}

/* 0x42028348, 31 bytes. */
void leaf_42028348_append_item(LeafQueue *queue, LeafNode *item)
{
    if (queue->tail)
        queue->tail->next = item;
    item->prev = queue->tail;
    item->next = 0;
    queue->tail = item;
    if (!queue->head)
        queue->head = item;
    queue->count++;
}

/* 0x42028368, 33 bytes. */
void leaf_42028368_remove_node(LeafQueue *queue, LeafNode *node)
{
    LeafNode *prev = node->prev, *next = node->next;
    if (prev)
        prev->next = next;
    else
        queue->head = next;
    if (next)
        next->prev = prev;
    else
        queue->tail = prev;
    queue->count--;
}

/* 0x420283a4, 32 bytes. */
bool leaf_420283a4_is_code(u8 code)
{
    return (u8)(code - 98) <= 14 && ((0x6a01u >> (u8)(code - 98)) & 1);
}

/* 0x42028428, 22 bytes. */
void leaf_42028428_buffer_init(LeafBuffer *buffer, void *data, u32 capacity, u32 option)
{
    buffer->data = data;
    buffer->option = option;
    buffer->capacity = capacity;
    buffer->end = 0;
    buffer->cursor = 0;
    buffer->base = 0;
    buffer->flag = 0;
}

/* 0x42028440, 16 bytes. */
void leaf_42028440_buffer_reset(LeafBuffer *buffer)
{
    buffer->end = 0;
    buffer->cursor = 0;
    buffer->base = 0;
    buffer->flag = 0;
}

/* 0x42028450, 12 bytes. */
u32 leaf_42028450_buffer_size(const LeafBuffer *buffer)
{
    return buffer->end - buffer->base;
}

/* 0x4202845c, 16 bytes. */
u32 leaf_4202845c_buffer_remaining(const LeafBuffer *buffer)
{
    return buffer->capacity + buffer->base - buffer->end;
}

/* 0x4202846c, 12 bytes. */
u32 leaf_4202846c_buffer_offset(const LeafBuffer *buffer)
{
    return buffer->cursor - buffer->base;
}

/* 0x42028478, 18 bytes. */
u32 leaf_42028478_buffer_at_end(const LeafBuffer *buffer)
{
    return buffer->cursor == buffer->end;
}

/* 0x4202848c, 8 bytes. */
u8 leaf_4202848c_load_u8_at_24(const u8 *record)
{
    return record[24];
}

/* 0x42028494, 10 bytes. */
void leaf_42028494_set_field_at_24(u8 *record)
{
    record[24] = 1;
}

/* 0x420284a0, 9 bytes. */
void leaf_420284a0_buffer_rewind(LeafBuffer *buffer)
{
    buffer->cursor = buffer->base;
}

/* 0x420284ac, 9 bytes. */
void leaf_420284ac_buffer_commit(LeafBuffer *buffer)
{
    buffer->base = buffer->cursor;
}

/* 0x420284b8, 29 bytes. */
void leaf_420284b8_set_bit(u32 *word, u32 index, u32 value)
{
    *word = (*word & ~(1u << index)) | ((u32)value << index);
}

/* 0x42028650, 78 bytes. */
u8 leaf_42028650_collect_matches(const u8 *table, u8 code, u8 *out)
{
    u8 count = 0;
    for (u8 i = 0; i < table[384] && i < 32; ++i)
        if (table[6 + 12 * i] == 10 && HALF(table, 4 + i * 12) == code && count < 4)
            out[count++] = table[8 + i * 12];
    return count;
}

/* 0x420286d8, 93 bytes. */
void leaf_420286d8_merge_bits(u64 *state)
{
    u64 selected = state[44] & ~state[46];
    u64 old = state[49];
    u64 kept = old & state[48];
    state[49] = kept ^ (selected & ((old | ~state[47]) ^ kept));
}

/* 0x4202878c, 34 bytes. */
void leaf_4202878c_copy_quad(LeafQuad *record)
{
    record->target = record->source;
}

/* 0x420287b0, 75 bytes. */
void leaf_420287b0_record_result(u8 *state, u8 code)
{
    if (!code) {
        state[477] = 0;
        return;
    }
    if (code != 249 && code != 250 && ++state[477] > 2) {
        state[477] = 3;
        return;
    }
    if (state[476] < state[304])
        HALF(state, 474) |= 1u << (state[476] & 31);
}

/* 0x420289f4, 14 bytes. */
void leaf_420289f4_store_pair(u8 *record, u32 value, u8 tag)
{
    WORD(record, 1192) = value;
    record[1196] = tag;
}

/* 0x42028dd0, 35 bytes. */
u32 leaf_42028dd0_read_le32(const u8 *data)
{
    return data[0] | ((u32)data[1] << 8) | ((u32)data[2] << 16) | ((u32)data[3] << 24);
}

/* 0x42028f14, 17 bytes. */
u32 leaf_42028f14_classify_pair(u32 first, u32 second)
{
    return first > 31 ? 2 : second > 2;
}

/* 0x42028f28, 19 bytes. */
u8 leaf_42028f28_choose_byte(u8 initial, u8 enabled, u8 alternate)
{
    return alternate && enabled ? alternate : initial;
}

/* 0x42028ff0, 31 bytes. */
void leaf_42028ff0_attach_data(u8 *record, const void *data, u16 length)
{
    WORD(record, 76) = (u32)data;
    HALF(record, 80) = data ? length : 0;
    record[213] = 0;
    HALF(record, 116) = 0;
    HALF(record, 192) = 0;
    HALF(record, 154) = 0;
}

/* 0x42029010, 59 bytes. */
u32 leaf_42029010_get_item(const u8 *record, u8 index, u16 *length)
{
    if (index >= 19 || !record[196 + index]) {
        if (length)
            *length = 0;
        return 0;
    }
    if (length)
        *length = HALF(record, 82 + index * 2);
    return index == 17 ? WORD(record, 76) : WORD(record, index * 4);
}

/* 0x4202906c, 8 bytes. */
u8 leaf_4202906c_load_u8_at_13(const u8 *record)
{
    return record[13];
}

/* 0x42029074, 8 bytes. */
u8 leaf_42029074_load_u8_at_12(const u8 *record)
{
    return record[12];
}

/* 0x42029084, 31 bytes. */
bool leaf_42029084_small_range(const u32 *span)
{
    return span && !span[1] && span[2] - 16u < 16u;
}

/* 0x420290ac, 23 bytes. */
u32 leaf_420290ac_check_flags(u32 flags)
{
    return (flags & 1) && (flags & 20) ? 0x102 : 0;
}

/* 0x420290c4, 30 bytes. */
bool leaf_420290c4_valid_state(const u32 *state)
{
    return state[0] == UINT32_MAX || state[6] == 3 || state[6] == 4;
}

/* 0x4202913c, 28 bytes. */
u32 leaf_4202913c_class_size(u32 kind)
{
    return kind < 3 ? 64 : ((kind - 3 <= 4) << 7);
}

/* 0x4202918c, 30 bytes. */
void leaf_4202918c_resolve_mode(const LeafBank *bank, u32 *out)
{
    u32 mode = bank->base[30].mode20;
    *out = mode == 2 ? 9 : mode != 3 ? 4 : 11;
}

/* 0x420291ac, 32 bytes. */
void leaf_420291ac_set_mode4(LeafBank *device, u32 value)
{
    device->base[8].mode4 = value;
}

/* 0x420291cc, 31 bytes. */
void leaf_420291cc_set_mode2(LeafBank *device, u32 value)
{
    device->base[8].mode2 = value;
}

/* 0x420291ec, 53 bytes. */
void leaf_420291ec_set_modes(LeafBank *device, u32 value)
{
    volatile LeafReg *base = device->base;
    if (value) {
        base[8].bit0 = value;
    }
    base[8].bit1 = value >> 1;
}

/* 0x42029224, 30 bytes. */
void leaf_42029224_copy_from_bus(u32 *dest, volatile const u32 *source, u32 count)
{
    volatile const u32 *p = source;
    volatile const u32 *end = source + count;
    for (; end != p; ++p)
        dest[p - source] = *p;
}

/* 0x42029284, 12 bytes. */
int leaf_42029284_check_field(void *unused, u32 index, u32 expected, u32 flags, u32 actual)
{
    return actual != expected ? 1 : 6;
}

/* 0x42029380, 22 bytes. */
u8 leaf_42029380_append_byte(u8 value, LeafWriter *writer)
{
    if (writer->cursor != writer->end)
        *writer->cursor++ = value;
    return value;
}

/* 0x42031d10, 33 bytes. */
int leaf_42031d10_get_pair_outputs(u32 **record, u32 *first, u32 *second)
{
    if (!record)
        return 0x102;
    u32 *pair = *record;
    if (first)
        *first = *(u32 *)pair[0];
    if (second)
        *second = pair[1];
    return 0;
}

/* 0x420323f4, 68 bytes. */
void leaf_420323f4_dma_set_priority(const LeafDma *bank, u32 index, u32 direction, u32 value)
{
    if (direction == 1) {
        bank->device->channel[index].rx.priority.lo4 = value;
    } else {
        bank->device->channel[index].tx.priority.lo4 = value;
    }
}

/* 0x42032438, 85 bytes. */
void leaf_42032438_dma_select_peripheral(const LeafDma *bank, u32 index, u32 direction, u32 value)
{
    if (direction == 1) {
        bank->device->channel[index].rx.selection.lo6 = value;
        bank->device->channel[index].rx.config0.bit4 = 0;
    } else {
        bank->device->channel[index].tx.selection.lo6 = value;
    }
}

/* 0x42032490, 85 bytes. */
void leaf_42032490_dma_select_memory(const LeafDma *bank, u32 index, u32 direction, u32 value)
{
    if (direction == 1) {
        bank->device->channel[index].rx.selection.lo6 = value;
        bank->device->channel[index].rx.config0.bit4 = 1;
    } else {
        bank->device->channel[index].tx.selection.lo6 = value;
    }
}

/* 0x420324e8, 74 bytes. */
void leaf_420324e8_dma_disconnect(const LeafDma *bank, u32 index, u32 direction)
{
    if (direction == 1) {
        bank->device->channel[index].rx.selection.lo6 = 63;
        bank->device->channel[index].rx.config0.bit4 = 0;
    } else {
        bank->device->channel[index].tx.selection.lo6 = 63;
    }
}

/* 0x42032534, 117 bytes. */
void leaf_42032534_set_channel_flags(const LeafChannels *bank, u32 index, u32 direction, bool a, bool b)
{
    if (direction == 1) {
        bank->channels[index].words[0].bit3 = a;
        bank->channels[index].words[0].bit2 = b;
    } else {
        bank->channels[index].words[24].bit5 = a;
        bank->channels[index].words[24].bit4 = b;
    }
}

/* 0x420326a0, 9 bytes. */
void leaf_420326a0_set_field_at_0(u32 *record)
{
    record[0] = 0;
}

/* 0x42032ba4, 89 bytes. */
u32 leaf_42032ba4_map_value(u32 index)
{
    switch (index) {
    case 0: return 32;
    case 1: return 512;
    case 2: return 256;
    case 3: return 8192;
    case 4: return 32768;
    case 5: return 256;
    case 7: return 4;
    case 8: return 15880;
    case 10: return 536870912;
    default: return 0;
    }
}

/* 0x4203718c, 22 bytes. */
void leaf_4203718c_reset_counters(u8 *record, u32 value)
{
    WORD(record, 884) = value;
    HALF(record, 894) = 0;
    record[890] = 0;
    record[888] = 0;
}

/* 0x42037280, 22 bytes. */
bool leaf_42037280_has_masks(const u16 *record)
{
    return (record[101] | record[102]) != 0;
}

/* 0x42037610, 40 bytes. */
u8 * leaf_42037610_reset_words(u8 *record)
{
    WORD(record, 436) = 0;
    WORD(record, 440) = 0;
    WORD(record, 444) = 0;
    WORD(record, 448) = 0;
    WORD(record, 452) = 0;
    WORD(record, 456) = 0;
    WORD(record, 460) = 0;
    WORD(record, 464) = 0;
    WORD(record, 472) = 0;
    WORD(record, 468) = 0;
    return record + 256;
}

/* 0x420376d0, 11 bytes. */
u8 leaf_420376d0_load_byte_at_772(const u8 *record)
{
    return record[772];
}

/* 0x420376dc, 11 bytes. */
u8 leaf_420376dc_load_byte_at_822(const u8 *record)
{
    return record[822];
}

/* 0x42039690, 41 bytes. */
int leaf_42039690_toggle_child(LeafReg **items, u32 enabled)
{
    if (!items)
        return 0x102;
    if (items[3])
        items[3][1].bit0 = ~enabled;
    return 0;
}

/* 0x4204da10, 43 bytes. */
u32 leaf_4204da10_map_value(u32 index)
{
    switch (index) {
    case 0: return 15;
    case 1: return 1;
    case 2: return 2;
    case 3: return 4;
    case 4: return 8;
    default: return 0;
    }
}

/* 0x4204da3c, 26 bytes. */
u32 leaf_4204da3c_map_kind(u32 kind)
{
    return kind == 1 ? 2 : kind == 2 ? 3 : kind == 0 ? 1 : 4;
}

/* 0x4204da58, 82 bytes. */
i32 leaf_4204da58_read_signed_bits(const u8 *data, u32 size, u32 start, u32 width)
{
    u32 result = 0;
    for (u32 i = 0; (u8)i < width; ++i) {
        u16 bit = start + i;
        u32 index = bit >> 3;
        if (index >= size)
            break;
        if ((data[index] >> (bit & 7)) & 1)
            result |= 1u << (i & 31);
    }
    if (width < 32 && (result & (1u << ((width - 1) & 31))))
        result |= -(1u << width);
    return (i32)result;
}
