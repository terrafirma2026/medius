/* Medius v3.6.2 host | rtc_clk_slow_src_get
 * Native entry: 0x40386450. Function-byte SHA-256:
 * e5b5968daaff086a65dc020aa7ac10e6a11461b0cf014ae4fbaf1559f0c677ae
 * Reviewed source: v3.4.7 host/platform/clock_rtc.c, 0x4037ff20.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037ff20.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * ed573161172376b285e82cd450f2d7354a22e0106bad757b403d65a2cb2ba0f7.
 */

/* MEMW/read RTC clock-conf bits30..31: return RC_SLOW0, XTAL32K1 or RC_FAST_D2562.
 * Reserved code3 aborts. The original void declaration lost this return value.
 * No write, lock, calibration, frequency conversion or fresh wait is supplied. */
unsigned int rtc_clk_slow_src_get(void)
{
    memw();
    unsigned int source = RTC_CALIBRATION_CLOCK_REGISTERS->clk_conf >> 30;
    if (source == 3U)
        abort();
    return source;
}
