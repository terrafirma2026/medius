/* Medius v3.6.2 host | usb_osal_sem_create
 * Native entry: 0x420283d8. Function-byte SHA-256:
 * 995f39072d81e4411634a59943877c98225079316920e550505e50469d41bd23
 * Reviewed source: v3.4.7 host/usb/osal.c, 0x420208b4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x420208b4.
 *
 * Creates a counting semaphore with maximum count one.
 *
 * Calls: xQueueCreateCountingSemaphore.
 *
 * Called by: usb_hc_init, usbh_hub_initialize.
 *
 * Original function-byte SHA-256:
 * 8cfbecd3ac7184ef050d3b690c0ebcb0306f32d66bbd41a3656de933b5932488.
 */



/*
 * initial_count: Requested initial count, forwarded without clamping.
 * Returns: The delegated semaphore handle or NULL.
 * Requirements/effects: Requests a counting semaphore with maximum count 1. Values above 1 reach
 *   the RTOS constructor unchanged; the wrapper performs no separate initial give, allocation test
 *   or synchronization.
 */

void * usb_osal_sem_create(uint initial_count)

{
  void *semaphore;

  semaphore = (void *)xQueueCreateCountingSemaphore(1,initial_count);
  return semaphore;
}
