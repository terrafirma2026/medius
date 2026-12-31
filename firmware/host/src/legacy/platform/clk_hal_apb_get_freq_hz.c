/* Medius v3.6.2 host | clk_hal_apb_get_freq_hz
 * Native entry: 0x4201d204. Function-byte SHA-256:
 * aeeafd937389a1ef44c69ddfc685977bbe13c0ed81458d54c5fbe94cc78e1d44
 * Reviewed source: v3.4.7 host/platform/clock.c, 0x4201384c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * e315ed337950a1040779e78b7b52841257fbb1a8004472cee43c6b4b6403ac56. */
/*
 * MEMW/samples SYSTEM SYSCLK source bits10..11 once. PLL source1 returns a
 * fixed80000000Hz; other sources delegate to the CPU frequency reader,
 * which makes its own fresh source/register samples. No extra APB divider,
 * maximum cap, calibration, register write or snapshot lock is applied.
 */
unsigned int clk_hal_apb_get_freq_hz(void)
{
    memw();
    unsigned int source = (CLOCK_SYSTEM_REGISTERS->sysclk_conf >> 10) & 3U;
    return source == 1 ? 80000000U : clk_hal_cpu_get_freq_hz();
}
