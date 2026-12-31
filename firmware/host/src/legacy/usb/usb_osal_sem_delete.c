/* Medius v3.6.2 host | usb_osal_sem_delete
 * Native entry: 0x420283ec. Function-byte SHA-256:
 * eb097267faf8d9c1558e56b21a70c590c1a5497beece890276589840390430bb
 * Reviewed source: v3.4.7 host/usb/osal.c, 0x420208c8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x420208c8.
 *
 * Forwards semaphore/mutex destruction to the RTOS queue deleter.
 *
 * Calls: vQueueDelete.
 *
 * Called by: usb_hc_deinit, usbh_hub_shutdown.
 *
 * Original function-byte SHA-256:
 * 869b7b6d800ace86904805b62d4de86689e96b8076ee0d86b2a8a035c0ca3a6f.
 */



/*
 * handle: Live semaphore handle; caller must satisfy RTOS deletion/lifetime rules.
 * Returns: Nothing.
 * Requirements/effects: Calls the RTOS queue deleter once. Does not drain waiters, clear the
 *   caller handle or establish safe concurrent deletion.
 */

void usb_osal_sem_delete(void *handle)

{
  vQueueDelete(handle);
  return;
}
