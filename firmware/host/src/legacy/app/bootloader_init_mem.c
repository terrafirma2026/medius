/* Medius v3.6.2 host | bootloader_init_mem
 * Native entry: 0x42020270. Function-byte SHA-256:
 * 3b07100646ff0159825fcff814869c1ba1cf1740c54d8ed74e3564529ac74ff6
 * Reviewed source: v3.4.7 host/app/startup.c, 0x42011940.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42011940.
 *
 * Applies this build's configured Xtensa memory-region protection during early startup.
 *
 * Calls: esp_cpu_configure_region_protection.
 *
 * Called by: call_start_cpu1, firmware_entry.
 *
 * Original function-byte SHA-256:
 * f55b5dbd202427035dce52353388e94bb5e56ec65712d8f9e5ec7dc931130a7b.
 */

/*
 * Returns: No value.
 * Requirements/effects: This build delegates only to esp_cpu_configure_region_protection. No
 *   parameters, allocation, clearing, status propagation or local synchronization are added; the
 *   protection implementation is a separate dependency.
 */

void bootloader_init_mem(void)
{
    /* This build enables only the Xtensa memory-region protection step. */
    esp_cpu_configure_region_protection();
}
