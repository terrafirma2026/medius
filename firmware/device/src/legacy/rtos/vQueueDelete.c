/* Medius v3.6.2 device | vQueueDelete
 * Native entry: 0x42033c74. Function-byte SHA-256:
 * 8a4570abd648a2923f0d6c57d1d8b01eef65ac9e34537524487388e393b3f418
 * Reviewed source: v3.4.7 device/rtos/queues.c, 0x40386888.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 6db344fa4fae113e51aa767d25583aa6a1012f6ba02452d8b05beb167a123d0f. */
/*
 * Deletes a dynamically allocated queue through vPortFree; returns no value.
 * queue must be non-NULL or the native assertion path is taken. Reads its raw
 * allocation byte without a barrier: zero frees the complete dynamic block;
 * any nonzero value leaves caller-owned static storage untouched.
 *
 * No queue lock, waiter cancellation/unlinking, payload cleanup, buffer wipe
 * or caller-handle clearing is performed. Requires exclusive deletion access,
 * no remaining users/waiters and a valid ownership tag. The dynamic pointer
 * becomes invalid after freeing; this routine does not validate double-free
 * or malformed handles. The allocator handles the release.
 */
void vQueueDelete(RtosQueue *queue)
{
    if (queue == 0)
        __assert_func(0, 0, 0, 0);
    if (queue->statically_allocated == 0)
        vPortFree(queue);
}
