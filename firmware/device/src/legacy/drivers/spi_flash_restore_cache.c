/* Medius v3.6.2 device | spi_flash_restore_cache
 * Native entry: 0x40375a2c. Function-byte SHA-256:
 * b122bbb7b1f665e1c9f6a4ce6e79ce2e636131bfb725a52f3138e3fac74a7620
 * Reviewed source: v3.4.7 device/drivers/flash.c, 0x4037dcf4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4037dcf4.
 *
 * Compiled S3 specialization delegates to external-memory-cache resume. It consumes no CPU or
 * saved-state parameter and does not restore interrupt masks or scheduling by itself.
 *
 * Calls: esp_cache_resume_ext_mem_cache.
 *
 * Called by: spi_flash_op_block_func, spi_flash_enable_interrupts_caches_and_other_cpu, spi_flash_enable_interrupts_caches_no_os.
 *
 * Original function-byte SHA-256:
 * acd3fa89b299849c3de8cbf7de89f319a85836e395eefc660c17b85d9845c2e2.
 */

/* Reference: ESP-IDF v5.4.4 components/spi_flash/cache_utils.c. */

/*
 * Returns: Nothing.
 * Requirements/effects: Restores external-memory caches from HAL state; caller handles pairing,
 *   interrupts and scheduling.
 */

void spi_flash_restore_cache(void)

{
  esp_cache_resume_ext_mem_cache();
  return;
}
