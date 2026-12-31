/* Medius v3.6.2 device | usb_osal_mq_delete
 * Native entry: 0x4202fe34. Function-byte SHA-256:
 * 0f54da97d068c1a3ee27b7c7f17cf1f31c47f6d28340a5b8f72f09a8711a054e
 * Reviewed source: v3.4.7 device/usb/osal.c, 0x420216e0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x420216e0.
 *
 * Forwards queue deletion without draining or releasing message payloads.
 *
 * Calls: vQueueDelete.
 *
 * Called by: usbd_deinitialize, usbd_initialize.
 *
 * Original function-byte SHA-256:
 * 8c8450c0efbee484646158d63f60574725f2551bc260d7bba376d45cf7c752e3.
 */

/*
 * queue: Live queue handle under the RTOS destruction/lifetime rules.
 * Returns: Nothing.
 * Requirements/effects: Forwards one queue-deletion call. It does not receive pending values, free
 *   pointed-to messages, clear caller state or synchronize concurrent users.
 */

void usb_osal_mq_delete(void *queue_handle)
{
    vQueueDelete(queue_handle);
}
