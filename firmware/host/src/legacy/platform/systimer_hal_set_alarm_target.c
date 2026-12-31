/* Medius v3.6.2 host | systimer_hal_set_alarm_target
 * Native entry: 0x40385acc. Function-byte SHA-256:
 * 4f669eb70966b331cd8ebddb9f0e4037e61796d4af7a4db7389db82c8230db1a
 * Reviewed source: v3.4.7 host/platform/systimer.c, 0x40385d3c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40385d3c.
 *
 * Converts the absolute microsecond target to ticks, disables the alarm, writes its low 32/high
 * 20 target bits, applies the target and re-enables it. S3 hardware supports alarm-miss
 * compensation; this compiled path has no software deadline-retry loop. Counter choice and alarm
 * mode are unchanged.
 *
 * Called by: esp_timer_impl_set_alarm_id.
 *
 * Indirect call: hal->us_to_ticks converts the supplied microseconds to hardware ticks.
 *
 * Original function-byte SHA-256:
 * 4f669eb70966b331cd8ebddb9f0e4037e61796d4af7a4db7389db82c8230db1a.
 */

/* Converts the absolute microsecond target to ticks, disables the alarm, writes its low 32/high
   20 target bits, applies the target and re-enables it. S3 hardware supports alarm-miss
   compensation; this compiled path has no software deadline-retry loop. Counter choice and alarm
   mode are unchanged. MMIO accesses retain their instruction order and MEMW barriers. Volatile
   locals prevent decompiler read-hoisting artifacts. Reference: ESP-IDF v5.4.4
   components/hal/systimer_hal.c and hal/esp32s3/include/hal/systimer_ll.h. */

/*
 * hal: Writable 12-byte SystimerHal context whose dev pointer addresses SYSTIMER registers.
 * alarm_id: Hardware comparator 0, 1 or 2; unchecked here.
 * target_us: Absolute unsigned 64-bit microsecond target converted through us_to_ticks.
 * Returns: Nothing.
 * Requirements/effects: Requires a converter. Writes/applies low32/high20 target bits and re-
 *   enables the alarm, without a software deadline retry or register lock.
 */

void systimer_hal_set_alarm_target(SystimerHal *hal,uint alarm_id,ulonglong target_us)
{
  ulonglong target = hal->us_to_ticks(target_us);
  volatile uint *regs = hal->dev;
  memw();
  uint config = regs[0];
  uint enable_bit = 1U << ((24U - alarm_id) & 31U);
  memw();
  regs[0] = config & ~enable_bit;
  memw();
  uint old_high = regs[2 * alarm_id + 7];
  memw();
  regs[2 * alarm_id + 7] = (old_high & 0xfff00000U) | ((uint)(target >> 32) & 0x000fffffU);
  memw();
  regs[2 * alarm_id + 8] = (uint)target;
  memw();
  regs[alarm_id + 20] = 1; /* COMPn_LOAD */
  memw();
  config = regs[0];
  memw();
  regs[0] = config | enable_bit;
}
