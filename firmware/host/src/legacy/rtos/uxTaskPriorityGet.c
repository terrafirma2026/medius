/* Medius v3.6.2 host | uxTaskPriorityGet
 * Native entry: 0x403888a0. Function-byte SHA-256:
 * 2fb28ad438ce7fed8c23b949e2d7b439971ccc1cab9ca3c3509352ba7b8c3404
 * Reviewed source: v3.4.7 host/rtos/tasks.c, 0x40382ae0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40382ae0.
 *
 * Returns the effective task priority under the scheduler lock. NULL selects the current task on the calling CPU.
 *
 * Calls: _xtos_set_intlevel, vPortExitCritical, xPortEnterCriticalTimeout.
 *
 * Called by: esp_ipc_call_and_wait, usb_osal_thread_schedule_other.
 *
 * Original function-byte SHA-256:
 * 8c8e79b57c0973adbde29863398dd7c6c55ee05c861a83f8da0b89f2220bc05f.
 */

/* Returns the effective task priority under the scheduler lock. NULL selects the current task on the calling CPU.
   SDK match: ESP-IDF v5.4.4 components/freertos/FreeRTOS-Kernel/tasks.c. */

/*
 * task: Live TCB or NULL for this CPU current task.
 * Returns: Effective priority, including any inherited priority.
 * Requirements/effects: Uses the kernel lock. NULL selection briefly masks interrupts while
 *   reading the PRID-selected current pointer. Does not return base priority or protect a caller-
 *   supplied stale TCB.
 */

uint uxTaskPriorityGet(RtosTask *task)
{
  (void)xPortEnterCriticalTimeout(RTOS_KERNEL_LOCK,-1);
  if (task == 0) {
    uint previous_ps;
    __asm__ volatile ("rsil %0,3" : "=a"(previous_ps) :: "memory");
    uint core = (xtensa_read_prid() >> 13) & 1U;
    memw();
    task = RTOS_CURRENT_TASKS[core];
    (void)_xtos_set_intlevel((int)previous_ps);
  }
  uint priority = ((volatile RtosTask *)task)->priority;
  vPortExitCritical(RTOS_KERNEL_LOCK);
  return priority;
}
