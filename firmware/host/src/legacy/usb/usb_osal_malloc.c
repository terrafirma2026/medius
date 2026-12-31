/* Medius v3.6.2 host | usb_osal_malloc
 * Native entry: 0x42028684. Function-byte SHA-256:
 * bc76e2e0089333f673950d8c3bfb84144fbf0841ff8449b4dc58b1b90c6b3833
 * Reviewed source: v3.4.7 host/usb/osal.c, 0x42020b4c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42020b4c.
 *
 * Forwards a full32 allocation size to the C heap allocator.
 *
 * Calls: malloc.
 *
 * Called by: parse_configuration, usbh_enumerate.
 *
 * Original function-byte SHA-256:
 * 4750d5671ee2f099ef339a38b6dff9a9c652b80c0bf0dcfcc816a35c1e78d38c.
 */



/*
 * size: Full 32-bit allocation size forwarded unchanged.
 * Returns: The C allocator result, including NULL.
 * Requirements/effects: Calls malloc once. No zero-fill, retry, wrapper metadata or size
 *   validation occurs. Heap failure/alignment/zero-size behavior follows the reviewed allocator;
 *   allocated storage ownership passes to the caller.
 */

void * usb_osal_malloc(uint size)

{
  void *allocation;

  allocation = (void *)malloc(size);
  return allocation;
}
