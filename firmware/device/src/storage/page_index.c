#include "page.h"

/* 0x4200aa44. The low byte is the slot number. Blocks grow at the
 * tail, even when an earlier block contains a deleted entry. */
int nvs_hash_insert(HashList *list, const Item *item, uint32_t slot)
{
    uint32_t hint = nvs_item_identity_crc32(item);
    HashBlock *block = list->last;
    if (!list->count || block->count >= 29) {
        block = malloc(sizeof(*block));
        if (!block) return NO_MEMORY;
        nvs_hash_block_init(block);
        block->prev = list->last;
        block->next = NULL;
        if (list->last) list->last->next = block;
        list->last = block;
        if (!list->first) list->first = block;
        list->count++;
    }
    block->slots[block->count++] = (hint << 8) | (uint8_t)slot;
    return 0;
}

/* 0x4200aab8. */
uint32_t nvs_hash_find(HashList *list, uint32_t start, const Item *item)
{
    uint32_t hint = nvs_item_identity_crc32(item) & 0x00ffffffU;
    for (HashBlock *block = list->first; block; block = block->next) {
        for (uint32_t i = 0; i < block->count; ++i) {
            uint32_t entry = block->slots[i];
            uint8_t slot = (uint8_t)entry;
            if (slot >= start && (entry >> 8) == hint && slot != 255)
                return slot;
        }
    }
    return UINT32_MAX;
}

/* 0x4200aafc. */
void nvs_hash_clear(HashList *list)
{
    HashBlock *next;
    for (HashBlock *b = list->first; b; b = next) {
        next = b->next;
        nvs_hash_block_remove(list, b);
        free(b);
    }
}

/* 0x4200ab28. A tombstone preserves the hint. Release a block as
 * soon as all its slots have become tombstones. */
bool nvs_hash_erase(HashList *list, uint32_t slot)
{
    HashBlock *next;
    for (HashBlock *b = list->first; b; b = next) {
        bool found = false, live = false;
        for (uint32_t i = 0; i < b->count; ++i) {
            if ((uint8_t)b->slots[i] == slot) {
                b->slots[i] |= 255;
                found = true;
            }
            if ((uint8_t)b->slots[i] != 255) live = true;
            if (live && found) return true;
        }
        next = b->next;
        if (!live) {
            nvs_hash_block_remove(list, b);
            free(b);
        }
        if (found) return true;
    }
    return false;
}
