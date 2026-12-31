/* Medius v3.6.2 host | xt_unhandled_interrupt
 * Native entry: 0x40380e44. Function-byte SHA-256:
 * 0a125b33c7d3381f1b7c2580fdbc8a40e4dcdfd0f00878be773101022446d9f0
 * Reviewed source: v3.4.7 host/platform/interrupts.c, 0x4037b930.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037b930.
 *
 * Prints the supplied diagnostic argument as an integer and the current CPU from PRID bit13, then
 * returns. The default ISR table supplies an interleaved index (IRQ*2+CPU), which is not divided
 * back into a plain IRQ number here. No interrupt masking, acknowledgement or panic is performed
 * in this body.
 *
 * Calls: ets_printf.
 *
 * Original function-byte SHA-256:
 * 6dd1ae6a84667961c07fd3c6950cf76d6d55da8dd26cf1bc56a0056351465a45.
 */

/* Reference: ESP-IDF v5.4.4 components/xtensa/xtensa_intr.c. */

/*
 * diagnostic_argument: 32-bit diagnostic value formatted as an integer; the default ISR table
 *   supplies IRQ*2+CPU, not a plain IRQ number.
 * Returns: Nothing; returns after ets_printf.
 * Requirements/effects: Reads PRID for CPU reporting. Does not dereference diagnostic_argument,
 *   acknowledge/mask the interrupt or panic; ROM printing is an external dependency.
 */

void xt_unhandled_interrupt(void *diagnostic_argument)
{
  uint prid = xtensa_read_prid();

  ets_printf(REVIEWED_STRING(0x3c044044U, "Unhandled interrupt %d on cpu %d!\n"), (int)diagnostic_argument, (prid >> 13) & 1U);
  return;
}
