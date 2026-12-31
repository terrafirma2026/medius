/* Medius v3.6.2 host | rtc_clk_fast_src_set
 * Native entry: 0x40386498. Function-byte SHA-256:
 * 6b84652e817d88bb157d43c67831d349c44fb5fd0444eda26c992e086f325719
 * Reviewed source: v3.4.7 host/platform/clock_rtc.c, 0x4037ff68.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037ff68.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 321bcdaec64785c6208a98275c7b520e1ffae0e4ba1b01e978e46879f1257c98.
 */

/* Select RTC fast clock: XTAL_D2 source0 clears clock-conf bit29; RC_FAST1
 * sets it. Other values abort BEFORE any MMIO or delay. Each admitted path
 * uses a fresh MEMW/read/MEMW/write and requests a3us ROM delay afterward.
 * Does not enable/check the oscillator, lock, restore old source or verify
 * stabilization; the delay request is not a measured hardware timing result. */
void rtc_clk_fast_src_set(unsigned int source)
{
    if (source == 0) {
        memw();
        unsigned int config = RTC_CALIBRATION_CLOCK_REGISTERS->clk_conf;
        memw();
        RTC_CALIBRATION_CLOCK_REGISTERS->clk_conf = config & ~0x20000000U;
    } else if (source == 1U) {
        memw();
        unsigned int config = RTC_CALIBRATION_CLOCK_REGISTERS->clk_conf;
        memw();
        RTC_CALIBRATION_CLOCK_REGISTERS->clk_conf = config | 0x20000000U;
    } else {
        abort();
    }
    esp_rom_delay_us(3);
}
