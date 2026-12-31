#include "page_mount.h"

/* The SDK array cookie precedes the first Page, including for an empty array. */
static Page *new_pages(uint32_t count)
{
    uint32_t bytes = count > 0x1861861 ? UINT32_MAX : 4 + count * sizeof(Page);
    uint32_t *cookie = malloc(bytes);
    if (!cookie) return NULL;
    *cookie = count;
    Page *pages = (Page *)(cookie + 1);
    for (uint32_t i = 0; i < count; ++i) nvs_page_create(pages + i);
    return pages;
}

static void insert_by_sequence(PageList *list, Page *page, uint32_t sequence)
{
    for (Page *at = list->first; at; at = at->next) {
        uint32_t other;
        if (nvs_page_get_sequence(at, &other) || sequence >= other) continue;
        page->prev = at->prev;
        page->next = at;
        if (at->prev) at->prev->next = page;
        else list->first = page;
        at->prev = page;
        ++list->count;
        return;
    }
    nvs_page_append(list, page);
}

static bool erase_older_copy(PageList *list, const Item *item, uint8_t type)
{
    for (Page *p = list->first; p != list->last; p = p->next) {
        if (p->state == PAGE_FREEING) continue;
        if (!nvs_page_erase_item(p, item->ns, type, item->key, true, item->chunk, ANY))
            return true;
    }
    return false;
}

static void finish_replacement(PageList *list)
{
    uint32_t cursor = 0;
    Item item;
    while (!nvs_page_find_item(list->last, ANY, ANY, NULL, &cursor, &item, ANY, ANY))
        cursor += item.span;
    if (!cursor) return;
    if (!erase_older_copy(list, &item, item.type) && item.type == BLOB_INDEX)
        erase_older_copy(list, &item, BLOB);
}

static int return_to_spares(PageManager *m, Page *page)
{
    int err = nvs_page_erase(page);
    if (err) return err;
    nvs_page_detach(&m->active, page);
    nvs_page_append(&m->spare, page);
    return 0;
}

/* 0x4200be98. Rebuild lists in sequence order. For an interrupted
 * compaction the freeing page remains authoritative. Discard a partial
 * destination, repeat the copy and only then erase the source. */
int nvs_page_manager_load(PageManager *m, Partition *part, uint32_t first, uint32_t count)
{
    if (!part) return INVALID_ARGUMENT;
    m->first_sector = first;
    m->sectors = count;
    nvs_page_list_clear(&m->active);
    nvs_page_list_clear(&m->spare);
    Page *old = m->allocation;
    m->allocation = new_pages(count);
    if (old) {
        uint32_t *cookie = (uint32_t *)old - 1;
        for (uint32_t i = *cookie; i; --i) nvs_hash_destroy(&old[i - 1].index);
        free(cookie);
    }
    if (!m->allocation) return NO_MEMORY;

    uint32_t sequence;
    for (uint32_t i = 0; i < count; ++i) {
        Page *p = &m->allocation[i];
        int err = nvs_page_load(p, part, first + i);
        if (err) return err;
        if (nvs_page_get_sequence(p, &sequence)) nvs_page_append(&m->spare, p);
        else insert_by_sequence(&m->active, p, sequence);
    }
    if (!m->active.count) {
        m->next_sequence = 0;
        return nvs_pages_activate(m);
    }
    int err = nvs_page_get_sequence(m->active.last, &sequence);
    if (err) return err;
    m->next_sequence = sequence + 1;
    if (part->methods->read_only(part)) return 0;
    finish_replacement(&m->active);
    for (Page *p = m->active.first; p; p = p->next) {
        if (p->state != PAGE_FREEING) continue;
        if (m->active.last->state == PAGE_ACTIVE) {
            err = return_to_spares(m, m->active.last);
            if (err) return err;
        }
        err = nvs_pages_activate(m);
        if (err) return err;
        err = nvs_page_copy_items(p, m->active.last);
        if (err && err != NVS_NOT_FOUND) return err;
        err = return_to_spares(m, p);
        if (err) return err;
        break;
    }
    return m->spare.count ? 0 : 0x110d;
}
