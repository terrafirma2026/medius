/* Medius v3.6.2 host | vTaskSuspendAll
 * Native entry: 0x40388a1c. Function-byte SHA-256:
 * 10262dfd1c68517c4d041bee76b18552e85c481bdd5c2ec1d0d0db775f1c1374
 * Reviewed source: v3.4.7 host/rtos/tasks.c, 0x40382c48.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40382c48.
 *
 * Enters the scheduler spinlock, selects CPU via PRID bit13, increments that CPU scheduler-
 * suspension count, then exits the critical section. Suspension is nestable and local to that CPU
 * in this port; it does not hold interrupts disabled after return or block the other CPU.
 *
 * Calls: vPortExitCritical, xPortEnterCriticalTimeout.
 *
 * Called by: spi_flash_op_block_func, spi_flash_disable_interrupts_caches_and_other_cpu, esp_restart.
 *
 * Original function-byte SHA-256:
 * fa2800782b7222dc488781abbcebcc8475a33f5d86360bb8b9a3021347e3a007.
 */

/* Reference: ESP-IDF v5.4.4 components/freertos/FreeRTOS-Kernel/tasks.c. The literal lock address
   is the scheduler spinlock; the PRID field selects CPU0 or CPU1. */

/*
 * Returns: Nothing.
 * Requirements/effects: Increments the current CPU nestable scheduler-suspension count under its
 *   spinlock. Does not suspend the other CPU or leave interrupts masked; caller must balance with
 *   resume.
 */

void vTaskSuspendAll(void)
{
    (void)xPortEnterCriticalTimeout(RTOS_KERNEL_LOCK,-1);
    unsigned int processor_id;
    __asm__ volatile ("rsr.prid %0" : "=a"(processor_id));
    unsigned int core = (processor_id >> 13) & 1U;
    memw();
    unsigned int suspend_count = RTOS_SCHEDULER_SUSPEND_COUNTS[core];
    memw();
    RTOS_SCHEDULER_SUSPEND_COUNTS[core] = suspend_count + 1U;
    vPortExitCritical(RTOS_KERNEL_LOCK);
}
