/* Medius v3.6.2 host | rtc_clk_32k_enable
 * Native entry: 0x403861d4. Function-byte SHA-256:
 * ceb451a95f8fbc1f8d35b4b225a40f0c4aa5f3a0a987a88272bde8966167b01b
 * Reviewed source: v3.4.7 host/platform/clock_rtc.c, 0x4037fcb0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037fcb0.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * bede54a45e72f43ebe0be229dfd8b5b97a6a4d3de40343900451ef76e5d54805.
 */

/* Treat the LOW BYTE as truth when enabling/disabling the 32 kHz crystal.
 * Enable selects RTC mux bit 19 on GPIO15/16, clears external-clock select,
 * sets DAC/DRES/DGM to 3 and DBUF to 1, then sets crystal power bit 16.
 * Disable first forces software power control (bit 7), then clears power.
 * Every update is a separate fresh MEMW/read/MEMW/write. Enable preserves the
 * software-force bit and disable leaves RTC mux/tuning settings in place.
 * This is oscillator configuration, not RTC slow-source selection. No startup
 * wait, ready poll, clock calibration, pad restoration, lock or status. */
void rtc_clk_32k_enable(unsigned char enabled)
{
    if (enabled) {
        memw();
        unsigned int pad = RTC_XTAL32K_PAD_REGISTERS->xtal_32p_pad;
        memw();
        RTC_XTAL32K_PAD_REGISTERS->xtal_32p_pad = pad | 0x80000U;
        memw();
        pad = RTC_XTAL32K_PAD_REGISTERS->xtal_32n_pad;
        memw();
        RTC_XTAL32K_PAD_REGISTERS->xtal_32n_pad = pad | 0x80000U;
        memw();
        unsigned int crystal = RTC_CALIBRATION_CLOCK_REGISTERS->ext_xtl_conf;
        memw();
        RTC_CALIBRATION_CLOCK_REGISTERS->ext_xtl_conf = crystal & ~0x800000U;
        memw();
        crystal = RTC_CALIBRATION_CLOCK_REGISTERS->ext_xtl_conf;
        memw();
        RTC_CALIBRATION_CLOCK_REGISTERS->ext_xtl_conf = (crystal & ~0xe0000U) | 0x60000U;
        memw();
        crystal = RTC_CALIBRATION_CLOCK_REGISTERS->ext_xtl_conf;
        memw();
        RTC_CALIBRATION_CLOCK_REGISTERS->ext_xtl_conf = (crystal & ~0xe000U) | 0x6000U;
        memw();
        crystal = RTC_CALIBRATION_CLOCK_REGISTERS->ext_xtl_conf;
        memw();
        RTC_CALIBRATION_CLOCK_REGISTERS->ext_xtl_conf = (crystal & ~0x1c00U) | 0xc00U;
        memw();
        crystal = RTC_CALIBRATION_CLOCK_REGISTERS->ext_xtl_conf;
        memw();
        RTC_CALIBRATION_CLOCK_REGISTERS->ext_xtl_conf = crystal | 0x200U;
        memw();
        crystal = RTC_CALIBRATION_CLOCK_REGISTERS->ext_xtl_conf;
        memw();
        RTC_CALIBRATION_CLOCK_REGISTERS->ext_xtl_conf = crystal | 0x10000U;
    } else {
        memw();
        unsigned int crystal = RTC_CALIBRATION_CLOCK_REGISTERS->ext_xtl_conf;
        memw();
        RTC_CALIBRATION_CLOCK_REGISTERS->ext_xtl_conf = crystal | 0x80U;
        memw();
        crystal = RTC_CALIBRATION_CLOCK_REGISTERS->ext_xtl_conf;
        memw();
        RTC_CALIBRATION_CLOCK_REGISTERS->ext_xtl_conf = crystal & ~0x10000U;
    }
}
