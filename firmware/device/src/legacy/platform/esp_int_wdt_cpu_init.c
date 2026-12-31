/* Medius v3.6.2 device | esp_int_wdt_cpu_init
 * Native entry: 0x42003348. Function-byte SHA-256:
 * 31f7f9b10ff2f7770375c5d3dd44f35efe11468dbd95b05210133bb08bba94b5
 * Reviewed source: v3.4.7 device/platform/watchdog.c, 0x4200300c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * f25e97dc060603b6277ac64646fa0f9680a1c1e290bb6de9f55378a72658e296. */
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
    unsigned int registration_core = (xtensa_read_prid() >> 13) & 1U;
    /* The native code ignores hook-registration failure. */
    (void)esp_register_freertos_tick_hook_for_cpu(esp_int_wdt_tick_hook,
        registration_core);
    esp_intr_disable_source(24);
    unsigned int routing_core = (xtensa_read_prid() >> 13) & 1U;
    intr_matrix_set(routing_core, 55, 24);
    esp_intr_enable_source(24);
}
