/* Medius v3.6.2 host | start_cpu_other_cores_default
 * Native entry: 0x40375c04. Function-byte SHA-256:
 * 8a3236d99b0a57d26e7bec314cbb3f8ff2f794a42d6cd276f57724bfa7aaebab
 * Reviewed source: v3.4.7 host/app/startup.c, 0x40375bec.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40375bec.
 *
 * Initializes the secondary stage, waits for system-wide completion, and transfers to the other-core app startup.
 *
 * Calls: esp_rom_delay_us, do_system_init_fn, esp_startup_start_app_other_cores.
 *
 * Original function-byte SHA-256:
 * a9f0b3ab517c7318a83c1faf73c1490e9828b64e90df492fda691cc3accff71c.
 */

/*
 * Returns: Does not return normally. A returned app-start handoff raises one native ILL trap.
 * Requirements/effects: The SDK weak start_cpu_other_cores alias resolves to this default
 *   implementation. Calls do_system_init_fn(1), then reads the raw shared full-initialized byte.
 *   While zero, repeatedly requests a 100-microsecond ROM delay with no timeout. Any nonzero
 *   release value proceeds to esp_startup_start_app_other_cores. If that handoff unexpectedly
 *   returns, emits ILL directly; a generic compiler trap would emit a different breakpoint
 *   instruction on this toolchain. The raw decompiler's repeated-ILL loop is not retained.
 *   Scheduler startup and physical delay/exception behavior belong to separate dependencies.
 */

void start_cpu_other_cores_default(void)
{
    do_system_init_fn(1); /* ESP_SYSTEM_INIT_STAGE_SECONDARY */
    memw();
    while (SYSTEM_FULL_INITIALIZED == 0) {
        esp_rom_delay_us(100);
        memw();
    }
    esp_startup_start_app_other_cores();
    /* The native fallback is a single ILL, not a loop of trap instructions. */
    __asm__ volatile ("ill" ::: "memory");
    __builtin_unreachable();
}
