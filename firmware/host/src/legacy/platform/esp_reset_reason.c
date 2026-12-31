/* Medius v3.6.2 host | esp_reset_reason
 * Native entry: 0x4202c950. Function-byte SHA-256:
 * f6975ebc44d59fd0bd0d8c5bc420158ad6b50e0e076da8deee3a86e4d31e1a79
 * Reviewed source: v3.4.7 host/platform/reset.c, 0x420026f0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x420026f0.
 *
 * Returns the cached public reset reason populated by the startup constructor. It does not sample
 * the hardware reset register again or consume a retained hint.
 *
 * Called by: app_main.
 *
 * Original function-byte SHA-256:
 * 6d3f89f767bc1c8898b7494f516b4b037169f1c41b3d01b31c0ba4d560d3f01e.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_system/port/soc/esp32s3/reset_reason.c. */

/*
 * Returns: Cached public reset-reason value set during startup.
 * Requirements/effects: Does not reread hardware reset cause or consume a retained hint.
 */

uint esp_reset_reason(void)

{
  return CACHED_RESET_REASON;
}
