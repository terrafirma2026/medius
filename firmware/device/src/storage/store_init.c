#include "blob.h"

/* 0x4200a0ac. Rebuild the namespace list from namespace zero, then
 * reconcile each blob index with its data chunks before opening the store. */
int nvs_store_init(Storage *store, uint32_t first, uint32_t count)
{
    int err = nvs_page_manager_load(&store->pages, store->partition, first, count);
    if (err) {
        store->state = 0;
        return err;
    }
    nvs_namespace_clear(&store->names);
    memset(store->assigned, 0, sizeof store->assigned);
    for (Page *page = store->pages.active.first; page; page = page->next) {
        uint32_t cursor = 0;
        Item item;
        while (!nvs_page_find_item(page, 0, 1, NULL, &cursor, &item, ANY, ANY)) {
            Namespace *entry = malloc(sizeof *entry);
            if (!entry) {
                store->state = 0;
                return NO_MEMORY;
            }
            entry->prev = entry->next = NULL;
            strncpy(entry->name, item.key, sizeof entry->name);
            entry->name[15] = 0;
            entry->id = item.value[0];
            if (item.type != 1 || nvs_namespace_mark(store->assigned, entry->id, true)) {
                free(entry);
                return -1;
            }
            nvs_namespace_append(&store->names, entry);
            cursor += item.span;
        }
    }
    store->assigned[0] |= 1u;
    store->assigned[7] |= 1u << 31;

    BlobList blobs = {0};
    if (nvs_blob_indices(store, &blobs)) {
        store->state = 0;
        return NO_MEMORY;
    }
    nvs_blob_reconcile(store, &blobs);
    nvs_blob_remove_orphans(store, &blobs);
    while (blobs.first) {
        BlobLink *node = blobs.first;
        blobs.first = node->next;
        if (blobs.first) blobs.first->prev = NULL;
        free(node);
    }
    store->state = 1;
    return 0;
}
