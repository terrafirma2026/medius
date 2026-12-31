#include "store_internal.h"

size_t strlcpy(char *, const char *, size_t);

/* 0x42009e20. */
void nvs_store_fill_info(Storage *store, const Item *item, EntryInfo *info)
{
    info->type = item->type;
    strncpy(info->key, item->key, 15);
    info->key[15] = 0;
    for (Namespace *name = store->names.first; name; name = name->next) {
        if (name->id != item->ns) continue;
        strlcpy(info->ns, name->name, sizeof info->ns);
        return;
    }
}

/* 0x42009e5c. Only the first data chunk in each version represents a
 * binary value in the iterator. Skip namespace records and blob indexes. */
bool nvs_store_next_entry(Storage *store, Iterator *it)
{
    Item item = {0};
    Page *page = it->page;
    while (page) {
        int err = nvs_page_find_item(page, it->ns, it->filter, NULL, &it->cursor,
                                     &item, ANY, ANY);
        it->cursor += item.span;
        if (err == NVS_NOT_FOUND) {
            page = page->next;
            it->cursor = 0;
            continue;
        }
        if (err || !item.ns || item.type == BLOB || item.type == BLOB_INDEX) continue;
        if (item.type == BLOB_DATA && (item.chunk & 0x7f)) continue;
        nvs_store_fill_info(store, &item, &it->info);
        it->page = page;
        return true;
    }
    return false;
}

/* 0x42009f14. */
void nvs_namespace_clear(NamespaceList *list)
{
    while (list->first) {
        Namespace *entry = list->first;
        if (entry->prev) entry->prev->next = entry->next;
        else list->first = entry->next;
        if (entry->next) entry->next->prev = entry->prev;
        else list->last = entry->prev;
        --list->count;
        free(entry);
    }
}

/* 0x42009f44. The SDK page allocation stores a 32-bit array count
 * immediately before the first element. Destroy indexes in reverse order. */
void nvs_store_destroy(Storage *store)
{
    nvs_namespace_clear(&store->names);
    Page *pages = store->pages.allocation;
    if (!pages) return;
    uint32_t *count = (uint32_t *)pages - 1;
    for (uint32_t i = *count; i; --i) nvs_hash_destroy(&pages[i-1].index);
    free(count);
}

/* 0x42009f78. Namespace keys are byte values stored in namespace zero.
 * Assign IDs 1 through 254, leaving zero and the wildcard reserved. */
int nvs_store_open_namespace(Storage *store, const char *key, bool create, uint8_t *out)
{
    if (store->state != 1) return NVS_UNINITIALIZED;
    for (Namespace *n = store->names.first; n; n = n->next) {
        if (strncmp(key, n->name, 15) == 0) {
            *out = n->id;
            return 0;
        }
    }
    if (!create) return NVS_NOT_FOUND;
    uint8_t id = 1;
    while (id < ANY && (store->assigned[id / 32] & (1u << (id % 32)))) ++id;
    if (id == ANY) return 0x1105;
    int err = nvs_store_write(store, 0, 1, key, &id, 1, true);
    if (err) return err;
    if (nvs_namespace_mark(store->assigned, id, true)) return -1;
    *out = id;
    Namespace *n = malloc(sizeof *n);
    if (!n) return NO_MEMORY;
    n->prev = n->next = NULL;
    n->id = id;
    strncpy(n->name, key, 15);
    n->name[15] = 0;
    nvs_namespace_append(&store->names, n);
    return 0;
}

/* 0x4200a074. */
bool nvs_store_find_entry(Storage *store, Iterator *it, const char *name)
{
    it->cursor = 0;
    it->ns = ANY;
    it->page = store->pages.active.first;
    if (name && nvs_store_open_namespace(store, name, false, &it->ns)) return false;
    return nvs_store_next_entry(store, it);
}
