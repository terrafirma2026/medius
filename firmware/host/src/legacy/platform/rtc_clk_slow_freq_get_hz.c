/* Medius v3.6.2 host | rtc_clk_slow_freq_get_hz
 * Native entry: 0x40386470. Function-byte SHA-256:
 * ba71ed03f3d393aee0a8d84af59da3ad44acbedfcc4ffe62aae2c856baeab931
 * Reviewed source: v3.4.7 host/platform/clock_rtc.c, 0x4037ff40.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037ff40.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * e6f3c9ab7bfbe2ee74f792cf68c8d1bd18be4b28ab9b881dc9322b0794a6d2c5.
 */

/* MEMW/read current slow source bits30..31. Return nominal Hz: RC_SLOW0=136000,
 * XTAL32K1=32768, RC_FAST_D2562=68359; reserved3 aborts. These are fixed nominal
 * constants, not a calibrated frequency or timer measurement. No lock/write. */
unsigned int rtc_clk_slow_freq_get_hz(void)
{
    memw();
    unsigned int source = RTC_CALIBRATION_CLOCK_REGISTERS->clk_conf >> 30;
    if (source == 1U)
        return 32768;
    if (source == 2U)
        return 68359;
    if (source == 0)
        return 136000;
    abort();
}
