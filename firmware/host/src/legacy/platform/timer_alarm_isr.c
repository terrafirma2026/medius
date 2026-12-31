/* Medius v3.6.2 host | timer_alarm_isr
 * Native entry: 0x40376fe8. Function-byte SHA-256:
 * 2477b70982c118e610c52d1036ef0fb84b45d06eded272b788c3f08b79bf8082
 * Reviewed source: v3.4.7 host/platform/clock_time.c, 0x40376d80.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 9637d72a8507bef894079608f419370856532f6b1ce7fa31d5b5b609153e4735. */
/* Cache the SYSTIMER register base, then MEMW/read INT_CLR (+0x6c), OR alarm2
 * mask 0x4, and MEMW/write it back. Only after that store, load the current upper
 * alarm-handler pointer and call it with the original argument. No NULL check,
 * local lock, pending-loop or status result. This is a hardware-alarm ISR entry;
 * upper-layer dispatch policy is outside this wrapper. */
void timer_alarm_isr(void *argument)
{
    volatile unsigned int *regs = ((const volatile SystimerHal *)CLOCK_HAL)->dev;
    memw();
    unsigned int clear = regs[27];
    memw();
    regs[27] = clear | 4U;
    ClockAlarmHandler handler = *CLOCK_ALARM_HANDLER;
    handler(argument);
}
