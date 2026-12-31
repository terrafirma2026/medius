/* Medius v3.6.2 device | esp_reset_reason
 * Native entry: 0x42033760. Function-byte SHA-256:
 * 8daa572e204f46ac1dd3a171dccc3884361fc6d9025bbbdc91585cc2b7a5c96f
 * Reviewed source: v3.4.7 device/platform/reset.c, 0x42002db0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x42002db0.
 *
 * Returns the cached public reset reason populated by the startup constructor. It does not sample
 * the hardware reset register again or consume a retained hint.
 *
 * Called by: app_main.
 *
 * Original function-byte SHA-256:
 * e30b8593ea347f58f3f08f511458631897c48a89affb65d6f3ab89b56913e94c.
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
