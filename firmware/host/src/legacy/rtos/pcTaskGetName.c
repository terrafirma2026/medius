/* Medius v3.6.2 host | pcTaskGetName
 * Native entry: 0x40388a7c. Function-byte SHA-256:
 * 2564df3c75c49038b37a8b1dde262b79a759ce5959f6d30e9efe66e7af63741f
 * Reviewed source: v3.4.7 host/rtos/tasks.c, 0x40382ca8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40382ca8.
 *
 * Returns the explicit or current task's borrowed name field.
 *
 * Calls: _xtos_set_intlevel, __assert_func.
 *
 * Called by: panic_capture_watchdog_tasks, worker_watchdog_add, esp_task_wdt_print_triggered_tasks, task_wdt_isr.
 *
 * Original function-byte SHA-256:
 * fd957c429e187290d5bd11f80e90b7ed6d712caaf1545ef7175b1a6b7c7143b1.
 */

/*
 * Returns a borrowed pointer to the selected task's 16-byte name field.
 *
 * task: live task control block, or NULL to select this CPU's current task.
 * Returns task->name at TCB offset 0x34. Does not copy or validate the text,
 * check its terminator, or extend the task's lifetime.
 *
 * The native NULL path inlines xTaskGetCurrentTaskHandle: interrupt level 3,
 * a fresh PRID bit-13 selection of pxCurrentTCBs, a MEMW-ordered pointer read,
 * then restoration of the interrupt-level bits of the previous PS word.
 * A missing selected TCB asserts after the interrupt level has been restored. An explicit handle takes the direct
 * field-address path without changing interrupt level.
 */
char *pcTaskGetName(RtosTask *task)
{
    if (task == 0) {
        unsigned int saved_processor_status;
        __asm__ volatile ("rsil %0,3" : "=a"(saved_processor_status) : : "memory");
        unsigned int processor_id;
        __asm__ volatile ("rsr.prid %0" : "=a"(processor_id));
        memw();
        task = RTOS_CURRENT_TASKS[(processor_id >> 13) & 1U];
        (void)_xtos_set_intlevel(saved_processor_status);
        if (task == 0)
            __assert_func(0,0,0,0);
    }
    return task->name;
}
