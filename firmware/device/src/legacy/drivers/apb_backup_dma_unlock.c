/* Medius v3.6.2 device | apb_backup_dma_unlock
 * Native entry: 0x403760b0. Function-byte SHA-256:
 * ce6cce7d38b54809e8dab8f4e850316de6afbf71d0f7926f0b88da580f423f8b
 * Reviewed source: v3.4.7 device/drivers/apb_backup.c, 0x40375f18.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40375f18.
 *
 * Releases the shared APB backup DMA critical section after the retained ISR-context query.
 *
 * Calls: xPortInIsrContext, vPortExitCritical.
 *
 * Original function-byte SHA-256:
 * 8139d3908ac202d92076b635f1e8e3d906acf534ac4f76239f80efb641f0faf9.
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
