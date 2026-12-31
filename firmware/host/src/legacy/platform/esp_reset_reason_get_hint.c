/* Medius v3.6.2 host | esp_reset_reason_get_hint
 * Native entry: 0x4202c95c. Function-byte SHA-256:
 * 7de737d76117c29dde4da616e57b81c122a2d5c733e89063f11f2f8813adb7d3
 * Reviewed source: v3.4.7 host/platform/reset.c, 0x420026fc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x420026fc.
 *
 * Reads RTC STORE6 once. Returns its low15-bit hint only when bit31 is set and both
 * duplicated15-bit halves match; returns UNKNOWN0 otherwise. It does not clear the retained hint
 * or read hardware reset cause.
 *
 * Called by: esp_reset_reason_init, esp_panic_handler.
 *
 * Original function-byte SHA-256:
 * 9b5af65ce2063a65494dbee6db1b90c3526cee595eec6b291af2f0124f212448.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_system/port/soc/esp32s3/reset_reason.c. */

/*
 * Returns: The low15-bit hint only when bit31 is set and both copies match; otherwise0.
 * Requirements/effects: Reads RTC STORE6 once without clearing it or sampling hardware reset
 *   cause.
 */

uint esp_reset_reason_get_hint(void)

{
  uint encoded_hint;
  uint hint;

  memw();
  encoded_hint = RTC_RESET_HINT;
  hint = encoded_hint & 0x7fff;
  if (((encoded_hint >> 0x10 & 0x7fff) != hint) || (-1 < (int)encoded_hint)) {
    hint = 0;
  }
  return hint;
}
