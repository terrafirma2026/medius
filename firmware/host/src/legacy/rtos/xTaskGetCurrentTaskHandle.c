/* Medius v3.6.2 host | xTaskGetCurrentTaskHandle
 * Native entry: 0x403894c4. Function-byte SHA-256:
 * f51bd97cf12caf5be34f4f4d9618ad7466c33c5685c69444d5a4d2c3358d414e
 * Reviewed source: v3.4.7 host/rtos/tasks.c, 0x403836b0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x403836b0.
 *
 * Reads this core current TCB atomically with interrupts temporarily masked.
 *
 * Calls: _xtos_set_intlevel.
 *
 * Called by: xQueueGiveMutexRecursive, xQueueTakeMutexRecursive, esp_ipc_call_and_wait, task_wdt_timeout_abort, esp_task_wdt_add,
 * esp_task_wdt_reset, host_get_control_generation, control_worker_task,
 * usb_osal_thread_schedule_other.
 *
 * Original function-byte SHA-256:
 * baf8d943302e509ff5d3812f3004a6504b2f34825f35087478ebf99c3f212ad5.
 */

/* Reads this core current TCB atomically with interrupts temporarily masked.
   SDK match: ESP-IDF v5.4.4 components/freertos/FreeRTOS-Kernel/tasks.c.
   Recovered types/control flow retain the original function bytes and non-returning assertion paths. */

/*
 * Returns: Current CPU TCB pointer; can be NULL before task selection.
 * Requirements/effects: Raises interrupt level to 3 around the PRID-selected pointer read, then
 *   restores its saved interrupt-level bits through ROM; the rest of PS is not restored.
 *   Does not acquire the cross-core kernel lock.
 */

RtosTask *xTaskGetCurrentTaskHandle(void)
{
    unsigned int saved_processor_status;
    __asm__ volatile ("rsil %0,3" : "=a"(saved_processor_status) : : "memory");
    unsigned int processor_id;
    __asm__ volatile ("rsr.prid %0" : "=a"(processor_id));
    memw();
    RtosTask *current = RTOS_CURRENT_TASKS[(processor_id >> 13) & 1U];
    (void)_xtos_set_intlevel(saved_processor_status);
    return current;
}
