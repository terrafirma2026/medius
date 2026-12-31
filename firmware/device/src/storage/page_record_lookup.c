#include "page_records.h"

enum { TYPE_MISMATCH = 0x1103, DIFFERENT = 0x1118 };

/* 0x4200b4e4. Return the matching physical slot through the cursor.
 * An exact key lookup may first consult the 24-bit hash cache, but must
 * still check the full name. Enumeration and unnumbered chunk searches
 * scan forward and skip payload slots. */
int nvs_page_find_item(Page *page, uint8_t ns, uint8_t type, const char *key,
                       uint32_t *cursor, Item *out, uint8_t chunk, uint8_t version)
{
    if (!page->state || page->state == UINT32_MAX || page->state == UINT32_MAX - 15)
        return NVS_NOT_FOUND;
    if (*cursor >= PAGE_SLOTS) return NVS_NOT_FOUND;
    uint32_t slot = *cursor > page->first_used ? *cursor : page->first_used;
    uint32_t end = page->next_free;
    if (ns != ANY && key && (type != BLOB_DATA || chunk != ANY)) {
        Item probe = {.ns=ns, .type=type, .chunk=chunk};
        memset(probe.value, 0xff, sizeof probe.value);
        strncpy(probe.key, key, 15);
        slot = nvs_hash_find(&page->index, slot, &probe);
        if (slot >= PAGE_SLOTS) return NVS_NOT_FOUND;
    }
    if (end > PAGE_SLOTS) end = PAGE_SLOTS;
    while (slot < end) {
        uint32_t state;
        if (nvs_bitmap_get(page->bitmap, slot, &state)) return -1;
        if (state != 2) {
            ++slot;
            continue;
        }
        int err = nvs_page_read_entry(page, slot, out);
        if (!err && !nvs_item_valid(out, slot)) {
            err = nvs_page_erase_span(page, slot, true);
            if (!err) {
                ++slot;
                continue;
            }
        }
        if (err) {
            page->state = 0;
            return err;
        }
        uint32_t current = slot;
        slot += nvs_variable_type(out->type) ? out->span : 1;
        if (ns != ANY && out->ns != ns) continue;
        if (key && strncmp(key, out->key, 15)) continue;
        if (type == BLOB_DATA) {
            if (chunk != ANY && out->chunk != chunk) continue;
            if (chunk == ANY && out->type != BLOB_DATA) continue;
        }
        if (type == BLOB && chunk == ANY) {
            if (out->type == BLOB_INDEX) return TYPE_MISMATCH;
            if (out->type == BLOB_DATA) continue;
        }
        if (type == BLOB_INDEX) {
            if (out->chunk != ANY) continue;
            if (version != ANY && out->value[5] != version) continue;
        }
        if (type != ANY && out->type != type) {
            if (ns == ANY && chunk == ANY && !key) continue;
            *cursor = current;
            return TYPE_MISMATCH;
        }
        *cursor = current;
        return 0;
    }
    return NVS_NOT_FOUND;
}

/* 0x4200b700. Scalar reads require the exact width. A variable record
 * fits in any destination at least as large as the stored byte count. */
int nvs_page_read_item(Page *page, uint8_t ns, uint8_t type, const char *key,
                       void *out, uint32_t size, uint8_t chunk, uint8_t version)
{
    if (!page->state) return PAGE_INVALID;
    Item item;
    uint32_t cursor = 0;
    int err = nvs_page_find_item(page, ns, type, key, &cursor, &item, chunk, version);
    if (err) return err;
    if (!nvs_variable_type(type)) {
        if (size != (type & 15)) return TYPE_MISMATCH;
        memcpy(out, item.value, size);
        return 0;
    }
    if (size < payload_size(&item)) return NVS_INVALID_LENGTH;
    return nvs_page_read_payload(page, &item, cursor, out);
}

/* 0x4200b7a4. Check the input checksum before issuing partition reads.
 * Compare every chunk and chain its checksum across the stored payload. */
int nvs_page_compare_item(Page *page, uint8_t ns, uint8_t type, const char *key,
                          const void *data, uint32_t size, uint8_t chunk, uint8_t version)
{
    if (!page->state) return PAGE_INVALID;
    Item item;
    uint32_t cursor = 0;
    int err = nvs_page_find_item(page, ns, type, key, &cursor, &item, chunk, version);
    if (err) return err;
    if (!nvs_variable_type(type)) {
        if (size != (type & 15)) return TYPE_MISMATCH;
        return memcmp(data, item.value, size) ? DIFFERENT : 0;
    }
    uint32_t left = payload_size(&item);
    if (size < left) return NVS_INVALID_LENGTH;
    unsigned int expected;
    memcpy(&expected, item.value + 4, sizeof expected);
    if (nvs_crc32_data(data, left, NULL) != expected) return DIFFERENT;
    const uint8_t *src = data;
    unsigned int crc = UINT32_MAX;
    for (uint32_t i = 1; i < item.span; ++i) {
        Item block;
        err = nvs_page_read_entry(page, cursor + i, &block);
        if (err) return err;
        uint32_t count = left < sizeof block ? left : sizeof block;
        if (memcmp(src, &block, count)) return DIFFERENT;
        crc = nvs_crc32_data(&block, count, i == 1 ? NULL : &crc);
        left -= count;
        src += count;
    }
    return crc == expected ? 0 : DIFFERENT;
}

/* 0x4200b8c8. */
int nvs_page_erase_item(Page *page, uint8_t ns, uint8_t type, const char *key,
                        bool purge, uint8_t chunk, uint8_t version)
{
    Item item;
    uint32_t cursor = 0;
    int err = nvs_page_find_item(page, ns, type, key, &cursor, &item, chunk, version);
    if (err) return err;
    return nvs_page_erase_span(page, cursor, purge);
}
