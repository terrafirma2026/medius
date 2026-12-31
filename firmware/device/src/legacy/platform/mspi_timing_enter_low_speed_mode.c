/* Medius v3.6.2 device | mspi_timing_enter_low_speed_mode
 * Native entry: 0x4039494c. Function-byte SHA-256:
 * 8b9b7490912eb8a6af89b8b59259854276a24dfaae6a5570d98110601f7fbbc9
 * Reviewed source: v3.4.7 device/platform/mspi.c, 0x40384490.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40384490.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * eff84290702beaa89ff9ccea20c291f2655bb2263a6be6d7bec96b897a55f916.
 */

/* Device specialization: set flash then PSRAM clocks to 20 MHz/mode 0.
 * Forward the LOW BYTE of control_spi1 to both helpers; only flash uses it
 * to optionally update SPI1. No cache freeze, other-core stall, lock, delay,
 * tuning, status or high-speed branch. This is distinct from the host's
 * cache-safe speed-change wrapper. */
void mspi_timing_enter_low_speed_mode(unsigned char control_spi1)
{
    mspi_timing_config_set_flash_clock(20,0,control_spi1);
    mspi_timing_config_set_psram_clock(20,0,control_spi1);
}
