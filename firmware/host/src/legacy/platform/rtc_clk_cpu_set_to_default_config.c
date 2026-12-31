/* Medius v3.6.2 host | rtc_clk_cpu_set_to_default_config
 * Native entry: 0x40376bf8. Function-byte SHA-256:
 * 1e5e669a0c8c9113914237e3806ca872dbc8a8000789641f67dac2547919f04c
 * Reviewed source: v3.4.7 host/platform/clock_rtc.c, 0x40380578.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40380578.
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
