#pragma once
#include "nvs.h"

/* A record occupies one 32-byte slot. The page stores a 24-bit lookup
 * hint for each active key. The record itself resolves collisions. */
typedef struct {
    uint8_t ns, type, span, chunk;
    uint32_t crc;
    char key[16];
    uint8_t value[8];
} Item;

typedef struct HashBlock {
    struct HashBlock *prev, *next;
    uint32_t count;
    uint32_t slots[29];
} HashBlock;

typedef struct {
    HashBlock *first, *last;
    uint32_t count;
} HashList;

typedef struct Page {
    struct Page *prev, *next;
    uint32_t offset, state, sequence, version;
    uint32_t bitmap[8];
    uint32_t next_free, first_used;
    uint16_t used, erased;
    HashList index;
    Partition *partition;
} Page;

typedef struct {
    uint32_t state, sequence;
    uint8_t version, reserved[19];
    uint32_t crc;
} PageHeader;

_Static_assert(sizeof(Item) == 32 && sizeof(PageHeader) == 32, "NVS records");
_Static_assert(sizeof(HashBlock) == 128, "hash storage");
_Static_assert(sizeof(Page) == 84 && offsetof(Page, partition) == 80, "page ABI");

uint32_t nvs_item_identity_crc32(const Item *);
void nvs_hash_list_construct(HashList *);
void nvs_hash_block_init(HashBlock *);
void nvs_hash_block_remove(HashList *, HashBlock *);
void nvs_hash_clear(HashList *);
void nvs_page_header_init(PageHeader *);
uint32_t nvs_page_header_crc(PageHeader *);
