/* Medius v3.6.2 host | esp_clk_xtal_freq
 * Native entry: 0x4037651c. Function-byte SHA-256:
 * ca9d07d359d5f0cc6a3f7e92ebc8611a443a279aa5f5ca2933465c52f43d5775
 * Reviewed source: v3.4.7 host/platform/clock.c, 0x403765a0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * de644ec3e5290741a021899a1c34026dc52258597caefb7585cdb20182964292. */
/* Query rtc_clk_xtal_freq_get once for the crystal MHz setting, multiply
 * by1,000,000 and return the native low32-bit product as signed Hz. The RTC
 * getter owns any retained-value validation/fallback; this wrapper does not
 * measure a crystal, change clocks, reject values or add synchronization.
 */
int esp_clk_xtal_freq(void)
{
    return (int)(rtc_clk_xtal_freq_get()*1000000U);
}
