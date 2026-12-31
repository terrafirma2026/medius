/* Medius v3.6.2 host | usb_osal_thread_schedule_other
 * Native entry: 0x420283a8. Function-byte SHA-256:
 * c5061a9c147d6b6ea5b389ac9beef382b2f14f354d7aca7660101513d59d5154
 * Reviewed source: v3.4.7 host/usb/osal.c, 0x42020884.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42020884.
 *
 * Temporarily lowers the current task priority, yields, then restores its saved priority.
 *
 * Calls: vPortYield, uxTaskPriorityGet, vTaskPrioritySet, xTaskGetCurrentTaskHandle.
 *
 * Called by: host_hid_class_disconnect.
 *
 * Original function-byte SHA-256:
 * 19238bbf384b581ee434fc97f8fd3c79afffdbc45f2e25c0835b2b5780e2b78c.
 */



/*
 * Returns: Nothing, after the final priority restore returns.
 * Requirements/effects: Captures the current task handle and priority, sets that captured task to
 *   priority 0, calls vPortYield and restores its saved priority on the same handle. Requires a
 *   live task and valid task context. Lowering priority can itself reschedule; there is no
 *   guarantee another task runs or that concurrent priority changes survive the restoration.
 */

void usb_osal_thread_schedule_other(void)

{
  RtosTask *task;
  uint saved_priority;

  task = xTaskGetCurrentTaskHandle();
  saved_priority = uxTaskPriorityGet(task);
  vTaskPrioritySet(task,0);
  vPortYield();
  vTaskPrioritySet(task,saved_priority);
  return;
}
