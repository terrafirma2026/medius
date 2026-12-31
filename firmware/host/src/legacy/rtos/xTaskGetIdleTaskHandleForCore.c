/* Medius v3.6.2 host | xTaskGetIdleTaskHandleForCore
 * Native entry: 0x4038a108. Function-byte SHA-256:
 * f5245905687146c9eef0392811504eb4d64931fe32425c3aa7bd4fca83c43426
 * Reviewed source: v3.4.7 host/rtos/tasks.c, 0x40383fd4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40383fd4.
 *
 * Validates the core and initialized idle handle, then returns that core idle task.
 *
 * Calls: __assert_func.
 *
 * Called by: subscribe_idle.
 *
 * Original function-byte SHA-256:
 * 5aa4f235aa108d56dd943f1d8d0fdfd2d1b612076f5d03ddc873b112f1bb653b.
 */

/* Validates the core and initialized idle handle, then returns that core idle task.
   SDK match: ESP-IDF v5.4.4 components/freertos/esp_additions/freertos_tasks_c_additions.h.
   Recovered types/control flow retain the original function bytes and non-returning assertion paths. */

/*
 * core_id: CPU0 or CPU1; unsigned validation also rejects negative values.
 * Returns: Selected non-NULL idle TCB.
 * Requirements/effects: Asserts on invalid CPU or uninitialized idle handle. Does not lock the
 *   kernel or acquire ownership of the returned task.
 */

RtosTask *xTaskGetIdleTaskHandleForCore(int core_id)
{
    if ((unsigned int)core_id >= 2U)
        __assert_func(0,0,0,0);
    RtosTask *idle_task = RTOS_IDLE_TASK_HANDLES[core_id];
    if (idle_task == 0)
        __assert_func(0,0,0,0);
    return idle_task;
}
