/* Medius v3.6.2 host | esp_reset_reason_set_hint
 * Native entry: 0x4038754c. Function-byte SHA-256:
 * d2c2b00911e0cc425d0f235f54286056eacff2eb68bf841f027276f682f43aa2
 * Reviewed source: v3.4.7 host/platform/reset.c, 0x40375900.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40375900.
 *
 * Asserts hint fits15 bits, duplicates it into bits0..14 and16..30 of RTC STORE6/RESET_CAUSE, and
 * sets bit31. This encodes a retained software hint for the next boot; it neither resets a CPU
 * nor changes the cached reset-reason result.
 *
 * Calls: __assert_func.
 *
 * Called by: rtc_brownout_isr_handler, esp_panic_handler, task_wdt_timeout_abort.
 *
 * Original function-byte SHA-256:
 * cbe86b3b3aa81db97ade83b86f34cb1a294d6351ec446995880850d3b7572b15.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_system/port/soc/esp32s3/reset_reason.c. */

/*
 * hint: Retained software reset hint, required to fit15 bits; larger values assert.
 * Returns: Nothing.
 * Requirements/effects: Encodes the hint twice in RTC STORE6 and sets bit31. Does not reset the
 *   CPU or update the cached public reset reason.
 */

void esp_reset_reason_set_hint(uint hint)

{
  if (0x7fff < hint) {
                    /* WARNING: Subroutine does not return */
    __assert_func((char *)0x0,0,(char *)0x0,(char *)0x0);
  }
  memw();
  RTC_RESET_HINT = hint << 0x10 | hint | 0x80000000;
  return;
}
