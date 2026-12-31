/* Medius v3.6.2 host | usb_osal_mutex_create
 * Native entry: 0x420284ac. Function-byte SHA-256:
 * 892789890e72c3f92d25bc82c0f002aa5199c622c20639a0965e3bb6c38e91b0
 * Reviewed source: v3.4.7 host/usb/osal.c, 0x42020960.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42020960.
 *
 * Requests an ordinary FreeRTOS mutex.
 *
 * Calls: xQueueCreateMutex.
 *
 * Called by: usbh_hub_thread.
 *
 * Original function-byte SHA-256:
 * 0cf11d583592a323f6b0431643cd0a1282dd550e7e2faf93312c2a28e8139c22.
 */



/*
 * Returns: The constructor result, including NULL.
 * Requirements/effects: Calls the optimized xQueueCreateMutex implementation once and returns its
 *   handle. Native code prepares queue-type 1, but this optimized callee consumes no parameter;
 *   the recovered void-parameter signature is retained. The wrapper does not acquire or inspect
 *   the mutex.
 */

void * usb_osal_mutex_create(void)

{
  void *mutex;

  mutex = xQueueCreateMutex();
  return mutex;
}
