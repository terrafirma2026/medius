/* Medius v3.6.2 device | apb_backup_dma_lock
 * Native entry: 0x403760c0. Function-byte SHA-256:
 * 88f5dffe015ab8f4cbab54645034e7d8b15d6412ea13befa47b6082d6ea7547d
 * Reviewed source: v3.4.7 device/drivers/apb_backup.c, 0x40375f28.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40375f28.
 *
 * Enters the shared APB backup DMA critical section after the retained ISR-context query.
 *
 * Calls: xPortInIsrContext, xPortEnterCriticalTimeout.
 *
 * Original function-byte SHA-256:
 * 8685b052caac8caf4aaf10059235908568db8d573f6742bc4b088ba47413cda0.
 */

/*
 * Returns: No value.
 * Requirements/effects: Calls xPortInIsrContext and ignores its result, retaining the query's
 *   interrupt-state side effects. The SDK task/ISR branches compile to the same API here; no
 *   conditional native branch remains. Then calls xPortEnterCriticalTimeout on the shared 8-byte
 *   static APB backup DMA mux with timeout 0xffffffff cycles and ignores its status. No additional
 *   timeout, failure handling or rollback is supplied.
 */

void apb_backup_dma_lock(void)
{
    /* Both SDK context branches compile to this same critical-entry API. */
    (void)xPortInIsrContext();
    (void)xPortEnterCriticalTimeout(&APB_BACKUP_DMA_MUX, 0xffffffffU);
}
