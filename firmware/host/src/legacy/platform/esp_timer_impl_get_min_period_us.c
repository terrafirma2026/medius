/* Medius v3.6.2 host | esp_timer_impl_get_min_period_us
 * Native entry: 0x40381cc4. Function-byte SHA-256:
 * d8c854e681a4412d2eb99c7fe539db04e37752d0f02026ff36313c4674323d02
 * Reviewed source: v3.4.7 host/platform/timers.c, 0x4037d62c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037d62c.
 *
 * Returns the compiled minimum periodic ESP timer interval of 50 microseconds. This lower bound is not a guarantee of callback dispatch latency.
 *
 * Called by: esp_timer_start_periodic.
 *
 * Original function-byte SHA-256:
 * d8c854e681a4412d2eb99c7fe539db04e37752d0f02026ff36313c4674323d02.
 */

/* Returns the compiled minimum periodic ESP timer interval of 50 microseconds. This lower bound is not a guarantee of callback dispatch latency.
   SDK match: ESP-IDF v5.4.4 components/esp_timer/src/esp_timer_impl_common.c. */

/*
 * Returns: 50 microseconds as an unsigned64-bit value.
 * Requirements/effects: Constant compiled lower bound for periodic interval admission; no hardware
 *   action, scheduling guarantee or callback is performed.
 */

ulonglong esp_timer_impl_get_min_period_us(void)

{
  return 0x32;
}
