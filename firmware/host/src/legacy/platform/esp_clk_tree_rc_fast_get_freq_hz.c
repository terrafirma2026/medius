/* Medius v3.6.2 host | esp_clk_tree_rc_fast_get_freq_hz
 * Native entry: 0x42005af8. Function-byte SHA-256:
 * 49f6fd6fe57f8441536a9f73f802d820348059a9163246fae9a85278845fa56c
 * Reviewed source: v3.4.7 host/platform/clock.c, 0x42006fc0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 2c26bc98445aa8e48044b40a32614e47141026bb08fc5ca26f4abf085642911a. */
/*
 * precision 1 returns nominal17500000Hz. Precision0 uses the shared divided
 * RC-fast cache, calibrating source1 for100 cycles only if that WORD is zero;
 * precision2 always calibrates. The converted divided frequency is stored
 * including zero and then shifted left8 with WORD wrap to produce full Hz.
 * The native return uses the cached/converted register value, without a new
 * cache read after storing. Invalid precision returns0. No lock or retry.
 */
unsigned int esp_clk_tree_rc_fast_get_freq_hz(unsigned int precision)
{
    if (precision == ESP_CLK_TREE_SRC_FREQ_PRECISION_APPROX) return 17500000U;
    if (precision != ESP_CLK_TREE_SRC_FREQ_PRECISION_CACHED && precision != ESP_CLK_TREE_SRC_FREQ_PRECISION_EXACT) return 0;
    unsigned int divided_hz;
    if (precision == ESP_CLK_TREE_SRC_FREQ_PRECISION_CACHED) {
        divided_hz = CLOCK_FREQUENCY_CACHE->rc_fast_d256_hz;
        if (divided_hz != 0) return divided_hz << 8;
    }
    divided_hz = rtc_clk_freq_cal(rtc_clk_cal(RTC_CAL_8MD256, 100U));
    CLOCK_FREQUENCY_CACHE->rc_fast_d256_hz = divided_hz;
    return divided_hz << 8;
}
