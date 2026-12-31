/* Medius v3.6.2 host | spi_flash_disable_cache
 * Native entry: 0x40375514. Function-byte SHA-256:
 * 6eed8ffb26fbe0ca8e83b73ce9dbfd027257933c014daa9b159366c1e38fa257
 * Reviewed source: v3.4.7 host/drivers/flash.c, 0x4037c44c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037c44c.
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
 * 2bf4833d054baf31888d50b97edbb025e593cd4b0a57ae7228e475f4d7d9ede2.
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
