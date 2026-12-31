/* Medius v3.6.2 host | vQueueDelete
 * Native entry: 0x4038819c. Function-byte SHA-256:
 * 8c03dde534c6b0d567120083b8c80d48a7bc38edff64810e5cfe5fa8d94dc474
 * Reviewed source: v3.4.7 host/rtos/queues.c, 0x40381b30.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40381b30.
 *
 * Frees dynamic queue storage and retains static storage.
 *
 * Calls: vPortFree, __assert_func.
 *
 * Called by: _lock_close, usb_osal_mq_delete, usb_osal_mutex_delete, usb_osal_sem_delete.
 *
 * Original function-byte SHA-256:
 * a62a79a609e820aab57f1fc50e3e5535796b99b167e97d3352b9420745be6fcd.
 */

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
 * or malformed handles. The already-reviewed allocator handles the release.
 */
void vQueueDelete(RtosQueue *queue)
{
    if (queue == 0)
        __assert_func(0, 0, 0, 0);
    if (queue->statically_allocated == 0)
        vPortFree(queue);
}
