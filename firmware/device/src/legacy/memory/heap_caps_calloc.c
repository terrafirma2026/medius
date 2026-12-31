/* Medius v3.6.2 device | heap_caps_calloc
 * Native entry: 0x42003a98. Function-byte SHA-256:
 * c46f66c000ad037e131af76bcf6ae262ac1a329a397da9ce7f4929b715145054
 * Reviewed source: v3.4.7 device/memory/heap.c, 0x40376664.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40376664.
 *
 * Requests zeroed count-times-size bytes with the given capabilities and reports allocation failure through the registered callback.
 *
 * Calls: heap_caps_alloc_failed, heap_caps_calloc_base.
 *
 * Called by: spi_flash_mmap, esp_timer_create, gptimer_acquire_group_handle, ledc_speed_mode_ctx_create, gptimer_new_timer,
 * do_allocate_gdma_channel, esp_mmu_map.
 *
 * Original function-byte SHA-256:
 * 6a8af0a04bdf8ec1e6f1c5a3187feafc2d81b17f564c9a47d66b53ec1c2f2bf6.
 */

/* Requests zeroed count-times-size bytes with the given capabilities and reports allocation failure through the registered callback.
   SDK match: ESP-IDF v5.4.4 components/heap/heap_caps.c. */

/*
 * count: Number of elements.
 * size: Bytes per element.
 * caps: Required allocation capabilities.
 * Returns: Zero-filled allocation pointer or NULL.
 * Requirements/effects: Base helper rejects32-bit multiplication overflow. This wrapper reports
 *   failure when element size is nonzero, even if count is0; hook size is the low32-bit product on
 *   overflow.
 */

void *heap_caps_calloc(unsigned int count, unsigned int size, unsigned int caps)
{
    void *allocation = heap_caps_calloc_base(count, size, caps);
    if (allocation == NULL && size != 0)
        heap_caps_alloc_failed(count * size, caps, REVIEWED_STRING(0x3c05689eU, "heap_caps_calloc"));
    return allocation;
}
