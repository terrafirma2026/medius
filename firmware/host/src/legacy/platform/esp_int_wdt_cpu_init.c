/* Medius v3.6.2 host | esp_int_wdt_cpu_init
 * Native entry: 0x42004168. Function-byte SHA-256:
 * 84028fc7953c4057e2effb281dde9f4d5ee580355581ed9dd08636b82c4ee9c3
 * Reviewed source: v3.4.7 host/platform/watchdog.c, 0x4200294c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4200294c.
 *
 * Registers the interrupt-watchdog tick hook and routes its fixed watchdog interrupt on the current core.
 *
 * Calls: esp_intr_enable_source, esp_intr_disable_source, esp_register_freertos_tick_hook_for_cpu, intr_matrix_set.
 *
 * Called by: esp_startup_start_app, esp_startup_start_app_other_cores.
 *
 * Original function-byte SHA-256:
 * 8ac77fc5b70f3c4b4db00ab1177536f694c64f6b422115b390448235da0ef860.
 */

/*
 * Returns: No value.
 * Requirements/effects: Snapshots PRID bit 13 for
 *   esp_register_freertos_tick_hook_for_cpu(esp_int_wdt_tick_hook, core), and ignores its status.
 *   Disables CPU interrupt 24, reads PRID again, routes timer-group watchdog source 55 to
 *   interrupt 24 on that fresh core, then re-enables interrupt 24. It neither allocates a C
 *   interrupt handler nor configures watchdog timeout stages here. Hook capacity and physical
 *   watchdog behavior are supplied by separate dependencies.
 */

void esp_int_wdt_cpu_init(void)
{
    uint registration_core = (xtensa_read_prid() >> 13) & 1U;
    /* The native code ignores hook-registration failure. */
    (void)esp_register_freertos_tick_hook_for_cpu(esp_int_wdt_tick_hook,
        registration_core);
    esp_intr_disable_source(24);
    uint routing_core = (xtensa_read_prid() >> 13) & 1U;
    intr_matrix_set(routing_core, 55, 24);
    esp_intr_enable_source(24);
}
