#pragma once
#include "store_internal.h"

typedef struct BlobLink {
    struct BlobLink *prev, *next;
    char key[16];
    uint8_t ns, chunks, version;
    uint32_t length, bytes_seen, chunks_seen;
} BlobLink;
typedef struct {
    BlobLink *first, *last;
    uint32_t count;
} BlobList;
_Static_assert(sizeof(BlobLink) == 40 && offsetof(BlobLink, length) == 28, "blob index ABI");

enum { NO_SPACE = 0x1105, VALUE_TOO_LONG = 0x110e, DIFFERENT_VALUE = 0x1118 };
int nvs_blob_indices(Storage *, BlobList *);
void nvs_blob_reconcile(Storage *, BlobList *);
void nvs_blob_remove_orphans(Storage *, BlobList *);
int nvs_store_read_blob(Storage *, uint8_t, const char *, void *, uint32_t);
int nvs_store_compare_blob(Storage *, uint8_t, const char *, const void *, uint32_t);
int nvs_store_write_blob(Storage *, uint8_t, const char *, const void *, uint32_t, uint8_t, bool);
int nvs_page_read_item(Page *, uint8_t, uint8_t, const char *, void *, uint32_t, uint8_t, uint8_t);
int nvs_page_compare_item(Page *, uint8_t, uint8_t, const char *, const void *, uint32_t, uint8_t, uint8_t);
int nvs_page_get_sequence(Page *, uint32_t *);
uint32_t nvs_page_get_variable_tailroom(Page *);
int nvs_page_mark_full(Page *);
int nvs_pages_request(PageManager *);

static inline uint32_t blob_word(const uint8_t *p)
{
    uint32_t value;
    memcpy(&value, p, sizeof value);
    return value;
}
