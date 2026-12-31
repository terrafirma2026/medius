/* Medius v3.6.2 host | xPortInterruptedFromISRContext
 * Native entry: 0x4038a280. Function-byte SHA-256:
 * 125dfc4de55bef9f185d7548427dcf905e0f0aabe5dae1a4517581edd26907dc
 * Reviewed source: v3.4.7 host/rtos/port.c, 0x40376964.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40376964.
 *
 * Reads CPU ID from PRID bit13 and returns whether that CPU interrupt-nesting counter is nonzero.
 * Unlike xPortInIsrContext, this short helper does not mask and restore interrupts around the
 * read; it does not inspect task priority or scheduler state.
 *
 * Called by: panic_print_registers.
 *
 * Original function-byte SHA-256:
 * b4e81cbc812c0a42df57b404efa18aabd5cbd838e114bb3453ad03bc72c347f7.
 */

/* Reference: ESP-IDF v5.4.4 components/freertos/FreeRTOS-Kernel/portable/xtensa/port.c. */

/*
 * Returns: 1 when the current CPU interrupt-nesting counter is nonzero; otherwise 0.
 * Requirements/effects: Reads CPU selection from PRID bit13. Takes no lock and does not mask
 *   interrupts; it is an instantaneous nesting-state observation.
 */

int xPortInterruptedFromISRContext(void)

{
  uint core = (xtensa_read_prid() >> 13) & 1U;
  return PORT_INTERRUPT_NESTING[core] != 0;
}
