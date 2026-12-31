/* Medius v3.6.2 host | prvIsYieldRequiredSMP
 * Native entry: 0x403881b8. Function-byte SHA-256:
 * 822fe415b87a1a9c856a0966bada3ab88874c04147c877b73b418fc00a935420
 * Reviewed source: v3.4.7 host/rtos/tasks.c, 0x40382418.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40382418.
 *
 * Checks affinity and scheduler suspension; requests a remote yield or returns whether this core must yield.
 *
 * Calls: vPortYieldOtherCore, __assert_func.
 *
 * Called by: prvAddNewTaskToReadyList, vTaskPrioritySet, xTaskResumeAll, xTaskRemoveFromEventList, xTaskGenericNotify, vTaskGenericNotifyGiveFromISR.
 *
 * Original function-byte SHA-256:
 * 7853c806e503e96459d5373f58924a70225b751cac296582bd53ead0ec47b7f3.
 */

/* Checks affinity and scheduler suspension; requests a remote yield or returns whether this core must yield.
   SDK match: ESP-IDF v5.4.4 components/freertos/FreeRTOS-Kernel/tasks.c.
   Recovered types/control flow retain the original function bytes and non-returning assertion paths. */

/*
 * task: Valid TCB whose core affinity is inspected.
 * priority: Ready priority, asserted at most 24 before any equal-priority adjustment.
 * yield_equal_priority: Exactly 1 raises the comparison threshold by one, allowing equal
 *   priorities to preempt.
 * Returns: 1 if this CPU should yield; otherwise 0, possibly after requesting a remote yield.
 * Requirements/effects: Requires scheduler state and affinity values 0, 1 or INT32_MAX. A
 *   suspended target scheduler is skipped. Sends a remote request asynchronously; does not choose
 *   a new task.
 */

int prvIsYieldRequiredSMP(RtosTask *task,uint priority,int yield_equal_priority)
{
  if (priority > 24U) __assert_func(0,0,0,0);
  uint core = (xtensa_read_prid() >> 13) & 1U;
  uint affinity = (uint)((volatile RtosTask *)task)->core_id;
  uint threshold = priority + (yield_equal_priority == 1 ? 1U : 0U);
  if (affinity == core || affinity == 0x7fffffffU) {
    memw();
    RtosTask *current = RTOS_CURRENT_TASKS[core];
    uint current_priority = ((volatile RtosTask *)current)->priority;
    if (current_priority < threshold) {
      memw();
      if (RTOS_SCHEDULER_SUSPEND_COUNTS[core] == 0) return 1;
    }
    if (affinity == core) return 0;
  }
  uint other_core = core == 0 ? 1U : 0U;
  if (affinity != other_core && affinity != 0x7fffffffU) return 0;
  memw();
  RtosTask *current = RTOS_CURRENT_TASKS[other_core];
  uint current_priority = ((volatile RtosTask *)current)->priority;
  if (current_priority < threshold) {
    memw();
    if (RTOS_SCHEDULER_SUSPEND_COUNTS[other_core] == 0)
      vPortYieldOtherCore((int)other_core);
  }
  return 0;
}
