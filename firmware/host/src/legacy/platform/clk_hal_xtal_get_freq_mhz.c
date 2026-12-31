/* Medius v3.6.2 host | clk_hal_xtal_get_freq_mhz
 * Native entry: 0x4201d110. Function-byte SHA-256:
 * e81ad4746876b65f802d596f67e9a00f635438042da9eabcb501eb0d0515f249
 * Reviewed source: v3.4.7 host/platform/clock.c, 0x42013760.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 09a68d33014600f787d33b16afbcfb5f42c5c7fd339cee75742e083159f23106. */
/*
 * MEMW/reads RTC XTAL storage once. Accepts matching16-bit halves except
 * all-zero/all-one WORDs; strips low flag bit0 to obtain an even MHz value.
 * A resulting zero is also invalid. On invalid storage, logs one warning
 * through the normal logger and returns40MHz. Does not measure the crystal,
 * update the storage, validate a supported range or acquire a lock.
 */
unsigned int clk_hal_xtal_get_freq_mhz(void)
{
    memw();
    unsigned int stored = RTC_CALIBRATION_CLOCK_REGISTERS->store4;
    if ((stored & 0xffffU) == (stored >> 16) && stored != 0 && stored != 0xffffffffU) {
        unsigned int frequency_mhz = stored & 0xfffeU;
        if (frequency_mhz != 0) return frequency_mhz;
    }
    unsigned int timestamp = esp_log_timestamp();
    esp_log_write(2, REVIEWED_STRING(0x3c044068U, "clk_hal"), REVIEWED_STRING(0x3c044070U, "W (%lu) %s: invalid RTC_XTAL_FREQ_REG value, assume 40MHz\n"),
        timestamp, REVIEWED_STRING(0x3c044068U, "clk_hal"));
    return 40U;
}
