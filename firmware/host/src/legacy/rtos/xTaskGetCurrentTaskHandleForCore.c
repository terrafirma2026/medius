/* Medius v3.6.2 host | xTaskGetCurrentTaskHandleForCore
 * Native entry: 0x4038a12c. Function-byte SHA-256:
 * 94fe245399e504ca36754da6f8a19681cd582fd7a63f5c1597b3218d7117e45e
 * Reviewed source: v3.4.7 host/rtos/tasks.c, 0x40383ff8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40383ff8.
 *
 * Returns the selected core current task; the returned TCB is a snapshot without lifetime protection.
 *
 * Calls: __assert_func.
 *
 * Called by: panic_capture_watchdog_tasks, task_wdt_isr.
 *
 * Original function-byte SHA-256:
 * f5955a30f6dc90489b0ba070d8e1414d30795d185d45104f89eefc3ed24fcac7.
 */

/* Returns the selected core current task; the returned TCB is a snapshot without lifetime protection.
   SDK match: ESP-IDF v5.4.4 components/freertos/esp_additions/freertos_tasks_c_additions.h.
   Recovered types/control flow retain the original function bytes and non-returning assertion paths. */

/*
 * core_id: CPU0 or CPU1; unsigned validation rejects negative values.
 * Returns: Snapshot of the selected current TCB, possibly NULL before scheduler initialization.
 * Requirements/effects: Asserts on invalid CPU. Memory barrier precedes the pointer read; no lock
 *   or task-lifetime protection is provided.
 */

RtosTask *xTaskGetCurrentTaskHandleForCore(int core_id)
{
    if ((unsigned int)core_id >= 2U)
        __assert_func(0,0,0,0);
    memw();
    return RTOS_CURRENT_TASKS[core_id];
}
