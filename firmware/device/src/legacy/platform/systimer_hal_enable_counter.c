/* Medius v3.6.2 device | systimer_hal_enable_counter
 * Native entry: 0x403944fc. Function-byte SHA-256:
 * f0fda0df3473ca989a88551a7ec03c88a60f48ea78a3661257b079d76ed24621
 * Reviewed source: v3.4.7 device/platform/systimer.c, 0x4038ae40.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * f0fda0df3473ca989a88551a7ec03c88a60f48ea78a3661257b079d76ed24621. */
/* Set CONF bit (30 - counter_id) modulo 32 to run the selected counter.
 * IDs 0/1 are expected but unchecked. Requires initialized hal; no counter
 * reset, stall-permission change, interrupt setup or writer lock is provided. */
void systimer_hal_enable_counter(SystimerHal *hal,unsigned int counter_id)
{
  volatile unsigned int *registers = hal->dev;
  memw();
  unsigned int configuration = registers[SYSTIMER_WORD_CONFIGURATION];
  memw();
  registers[SYSTIMER_WORD_CONFIGURATION] = configuration | (1U << ((30U - counter_id) & 31U));
}
