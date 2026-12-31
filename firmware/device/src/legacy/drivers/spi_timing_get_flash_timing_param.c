/* Medius v3.6.2 device | spi_timing_get_flash_timing_param
 * Native entry: 0x40394a20. Function-byte SHA-256:
 * 7be0aa72d7ea5946d734690ea340884c694b53cccc734f3cb1770b8c6c7d5e12
 * Reviewed source: v3.4.7 device/drivers/flash_host_setup.c, 0x40384504.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * e305749a4e38a7efbf09f9af0e61a1cb0e37ce9b94c115c5efd4f76fb0cab064. */
/* Timing-tuning-disabled specialization: ignore output and abort immediately.
 * No parameter write, hardware read or normal return exists in this build. */
void spi_timing_get_flash_timing_param(FlashTimingConfig *unused_output)
{
    (void)unused_output;
    abort();
}
