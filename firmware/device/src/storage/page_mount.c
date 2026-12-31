#include "page_mount.h"

static int io_failure(Page *p, int status)
{
    p->state = 0;
    return status;
}

/* An interrupted write may leave programmed words behind the end of
 * the bitmap. Consume and purge each such slot before admitting writes. */
static int clean_tail(Page *p)
{
    uint32_t state;
    for (unsigned i = 0; i < PAGE_SLOTS; ++i) {
        if (nvs_bitmap_get(p->bitmap, i, &state)) return -1;
        if (state == 3) {
            p->next_free = i;
            break;
        }
    }
    while (p->next_free < PAGE_SLOTS) {
        uint32_t word;
        Partition *part = p->partition;
        uint32_t slot = p->next_free;
        int err = part->methods->read_raw(part, p->offset + 64 + 32 * slot, &word, sizeof word);
        if (err) return io_failure(p, err);
        if (word == UINT32_MAX) break;
        if (nvs_bitmap_get(p->bitmap, slot, &state)) return -1;
        err = nvs_page_set_slot(p, slot, 0);
        if (!err) err = nvs_page_purge_one(p, slot);
        if (err) return io_failure(p, err);
        ++p->next_free;
        if (state == 2) --p->used;
        ++p->erased;
    }
    return 0;
}

static int index_records(Page *p, bool active)
{
    uint32_t limit = active && p->next_free < PAGE_SLOTS ? p->next_free : PAGE_SLOTS;
    uint32_t last = UINT32_MAX;
    Item item;
    for (uint32_t i = active ? 0 : p->first_used; i < limit;) {
        uint32_t state;
        if (nvs_bitmap_get(p->bitmap, i, &state)) return -1;
        if (active && state == 1) {
            int err = nvs_page_erase_span(p, i, true);
            if (err) return io_failure(p, err);
        }
        if (active ? state < 2 : state != 2) {
            ++i;
            last = UINT32_MAX;
            continue;
        }
        int err = nvs_page_read_entry(p, i, &item);
        if (err) return io_failure(p, err);
        if (!nvs_item_valid(&item, i)) {
            err = nvs_page_erase_span(p, i, true);
            if (err) return io_failure(p, err);
            last = i++;
            continue;
        }
        if (!active && !item.span) return -1;
        err = nvs_hash_insert(&p->index, &item, i);
        if (err) return io_failure(p, err);
        uint32_t prior = active ? nvs_hash_find(&p->index, 0, &item) : i;
        bool variable = nvs_variable_type(item.type);
        uint32_t span = active && !variable ? 1 : item.span;
        bool complete = true;
        if (variable) {
            for (uint32_t j = active ? i : i + 1; j < i + span; ++j) {
                if (nvs_bitmap_get(p->bitmap, j, &state)) return -1;
                if (state != 2) {
                    nvs_page_erase_span(p, i, true);
                    complete = false;
                    break;
                }
            }
        }
        if (complete && prior < i) nvs_page_erase_span(p, prior, true);
        last = complete ? i : UINT32_MAX;
        i += span;
    }
    if (active && last != UINT32_MAX) {
        Item found;
        uint32_t slot = 0;
        if (!nvs_page_find_item(p, item.ns, item.type, item.key, &slot, &found, ANY, ANY)
            && slot < last) {
            int err = nvs_page_erase_span(p, slot, true);
            if (err) return io_failure(p, err);
        }
    }
    return 0;
}

/* 0x4200b930. Recount physical slots, recover the append position and
 * rebuild the per-page hash list. Closed pages have no append position. */
int nvs_page_load_table(Page *p)
{
    bool active = p->state == PAGE_ACTIVE;
    bool closed = p->state == PAGE_CLOSED || p->state == PAGE_FREEING;
    if (active || closed) {
        Partition *part = p->partition;
        int err = part->methods->read_raw(part, p->offset + 32, p->bitmap, sizeof p->bitmap);
        if (err) return io_failure(p, err);
    }
    p->used = p->erased = 0;
    for (uint32_t i = 0; i < PAGE_SLOTS; ++i) {
        uint32_t state;
        if (nvs_bitmap_get(p->bitmap, i, &state)) return -1;
        if (state == 2) {
            if (p->first_used == UINT32_MAX) p->first_used = i;
            ++p->used;
        } else if (state == 0) ++p->erased;
    }
    if (active) {
        int err = clean_tail(p);
        if (err) return err;
    }
    return active || closed ? index_records(p, active) : 0;
}

/* 0x4200bc68. An erased header alone does not prove that the sector
 * is blank. Read it in eight blocks before admitting it as a spare. */
int nvs_page_load(Page *p, Partition *part, uint32_t sector)
{
    if (!part) return INVALID_ARGUMENT;
    p->offset = sector << 12;
    p->partition = part;
    p->used = p->erased = 0;
    PageHeader header;
    nvs_page_header_init(&header);
    int err = part->methods->read_raw(part, p->offset, &header, sizeof header);
    if (err) return io_failure(p, err);
    if (header.state == PAGE_EMPTY) {
        p->state = PAGE_EMPTY;
        /* SDK array new with the original nothrow tag. */
        uint32_t *block = nvs_allocate_buffer(512, (const void *)0x3c0585ac);
        if (!block) return NO_MEMORY;
        for (unsigned off = 0; off < 4096 && p->state == PAGE_EMPTY; off += 512) {
            err = part->methods->read_raw(part, p->offset + off, block, 512);
            if (err) break;
            for (unsigned j = 0; j < 128; ++j) {
                if (block[j] != UINT32_MAX) {
                    p->state = PAGE_CORRUPT;
                    break;
                }
            }
        }
        nvs_delete_buffer(block);
        if (err) return io_failure(p, err);
    } else if (header.crc == nvs_page_header_crc(&header)) {
        p->state = header.state;
        p->sequence = header.sequence;
        if (header.version <= 253) return 0x1110;
        p->version = (p->version & ~255u) | header.version;
    }
    /* A bad checksum leaves the constructor state in place. */
    if (p->state == PAGE_EMPTY) return 0;
    if (p->state == PAGE_ACTIVE || p->state == PAGE_CLOSED || p->state == PAGE_FREEING)
        return nvs_page_load_table(p);
    p->state = PAGE_CORRUPT;
    return 0;
}
