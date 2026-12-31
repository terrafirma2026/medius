/* Medius v3.6.2 host | rtc_clk_freq_cal
 * Native entry: 0x40387030. Function-byte SHA-256:
 * 026ad448abd2d174e167c08fa9f850aa097987a308c752b91aae29f24c763c2c
 * Reviewed source: v3.4.7 host/platform/clock_time.c, 0x40380b68.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40380b68.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 7b497cf15a92323967a0a9a9d30d9a4673b94320200b6d76c29b1f539dc5949a.
 */

/* Return floor((1000000<<19)/calibration) truncated to unsigned32, or0 when
 * calibration is0. Normally calibration is Q19 microseconds/tick and result
 * is Hz; the SDK frequency-to-period alias uses the same reciprocal formula.
 * Division uses a64-bit numerator; no clock read, validation or saturation. */
unsigned int rtc_clk_freq_cal(unsigned int calibration)
{
    if (calibration == 0)
        return 0;
    return (unsigned int)((1000000ULL << 19) / calibration);
}
