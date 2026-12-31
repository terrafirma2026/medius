#pragma once
#include "page.h"

enum { PAGE_SLOTS = 126, PAGE_FULL = 0x110a, PAGE_INVALID = 0x110b };
int nvs_bitmap_get(const uint32_t *, uint32_t, uint32_t *);
int nvs_page_initialize(Page *);
int nvs_page_read_entry(Page *, uint32_t, Item *);
int nvs_page_write_entry(Page *, const Item *);
int nvs_page_write_data(Page *, const uint8_t *, uint32_t);
int nvs_page_set_slot(Page *, uint32_t, uint32_t);
int nvs_page_set_range(Page *, uint32_t, uint32_t, uint32_t);
int nvs_page_purge_one(Page *, uint32_t);
int nvs_page_purge_range(Page *, uint32_t, uint32_t);
int nvs_page_advance_first(Page *, uint32_t, uint32_t);
unsigned int nvs_item_crc32(const Item *);
unsigned int nvs_crc32_data(const void *, size_t, const unsigned int *);
bool nvs_variable_type(uint8_t);
int nvs_hash_insert(HashList *, const Item *, uint32_t);
uint32_t nvs_hash_find(HashList *, uint32_t, const Item *);
bool nvs_hash_erase(HashList *, uint32_t);
bool nvs_item_valid(const Item *, uint8_t);
int nvs_page_erase_span(Page *, uint32_t, bool);
int nvs_page_read_payload(Page *, const Item *, uint32_t, void *);
int nvs_page_write_item(Page *, uint8_t, uint8_t, const char *, const void *, uint32_t, uint8_t);

static inline uint16_t payload_size(const Item *item)
{
    uint16_t count;
    memcpy(&count, item->value, sizeof count);
    return count;
}
