/* Medius v3.6.2 host | rtc_dig_clk8m_disable
 * Native entry: 0x40386984. Function-byte SHA-256:
 * 432147aaa8d1430ba9bbc567f924f706d0a28181faf540c6a614153e74c9752f
 * Reviewed source: v3.4.7 host/platform/clock_rc_fast.c, 0x403805d4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Digital RC_FAST calibration uses the shared clock-tree API. */

/*
 * Medius v3.4.7 — host application; 0x403805d4.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 28f272dcf51983d061e951c1eac7ef907c2452118c1d51dab70d072d989c3c99.
 */

/* Read/clear RTC digital-clock bit10 at0x60008074, with MEMW before read/write,
 * then invoke ROM delay5us even if already disabled. No refcount, calibration,
 * status polling or lock. This documents the call, not measured physical time. */
void rtc_dig_clk8m_disable(void)
{
    memw(); unsigned int setting=RTC_DIGITAL_CLOCK_REGISTER;
    memw(); RTC_DIGITAL_CLOCK_REGISTER=setting&0xfffffbffU;
    esp_rom_delay_us(5);
}
