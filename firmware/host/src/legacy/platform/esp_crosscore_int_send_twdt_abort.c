/* Medius v3.6.2 host | esp_crosscore_int_send_twdt_abort
 * Native entry: 0x403819e8. Function-byte SHA-256:
 * c57c1dbfd8fa83c54b23616a08c26105df95b965672d47e415e00a72e13def90
 * Reviewed source: v3.4.7 host/platform/interrupts.c, 0x4037d37c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037d37c.
 *
 * Requests a task-watchdog abort on the selected CPU using reason bit 4.
 *
 * Calls: esp_crosscore_int_send.
 *
 * Called by: task_wdt_isr.
 *
 * Original function-byte SHA-256:
 * c57c1dbfd8fa83c54b23616a08c26105df95b965672d47e415e00a72e13def90.
 */

/* Requests a task-watchdog abort on the selected CPU using reason bit 4.
   SDK match: ESP-IDF v5.4.4 components/esp_system/crosscore_int.c.
   Recovered types/control flow retain the original function bytes and non-returning assertion paths. */

/*
 * core_id: Target CPU0 or CPU1 forwarded to the shared cross-core send helper.
 * Returns: Nothing.
 * Requirements/effects: Requests task-watchdog abort bit4 through the same locked reason-
 *   word/interrupt-trigger path. Caller supplies a valid CPU; completion is asynchronous.
 */

void esp_crosscore_int_send_twdt_abort(int core_id)

{
  esp_crosscore_int_send(core_id,0x10);
  return;
}
