#pragma once
#include "page_records.h"

int nvs_page_find_item(Page *, uint8_t, uint8_t, const char *, uint32_t *, Item *, uint8_t, uint8_t);
int nvs_page_erase_item(Page *, uint8_t, uint8_t, const char *, bool, uint8_t, uint8_t);
int nvs_page_purge_erased(Page *, uint8_t);
int nvs_page_copy_items(Page *, Page *);
int nvs_page_erase(Page *);
int nvs_page_mark_freeing(Page *);
void nvs_hash_destroy(HashList *);
void nvs_page_detach(PageList *, Page *);
void nvs_page_append(PageList *, Page *);
int nvs_page_set_sequence(Page *, uint32_t);
int nvs_page_manager_load(PageManager *, Partition *, uint32_t, uint32_t);
int nvs_store_find_item(Storage *, uint8_t, uint8_t, const char *, Page **, Item *,
                        uint8_t, uint8_t, uint32_t *);
int nvs_store_remove_blob(Storage *, uint8_t, const char *, bool, uint8_t);
int nvs_namespace_mark(uint32_t *, uint32_t, bool);
void nvs_namespace_append(NamespaceList *, Namespace *);
void nvs_namespace_clear(NamespaceList *);
