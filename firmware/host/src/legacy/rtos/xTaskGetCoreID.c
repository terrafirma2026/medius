/* Medius v3.6.2 host | xTaskGetCoreID
 * Native entry: 0x4038a0e0. Function-byte SHA-256:
 * 862fdfcc7edaab1d72f75d1e16dbd937a18061f5b1af46b27e87958b843963d5
 * Reviewed source: v3.4.7 host/rtos/tasks.c, 0x40383fac.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40383fac.
 *
 * Returns task affinity (0, 1 or 0x7fffffff); NULL selects the current task.
 *
 * Calls: _xtos_set_intlevel.
 *
 * Called by: esp_intr_free, esp_task_wdt_print_triggered_tasks.
 *
 * Original function-byte SHA-256:
 * ea26fe8949711db5682ff9c6d3ea0a80f96f97ef2c5e0676e60f70fc7b4b4cf6.
 */

/* Returns task affinity (0, 1 or 0x7fffffff); NULL selects the current task.
   SDK match: ESP-IDF v5.4.4 components/freertos/esp_additions/freertos_tasks_c_additions.h.
   Recovered types/control flow retain the original function bytes and non-returning assertion paths. */

/*
 * task: TCB whose affinity is requested; NULL selects this CPU current task.
 * Returns: Raw configured affinity word; normal values are 0, 1, or INT32_MAX for no affinity.
 * Requirements/effects: For NULL, masks interrupts at level 3 only while snapshotting the current
 *   TCB, then restores the saved interrupt-level bits through ROM before reading affinity. Requires a live selected task and does not
 *   pin its lifetime.
 */

int xTaskGetCoreID(RtosTask *task)
{
    if (task == 0) {
        unsigned int saved_processor_status;
        __asm__ volatile ("rsil %0,3" : "=a"(saved_processor_status) : : "memory");
        unsigned int processor_id;
        __asm__ volatile ("rsr.prid %0" : "=a"(processor_id));
        memw();
        task = RTOS_CURRENT_TASKS[(processor_id >> 13) & 1U];
        (void)_xtos_set_intlevel(saved_processor_status);
    }
    return task->core_id;
}
