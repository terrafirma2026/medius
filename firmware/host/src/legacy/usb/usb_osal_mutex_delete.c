/* Medius v3.6.2 host | usb_osal_mutex_delete
 * Native entry: 0x420284bc. Function-byte SHA-256:
 * 5b5211babf363e204beab72c35426da2de961bc0484403f39f116f04aac3fe1f
 * Reviewed source: v3.4.7 host/usb/osal.c, 0x42020970.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42020970.
 *
 * Forwards semaphore/mutex destruction to the RTOS queue deleter.
 *
 * Calls: vQueueDelete.
 *
 * Called by: usbh_hubport_release.
 *
 * Original function-byte SHA-256:
 * d5ea658e0de3c2342702bdd49ac9ddc28b72e6638ca6e2c87ea0c93bbe166dc7.
 */



/*
 * handle: Live mutex handle; deletion and concurrent ownership constraints are the caller/RTOS
 *   responsibility.
 * Returns: Nothing.
 * Requirements/effects: Calls the RTOS queue deleter once without clearing the caller handle,
 *   releasing ownership or supplying an extra wait/recovery path.
 */

void usb_osal_mutex_delete(void *handle)

{
  vQueueDelete(handle);
  return;
}
