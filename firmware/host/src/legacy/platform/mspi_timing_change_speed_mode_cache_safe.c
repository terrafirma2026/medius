/* Medius v3.6.2 host | mspi_timing_change_speed_mode_cache_safe
 * Native entry: 0x40385fbc. Function-byte SHA-256:
 * ebced0a9ba010011ddab2d542729c01046de219d01d2b97545a7b11a96b8f32e
 * Reviewed source: v3.4.7 host/platform/mspi.c, 0x4037fc04.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037fc04.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 125cafc79da153c3f9c54a6d438f2183e25ea3b0394654840078d82faa1426f2.
 */

/* Freeze external-memory instruction/data caches, then use the LOW BYTE of
 * switch_down. Nonzero sets flash and PSRAM to 20 MHz using mode 0; zero sets
 * flash alone to 80 MHz using mode 1 and leaves PSRAM clock unchanged. Both
 * branches pass control_spi1=0. Finally unfreeze caches. There is no separate
 * other-core stall, spinlock, delay or status; a helper's fatal path cannot
 * reach unfreeze. This is the host specialization, not the device low-speed
 * helper, which has no cache freeze and interprets its byte as control_spi1. */
void mspi_timing_change_speed_mode_cache_safe(unsigned char switch_down)
{
    esp_cache_freeze_ext_mem_cache();
    if (switch_down) {
        mspi_timing_config_set_flash_clock(20,0,0);
        mspi_timing_config_set_psram_clock(20,0,0);
    } else {
        mspi_timing_config_set_flash_clock(80,1,0);
    }
    esp_cache_unfreeze_ext_mem_cache();
}
