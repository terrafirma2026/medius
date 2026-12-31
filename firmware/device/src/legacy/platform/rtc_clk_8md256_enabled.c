/* Medius v3.6.2 device | rtc_clk_8md256_enabled
 * Native entry: 0x40394d90. Function-byte SHA-256:
 * bc459812085e31e323ffa99edc7416f4460fbb9943e4a921b5d5e49f42ed549d
 * Reviewed source: v3.4.7 device/platform/clock_rtc.c, 0x40384728.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40384728.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * fa5225e49dc1dfc594b7103efaaf7ac842c7f846aec3df27c504327a2b13c29c.
 */

/* MEMW/read inverse disable bit7 in RTC clock-conf and return normalized bool.
 * Reflects oscillator /256 enable, not digital gate9, selected RTC source or
 * measured clock activity. No lock, write, delay or reference-count query. */
bool rtc_clk_8md256_enabled(void)
{
    memw();
    return ((RTC_CALIBRATION_CLOCK_REGISTERS->clk_conf >> 7) & 1U) == 0;
}
