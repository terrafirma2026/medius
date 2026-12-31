/* Medius v3.6.2 host | systimer_hal_set_tick_rate_ops
 * Native entry: 0x40385abc. Function-byte SHA-256:
 * 1d6f9f180d933d4c35ba01ca54da8de538e7ff8c76f69622f983fcf109788dca
 * Reviewed source: v3.4.7 host/platform/systimer.c, 0x40385d2c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40385d2c.
 *
 * Copies the two uint64 conversion callback pointers into the 12-byte HAL context at offsets 4
 * and 8. Does not call the callbacks, validate pointers, change a clock rate, or serialize
 * concurrent access.
 *
 * Called by: vSystimerSetup, esp_timer_impl_early_init.
 *
 * Original function-byte SHA-256:
 * 1d6f9f180d933d4c35ba01ca54da8de538e7ff8c76f69622f983fcf109788dca.
 */

/* Copies the two uint64 conversion callback pointers into the 12-byte HAL context at offsets 4
   and 8. Does not call the callbacks, validate pointers, change a clock rate, or serialize
   concurrent access. Reference: ESP-IDF v5.4.4
   components/hal/systimer_hal.c and hal/esp32s3/include/hal/systimer_ll.h. */

/*
 * hal: Writable 12-byte HAL context receiving callback pointers.
 * ops: Readable 8-byte pair; both callback pointers are read before either destination store.
 * Returns: Nothing.
 * Requirements/effects: Copies pointers without invoking/validating them. No initialized dev
 *   pointer or MMIO is needed; caller serializes concurrent updates.
 */

void systimer_hal_set_tick_rate_ops(SystimerHal *hal,const SystimerTickOps *ops)
{
  const volatile SystimerTickOps *source = ops;
  volatile SystimerHal *destination = hal;
  SystimerConvert ticks_to_us = source->ticks_to_us;
  SystimerConvert us_to_ticks = source->us_to_ticks;
  destination->ticks_to_us = ticks_to_us;
  destination->us_to_ticks = us_to_ticks;
}
