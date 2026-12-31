/* Medius v3.6.2 device | xt_unhandled_interrupt
 * Native entry: 0x403871b4. Function-byte SHA-256:
 * 66ea09ea7d75cffbd5997720fe6708ec285d74398ed304c07f922aacaac3e133
 * Reviewed source: v3.4.7 device/platform/interrupts.c, 0x4037d1c8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4037d1c8.
 *
 * Prints the supplied diagnostic argument as an integer and the current CPU from PRID bit13, then
 * returns. The default ISR table supplies an interleaved index (IRQ*2+CPU), which is not divided
 * back into a plain IRQ number here. No interrupt masking, acknowledgement or panic is performed
 * in this body.
 *
 * Calls: ets_printf.
 *
 * Original function-byte SHA-256:
 * 93a03002e49fa8b874507cab9c6e9897189efa6a4dcbdcbaf83ee6393854e9dd.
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

  ets_printf(REVIEWED_STRING(0x3c0540faU, "Unhandled interrupt %d on cpu %d!\n"), (int)diagnostic_argument, (prid >> 13) & 1U);
  return;
}
