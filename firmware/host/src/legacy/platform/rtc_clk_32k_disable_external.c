/* Medius v3.6.2 host | rtc_clk_32k_disable_external
 * Native entry: 0x403862a0. Function-byte SHA-256:
 * ebcf6a6ef9249753739649bc0a7d2308fc7dde19c459b971432a0d03eca0a75b
 * Reviewed source: v3.4.7 host/platform/clock_rtc.c, 0x4037fd7c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037fd7c.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 9d9c48f3449ade255074da24fdfa0ec0f33626245ce68ee0016fbe6ef4dab92f.
 */

/* Disable-only entry: clear GPIO15 IO_MUX input-enable bit9, release its RTC
 * pad-hold bit15, force32k crystal power control to software (EXT_XTL_CONF7),
 * then clear crystal power bit16 via a FRESH read of the same register. Four
 * separate MEMW/RMWs preserve unrelated bits and native order. No argument
 * read, delay, clock-source switch, lock, status or restoration of pad input.
 * Matches rtc_clk_32k_disable_external in ESP-IDF ESP32-S3 rtc_clk.c,
 * including GPIO15/pad-hold cleanup before its inline crystal-disable step. */
void rtc_clk_32k_disable_external(void)
{
    memw();
    unsigned int pad = RTC_XTAL32K_INPUT_PAD;
    memw();
    RTC_XTAL32K_INPUT_PAD = pad & ~0x200U;
    memw();
    unsigned int held = RTC_CALIBRATION_CLOCK_REGISTERS->pad_hold;
    memw();
    RTC_CALIBRATION_CLOCK_REGISTERS->pad_hold = held & ~0x8000U;
    memw();
    unsigned int power = RTC_CALIBRATION_CLOCK_REGISTERS->ext_xtl_conf;
    memw();
    RTC_CALIBRATION_CLOCK_REGISTERS->ext_xtl_conf = power | 0x80U;
    memw();
    power = RTC_CALIBRATION_CLOCK_REGISTERS->ext_xtl_conf;
    memw();
    RTC_CALIBRATION_CLOCK_REGISTERS->ext_xtl_conf = power & ~0x10000U;
}
