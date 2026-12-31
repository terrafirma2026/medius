/* Medius v3.6.2 device | spi_flash_op_unlock
 * Native entry: 0x42002188. Function-byte SHA-256:
 * 96b7b8e480e2ae211e3c45b47f8f9317de0f71e401b4a50067afb7b0a7107539
 * Reviewed source: v3.4.7 device/drivers/flash.c, 0x420104f8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x420104f8.
 *
 * Gives the global recursive flash mutex and ignores the result. The matching owner/recursion
 * rules are implemented by the queue mutex API; no cache or interrupt operations occur here.
 *
 * Calls: xQueueGiveMutexRecursive.
 *
 * Called by: spi_flash_enable_interrupts_caches_and_other_cpu.
 *
 * Original function-byte SHA-256:
 * 75a37fea4f29210f26e4061a6499bc35742f87db17ccf4f60d1a854450fb38e3.
 */

/* Reference: ESP-IDF v5.4.4 components/spi_flash/cache_utils.c. */

/*
 * Returns: Nothing; ignores the recursive mutex-give result.
 * Requirements/effects: Requires the matching mutex ownership/recursion contract. Does not itself
 *   restore cache or interrupt state.
 */

void spi_flash_op_unlock(void)

{
  xQueueGiveMutexRecursive(s_flash_op_mutex);
  return;
}
