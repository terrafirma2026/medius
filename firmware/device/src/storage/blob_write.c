#include "blob.h"

static int advance_page(PageManager *pages)
{
    Page *tail = pages->active.last;
    if (tail->state != UINT32_MAX - 3) {
        int err = nvs_page_mark_full(tail);
        if (err) return err;
    }
    return nvs_pages_request(pages);
}

/* 0x420092f8. Write data chunks first and commit by writing the index
 * last. Reserve a spare sector and at most 127 chunks per generation. */
int nvs_store_write_blob(Storage *s, uint8_t ns, const char *key, const void *data,
                         uint32_t size, uint8_t version, bool purge)
{
    PageManager *pages = &s->pages;
    uint32_t max_chunks = pages->sectors - 1;
    if (max_chunks > 127) max_chunks = 127;
    if (size > max_chunks * 4000) return VALUE_TOO_LONG;

    uint32_t offset = 0;
    uint8_t chunks = 0;
    int err;
    for (;;) {
        Page *page = pages->active.last;
        uint32_t room = nvs_page_get_variable_tailroom(page);
        if (!chunks && ((!size && !room) || (room < size && room < 400))) {
            err = advance_page(pages);
            if (err) return err;
            if (nvs_page_get_variable_tailroom(pages->active.last) == room) return NO_SPACE;
            continue;
        }
        if (!room) {
            err = NO_SPACE;
            break;
        }
        uint32_t len = size - offset;
        if (len > room) len = room;
        const uint8_t *input = data;
        if (offset) input += offset;
        err = nvs_page_write_item(page, ns, BLOB_DATA, key, input, len, version + chunks);
        ++chunks;
        if (err == PAGE_FULL) return err;
        if (err) break;
        offset += len;
        if (offset < size || room - len < 32) {
            err = advance_page(pages);
            if (err) break;
        }
        if (offset < size) continue;

        uint8_t index[8] = {0, 0, 0, 0, chunks, version, 255, 255};
        memcpy(index, &size, sizeof size);
        err = nvs_page_write_item(pages->active.last, ns, BLOB_INDEX, key, index, 8, ANY);
        if (!err || err == PAGE_FULL) return err;
        break;
    }

    /* Rollback is best-effort. Return the error that interrupted the write. */
    uint8_t end = version + chunks;
    for (unsigned i = version; i < end; ++i) {
        Page *page;
        Item item;
        uint32_t slot;
        if (!nvs_store_find_item(s, ns, BLOB_DATA, key, &page, &item, i, ANY, &slot))
            nvs_page_erase_span(page, slot, purge);
    }
    return err;
}

/* 0x42009730. Keep the previous value until its replacement is durable.
 * If page reclamation moved the old record, look up its new slot. */
int nvs_store_write(Storage *s, uint8_t ns, uint8_t type, const char *key,
                    const void *data, size_t size, bool purge)
{
    if (s->state != 1) return NVS_UNINITIALIZED;
    Page *old = NULL;
    Item item;
    uint32_t slot, sequence = UINT32_MAX;
    uint8_t lookup = type == BLOB ? BLOB_INDEX : type;
    bool same_type = !nvs_store_find_item(s, ns, lookup, key, &old, &item, ANY, ANY, &slot);
    if (!same_type) nvs_store_find_item(s, ns, ANY, key, &old, &item, ANY, ANY, &slot);
    int err;
    if (old && !(same_type && type == BLOB)) {
        err = nvs_page_get_sequence(old, &sequence);
        if (err) return err;
    }

    if (type == BLOB) {
        uint8_t version = 0;
        if (same_type) {
            if (!nvs_store_compare_blob(s, ns, key, data, size)) return 0;
            if (item.value[5] & 127) return -1;
            version = item.value[5] ^ 128;
        }
        err = nvs_store_write_blob(s, ns, key, data, size, version, purge);
    } else {
        if (same_type && !nvs_page_compare_item(old, ns, type, key, data, size, ANY, ANY))
            return 0;
        err = nvs_page_write_item(s->pages.active.last, ns, type, key, data, size, ANY);
        if (err == PAGE_FULL) {
            err = advance_page(&s->pages);
            if (err) return err;
            err = nvs_page_write_item(s->pages.active.last, ns, type, key, data, size, ANY);
        }
    }
    if (err == PAGE_FULL) return NO_SPACE;
    if (err || !old) return err;

    if (item.type == BLOB_INDEX) {
        err = nvs_store_remove_blob(s, ns, key, purge, item.value[5]);
    } else {
        bool same_page = old->state == UINT32_MAX - 1 || old->state == UINT32_MAX - 3;
        if (same_page) {
            uint32_t current;
            err = nvs_page_get_sequence(old, &current);
            if (err) return err;
            same_page = current == sequence;
        }
        if (!same_page && nvs_store_find_item(s, ns, item.type, key, &old, &item, ANY, ANY, &slot))
            return NVS_NOT_FOUND;
        err = nvs_page_erase_span(old, slot, purge);
    }
    return err == 0x6001 ? 0x1108 : err;
}
