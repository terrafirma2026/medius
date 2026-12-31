/* Medius v3.6.2 host | usb_osal_sem_take
 * Native entry: 0x420283fc. Function-byte SHA-256:
 * 3508c5389f89e8d5718f28e7ba85d0207bb7294ded615d5ed7e6b74a29ce6df9
 * Reviewed source: v3.4.7 host/usb/osal.c, 0x420208d8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x420208d8.
 *
 * Takes a semaphore with a wrapping finite timeout conversion and an infinite sentinel.
 *
 * Calls: xQueueSemaphoreTake.
 *
 * Called by: usbh_hub_shutdown, usbh_submit_urb.
 *
 * Original function-byte SHA-256:
 * 9cc3d606c07287b86b0956b7cbb5b52a690aaa5d75194e5d7d99e2eae28d8a1d.
 */



/*
 * semaphore: Live semaphore handle appropriate for the delegated take.
 * milliseconds: Timeout input; UINT32_MAX is the infinite sentinel.
 * Returns: 0 only for exact delegated result 1; -14 for every other result.
 * Requirements/effects: Task-context call with one xQueueSemaphoreTake. Infinite input passes
 *   through unchanged; finite input uses unsigned32(milliseconds * 1000) / 1000, so multiplication
 *   wraps before division. For example 4294968 maps to zero ticks. There is no ISR check or
 *   distinction between timeout and other failures, and delegated side effects are not rolled
 *   back.
 */

int usb_osal_sem_take(void *semaphore,uint milliseconds)

{
  int result;

  if (milliseconds == 0xffffffff) {
    result = xQueueSemaphoreTake(semaphore,0xffffffff);
  }
  else {
    result = xQueueSemaphoreTake(semaphore,(milliseconds * 1000) / 1000);
  }
  if (result == 1) {
    result = 0;
  }
  else {
    result = -0xe;
  }
  return result;
}
