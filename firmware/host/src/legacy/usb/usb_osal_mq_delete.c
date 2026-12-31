/* Medius v3.6.2 host | usb_osal_mq_delete
 * Native entry: 0x42028514. Function-byte SHA-256:
 * 63e81840e9466df7f2213eb93471a68c8fc05d8c49a1d67453941823fef59840
 * Reviewed source: v3.4.7 host/usb/osal.c, 0x420209c8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x420209c8.
 *
 * Forwards queue deletion without draining or releasing message payloads.
 *
 * Calls: vQueueDelete.
 *
 * Called by: usbh_hub_thread.
 *
 * Original function-byte SHA-256:
 * 25087920d70a4f30cebbf4f2fa61f5d03c375f0fc5ac987d5eae0b200f0cf509.
 */



/*
 * queue: Live queue handle under the RTOS destruction/lifetime rules.
 * Returns: Nothing.
 * Requirements/effects: Forwards one queue-deletion call. It does not receive pending values, free
 *   pointed-to messages, clear caller state or synchronize concurrent users.
 */

void usb_osal_mq_delete(void *queue)

{
  vQueueDelete(queue);
  return;
}
