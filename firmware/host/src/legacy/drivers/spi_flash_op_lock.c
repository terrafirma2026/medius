/* Medius v3.6.2 host | spi_flash_op_lock
 * Native entry: 0x42002db4. Function-byte SHA-256:
 * 2c5f388437824b4b02b35ac051f5f2e34a1b7b8e59277c37220be0238b7f55ab
 * Reviewed source: v3.4.7 host/drivers/flash.c, 0x42012810.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42012810.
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
 * 9689645f262c54df48f093914d2500b78b578f2a2de1778640e487b91e2b6aae.
 */

/* Reference: ESP-IDF v5.4.4 components/spi_flash/cache_utils.c. */

/*
 * Returns: Nothing; ignores the recursive mutex-take result.
 * Requirements/effects: Requires an initialized flash mutex and suitable task context. Waits with
 *   UINT32_MAX ticks; this helper alone does not disable caches or interrupts.
 */

void spi_flash_op_lock(void)
{
    RtosQueue *flash_mutex = FLASH_OPERATION_MUTEX;
    xQueueTakeMutexRecursive(flash_mutex,0xffffffffU);
}
