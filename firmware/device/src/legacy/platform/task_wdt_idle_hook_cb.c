/* Medius v3.6.2 device | task_wdt_idle_hook_cb
 * Native entry: 0x4202256c. Function-byte SHA-256:
 * 9a8316a57c2285ca8b03115a08973d64cb46fa6be77eff2aeca057b40ffbdc62
 * Reviewed source: v3.4.7 device/platform/watchdog.c, 0x42010dfc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 6ccebb1a78e52d17c61b5b24c73a7c2bdb0ec63ed8bf9b45f734b26db28378b5. */
/*
 * Returns: Boolean true if esp_task_wdt_reset returns, regardless of its 32-bit status.
 * Requirements/effects: Idle-hook callback with the verified bool(void) ABI. Calls
 *   esp_task_wdt_reset exactly once with no arguments and discards its status; then returns true.
 *   Does not check watchdog initialization or subscription, retry failures, log an error itself,
 *   or read the core ID. Reset, logging, locking and any actual feed are supplied by
 *   esp_task_wdt_reset. A true return does not establish that a feed succeeded. If reset does not
 *   return, this hook does not reach its return.
 */
bool task_wdt_idle_hook_cb(void)
{
    (void)esp_task_wdt_reset();
    return true;
}
