/* Medius v3.6.2 host | usb_osal_mq_create
 * Native entry: 0x42028500. Function-byte SHA-256:
 * 3a3bd24b1e7e09d10867d293e72f218df122aea10cb01026633b87f986c2947a
 * Reviewed source: v3.4.7 host/usb/osal.c, 0x420209b4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x420209b4.
 *
 * Requests a queue of four-byte values.
 *
 * Calls: xQueueGenericCreate.
 *
 * Called by: usbh_hub_initialize.
 *
 * Original function-byte SHA-256:
 * 8a8e199064d95f777cd90b39a2527c3d142817bcd2e5c72aee7fa5765fb4188b.
 */



/*
 * length: Requested number of four-byte queue items, forwarded unchanged.
 * Returns: The queue constructor result, including NULL.
 * Requirements/effects: Calls xQueueGenericCreate(length, 4). Native code also prepares source
 *   queue-type 0, which this optimized callee does not consume. No zero-length, size-overflow or
 *   allocation-failure handling occurs locally. Four-byte item copies do not transfer ownership of
 *   any referenced payload.
 */

void * usb_osal_mq_create(uint length)

{
  void *queue;

  queue = xQueueGenericCreate(length,4);
  return queue;
}
