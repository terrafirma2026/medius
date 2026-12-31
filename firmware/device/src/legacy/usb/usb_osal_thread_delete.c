/* Medius v3.6.2 device | usb_osal_thread_delete
 * Native entry: 0x4202fd60. Function-byte SHA-256:
 * 6216f28ed99a3cd12c8a895b8e2b3a503aaf9d8cda0fdff887b34102bf235625
 * Reviewed source: v3.4.7 device/usb/osal.c, 0x420216bc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x420216bc.
 *
 * Forwards task deletion to FreeRTOS.
 *
 * Calls: vTaskDelete.
 *
 * Called by: usb_osal_thread_delete_with_reserved_ep0.
 *
 * Original function-byte SHA-256:
 * 9459dc51e60f94e22b407e7eaf16c8adba9658ced80b368ec421b5ba8a0ab279.
 */

/*
 * thread: Task handle forwarded unchanged; NULL selects the current task in FreeRTOS.
 * Returns: No wrapper result; self-deletion can prevent a return to the caller.
 * Requirements/effects: Calls vTaskDelete once. Task cleanup, deferred reclamation and
 *   waiter/concurrent lifetime rules are delegated. The wrapper does not clear a retained caller
 *   handle or perform extra synchronization.
 */

void usb_osal_thread_delete(void *task_handle)
{
    vTaskDelete(task_handle);
}
