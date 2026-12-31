/* Medius v3.6.2 host | usb_osal_free
 * Native entry: 0x42028694. Function-byte SHA-256:
 * 133e8385d4a8a232ad23c5ae34c68b9104fbac492ee59db38e6e74a1db720093
 * Reviewed source: v3.4.7 host/usb/osal.c, 0x42020b5c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42020b5c.
 *
 * Forwards a pointer to the C heap deallocator.
 *
 * Calls: free.
 *
 * Called by: parse_configuration, usbh_retire_descriptor_storage,
 * usbh_enumerate.
 *
 * Original function-byte SHA-256:
 * c623938361d3a93fdfc03ca28c948262216b0ca465de3dfff5d9e2301c388296.
 */



/*
 * pointer: NULL or a live allocation with valid C-heap provenance, released exactly once.
 * Returns: Nothing.
 * Requirements/effects: Calls free once. Does not clear the caller pointer or release separately
 *   referenced objects. Concurrent use and double-free prevention remain caller responsibilities.
 */

void usb_osal_free(void *pointer)

{
  free(pointer);
  return;
}
