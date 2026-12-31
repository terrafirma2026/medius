#include "page.h"

#define EMPTY_PAGE UINT32_MAX
#define ACTIVE_PAGE (UINT32_MAX - 1)
#define FULL_PAGE (UINT32_MAX - 3)
#define FREEING_PAGE (UINT32_MAX - 7)
#define NO_SLOT UINT32_MAX

enum { INVALID_PAGE = 0, INVALID_STATE = 0x110b, SLOTS = 126, WRITTEN = 2 };

int nvs_bitmap_get(const uint32_t *, uint32_t, uint32_t *);
int nvs_bitmap_set(uint32_t *, uint32_t, uint32_t);

static uint32_t slot_address(const Page *page, uint32_t slot)
{
    return page->offset + 64 + 32 * slot;
}

/* 0x4200aba0. */
void nvs_page_create(Page *page)
{
    page->prev = page->next = NULL;
    page->offset = 0;
    page->state = INVALID_PAGE;
    page->sequence = UINT32_MAX;
    page->version = 254;
    page->next_free = page->first_used = NO_SLOT;
    page->used = page->erased = 0;
    nvs_hash_list_construct(&page->index);
    page->partition = NULL;
}

/* 0x4200abe0. */
int nvs_page_initialize(Page *page)
{
    if (page->state != EMPTY_PAGE) return -1;
    page->state = ACTIVE_PAGE;
    PageHeader header;
    nvs_page_header_init(&header);
    header.state = ACTIVE_PAGE;
    header.sequence = page->sequence;
    header.version = (uint8_t)page->version;
    header.crc = nvs_page_header_crc(&header);
    Partition *p = page->partition;
    int status = p->methods->write_raw(p, page->offset, &header, sizeof(header));
    if (status) {
        page->state = INVALID_PAGE;
    } else {
        page->next_free = 0;
        memset(page->bitmap, 0xff, sizeof(page->bitmap));
    }
    return status;
}

/* 0x4200ac5c. */
int nvs_page_set_state(Page *page, uint32_t state)
{
    Partition *p = page->partition;
    int status = p->methods->write_raw(p, page->offset, &state, sizeof(state));
    page->state = status ? INVALID_PAGE : state;
    return status;
}

/* 0x4200aca4. The end of the range is exclusive. */
int nvs_page_purge_range(Page *page, uint32_t start, uint32_t end)
{
    if (end > SLOTS || start >= end) return -1;
    uint32_t zeros[8] = {0};
    for (uint32_t i = start; i < end; ++i) {
        Partition *p = page->partition;
        int status = p->methods->write_raw(p, slot_address(page, i), zeros, sizeof(zeros));
        if (status) {
            page->state = INVALID_PAGE;
            return status;
        }
    }
    return 0;
}

/* 0x4200ad20. */
int nvs_page_purge_one(Page *page, uint32_t slot)
{
    return nvs_page_purge_range(page, slot, slot + 1);
}

/* 0x4200ad34. */
int nvs_page_erase(Page *page)
{
    Partition *p = page->partition;
    int status = p->methods->erase(p, page->offset, 4096);
    if (status) {
        page->state = INVALID_PAGE;
        return status;
    }
    page->used = page->erased = 0;
    page->next_free = page->first_used = NO_SLOT;
    page->state = EMPTY_PAGE;
    nvs_hash_clear(&page->index);
    return 0;
}

/* 0x4200ad6c. */
int nvs_page_mark_freeing(Page *page)
{
    if (page->state != ACTIVE_PAGE && page->state != FULL_PAGE) return INVALID_STATE;
    return nvs_page_set_state(page, FREEING_PAGE);
}

/* 0x4200ad90. */
int nvs_page_mark_full(Page *page)
{
    if (page->state != ACTIVE_PAGE) return INVALID_STATE;
    return nvs_page_set_state(page, FULL_PAGE);
}

/* 0x4200ae50. */
int nvs_page_advance_first(Page *page, uint32_t first, uint32_t span)
{
    if (page->first_used != first) return -1;
    page->first_used = NO_SLOT;
    uint32_t end = page->next_free < SLOTS ? page->next_free : SLOTS;
    for (uint32_t i = first + span; i < end; ++i) {
        uint32_t state;
        if (nvs_bitmap_get(page->bitmap, i, &state)) return -1;
        if (state == WRITTEN) {
            page->first_used = i;
            break;
        }
    }
    return 0;
}

static int flush_word(Page *page, uint32_t index)
{
    Partition *p = page->partition;
    uint32_t word = page->bitmap[index];
    return p->methods->write_raw(p, page->offset + 32 + 4 * index, &word, sizeof(word));
}

/* 0x4200aeb8. */
int nvs_page_set_slot(Page *page, uint32_t slot, uint32_t state)
{
    if (slot >= SLOTS || nvs_bitmap_set(page->bitmap, slot, state)) return -1;
    int status = flush_word(page, slot / 16);
    if (status) page->state = INVALID_PAGE;
    return status;
}

/* 0x4200af28. */
int nvs_page_write_entry(Page *page, const Item *item)
{
    if (page->next_free >= SLOTS) return -1;
    Partition *p = page->partition;
    int status = p->methods->write(p, slot_address(page, page->next_free), item, sizeof(*item));
    if (status) {
        page->state = INVALID_PAGE;
        return status;
    }
    status = nvs_page_set_slot(page, page->next_free, WRITTEN);
    if (status) return status;
    if (page->first_used == NO_SLOT) page->first_used = page->next_free;
    page->used++;
    page->next_free++;
    return 0;
}

/* 0x4200b04c. Walk backwards, flushing each 16-slot word exactly once.
 * This path propagates write failures without changing page state. */
int nvs_page_set_range(Page *page, uint32_t start, uint32_t end, uint32_t state)
{
    if (end > SLOTS || start >= end) return -1;
    while (end > start) {
        uint32_t slot = --end;
        if (nvs_bitmap_set(page->bitmap, slot, state)) return -1;
        if (slot == start || slot % 16 == 0) {
            int status = flush_word(page, slot / 16);
            if (status) return status;
        }
    }
    return 0;
}

/* 0x4200b0ec. */
int nvs_page_write_data(Page *page, const uint8_t *data, uint32_t bytes)
{
    if (bytes % 32 || page->next_free == NO_SLOT || page->first_used == NO_SLOT) return -1;
    Partition *p = page->partition;
    int status = -1;
    if (page->next_free < SLOTS)
        status = p->methods->write(p, slot_address(page, page->next_free), data, bytes);
    if (status) {
        page->state = INVALID_PAGE;
        return status;
    }
    uint16_t span = (uint16_t)(bytes / 32);
    status = nvs_page_set_range(page, page->next_free, page->next_free + span, WRITTEN);
    if (status) return status;
    page->used += span;
    page->next_free += span;
    return 0;
}

/* 0x42028244. */
int nvs_page_read_entry(Page *page, uint32_t slot, Item *out)
{
    if (slot >= SLOTS) return -1;
    Partition *p = page->partition;
    return p->methods->read(p, slot_address(page, slot), out, sizeof(*out));
}
