/* Medius v3.6.2 device | xTaskGetSchedulerState
 * Native entry: 0x40398690. Function-byte SHA-256:
 * d8acfb9ed33ce0a1c419894c80f19aa06442d34c627ba417b0501ef99c478b71
 * Reviewed source: v3.4.7 device/rtos/tasks.c, 0x40388420.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 203d8b5999d457472abf0e550d05cc5e7d50d64ec2f9e16c62ea33b97831e495. */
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
