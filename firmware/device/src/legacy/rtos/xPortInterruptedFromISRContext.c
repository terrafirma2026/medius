/* Medius v3.6.2 device | xPortInterruptedFromISRContext
 * Native entry: 0x40397014. Function-byte SHA-256:
 * a9129ccd31988591cf4e918fb81c3bf54f464d45012bef68b619c668f3cbe9fd
 * Reviewed source: v3.4.7 device/rtos/port.c, 0x40376d14.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 32517ad71af4bfd38c1bd71a20fe17f530ec5a9b71844bd0b5c820022372b218. */
/*
 * Returns: 1 when the current CPU interrupt-nesting counter is nonzero; otherwise 0.
 * Requirements/effects: Reads CPU selection from PRID bit13. Takes no lock and does not mask
 *   interrupts; it is an instantaneous nesting-state observation.
 */
int xPortInterruptedFromISRContext(void)

{
  unsigned int core = (xtensa_read_prid() >> 13) & 1U;
  return PORT_INTERRUPT_NESTING[core] != 0;
}
