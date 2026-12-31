/* Medius v3.6.2 host | esp_startup_start_app_other_cores
 * Native entry: 0x4202cb50. Function-byte SHA-256:
 * d28c74f71b4dd29e1f5383f6e380afd0ffb6911600cf9d0397fdea3853dbf5f1
 * Reviewed source: v3.4.7 host/app/startup.c, 0x42023a8c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42023a8c.
 *
 * Waits for CPU0 scheduler publication, initializes per-core interrupt services, and enters the FreeRTOS scheduler.
 *
 * Calls: xPortStartScheduler, esp_int_wdt_cpu_init, esp_crosscore_int_init, abort.
 *
 * Called by: start_cpu_other_cores_default.
 *
 * Original function-byte SHA-256:
 * 7e0350b6956e6eac5006a230beadb58c0964467367d8cd272b40c43342e930db.
 */

/*
 * Returns: Does not return normally. A returned scheduler entry falls back to abort.
 * Requirements/effects: Reads PRID and derives its one-bit core ID. The retained native <2 guard
 *   cannot fail for that extraction; no synthetic invalid core is introduced. Busy-polls the full
 *   32-bit CPU0 scheduler-running word, with a fresh read each iteration and no delay or timeout.
 *   Then calls esp_int_wdt_cpu_init, esp_crosscore_int_init and xPortStartScheduler in that order.
 *   Cross-core allocation failure aborts before scheduler entry. The linked scheduler normally
 *   transfers control without returning; any returned value is ignored before abort. Scheduler,
 *   watchdog and ROM operations have separate implementations.
 */

void esp_startup_start_app_other_cores(void)
{
    unsigned int core = (xtensa_read_prid() >> 13) & 1U;
    /* The native assertion retains this guard, but a one-bit core ID is
       necessarily below two in this linked ESP32-S3 build. */
    if (core >= 2)
        abort();

    /* Busy-poll a full 32-bit shared word. There is no delay or timeout. */
    do {
        memw();
    } while (SCHEDULER_RUNNING[0] == 0);
    esp_int_wdt_cpu_init();
    esp_crosscore_int_init();
    (void)xPortStartScheduler();
    abort(); /* Fallback if the scheduler entry unexpectedly returns. */
}
