/* Medius v3.6.2 device | rtc_clk_slow_src_get
 * Native entry: 0x40394e44. Function-byte SHA-256:
 * b15c3b6a6ee42288edb5c558ac0d098f7fdff6ca28ed80e9a6d27d2c5865c848
 * Reviewed source: v3.4.7 device/platform/clock_rtc.c, 0x403847f4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x403847f4.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 28aefe9ec92715b30e41753a237536d676c470d22184445f3a33474d5257e21a.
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
