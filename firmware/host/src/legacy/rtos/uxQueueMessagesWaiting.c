/* Medius v3.6.2 host | uxQueueMessagesWaiting
 * Native entry: 0x4038815c. Function-byte SHA-256:
 * a33202c54555e99224eff08bff7307efd4320a019114547e2ae71f351b3100b7
 * Reviewed source: v3.4.7 host/rtos/queues.c, 0x40381af0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40381af0.
 *
 * Returns a FreeRTOS queue/semaphore queued-item count under its spinlock.
 *
 * Calls: __assert_func, vPortExitCritical, xPortEnterCriticalTimeout.
 *
 * Called by: apply_configuration.
 *
 * Original function-byte SHA-256:
 * 659c8e139407d45d541af5431896a4dd97c0b8eeb06df353f49c883dca77048e.
 */

/*
 * Returns a momentary unsigned queued-item/token count. queue must be a live
 * initialized object; NULL asserts rather than returning a defined zero.
 * Holds its spinlock with an infinite acquisition timeout, reads the count
 * after MEMW and releases the lock. The lock result is ignored as native.
 * No payload copy, count mutation, item reservation, ownership transfer or
 * wait for data is supplied. The snapshot can change immediately after unlock;
 * it does not establish that a worker is idle or that queued work is complete.
 */
unsigned int uxQueueMessagesWaiting(RtosQueue *queue)
{
    if (queue == 0)
        __assert_func(0, 0, 0, 0);
    (void)xPortEnterCriticalTimeout(&queue->lock, -1);
    memw();
    unsigned int messages = queue->messages_waiting;
    vPortExitCritical(&queue->lock);
    return messages;
}
