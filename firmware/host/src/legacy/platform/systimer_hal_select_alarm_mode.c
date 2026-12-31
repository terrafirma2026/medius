/* Medius v3.6.2 host | systimer_hal_select_alarm_mode
 * Native entry: 0x40385a7c. Function-byte SHA-256:
 * b0938a7f1c7459e5113db155853578eda21555ee8d958644acf9ab08dd72dd25
 * Reviewed source: v3.4.7 host/platform/systimer.c, 0x40385cec.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40385cec.
 *
 * Mode 0 clears TARGETn_CONF bit 30 for one-shot; mode 1 sets it for periodic. Other modes leave
 * the register unchanged. The value 0x40000000 is a register bit mask, not a Bluetooth ROM
 * function pointer. Does not enable the alarm or change its period/counter.
 *
 * Called by: vSystimerSetup, esp_timer_impl_early_init.
 *
 * Original function-byte SHA-256:
 * 33fb038c070e2758e525fe4e849d1d6d40c30bee8301626346893bda9b12d2b6.
 */

/* Mode 0 clears TARGETn_CONF bit 30 for one-shot; mode 1 sets it for periodic. Other modes leave
   the register unchanged. The value 0x40000000 is a register bit mask, not a Bluetooth ROM
   function pointer. Does not enable the alarm or change its period/counter. MMIO accesses
   retain their instruction order and MEMW barriers. Volatile locals prevent decompiler read-
   hoisting artifacts. Reference: ESP-IDF v5.4.4 components/hal/systimer_hal.c and
   hal/esp32s3/include/hal/systimer_ll.h. */

/*
 * hal: HAL context, dereferenced only for mode0 or mode1.
 * alarm_id: Hardware comparator 0, 1 or 2; unchecked here.
 * mode: 0 selects one-shot, 1 periodic; other values return without dereferencing hal.
 * Returns: Nothing.
 * Requirements/effects: Recognized modes require valid HAL/ID and caller serialization of
 *   TARGETn_CONF updates. Does not enable the comparator.
 */

void systimer_hal_select_alarm_mode(SystimerHal *hal,uint alarm_id,int mode)
{
  if (mode != 0 && mode != 1) {
    return; /* No HAL/device dereference on this path. */
  }
  volatile uint *regs = hal->dev;
  memw();
  uint config = regs[alarm_id + 13];
  memw();
  if (mode == 0) {
    regs[alarm_id + 13] = config & ~0x40000000U;
  } else {
    regs[alarm_id + 13] = config | 0x40000000U; /* PERIOD_MODE */
  }
}
