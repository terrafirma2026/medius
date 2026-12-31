#include "store_internal.h"

/* 0x42009278. Search the active pages in sequence order. A miss or
 * a page-local error moves the search to the next page. */
int nvs_store_find_item(Storage *store, uint8_t ns, uint8_t type, const char *key,
                        Page **found, Item *item, uint8_t chunk, uint8_t version,
                        uint32_t *slot)
{
    for (Page *p = store->pages.active.first; p; p = p->next) {
        uint32_t cursor = 0;
        if (nvs_page_find_item(p, ns, type, key, &cursor, item, chunk, version))
            continue;
        *found = p;
        if (slot) *slot = cursor;
        return 0;
    }
    return NVS_NOT_FOUND;
}

/* 0x42009b64. */
int nvs_store_erase(Storage *store, uint8_t ns, uint8_t type, const char *key, bool purge)
{
    if (store->state != 1) return NVS_UNINITIALIZED;
    Page *page;
    Item item;
    uint32_t slot;
    if (nvs_store_find_item(store, ns, type, key, &page, &item, ANY, ANY, &slot))
        return NVS_NOT_FOUND;
    if (item.type == BLOB_INDEX)
        return nvs_store_remove_blob(store, ns, key, purge, item.value[5]);
    return nvs_page_erase_span(page, slot, purge);
}

/* 0x42009bfc. Erasing an entry changes the cursor and the index.
 * Restart each page search until no matching records remain. */
int nvs_store_erase_namespace(Storage *store, uint8_t ns, bool purge)
{
    if (store->state != 1) return NVS_UNINITIALIZED;
    for (Page *p = store->pages.active.first; p; p = p->next) {
        int err;
        do {
            err = nvs_page_erase_item(p, ns, ANY, NULL, purge, ANY, ANY);
        } while (!err);
        if (err != NVS_NOT_FOUND) return err;
    }
    return 0;
}

/* 0x42009c4c. */
int nvs_store_purge_namespace(Storage *store, uint8_t ns)
{
    if (store->state != 1) return NVS_UNINITIALIZED;
    for (Page *p = store->pages.active.first; p; p = p->next) {
        int err = nvs_page_purge_erased(p, ns);
        if (err) return err;
    }
    return 0;
}

/* 0x42009c80. */
int nvs_store_find_key(Storage *store, uint8_t ns, const char *key, uint8_t *type)
{
    if (store->state != 1) return NVS_UNINITIALIZED;
    Page *page;
    Item item;
    if (nvs_store_find_item(store, ns, ANY, key, &page, &item, ANY, ANY, NULL))
        return NVS_NOT_FOUND;
    if (type) *type = item.type;
    return 0;
}

/* 0x42009cf0. A blob index carries a 32-bit size. Legacy blob records
 * and strings store their length in the first two value bytes. */
int nvs_store_get_size(Storage *store, uint8_t ns, uint8_t type, const char *key, size_t *size)
{
    if (store->state != 1) return NVS_UNINITIALIZED;
    Page *page;
    Item item;
    if (type == BLOB &&
        !nvs_store_find_item(store, ns, BLOB_INDEX, key, &page, &item, ANY, ANY, NULL)) {
        memcpy(size, item.value, sizeof(*size));
        return 0;
    }
    if (nvs_store_find_item(store, ns, type, key, &page, &item, ANY, ANY, NULL))
        return NVS_NOT_FOUND;
    *size = payload_size(&item);
    return 0;
}

/* 0x42009d8c. Count physical slots, including variable payloads. */
int nvs_store_count(Storage *store, uint8_t ns, size_t *count)
{
    *count = 0;
    if (store->state != 1) return NVS_UNINITIALIZED;
    for (Page *p = store->pages.active.first; p; p = p->next) {
        uint32_t cursor = 0;
        while (cursor < PAGE_SLOTS) {
            Item item;
            int err = nvs_page_find_item(p, ns, ANY, NULL, &cursor, &item, ANY, ANY);
            if (err == NVS_NOT_FOUND) break;
            if (err) return err;
            *count += item.span;
            cursor += item.span;
        }
    }
    return 0;
}
