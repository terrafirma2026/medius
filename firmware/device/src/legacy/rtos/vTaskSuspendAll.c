/* Medius v3.6.2 device | vTaskSuspendAll
 * Native entry: 0x40397d7c. Function-byte SHA-256:
 * 55e3f9c4d274bffb71f480bf322d6c9577924b4c6fa758d5eb6a71c790fed743
 * Reviewed source: v3.4.7 device/rtos/tasks.c, 0x40387968.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 34ed776b15a67a915596e464557bd2ec1329e561365b019a944f9a9fa1a8bd6e. */
/* Suspend scheduling on this CPU by incrementing its nesting count under the
 * shared kernel mux. Select CPU0/1 using PRID bit13, MEMW/read the count, then
 * MEMW/publish count+1 modulo 2^32 and unlock. Overflow is not rejected.
 * No parameters or return value. Balance with resume; this does not suspend the
 * other CPU, retain the mux or leave interrupts masked after unlock.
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
