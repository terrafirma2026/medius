/* Medius v3.6.2 host | esp_reset_reason_init
 * Native entry: 0x4202c978. Function-byte SHA-256:
 * 1ab76bcd66bc9145e8683aae24ef2e3c0ec22442c2554448b98e684554956b7c
 * Reviewed source: v3.4.7 host/platform/reset.c, 0x42002718.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42002718.
 *
 * Startup constructor combines CPU0 ROM reset cause with the retained software hint and caches
 * the public reason. Software/core resets accept only PANIC4, INT_WDT5, TASK_WDT6 or BROWNOUT9
 * hints. Maps power-on, sleep, watchdog, brownout and USB causes; unknown codes map0. Clears
 * STORE6 when the decoded hint is nonzero.
 *
 * Calls: esp_reset_reason_get_hint, rtc_get_reset_reason.
 *
 * Original function-byte SHA-256:
 * ec1eb31ea37325ba8d3cf6157d421f14b83b49cd88ca246f5f416e8baa267370.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_system/port/soc/esp32s3/reset_reason.c. */

/*
 * Returns: Nothing; writes the cached public reason once and conditionally clears the retained hint.
 * Requirements/effects: Startup constructor maps CPU0 ROM cause plus a valid software hint. Only
 *   hints4/5/6/9 override software/core resets; unknown causes map0. A nonzero decoded hint is
 *   consumed.
 */

void esp_reset_reason_init(void)

{
  uint hint = esp_reset_reason_get_hint();
  uint hardware_cause = (uint)rtc_get_reset_reason(0);
  uint public_reason;

  switch (hardware_cause) {
    case 1: public_reason = 1; break;  /* Power-on. */
    case 3:
    case 12:                         /* Software system/core reset. */
      public_reason = ((hint >= 4 && hint <= 6) || hint == 9) ? hint : 3;
      break;
    case 5: public_reason = 8; break;  /* Deep sleep. */
    case 7: public_reason = 6; break;  /* Task watchdog. */
    case 8: public_reason = 5; break;  /* Interrupt watchdog. */
    case 9:
    case 11:
    case 13:
    case 16:
    case 17:
    case 18: public_reason = 7; break; /* Other watchdog causes. */
    case 15: public_reason = 9; break; /* Brownout. */
    case 21:
    case 22: public_reason = 11; break; /* USB reset causes. */
    default: public_reason = 0; break;
  }
  CACHED_RESET_REASON = public_reason;
  if (hint != 0) {
    memw();
    RTC_RESET_HINT = 0;
  }
}
