/* Medius v3.6.2 device | bootloader_init_mem
 * Native entry: 0x420216e0. Function-byte SHA-256:
 * ff626794f88b195717f71f906f59bb81dc678e7d0cfc99df55ceb2983a2fcb24
 * Reviewed source: v3.4.7 device/app/startup.c, 0x4200f534.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 3a22d0c7288ea9151142b4b27ce78b6748875b67e5b8b91b3939617ff826e35d.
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
