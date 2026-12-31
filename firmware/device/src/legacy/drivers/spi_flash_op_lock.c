/* Medius v3.6.2 device | spi_flash_op_lock
 * Native entry: 0x42002174. Function-byte SHA-256:
 * 0e2f8556a4daf952e6399fb65f8fcd39920a74824cd12ff14c8e168086d52244
 * Reviewed source: v3.4.7 device/drivers/flash.c, 0x420104e4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x420104e4.
 *
 * Takes the global recursive flash mutex with UINT32_MAX wait ticks and ignores the take result.
 * Requires prior initialization. This is the API serialization lock; it does not itself disable
 * cache or interrupts.
 *
 * Calls: xQueueTakeMutexRecursive.
 *
 * Called by: spi_flash_disable_interrupts_caches_and_other_cpu.
 *
 * Original function-byte SHA-256:
 * 08db770c7cbc464aa309373e905fd0cec0e46f557f1dade9acd029ac7a8321e7.
 */

/* Reference: ESP-IDF v5.4.4 components/spi_flash/cache_utils.c. */

/*
 * Returns: Nothing; ignores the recursive mutex-take result.
 * Requirements/effects: Requires an initialized flash mutex and suitable task context. Waits with
 *   UINT32_MAX ticks; this helper alone does not disable caches or interrupts.
 */

void spi_flash_op_lock(void)

{
  xQueueTakeMutexRecursive(s_flash_op_mutex,0xffffffff);
  return;
}
