#include "blob.h"

/* 0x42008edc. Keep indexes in flash order. Two generations of the
 * same key can coexist if power was lost during replacement. */
int nvs_blob_indices(Storage *store, BlobList *list)
{
    for (Page *p = store->pages.active.first; p; p = p->next) {
        Item item;
        uint32_t cursor = 0;
        while (!nvs_page_find_item(p, ANY, BLOB_INDEX, NULL, &cursor, &item, ANY, ANY)) {
            BlobLink *entry = malloc(sizeof *entry);
            if (!entry) return NO_MEMORY;
            strncpy(entry->key, item.key, 16);
            entry->key[15] = 0;
            entry->ns = item.ns;
            entry->version = item.value[5];
            entry->chunks = item.value[4];
            entry->length = blob_word(item.value);
            entry->bytes_seen = entry->chunks_seen = 0;
            entry->prev = list->last;
            entry->next = NULL;
            if (list->last) list->last->next = entry;
            list->last = entry;
            if (!list->first) list->first = entry;
            ++list->count;
            cursor += item.span;
        }
    }
    return 0;
}

static BlobLink *matching_index(BlobList *list, const Item *item, bool strict)
{
    for (BlobLink *b = list->first; b; b = b->next) {
        if (strncmp(item->key, b->key, 15) || b->ns != item->ns) continue;
        if (item->chunk < b->version) continue;
        unsigned end = strict ? b->version + b->chunks : (b->version ? 255 : 128);
        if (item->chunk < end) return b;
    }
    return NULL;
}

/* 0x42008f9c. Count all chunks in the generation before using the
 * declared range. An extra chunk makes the index inconsistent too. */
void nvs_blob_reconcile(Storage *store, BlobList *list)
{
    for (Page *p = store->pages.active.first; p; p = p->next) {
        Item item;
        uint32_t cursor = 0;
        while (!nvs_page_find_item(p, ANY, BLOB_DATA, NULL, &cursor, &item, ANY, ANY)) {
            BlobLink *b = matching_index(list, &item, false);
            if (b) {
                b->bytes_seen += payload_size(&item);
                ++b->chunks_seen;
            }
            cursor += item.span;
        }
    }
    BlobLink *next;
    for (BlobLink *b = list->first; b; b = next) {
        next = b->next;
        if (b->length == b->bytes_seen && b->chunks == b->chunks_seen) continue;
        for (Page *p = store->pages.active.first; p; p = p->next) {
            if (!p->state || p->state == UINT32_MAX || p->state == UINT32_MAX - 15) continue;
            if (!nvs_page_erase_item(p, b->ns, BLOB_INDEX, b->key, true, ANY, b->version)) break;
        }
        if (b->prev) b->prev->next = next;
        else list->first = next;
        if (next) next->prev = b->prev;
        else list->last = b->prev;
        --list->count;
        free(b);
    }
}

/* 0x42009144. Now only chunks in the exact range of a surviving
 * namespace, key and generation belong to committed data. */
void nvs_blob_remove_orphans(Storage *store, BlobList *list)
{
    for (Page *p = store->pages.active.first; p; p = p->next) {
        Item item;
        uint32_t cursor = 0;
        while (!nvs_page_find_item(p, ANY, BLOB_DATA, NULL, &cursor, &item, ANY, ANY)) {
            if (!matching_index(list, &item, true))
                nvs_page_erase_item(p, item.ns, item.type, item.key, true, item.chunk, ANY);
            cursor += item.span;
        }
    }
}
