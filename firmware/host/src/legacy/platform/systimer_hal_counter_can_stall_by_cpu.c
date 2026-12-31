/* Medius v3.6.2 host | systimer_hal_counter_can_stall_by_cpu
 * Native entry: 0x40385b98. Function-byte SHA-256:
 * f36c88ce72885df3c75383e7db4e0951f9669ede66395ee1ca5e2e4042fe1657
 * Reviewed source: v3.4.7 host/platform/systimer.c, 0x40385e08.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40385e08.
 *
 * Sets or clears CONF bit 28-2*counter_id-cpu_id according to can_stall. This permits hardware to
 * stall a counter when that CPU stalls; it is not a general timer stop, task suspension or
 * software deadline guarantee. IDs are trusted and register updates are not locked.
 *
 * Called by: vSystimerSetup, esp_timer_impl_early_init.
 *
 * Original function-byte SHA-256:
 * f36c88ce72885df3c75383e7db4e0951f9669ede66395ee1ca5e2e4042fe1657.
 */

/* Sets or clears CONF bit 28-2*counter_id-cpu_id according to can_stall. This permits hardware to
   stall a counter when that CPU stalls; it is not a general timer stop, task suspension or
   software deadline guarantee. IDs are trusted and register updates are not locked. MMIO accesses
   retain their instruction order and MEMW barriers. Volatile locals prevent decompiler read-
   hoisting artifacts. Reference: ESP-IDF v5.4.4 components/hal/systimer_hal.c and
   hal/esp32s3/include/hal/systimer_ll.h. */

/*
 * hal: Writable 12-byte SystimerHal context whose dev pointer addresses SYSTIMER registers.
 * counter_id: Hardware counter 0 or 1; unchecked here.
 * cpu_id: CPU0 or CPU1 selector used to choose a stall-permission bit.
 * can_stall: Zero clears the permission; any nonzero byte sets it.
 * Returns: Nothing.
 * Requirements/effects: Updates CONF bit28-2*counter_id-cpu_id. Caller provides valid IDs and
 *   serialization; this permits hardware stall without immediately stopping a timer or task.
 */

void systimer_hal_counter_can_stall_by_cpu(SystimerHal *hal,uint counter_id,uint cpu_id,uchar can_stall)
{
  volatile uint *regs = hal->dev;
  memw();
  uint config = regs[0];
  uint bit = 1U << ((28U - 2U * counter_id - cpu_id) & 31U);
  memw();
  regs[0] = can_stall ? config | bit : config & ~bit;
}
