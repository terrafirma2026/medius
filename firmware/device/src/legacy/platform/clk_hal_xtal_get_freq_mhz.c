/* Medius v3.6.2 device | clk_hal_xtal_get_freq_mhz
 * Native entry: 0x4201eb2c. Function-byte SHA-256:
 * 2a07cd6e1b7dd712d87f030b1847cb1258330bd9f5980296949e24698500f246
 * Reviewed source: v3.4.7 device/platform/clock.c, 0x42011410.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * a19cbdeae98a78267d8ae27af264d2c2ccb66240400d9997d00b7c864f4e4a0f. */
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
    esp_log_write(2, REVIEWED_STRING(0x3c05411dU, "clk_hal"), REVIEWED_STRING(0x3c054125U, "W (%lu) %s: invalid RTC_XTAL_FREQ_REG value, assume 40MHz\n"),
        timestamp, REVIEWED_STRING(0x3c05411dU, "clk_hal"));
    return 40U;
}
