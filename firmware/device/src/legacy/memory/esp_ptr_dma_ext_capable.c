/* Medius v3.6.2 device | esp_ptr_dma_ext_capable
 * Native entry: 0x403947c0. Function-byte SHA-256:
 * 5eff8a622ab2275e0a99ceea83ab66d1c93a06673841db7bac3767a1cc49d494
 * Reviewed source: v3.4.7 device/memory/mapping.c, 0x40384270.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40384270.
 *
 * Tests the initialized external PSRAM mappings for this PSRAM-DMA-capable target; the pointer-only test does not establish transfer alignment or length.
 *
 * Calls: esp_psram_check_ptr_addr.
 *
 * Called by: esp_sha_dma.
 *
 * Original function-byte SHA-256:
 * baf391fb835a2be15fd61001650988487d12d902528c8f6961589809f7c6878a.
 */

/* Tests the initialized external PSRAM mappings for this PSRAM-DMA-capable target; the pointer-only test does not establish transfer alignment or length.
   Reference: ESP-IDF v5.4.4 components/esp_hw_support/esp_memory_utils.c. */

/*
 * pointer: Address tested against initialized external mappings.
 * Returns: The PSRAM predicate's byte unchanged; nonzero means the address is admitted.
 * Requirements/effects: Does not validate transfer length, alignment, allocation ownership, DMA
 *   configuration or cache coherency.
 */

unsigned char esp_ptr_dma_ext_capable(void *pointer)
{
  return esp_psram_check_ptr_addr(pointer);
}
