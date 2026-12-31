/* Medius v3.6.2 device | rtc_clk_cpu_set_to_default_config
 * Native entry: 0x40376ba0. Function-byte SHA-256:
 * 1a0a7235b545d106e38a4d1016d62ea4cd5410b09c360634e1cfff6f70d9d829
 * Reviewed source: v3.4.7 device/platform/clock_rtc.c, 0x40384e4c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40384e4c.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 5c0b920f2652801c46cb84a79a37243b8d9895a606a40ddd7ea7f9bf83943912.
 */

/* Query stored XTAL MHz (including getter fallback) and switch CPU to it with
 * divider1 through the XTAL-switch helper. No additional register operation,
 * PLL disable, status, lock or validation is supplied by this wrapper. */
void rtc_clk_cpu_set_to_default_config(void)
{
    unsigned int xtal_mhz = rtc_clk_xtal_freq_get();
    rtc_clk_cpu_freq_to_xtal(xtal_mhz,1);
}
