/* Medius v3.6.2 device | esp_clk_slowclk_cal_set
 * Native entry: 0x42005198. Function-byte SHA-256:
 * a806baa4701f33322f719eada5ef3b0cf2456f07cf55b5773e98d5fb09f61c01
 * Reviewed source: v3.4.7 device/platform/clock.c, 0x4200460c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 0b2152d78229b59511ed9eb6404b9627251042f3756b5858d090fba0e09153c3. */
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
