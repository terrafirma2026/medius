/* Medius v3.6.2 host | spi_flash_hal_supports_direct_write
 * Native entry: 0x4201d410. Function-byte SHA-256:
 * ae5822e049ae084ad997b5483a316da335baa35f14003d3e9b46efaf1165e764
 * Reviewed source: v3.4.7 host/drivers/flash_host_device.c, 0x4201370c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * abf7966a25b6873e347b28503b9edb36b8b327c43ab7fe9f6781d8580f95428b. */
/* Ignore buffer. Return whether the context's SPI pointer differs from SPI1
 * 0x60002000. A NULL/unknown SPI value also returns true; host itself is read
 * unchecked. No buffer classification, length, alignment or MMIO operation. */
bool spi_flash_hal_supports_direct_write(FlashHostView *host,const void *unused_buffer)
{
    (void)unused_buffer;
    return ((const volatile FlashHostView *)host)->spi != (volatile unsigned int *)0x60002000U;
}
