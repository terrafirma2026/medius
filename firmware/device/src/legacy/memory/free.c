/* Medius v3.6.2 device | free
 * Native entry: 0x42007598. Function-byte SHA-256:
 * baf4acf347195696ddc300cd817a8bd42cfd52588fe6e122fa2d38e3d6cf6513
 * Reviewed source: v3.4.7 device/memory/allocation.c, 0x4038fa2c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4038fa2c.
 *
 * Releases an ESP capability allocation; NULL is ignored by the underlying allocator.
 *
 * Calls: heap_caps_free.
 *
 * Called by: release_buffer_malloc, heap_caps_add_region_with_caps, intr_free_for_current_cpu, pthread_cleanup_value_list, pthread_setspecific, esp_ota_abort,
 * esp_ota_end, ensure_partitions_loaded, esp_partition_next, esp_partition_find_first, esp_partition_iterator_release, esp_partition_verify,
 * bootloader_sha256_finish, spi_flash_mmap, spi_flash_munmap, gptimer_release_group_handle, nvs_esp_partition_delete, nvs_close,
 * nvs_entry_find, nvs_entry_next, nvs_release_iterator, nvs_storage_destroy, nvs_storage_erase_mismatched_blob_indexes, nvs_storage_initialize; plus 26
 * other direct targets.
 *
 * Original function-byte SHA-256:
 * b236324a965800ced0b7a6c2d141620a17b7713ccaa150ae95361142e3469664.
 */

/* Releases an ESP capability allocation; NULL is ignored by the underlying allocator.
   Reference: ESP-IDF v5.4.4 components/newlib/heap.c. */

/*
 * buffer: Owned ESP capability allocation or NULL.
 * Returns: Nothing.
 * Requirements/effects: Delegates to heap_caps_free. Does not erase memory, clear the caller
 *   pointer or validate a stale/double-free pointer here.
 */

void free(void *buffer)
{
    heap_caps_free(buffer);
}
