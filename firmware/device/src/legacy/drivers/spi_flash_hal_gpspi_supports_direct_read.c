/* Medius v3.6.2 device | spi_flash_hal_gpspi_supports_direct_read
 * Native entry: 0x40393678. Function-byte SHA-256:
 * 93e8ed3c1512981fb448b3382b8582ce78752d5006aa89d4441e0c6cc75c4c7f
 * Reviewed source: v3.4.7 device/drivers/flash_host_device.c, 0x4038a094.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 93e8ed3c1512981fb448b3382b8582ce78752d5006aa89d4441e0c6cc75c4c7f. */
/* Return true without accessing either argument. No alignment, buffer extent,
 * ownership or hardware-readiness validation is implied. */
bool spi_flash_hal_gpspi_supports_direct_read(FlashHostView *unused_host,const void *unused_buffer)
{
    (void)unused_host;
    (void)unused_buffer;
    return true;
}
