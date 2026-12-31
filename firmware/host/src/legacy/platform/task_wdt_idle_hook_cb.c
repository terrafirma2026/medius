/* Medius v3.6.2 host | task_wdt_idle_hook_cb
 * Native entry: 0x42021260. Function-byte SHA-256:
 * 9ae1d68d43c0566190d9a5b0104c189e3835a32cdb486f0de88dd4c0b6051e11
 * Reviewed source: v3.4.7 host/platform/watchdog.c, 0x4201314c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4201314c.
 *
 * Calls task-watchdog reset from the idle hook and returns true, ignoring reset status.
 *
 * Calls: esp_task_wdt_reset.
 *
 * Original function-byte SHA-256:
 * 6ccebb1a78e52d17c61b5b24c73a7c2bdb0ec63ed8bf9b45f734b26db28378b5.
 */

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
