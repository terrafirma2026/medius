/* Medius v3.6.2 device | xTaskGetTickCount
 * Native entry: 0x40397dac. Function-byte SHA-256:
 * 04500d71fc869afa04a5f2c3a33776dd391aeef7f6fc62d29c63ada3a1ac2000
 * Reviewed source: v3.4.7 device/rtos/tasks.c, 0x40387998.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 7d3235e3e4c9d8c666e06a44e21a9ece745fb52e2bf98917d854e7bbbf9a568f. */
/* MEMW, then return the single native32 kernel tick word. No critical section,
 * scheduler-state test, per-core selection, unit conversion or retry. The result
 * wraps modulo32 as the kernel tick count advances; it is not elapsed wall time. */
unsigned int xTaskGetTickCount(void)
{
    memw();
    return *CLOCK_TICK_COUNT;
}
