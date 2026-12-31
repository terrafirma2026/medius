/* Medius v3.6.2 device | clk_hal_apb_get_freq_hz
 * Native entry: 0x4201ec3c. Function-byte SHA-256:
 * 32137a4021f811f0f25d3d76c5833bbc29e62379c7de42adc25f40a89caa233b
 * Reviewed source: v3.4.7 device/platform/clock.c, 0x420114fc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 48d570fe191fddb01e4410282ced2b3c10591b5a67e7b22c830c23e1e6652b50. */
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
