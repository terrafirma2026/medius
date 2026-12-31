/* Medius v3.6.2 host | rtc_time_us_to_slowclk
 * Native entry: 0x40386f8c. Function-byte SHA-256:
 * 471d3d94dc3695144f9dc0919418c762d213ab1a701d9949e612e0e2c81de237
 * Reviewed source: v3.4.7 host/platform/clock_time.c, 0x40380ac4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40380ac4.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 8d36073922439aadc9f1ceafb0b26c6c1e07749a8bf1752224701aed05f818f1.
 */

/* Convert unsigned64 microseconds to RTC slow-clock ticks using a nonzero
 * calibration period in Q19 microseconds/tick. Zero period asserts. For inputs
 * whose left shift fits64, return (time<<19)/period. Larger inputs calculate
 * remainder's fractional ticks first, then add (whole quotient<<19), avoiding
 * overflow of the initial time shift. Native unsigned64 shift/add wrap and
 * integer truncation remain; an oversized final tick result is not saturated.
 * No timer read, scheduling delay, calibration refresh or rounding-to-nearest. */
unsigned long long rtc_time_us_to_slowclk(unsigned long long time_in_us,
                                         unsigned int period_q19)
{
    if (period_q19 == 0)
        __assert_func(0,0,0,0);
    if (time_in_us <= (0xffffffffffffffffULL >> 19))
        return (time_in_us << 19) / period_q19;
    unsigned long long remainder = time_in_us % period_q19;
    unsigned long long fractional_ticks = (remainder << 19) / period_q19;
    unsigned long long whole = time_in_us / period_q19;
    return fractional_ticks + (whole << 19);
}
