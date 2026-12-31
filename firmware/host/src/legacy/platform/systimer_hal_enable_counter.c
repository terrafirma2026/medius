/* Medius v3.6.2 host | systimer_hal_enable_counter
 * Native entry: 0x40385b50. Function-byte SHA-256:
 * f0fda0df3473ca989a88551a7ec03c88a60f48ea78a3661257b079d76ed24621
 * Reviewed source: v3.4.7 host/platform/systimer.c, 0x40385dc0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40385dc0.
 *
 * Sets CONF bit 30-counter_id to run that counter. Does not reset the counter value, set stall
 * permissions or enable a CPU interrupt. Valid counter IDs are 0 and 1; this helper does not
 * check them.
 *
 * Called by: vSystimerSetup, esp_timer_impl_early_init.
 *
 * Original function-byte SHA-256:
 * f0fda0df3473ca989a88551a7ec03c88a60f48ea78a3661257b079d76ed24621.
 */

/* Sets CONF bit 30-counter_id to run that counter. Does not reset the counter value, set stall
   permissions or enable a CPU interrupt. Valid counter IDs are 0 and 1; this helper does not
   check them. MMIO accesses retain their instruction order and MEMW barriers. Volatile locals
   prevent decompiler read-hoisting artifacts. Reference: ESP-IDF v5.4.4
   components/hal/systimer_hal.c and hal/esp32s3/include/hal/systimer_ll.h. */

/*
 * hal: Writable 12-byte SystimerHal context whose dev pointer addresses SYSTIMER registers.
 * counter_id: Hardware counter 0 or 1; unchecked here.
 * Returns: Nothing.
 * Requirements/effects: Sets the counter run bit without resetting its value or CPU stall
 *   permissions. Caller serializes register updates.
 */

void systimer_hal_enable_counter(SystimerHal *hal,uint counter_id)
{
  volatile uint *regs = hal->dev;
  memw();
  uint config = regs[0];
  memw();
  regs[0] = config | (1U << ((30U - counter_id) & 31U));
}
