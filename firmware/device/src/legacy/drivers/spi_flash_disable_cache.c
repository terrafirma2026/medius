/* Medius v3.6.2 device | spi_flash_disable_cache
 * Native entry: 0x40375a1c. Function-byte SHA-256:
 * b122bbb7b1f665e1c9f6a4ce6e79ce2e636131bfb725a52f3138e3fac74a7620
 * Reviewed source: v3.4.7 device/drivers/flash.c, 0x4037dce4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4037dce4.
 *
 * Compiled S3 specialization delegates to external-memory-cache suspend. SDK CPU/save-state
 * parameters are not consumed in this body; the cache HAL owns the actual saved state. It neither
 * acquires the flash mutex nor masks interrupts on its own.
 *
 * Calls: esp_cache_suspend_ext_mem_cache.
 *
 * Called by: spi_flash_disable_interrupts_caches_and_other_cpu.
 *
 * Original function-byte SHA-256:
 * acd3fa89b299849c3de8cbf7de89f319a85836e395eefc660c17b85d9845c2e2.
 */

/* Reference: ESP-IDF v5.4.4 components/spi_flash/cache_utils.c. */

/*
 * Returns: Nothing.
 * Requirements/effects: Compiled no-argument S3 specialization delegates cache suspension. Caller
 *   already supplies flash exclusion and interrupt/scheduler safety.
 */

void spi_flash_disable_cache(void)

{
  esp_cache_suspend_ext_mem_cache();
  return;
}
