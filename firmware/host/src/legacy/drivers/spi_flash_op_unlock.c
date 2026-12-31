/* Medius v3.6.2 host | spi_flash_op_unlock
 * Native entry: 0x42002dc8. Function-byte SHA-256:
 * 1f88f8c8b308125c3598492130ab0e8f7e95e733467c7ef303e04b6eed1f5b57
 * Reviewed source: v3.4.7 host/drivers/flash.c, 0x42012824.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42012824.
 *
 * Gives the global recursive flash mutex and ignores the result. The matching owner/recursion
 * rules are implemented by the queue mutex API; no cache or interrupt operations occur here.
 *
 * Calls: xQueueGiveMutexRecursive.
 *
 * Called by: spi_flash_enable_interrupts_caches_and_other_cpu.
 *
 * Original function-byte SHA-256:
 * 4481587e23dd800e26ebc83cc813c7a4af0ae2f91dd08171c36fce410939b6e8.
 */

/* Reference: ESP-IDF v5.4.4 components/spi_flash/cache_utils.c. */

/*
 * Returns: Nothing; ignores the recursive mutex-give result.
 * Requirements/effects: Requires the matching mutex ownership/recursion contract. Does not itself
 *   restore cache or interrupt state.
 */

void spi_flash_op_unlock(void)
{
    RtosQueue *flash_mutex = FLASH_OPERATION_MUTEX;
    xQueueGiveMutexRecursive(flash_mutex);
}
