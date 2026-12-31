/* Medius v3.6.2 host | xTaskGetSchedulerState
 * Native entry: 0x403894e4. Function-byte SHA-256:
 * 474ab0aa2b44d665a09c9e0cada6a70c155dd4542303e59f829f267d25e92200
 * Reviewed source: v3.4.7 host/rtos/tasks.c, 0x403836d0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x403836d0.
 *
 * Read whether the FreeRTOS scheduler is stopped, suspended or running.
 *
 * Calls: _xtos_set_intlevel.
 *
 * Called by: lock_acquire_generic, lock_release_generic, _lock_release, _lock_release_recursive, spi_flash_disable_interrupts_caches_and_other_cpu, spi_flash_enable_interrupts_caches_and_other_cpu,
 * spi_flash_os_yield, esp_log_impl_lock, esp_log_impl_lock_timeout, esp_log_impl_unlock, esp_log_timestamp, esp_ipc_call_blocking,
 * esp_ipc_call_nonblocking, xQueueGenericSend, xQueuePeek, xQueueReceive, xQueueSemaphoreTake.
 *
 * Original function-byte SHA-256:
 * 3aeeb5438ad0fa07075fc212db1e63bff6594700caf263dfb82744e89fd106d6.
 */

/*
 * Returns the FreeRTOS scheduler-state snapshot: NOT_STARTED=1 when the global
 * running flag is zero; otherwise RUNNING=2 for this CPU's zero suspension
 * count, or SUSPENDED=0 for any nonzero count. No parameters.
 *
 * Saves PS and sets local PS.INTLEVEL to 3, reads the running flag after MEMW,
 * and only if running reads PRID bit 13 and the corresponding suspension count
 * after a second MEMW. Calls ROM _xtos_set_intlevel with the saved PS word to
 * restore its interrupt-level bits; it does not write back the whole PS.
 * Returns an integer BaseType_t-sized result, not the raw decompiler's char.
 *
 * No kernel spinlock, allocation, wait or scheduler-state mutation is supplied.
 * Requires the privileged Xtensa/ROM environment and initialized kernel globals.
 * Local interrupt masking prevents migration during the CPU-specific snapshot;
 * this is not a synchronized snapshot of every CPU's scheduler state.
 */
int xTaskGetSchedulerState(void)
{
    unsigned int saved_ps;
    __asm__ volatile ("rsil %0, 3" : "=a"(saved_ps) : : "memory");
    int state = SCHEDULER_STATE_NOT_STARTED;
    memw();
    unsigned int running = RTOS_SCHEDULER_RUNNING;
    if (running != 0) {
        unsigned int current_core = (xtensa_read_prid() >> 13) & 1U;
        memw();
        unsigned int suspension_count = RTOS_SCHEDULER_SUSPEND_COUNTS[current_core];
        state = suspension_count == 0
            ? SCHEDULER_STATE_RUNNING : SCHEDULER_STATE_SUSPENDED;
    }
    (void)_xtos_set_intlevel((int)saved_ps);
    return state;
}
