/* Medius v3.6.2 device | spi_flash_hal_supports_direct_write
 * Native entry: 0x4201ee4c. Function-byte SHA-256:
 * 54ff9736fba19572d0177c23b241e271c383730042fbcdd784bd63cb3e024d04
 * Reviewed source: v3.4.7 device/drivers/flash_host_device.c, 0x420113bc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 91816fb7019ba77500411aa51a2c9b09c662fc4968da798ddaf038cbc3774136. */
/* Ignore buffer. Return whether the context's SPI pointer differs from SPI1
 * 0x60002000. A NULL/unknown SPI value also returns true; host itself is read
 * unchecked. No buffer classification, length, alignment or MMIO operation. */
bool spi_flash_hal_supports_direct_write(FlashHostView *host,const void *unused_buffer)
{
    (void)unused_buffer;
    return ((const volatile FlashHostView *)host)->spi != (volatile unsigned int *)0x60002000U;
}
