/* Medius v3.6.2 host | apb_backup_dma_unlock
 * Native entry: 0x40375be0. Function-byte SHA-256:
 * 86101a731998d8996fdf6c23541ce2ea9ccce5206ffcdb592202a0c833be99a5
 * Reviewed source: v3.4.7 host/drivers/apb_backup.c, 0x40375b48.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40375b48.
 *
 * Releases the shared APB backup DMA critical section after the retained ISR-context query.
 *
 * Calls: vPortExitCritical, xPortInIsrContext.
 *
 * Original function-byte SHA-256:
 * abb4c7fdc875cab4146c4da1764191ad5c450bdfd50df7bd1a2e248f709fecd0.
 */

/*
 * Returns: No value.
 * Requirements/effects: Calls xPortInIsrContext and ignores its result, retaining the query's
 *   interrupt-state side effects. The SDK task/ISR branches compile to the same API here; no
 *   conditional native branch remains. Then calls vPortExitCritical on the shared 8-byte static
 *   APB backup DMA mux. The caller must have the corresponding critical section held; this wrapper
 *   does not check ownership or nesting itself.
 */

void apb_backup_dma_unlock(void)
{
    /* The context query still executes although its result is unused. */
    (void)xPortInIsrContext();
    vPortExitCritical(&APB_BACKUP_DMA_MUX);
}
