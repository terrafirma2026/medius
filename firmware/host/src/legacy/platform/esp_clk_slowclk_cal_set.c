/* Medius v3.6.2 host | esp_clk_slowclk_cal_set
 * Native entry: 0x42004fac. Function-byte SHA-256:
 * 5d654711ca39cf2ea9918be30ae93f210b01d27ef2ec4a1f6abaeff946641238
 * Reviewed source: v3.4.7 host/platform/clock.c, 0x42004214.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 855af122c7fc128bdcc85c965f2954febb9229b6d3d4a5279d2778d932168948. */
/*
 * new_period_q19: RTC slow-clock microseconds per tick in Q13.19 form.
 * Calls the RTC time-accounting boundary first (its result is ignored),
 * then MEMW/stores the supplied WORD to RTC slow-period storage at +0x54.
 * Zero is accepted. This wrapper adds no lock/validation and does not
 * calibrate hardware; the accounting callee's internal work is separate.
 */
void esp_clk_slowclk_cal_set(unsigned int new_period_q19)
{
    esp_rtc_get_time_us();
    memw();
    RTC_SLOW_PERIOD_Q19 = new_period_q19;
}
