#include "store_internal.h"

/* 0x4200bda4. This list does not own the page objects. */
void nvs_page_list_clear(PageList *list)
{
    while (list->first) nvs_page_detach(list, list->first);
}

/* 0x4200bdb8. Move the first spare to the active tail. The next
 * sequence number is consumed once the page has joined the list. */
int nvs_pages_activate(PageManager *pages)
{
    if (!pages->spare.count) return 0x1105;
    Page *page = pages->spare.first;
    if (page->state == UINT32_MAX - 15) {
        int err = nvs_page_erase(page);
        if (err) return err;
    }
    nvs_page_detach(&pages->spare, page);
    nvs_page_append(&pages->active, page);
    nvs_page_set_sequence(page, pages->next_sequence++);
    return 0;
}

/* 0x4200bdfc. Keep a spare available by compacting the page with the
 * fewest live slots when only one spare remains. Ties keep the first. */
int nvs_pages_request(PageManager *pages)
{
    if (!pages->spare.count) return PAGE_INVALID;
    if (pages->spare.count > 1) return nvs_pages_activate(pages);
    Page *source = NULL;
    uint32_t best = 0;
    for (Page *p = pages->active.first; p; p = p->next) {
        uint32_t available = PAGE_SLOTS - p->used;
        if (available > best) {
            best = available;
            source = p;
        }
    }
    if (!source) return 0x1105;
    uint16_t live = source->used;
    int err = nvs_page_mark_freeing(source);
    if (err) return err;
    err = nvs_pages_activate(pages);
    if (err) return err;
    Page *dest = pages->active.last;
    err = nvs_page_copy_items(source, dest);
    if (err && err != NVS_NOT_FOUND) return err;
    err = nvs_page_erase(source);
    if (err) return err;
    if (dest->used != live) return -1;
    nvs_page_detach(&pages->active, source);
    nvs_page_append(&pages->spare, source);
    return 0;
}
