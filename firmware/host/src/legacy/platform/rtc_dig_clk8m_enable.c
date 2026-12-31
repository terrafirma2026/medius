/* Medius v3.6.2 host | rtc_dig_clk8m_enable
 * Native entry: 0x40386964. Function-byte SHA-256:
 * ae74db159d7e36ee08d629ba5c2aeb73ed86b53048234d81912df8a8cdcfc73a
 * Reviewed source: v3.4.7 host/platform/clock_rc_fast.c, 0x403805b4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Digital RC_FAST calibration uses the shared clock-tree API. */

/*
 * Medius v3.4.7 — host application; 0x403805b4.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * db58f51705fca9e596781821b171071a9dd02fc2d58efd5814b6c19580400776.
 */

/* Read/OR RTC digital-clock bit10 at0x60008074, with MEMW before read/write,
 * then call the ROM delay for5us. Repeats even when already enabled. No reference
 * count, calibration, lock or status polling; delay timing is not verified here. */
void rtc_dig_clk8m_enable(void)
{
    memw(); unsigned int setting=RTC_DIGITAL_CLOCK_REGISTER;
    memw(); RTC_DIGITAL_CLOCK_REGISTER=setting|0x400U;
    esp_rom_delay_us(5);
}
