/* Medius v3.6.2 host | rtc_clk_slow_src_set
 * Native entry: 0x4038639c. Function-byte SHA-256:
 * 860247a5e16880a5147f0a8fb6d370a64da73bb9c6c420b7dfcf5e11159f1432
 * Reviewed source: v3.4.7 host/platform/clock_rtc.c, 0x4037fe6c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037fe6c.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 2ef42a94340ea9f7e2719e991bbbecb80636790c58d53969d639c1341a83e814.
 */

/* Select RTC slow source0=RC_SLOW,1=XTAL32K,2=RC_FAST_D256. For source2 borrow
 * the unlocked submode counter array; if mode0 count is exactly0, activate it
 * once (ignore API status). Other sources FORCE-CLEAR mode0 BEFORE validating
 * source, so an invalid source still clears that sleep reference then aborts.
 * Update clock-conf source bits30..31, then fresh RMW digital32k gate8 (set
 * only for source1). Request ROM delay300us after admitted updates. No whole-
 * operation lock, oscillator start, reference rollback or measured stability;
 * PM counter locking does not serialize the subsequent hardware RMWs. */
void rtc_clk_slow_src_set(unsigned int source)
{
    if (source == 2U) {
        int *counts = esp_sleep_sub_mode_dump_config(NULL);
        if (*(volatile int *)&counts[ESP_SLEEP_RTC_USE_RC_FAST_MODE] == 0)
            (void)esp_sleep_sub_mode_config(ESP_SLEEP_RTC_USE_RC_FAST_MODE,1);
        memw();
        unsigned int config = RTC_CALIBRATION_CLOCK_REGISTERS->clk_conf;
        memw();
        RTC_CALIBRATION_CLOCK_REGISTERS->clk_conf = (config & 0x3fffffffU) | 0x80000000U;
    } else {
        (void)esp_sleep_sub_mode_force_disable(ESP_SLEEP_RTC_USE_RC_FAST_MODE);
        if (source == 0) {
            memw();
            unsigned int config = RTC_CALIBRATION_CLOCK_REGISTERS->clk_conf;
            memw();
            RTC_CALIBRATION_CLOCK_REGISTERS->clk_conf = config & 0x3fffffffU;
        } else if (source == 1U) {
            memw();
            unsigned int config = RTC_CALIBRATION_CLOCK_REGISTERS->clk_conf;
            memw();
            RTC_CALIBRATION_CLOCK_REGISTERS->clk_conf = (config & 0x3fffffffU) | 0x40000000U;
            memw();
            config = RTC_CALIBRATION_CLOCK_REGISTERS->clk_conf;
            memw();
            RTC_CALIBRATION_CLOCK_REGISTERS->clk_conf = config | 0x100U;
            esp_rom_delay_us(300);
            return;
        } else {
            abort();
        }
    }
    memw();
    unsigned int config = RTC_CALIBRATION_CLOCK_REGISTERS->clk_conf;
    memw();
    RTC_CALIBRATION_CLOCK_REGISTERS->clk_conf = config & ~0x100U;
    esp_rom_delay_us(300);
}
