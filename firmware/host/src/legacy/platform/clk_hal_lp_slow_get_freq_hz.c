/* Medius v3.6.2 host | clk_hal_lp_slow_get_freq_hz
 * Native entry: 0x4201d0e4. Function-byte SHA-256:
 * eda3e6fbb830b5570f143432add28f5f98da7bcf2723725de78ff2365ea88d1e
 * Reviewed source: v3.4.7 host/platform/clock.c, 0x42013734.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 6d49a6619a497b19521638d7b0399378ea105d73ba563ca0b51a799e49d32205. */
/*
 * MEMW/reads RTC CLK_CONF once and selects bits30..31: source0 gives136000Hz
 * RC_SLOW, source1 gives32768Hz XTAL32K, source2 gives68359Hz RC_FAST/256.
 * Source3 calls abort and does not return normally. These are nominal values;
 * no calibration, cache, enable, lock or actual frequency measurement occurs.
 */
unsigned int clk_hal_lp_slow_get_freq_hz(void)
{
    memw();
    unsigned int source = RTC_CALIBRATION_CLOCK_REGISTERS->clk_conf >> 30;
    if (source == 0) return 136000U;
    if (source == 1) return 32768U;
    if (source == 2) return 68359U;
    abort();
}
