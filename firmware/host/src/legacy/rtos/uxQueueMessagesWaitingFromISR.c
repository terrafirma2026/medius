/* Medius v3.6.2 host | uxQueueMessagesWaitingFromISR
 * Native entry: 0x40388184. Function-byte SHA-256:
 * 280b36d3b35a7422bc9892bc051d5fc1f01f99c6a55973e475f2e248bc42d821
 * Reviewed source: v3.4.7 host/rtos/queues.c, 0x40381b18.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40381b18.
 *
 * Returns the unprotected queued-item count from ISR context.
 *
 * Calls: __assert_func.
 *
 * Called by: vendor_complete.
 *
 * Original function-byte SHA-256:
 * 40e27e257a5082e0440a67ffea9ec63d80821c7a116e0c153af6fe53dd5eff59.
 */

/*
 * Returns the raw unsigned queued-item/token count after MEMW. queue must be
 * a live initialized object; NULL asserts. This ISR getter acquires no queue
 * lock and does not mask interrupts, wait, reserve an item or mutate state.
 * The aligned 32-bit snapshot may change immediately and does not synchronize
 * other queue fields or establish worker completion. Requires valid lifetime
 * and the kernel's queue layout/alignment; no bounds or ownership check.
 */
unsigned int uxQueueMessagesWaitingFromISR(const RtosQueue *queue)
{
    if (queue == 0)
        __assert_func(0, 0, 0, 0);
    memw();
    return queue->messages_waiting;
}
