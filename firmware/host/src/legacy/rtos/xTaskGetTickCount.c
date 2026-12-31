/* Medius v3.6.2 host | xTaskGetTickCount
 * Native entry: 0x40388a4c. Function-byte SHA-256:
 * 9a0253db8652cf1213a44d97ec87f4f1ca4cfda1a93692af347d4d77f4885886
 * Reviewed source: v3.4.7 host/rtos/tasks.c, 0x40382c78.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 889040e8add3dc95a3abb5d993e3b4dc26bffba1123e246c5d68d177caa24b11. */
/* MEMW, then return the single native32 kernel tick word. No critical section,
 * scheduler-state test, per-core selection, unit conversion or retry. The result
 * wraps modulo32 as the kernel tick count advances; it is not elapsed wall time. */
unsigned int xTaskGetTickCount(void)
{
    memw();
    return *CLOCK_TICK_COUNT;
}
