#pragma once
#include "store_internal.h"

#define PAGE_EMPTY UINT32_MAX
#define PAGE_ACTIVE (UINT32_MAX - 1)
#define PAGE_CLOSED (UINT32_MAX - 3)
#define PAGE_FREEING (UINT32_MAX - 7)
#define PAGE_CORRUPT (UINT32_MAX - 15)

void nvs_page_create(Page *);
int nvs_page_get_sequence(Page *, uint32_t *);
int nvs_page_load(Page *, Partition *, uint32_t);
int nvs_page_load_table(Page *);
void nvs_page_list_clear(PageList *);
int nvs_pages_activate(PageManager *);
void *nvs_allocate_buffer(size_t, const void *);
void nvs_delete_buffer(void *);
