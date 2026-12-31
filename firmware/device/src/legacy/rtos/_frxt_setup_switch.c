/* Medius v3.6.2 device | _frxt_setup_switch
 * Native entry: 0x40396c34. Function-byte SHA-256:
 * a2cb5948aebccc8eaa6c42bb285835ab67b4136c5d51aeca2f871e947a118891
 * Reviewed source: v3.4.7 device/rtos/xtensa.c, 0x40386b88.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Set this CPU's pending port-switch WORD to 1. Read PRID, select bit 13,
 * then perform one volatile store at 0x3fcbdd24 + 4*core. Ordinary windowed
 * void(void) API, with no C arguments/result. Repeated requests coalesce.
 * Does not invoke the scheduler, wait for completion, clear the request,
 * send a cross-core interrupt or supply a lock/atomic read-modify-write.
 * Interrupt-exit code consumes the flag; initialized per-CPU state is required.
 * Original function-byte SHA-256:
 * de3032d4115e82ec0c728b7286c5bc8a479459450f6f9fb3c355681d5638ac34.
 */

void _frxt_setup_switch(void)
{
  uint processor_id;
  __asm__ volatile ("rsr.prid %0" : "=a"(processor_id));
  volatile uint *switch_requests = (volatile uint *)0x3fcc6dd8U;
  switch_requests[(processor_id >> 13) & 1U] = 1U;
}
