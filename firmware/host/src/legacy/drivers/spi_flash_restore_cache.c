/* Medius v3.6.2 host | spi_flash_restore_cache
 * Native entry: 0x40375524. Function-byte SHA-256:
 * 6eed8ffb26fbe0ca8e83b73ce9dbfd027257933c014daa9b159366c1e38fa257
 * Reviewed source: v3.4.7 host/drivers/flash.c, 0x4037c45c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037c45c.
 *
 * Compiled S3 specialization delegates to external-memory-cache resume. It consumes no CPU or
 * saved-state parameter and does not restore interrupt masks or scheduling by itself.
 *
 * Calls: esp_cache_resume_ext_mem_cache.
 *
 * Called by: spi_flash_op_block_func, spi_flash_enable_interrupts_caches_and_other_cpu, spi_flash_enable_interrupts_caches_no_os.
 *
 * Original function-byte SHA-256:
 * 2bf4833d054baf31888d50b97edbb025e593cd4b0a57ae7228e475f4d7d9ede2.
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
