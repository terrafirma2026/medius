/* Medius v3.6.2 device | esp_crosscore_int_send_print_backtrace
 * Native entry: 0x40387d30. Function-byte SHA-256:
 * 09dce3eb0782369471d32a911626248a3f05addccf6e78144e353b34734de311
 * Reviewed source: v3.4.7 device/platform/interrupts.c, 0x4037ec04.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4037ec04.
 *
 * Requests a backtrace on the selected CPU using reason bit 2.
 *
 * Calls: esp_crosscore_int_send.
 *
 * Called by: task_wdt_isr.
 *
 * Original function-byte SHA-256:
 * 914cbf3d231b8ac8b46c9c59bd0967e10c8e2c7683b660ca96e597c17f245018.
 */

/* Requests a backtrace on the selected CPU using reason bit 2.
   SDK match: ESP-IDF v5.4.4 components/esp_system/crosscore_int.c.
   Recovered types/control flow retain the original function bytes and non-returning assertion paths. */

/*
 * core_id: Target CPU0 or CPU1 forwarded to the shared cross-core send helper.
 * Returns: Nothing.
 * Requirements/effects: Requests backtrace bit2 through the same locked reason-word/interrupt-
 *   trigger path. Caller supplies a valid CPU; completion is asynchronous.
 */

void esp_crosscore_int_send_print_backtrace(int core_id)

{
  esp_crosscore_int_send(core_id,4);
  return;
}
