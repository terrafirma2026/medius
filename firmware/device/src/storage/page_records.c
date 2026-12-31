#include "page_records.h"

/* 0x4200a954. Fixed scalars occupy one slot. Variable records carry their
 * byte length in the header and place the payload in the following slots. */
bool nvs_item_valid(const Item *item, uint8_t slot)
{
    if (item->crc != nvs_item_crc32(item)) return false;
    switch (item->type) {
    case 1: case 2: case 4: case 8:
    case 0x11: case 0x12: case 0x14: case 0x18:
    case 0x24: case 0x28:
        return item->span == 1;
    case STRING: case BLOB: case BLOB_DATA: {
        if (item->type == BLOB_DATA && item->chunk == 0xff) return false;
        uint16_t size = payload_size(item);
        if (size > (uint16_t)((125 - slot) * 32)) return false;
        if (item->span > (uint8_t)(PAGE_SLOTS - slot)) return false;
        return item->span == (uint8_t)(1 + (size + 31) / 32);
    }
    case BLOB_INDEX: {
        uint32_t length;
        memcpy(&length, item->value, sizeof length);
        return item->span == 1 && item->chunk == 0xff && length <= 0x7c060;
    }
    default:
        return false;
    }
}

/* 0x4200adb0. Only consume an entire erased span after validating its
 * header and namespace. Otherwise resume at the next physical slot. */
int nvs_page_purge_erased(Page *page, uint8_t ns)
{
    if (!page->state) return PAGE_INVALID;
    for (uint32_t slot = 0; slot < PAGE_SLOTS;) {
        uint32_t state;
        if (nvs_bitmap_get(page->bitmap, slot, &state)) return -1;
        if (state == 0) {
            Item item;
            int err = nvs_page_read_entry(page, slot, &item);
            if (err) return err;
            if (nvs_item_valid(&item, slot) && item.ns == ns) {
                err = nvs_page_purge_range(page, slot, slot + item.span);
                if (err) return err;
                slot += item.span;
                continue;
            }
        }
        ++slot;
    }
    return 0;
}

/* 0x4200af80. Rebuild the destination index as each header is copied.
 * Payload slots follow the header without separate index entries. */
int nvs_page_copy_items(Page *src, Page *dest)
{
    if (src->first_used == UINT32_MAX) return NVS_NOT_FOUND;
    if (dest->state == UINT32_MAX) {
        int err = nvs_page_initialize(dest);
        if (err) return err;
    }
    uint32_t slot = src->first_used;
    while (slot < PAGE_SLOTS) {
        uint32_t state;
        if (nvs_bitmap_get(src->bitmap, slot, &state)) return -1;
        if (state != 2) {
            if (slot == src->first_used) return -1;
            ++slot;
            continue;
        }
        Item item;
        int err = nvs_page_read_entry(src, slot, &item);
        if (err) return err;
        err = nvs_hash_insert(&dest->index, &item, dest->next_free);
        if (err) return err;
        err = nvs_page_write_entry(dest, &item);
        if (err) return err;
        uint32_t end = slot + item.span;
        if (end > PAGE_SLOTS) return -1;
        for (uint32_t i = slot + 1; i < end; ++i) {
            err = nvs_page_read_entry(src, i, &item);
            if (err) return err;
            err = nvs_page_write_entry(dest, &item);
            if (err) return err;
        }
        slot = end;
    }
    return 0;
}

/* 0x4200b154. Publish the index entry before writing the record. A short
 * last block has the same erased padding as a freshly prepared page. */
int nvs_page_write_item(Page *page, uint8_t ns, uint8_t type, const char *key,
                        const void *data, uint32_t size, uint8_t chunk)
{
    if (!page->state) return PAGE_INVALID;
    if (page->state == UINT32_MAX) {
        int err = nvs_page_initialize(page);
        if (err) return err;
    }
    if (page->state == UINT32_MAX - 3) return PAGE_FULL;
    if (strlen(key) > 15) return 0x1109;
    if (size > 4000) return 0x110e;
    bool variable = nvs_variable_type(type);
    if (!variable && size > 8) return INVALID_ARGUMENT;
    uint32_t span = variable ? 1 + (size + 31) / 32 : 1;
    if (page->next_free == UINT32_MAX || page->next_free + span > PAGE_SLOTS)
        return PAGE_FULL;

    Item item;
    item.ns = ns;
    item.type = type;
    item.span = span;
    item.chunk = chunk;
    strncpy(item.key, key, 15);
    item.key[15] = 0;
    memset(item.value, 0xff, sizeof item.value);
    int err = nvs_hash_insert(&page->index, &item, page->next_free);
    if (err) return err;
    if (variable) {
        uint16_t length = size;
        uint32_t crc = nvs_crc32_data(data, size, NULL);
        memcpy(item.value, &length, sizeof length);
        memcpy(item.value + 4, &crc, sizeof crc);
    } else {
        memcpy(item.value, data, size);
    }
    item.crc = nvs_item_crc32(&item);
    err = nvs_page_write_entry(page, &item);
    if (err || !variable) return err;
    uint32_t aligned = size & ~31u;
    if (aligned) {
        err = nvs_page_write_data(page, data, aligned);
        if (err) return err;
    }
    if (size == aligned) return 0;
    memset(&item, 0xff, sizeof item);
    memcpy(&item, (const uint8_t *)data + aligned, size - aligned);
    return nvs_page_write_entry(page, &item);
}

/* 0x4200b2f0. A bad header provides no trustworthy span. In that case
 * mark only the current slot erased. For a valid header, account for
 * each slot in reverse order before committing the bitmap update. */
int nvs_page_erase_span(Page *page, uint32_t slot, bool purge)
{
    uint32_t state;
    if (nvs_bitmap_get(page->bitmap, slot, &state)) return -1;
    uint32_t span = 1;
    int err;
    if (state != 2) {
        err = nvs_page_set_slot(page, slot, 0);
    } else {
        Item item;
        err = nvs_page_read_entry(page, slot, &item);
        if (err) return err;
        bool valid = nvs_item_valid(&item, slot);
        nvs_hash_erase(&page->index, slot);
        if (!valid) {
            err = nvs_page_set_slot(page, slot, 0);
            --page->used;
            ++page->erased;
        } else {
            span = item.span;
            for (uint32_t end = slot + span; end > slot;) {
                if (nvs_bitmap_get(page->bitmap, --end, &state)) return -1;
                if (state == 2) --page->used;
                ++page->erased;
            }
            err = span == 1 ? nvs_page_set_slot(page, slot, 0)
                            : nvs_page_set_range(page, slot, slot + span, 0);
        }
    }
    if (err) return err;
    if (purge) {
        err = span == 1 ? nvs_page_purge_one(page, slot)
                        : nvs_page_purge_range(page, slot, slot + span);
        if (err) return err;
    }
    if (page->first_used == slot && nvs_page_advance_first(page, slot, span))
        return -1;
    if (page->next_free < slot + span) page->next_free = slot + span;
    return 0;
}

/* 0x4200b44c. A checksum failure purges the complete record. Report the
 * flash error if cleanup failed, or a missing record after a successful purge. */
int nvs_page_read_payload(Page *page, const Item *item, uint32_t slot, void *out)
{
    if (!page->state) return PAGE_INVALID;
    uint32_t left = payload_size(item);
    uint8_t *dst = out;
    for (uint32_t i = slot + 1; i < slot + item->span; ++i) {
        Item data;
        int err = nvs_page_read_entry(page, i, &data);
        if (err) return err;
        uint32_t count = left < sizeof data ? left : sizeof data;
        memcpy(dst, &data, count);
        dst += count;
        left -= count;
    }
    uint32_t expected;
    memcpy(&expected, item->value + 4, sizeof expected);
    if (nvs_crc32_data(out, payload_size(item), NULL) == expected) return 0;
    int err = nvs_page_erase_span(page, slot, true);
    return err ? err : NVS_NOT_FOUND;
}
