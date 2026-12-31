/* Medius v3.6.2 device | link_kick_fast_tx
 * Native entry: 0x403925dc. Function-byte SHA-256:
 * 5c2263dd42bf66204ba9311e75a530cb9b0bbc6900dc94e08c059e39d7cfb59f
 * Reviewed source: v3.4.7 device/link/report_rx.c, 0x40383e74.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 67099fceddee861891d30cbaf071b275d48c73a2a44312b8b946a076bdacc0e0. */

/*
 * No parameters/value. Caches TX task handle BEFORE MEMW/pending-byte store1.
 * Cached non-NULL handle receives task notification(index0,value0,eIncrement2,
 * previous=NULL); status ignored. Always sets pending even for NULL handle.
 * No allocation, timer or lifetime protection; a replaced old task can still
 * be notified. Requires live initialized task/kernel and coordinated teardown.
 */
void link_kick_fast_tx(void)
{
    RtosTask *tx_task = LINK_TX_TASK_HANDLE;
    memw();
    LINK_TX_FAST_PENDING = 1;
    if (tx_task != NULL)
        xTaskGenericNotify(tx_task, 0, 0, 2, NULL);
}
