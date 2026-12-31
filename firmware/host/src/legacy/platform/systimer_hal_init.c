/* Medius v3.6.2 host | systimer_hal_init
 * Native entry: 0x40385950. Function-byte SHA-256:
 * 24d51249390a1ef6da8968ee240883b8df5e1d97e61a86223f7015d31155a917
 * Reviewed source: v3.4.7 host/platform/systimer.c, 0x40385bc4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40385bc4.
 *
 * Stores SYSTIMER base 0x60023000 in hal->dev and sets CONF clock-enable bit 31. Does not reset
 * counters or alarms, install conversion callbacks, enable alarm interrupts, or provide
 * synchronization.
 *
 * Called by: vSystimerSetup, esp_timer_impl_early_init.
 *
 * Original function-byte SHA-256:
 * 140921d4db8576003dcaffb6e901fb99462d9743cc8b7dd205694001a284e48d.
 */

/* Stores SYSTIMER base 0x60023000 in hal->dev and sets CONF clock-enable bit 31. Does not reset
   counters or alarms, install conversion callbacks, enable alarm interrupts, or provide
   synchronization. MMIO accesses retain their instruction order and MEMW barriers. Volatile
   locals prevent decompiler read-hoisting artifacts. Reference: ESP-IDF v5.4.4
   components/hal/systimer_hal.c and hal/esp32s3/include/hal/systimer_ll.h. */

/*
 * hal: Writable 12-byte HAL context; only its dev pointer is initialized here.
 * Returns: Nothing.
 * Requirements/effects: Assigns SYSTIMER base and enables its clock. Does not initialize
 *   conversion callbacks, counter values or alarms.
 */

void systimer_hal_init(SystimerHal *hal)
{
  volatile uint *regs = (volatile uint *)0x60023000;
  memw();
  uint config = regs[0];
  hal->dev = regs;
  memw();
  regs[0] = config | 0x80000000U; /* CONF.CLK_EN */
}
