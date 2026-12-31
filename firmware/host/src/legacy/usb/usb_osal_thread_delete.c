/* Medius v3.6.2 host | usb_osal_thread_delete
 * Native entry: 0x42028398. Function-byte SHA-256:
 * af2eb8abf4e779afece655f81043d8a8b2b74e88ab12a43239fac2a5e213929b
 * Reviewed source: v3.4.7 host/usb/osal.c, 0x42020874.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42020874.
 *
 * Forwards task deletion to FreeRTOS.
 *
 * Calls: vTaskDelete.
 *
 * Called by: usbh_hub_thread.
 *
 * Original function-byte SHA-256:
 * b8c6f4ad878620d5624369f2b724aca0d973d49b25e662be3e97a1f163651ec7.
 */



/*
 * thread: Task handle forwarded unchanged; NULL selects the current task in FreeRTOS.
 * Returns: No wrapper result; self-deletion can prevent a return to the caller.
 * Requirements/effects: Calls vTaskDelete once. Task cleanup, deferred reclamation and
 *   waiter/concurrent lifetime rules are delegated. The wrapper does not clear a retained caller
 *   handle or perform extra synchronization.
 */

void usb_osal_thread_delete(void *thread)

{
  vTaskDelete(thread);
  return;
}
