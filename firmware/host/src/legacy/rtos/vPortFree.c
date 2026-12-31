/* Medius v3.6.2 host | vPortFree
 * Native entry: 0x4038a6fc. Function-byte SHA-256:
 * 030260bd57032c6a3e4e84aacb0e39875e9e64e05edd7677ea23146281e0eaa9
 * Reviewed source: v3.4.7 host/rtos/port.c, 0x4038205c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4038205c.
 *
 * Releases a FreeRTOS allocation through heap_caps_free; NULL is ignored by the underlying allocator. Does not clear the caller pointer.
 *
 * Calls: heap_caps_free.
 *
 * Called by: vQueueDelete, prvDeleteTCB, usb_osal_timer_create, usb_osal_timer_delete,
 * xTaskCreatePinnedToCore.
 *
 * Original function-byte SHA-256:
 * 939a7b6e7fe0b9a91328022e74eea18c818179661ceab0b9d4f9eeb2b0084bea.
 */

/* Releases a FreeRTOS allocation through heap_caps_free; NULL is ignored by the underlying allocator. Does not clear the caller pointer.
   Reference: ESP-IDF v5.4.4 components/freertos/heap_idf.c. */

/*
 * buffer: Owned allocation accepted by heap_caps_free, or NULL.
 * Returns: Nothing.
 * Requirements/effects: Releases through the heap capability allocator. Does not clear the caller
 *   pointer or wipe the allocation; invalid or double-free pointers are not admitted here.
 */

void vPortFree(void *buffer)

{
  heap_caps_free(buffer);
  return;
}
