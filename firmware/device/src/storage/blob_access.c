#include "blob.h"

/* 0x420094d4. The firmware prechecks each CRC at the original buffer
 * base, then compares the actual bytes at the running offset. This can
 * force a rewrite of an unchanged value with unequal chunks. */
int nvs_store_compare_blob(Storage *s, uint8_t ns, const char *key,
                           const void *data, uint32_t size)
{
    Page *page;
    Item item;
    if (nvs_store_find_item(s, ns, BLOB_INDEX, key, &page, &item, ANY, ANY, NULL))
        return NVS_NOT_FOUND;
    if (blob_word(item.value) != size) return DIFFERENT_VALUE;
    unsigned first = item.value[5], count = item.value[4];
    uint32_t offset = 0;
    int err = 0;
    for (unsigned i = first; i < first + count; ++i) {
        uint32_t slot;
        if (nvs_store_find_item(s, ns, BLOB_DATA, key, &page, &item, i, ANY, &slot)) {
            err = NVS_NOT_FOUND;
            break;
        }
        uint16_t len = payload_size(&item);
        if (size - offset < len || nvs_crc32_data(data, len, NULL) != blob_word(item.value + 4))
            return DIFFERENT_VALUE;
        err = nvs_page_compare_item(page, ns, BLOB_DATA, key, (const uint8_t *)data + offset,
                                    len, i, ANY);
        if (err) return err;
        if (item.chunk != i) return -1;
        offset += len;
    }
    return offset == size ? err : -1;
}

/* 0x420099a0. A missing chunk or a span that exceeds the indexed
 * size invalidates the stored value. A read error is returned directly. */
int nvs_store_read_blob(Storage *s, uint8_t ns, const char *key, void *out, uint32_t size)
{
    Page *page;
    Item item;
    if (nvs_store_find_item(s, ns, BLOB_INDEX, key, &page, &item, ANY, ANY, NULL))
        return NVS_NOT_FOUND;
    if (blob_word(item.value) != size) return -1;
    unsigned first = item.value[5], count = item.value[4];
    uint32_t offset = 0;
    int err = 0;
    for (unsigned i = first; i < first + count; ++i) {
        uint32_t slot;
        if (nvs_store_find_item(s, ns, BLOB_DATA, key, &page, &item, i, ANY, &slot)) {
            err = NVS_NOT_FOUND;
            break;
        }
        uint16_t len = payload_size(&item);
        if (size - offset < len) {
            err = NVS_INVALID_LENGTH;
            break;
        }
        err = nvs_page_read_payload(page, &item, slot, (uint8_t *)out + offset);
        if (err) return err;
        if (item.chunk != i) return -1;
        offset += len;
    }
    if (err == NVS_NOT_FOUND || err == NVS_INVALID_LENGTH)
        nvs_store_remove_blob(s, ns, key, true, ANY);
    return offset == size ? err : -1;
}

/* 0x420095d8. A version-specific erase leaves the other generation
 * available. The wildcard also cleans up unindexed chunks. */
int nvs_store_remove_blob(Storage *s, uint8_t ns, const char *key, bool purge, uint8_t version)
{
    if (s->state != 1) return NVS_UNINITIALIZED;
    Page *page;
    Item item;
    uint32_t slot;
    if (nvs_store_find_item(s, ns, BLOB_INDEX, key, &page, &item, ANY, version, &slot))
        return NVS_NOT_FOUND;
    unsigned count = item.value[4];
    int err = nvs_page_erase_span(page, slot, purge);
    if (err) return err;
    if (version != ANY) {
        if (version != 0 && version != 128) return 0;
        uint8_t end = version + count;
        for (unsigned i = version; i < end; ++i) {
            if (nvs_store_find_item(s, ns, BLOB_DATA, key, &page, &item, i, ANY, &slot))
                return NVS_NOT_FOUND;
            err = nvs_page_erase_span(page, slot, purge);
            if (err) return err;
        }
        return 0;
    }
    if (!nvs_store_find_item(s, ns, BLOB_INDEX, key, &page, &item, ANY, ANY, &slot)) {
        err = nvs_page_erase_span(page, slot, purge);
        if (err) return err;
    }
    for (page = s->pages.active.first; page; page = page->next) {
        slot = 0;
        while (slot < PAGE_SLOTS) {
            err = nvs_page_find_item(page, ns, BLOB_DATA, key, &slot, &item, ANY, ANY);
            if (err == NVS_NOT_FOUND) break;
            if (err) return err;
            err = nvs_page_erase_span(page, slot, purge);
            if (err) return err;
            slot += item.span;
        }
    }
    return 0;
}

/* 0x42009ab8. If no index exists, retain support for legacy blobs
 * stored as a single variable-sized record. */
int nvs_store_read(Storage *s, uint8_t ns, uint8_t type, const char *key, void *out, size_t size)
{
    if (s->state != 1) return NVS_UNINITIALIZED;
    if (type == BLOB) {
        int err = nvs_store_read_blob(s, ns, key, out, size);
        if (err != NVS_NOT_FOUND) return err;
    }
    Page *page;
    Item item;
    if (nvs_store_find_item(s, ns, type, key, &page, &item, ANY, ANY, NULL))
        return NVS_NOT_FOUND;
    return nvs_page_read_item(page, ns, type, key, out, size, ANY, ANY);
}
