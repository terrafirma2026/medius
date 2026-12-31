/* Medius v3.6.2 device | malloc
 * Native entry: 0x42007588. Function-byte SHA-256:
 * a63038520ff8227629a5b9f84b9c63612a1e38214f7ca926aa3f4dc3bcf56501
 * Reviewed source: v3.4.7 device/memory/allocation.c, 0x4038f9f8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4038f9f8.
 *
 * Allocates size bytes through the ESP default capability policy; returns the buffer or NULL.
 *
 * Calls: heap_caps_malloc_default.
 *
 * Called by: esp_newlib_init, pthread_key_create, pthread_setspecific, esp_partition_find, bootloader_sha256_start, nvs_open_from_partition,
 * nvs_storage_populate_blob_indexes, nvs_storage_initialize, nvs_storage_write_multi_page_blob, nvs_storage_open_namespace_impl, nvs_partition_manager_get, nvs_manager_init_custom,
 * nvs_manager_open_handle, nvs_hash_list_insert, nvs_page_manager_load, nvs_lookup_partition, __cxa_get_globals, cxx_operator_new,
 * _dtoa_r, _Balloc, _Bfree, __pow5mult.
 *
 * Original function-byte SHA-256:
 * cb1e92ffeb30398fe484c8c8437f591f26272fb16a9069e8ad4a336905bba89e.
 */

/* Allocates size bytes through the ESP default capability policy; returns the buffer or NULL.
   Reference: ESP-IDF v5.4.4 components/newlib/heap.c. */

/*
 * size: Requested payload bytes under the ESP default heap capability policy.
 * Returns: Allocation pointer or NULL.
 * Requirements/effects: Delegates to heap_caps_malloc_default. Does not zero memory or explicitly
 *   write errno in this wrapper.
 */

void *malloc(size_t size)
{
    return heap_caps_malloc_default(size);
}
