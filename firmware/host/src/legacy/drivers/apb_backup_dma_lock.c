/* Medius v3.6.2 host | apb_backup_dma_lock
 * Native entry: 0x40375bf0. Function-byte SHA-256:
 * 6af92ab22172ed1d1f90f660aa098f8d033c965d56836650559252b5e3ba29ce
 * Reviewed source: v3.4.7 host/drivers/apb_backup.c, 0x40375b58.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40375b58.
 *
 * Enters the shared APB backup DMA critical section after the retained ISR-context query.
 *
 * Calls: xPortEnterCriticalTimeout, xPortInIsrContext.
 *
 * Original function-byte SHA-256:
 * 0112f5d2208058f314273654f5502808b36308f321068400ac53953335da9787.
 */

/*
 * Returns: No value.
 * Requirements/effects: Calls xPortInIsrContext and ignores its result, retaining the query's
 *   interrupt-state side effects. The SDK task/ISR branches compile to the same API here; no
 *   conditional native branch remains. Then calls xPortEnterCriticalTimeout on the shared 8-byte
 *   static APB backup DMA mux with wait-forever sentinel -1 (0xffffffff) and ignores its status. No additional
 *   timeout, failure handling or rollback is supplied.
 */

void apb_backup_dma_lock(void)
{
    /* Both SDK context branches compile to this same critical-entry API. */
    (void)xPortInIsrContext();
    (void)xPortEnterCriticalTimeout(&APB_BACKUP_DMA_MUX, -1);
}
