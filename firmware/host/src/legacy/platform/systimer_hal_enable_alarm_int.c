/* Medius v3.6.2 host | systimer_hal_enable_alarm_int
 * Native entry: 0x40385b30. Function-byte SHA-256:
 * 97dbe3523ebae612aed27f917fc403f4da9d2777a2627987325e006c136f6441
 * Reviewed source: v3.4.7 host/platform/systimer.c, 0x40385da0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40385da0.
 *
 * Sets the alarm bit in INT_ENA at SYSTIMER+0x64 using a read-modify-write. Does not clear
 * pending status, register a CPU ISR, enable the alarm itself or mask concurrent register
 * writers.
 *
 * Called by: vSystimerSetup, esp_timer_impl_init.
 *
 * Original function-byte SHA-256:
 * 97dbe3523ebae612aed27f917fc403f4da9d2777a2627987325e006c136f6441.
 */

/* Sets the alarm bit in INT_ENA at SYSTIMER+0x64 using a read-modify-write. Does not clear
   pending status, register a CPU ISR, enable the alarm itself or mask concurrent register
   writers. MMIO accesses retain their instruction order and MEMW barriers. Volatile locals
   prevent decompiler read-hoisting artifacts. Reference: ESP-IDF v5.4.4
   components/hal/systimer_hal.c and hal/esp32s3/include/hal/systimer_ll.h. */

/*
 * hal: Writable 12-byte SystimerHal context whose dev pointer addresses SYSTIMER registers.
 * alarm_id: Hardware comparator 0, 1 or 2; unchecked here.
 * Returns: Nothing.
 * Requirements/effects: Updates INT_ENA only. Caller supplies valid ID and synchronization;
 *   pending status, comparator run state and CPU ISR registration are unchanged.
 */

void systimer_hal_enable_alarm_int(SystimerHal *hal,uint alarm_id)
{
  volatile uint *regs = hal->dev;
  memw();
  uint enabled = regs[25]; /* INT_ENA, byte offset 0x64 */
  memw();
  regs[25] = enabled | (1U << (alarm_id & 31U));
}
