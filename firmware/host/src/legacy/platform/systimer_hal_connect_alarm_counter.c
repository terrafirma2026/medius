/* Medius v3.6.2 host | systimer_hal_connect_alarm_counter
 * Native entry: 0x40385b74. Function-byte SHA-256:
 * 73715616f0383c93aef1bccb3f76a591f4fc1449cd3d9857ca18d8fb2fe009eb
 * Reviewed source: v3.4.7 host/platform/systimer.c, 0x40385de4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40385de4.
 *
 * Writes the one-bit counter select in TARGETn_CONF bit 31 while preserving all other fields.
 * Does not reset either counter or change the selected alarm target, mode or enable bit.
 *
 * Called by: vSystimerSetup, esp_timer_impl_early_init.
 *
 * Original function-byte SHA-256:
 * 73715616f0383c93aef1bccb3f76a591f4fc1449cd3d9857ca18d8fb2fe009eb.
 */

/* Writes the one-bit counter select in TARGETn_CONF bit 31 while preserving all other fields.
   Does not reset either counter or change the selected alarm target, mode or enable bit. MMIO
   accesses retain their instruction order and MEMW barriers. Volatile locals prevent decompiler
   read-hoisting artifacts. Reference: ESP-IDF v5.4.4 components/hal/systimer_hal.c and
   hal/esp32s3/include/hal/systimer_ll.h. */

/*
 * hal: Writable 12-byte SystimerHal context whose dev pointer addresses SYSTIMER registers.
 * alarm_id: Hardware comparator 0, 1 or 2; unchecked here.
 * counter_id: Hardware counter 0 or 1; unchecked here.
 * Returns: Nothing.
 * Requirements/effects: Stores counter_id bit0 in TARGETn_CONF bit31 and preserves other fields.
 *   IDs are unchecked; caller excludes competing writers.
 */

void systimer_hal_connect_alarm_counter(SystimerHal *hal,uint alarm_id,uint counter_id)
{
  volatile uint *regs = hal->dev;
  memw();
  uint config = regs[alarm_id + 13];
  memw();
  regs[alarm_id + 13] = (config & 0x7fffffffU) | (counter_id << 31);
}
