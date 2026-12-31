/* Medius v3.6.2 device | esp_reset_reason_get_hint
 * Native entry: 0x4203376c. Function-byte SHA-256:
 * 4c47ef9373f93afab88ab2a5c5e5ece846eace8fbe3501ae6672e993ff01c4cd
 * Reviewed source: v3.4.7 device/platform/reset.c, 0x42002dbc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x42002dbc.
 *
 * Reads RTC STORE6 once. Returns its low15-bit hint only when bit31 is set and both
 * duplicated15-bit halves match; returns UNKNOWN0 otherwise. It does not clear the retained hint
 * or read hardware reset cause.
 *
 * Called by: esp_reset_reason_init, esp_panic_handler.
 *
 * Original function-byte SHA-256:
 * 5ca4e99008ced56617c0aad7450cf76f89344df8108a733d8a9628a0bd0773dd.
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
  hint = encoded_hint & 0x7fffU;
  if (((encoded_hint >> 16) & 0x7fffU) != hint ||
      (encoded_hint & 0x80000000U) == 0) {
    hint = 0;
  }
  return hint;
}
