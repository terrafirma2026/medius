/* Medius v3.6.2 device | rtc_clk_freq_cal
 * Native entry: 0x403957c0. Function-byte SHA-256:
 * 5a184040e4cef8b28e227d446d28c9ad596215421c3cfb6f03148696496c9846
 * Reviewed source: v3.4.7 device/platform/clock_time.c, 0x4038543c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4038543c.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 9743ef19aec6e0069b9646e24a573ee0c303e3fb646011dcd4ef6c1a61058676.
 */

/* Return floor((1000000<<19)/calibration) truncated to unsigned32, or0 when
 * calibration is0. Normally calibration is Q19 microseconds/tick and result
 * is Hz; the SDK frequency-to-period alias uses the same reciprocal formula.
 * Division uses a64-bit numerator; no clock read, validation or saturation. */
unsigned int rtc_clk_freq_cal(unsigned int calibration)
{
    if (calibration == 0)
        return 0;
    return (unsigned int)rom_unsigned_divide_u64(1000000ULL << 19,calibration);
}
