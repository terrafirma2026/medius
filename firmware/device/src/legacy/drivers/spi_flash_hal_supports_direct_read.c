/* Medius v3.6.2 device | spi_flash_hal_supports_direct_read
 * Native entry: 0x4201ee60. Function-byte SHA-256:
 * 649099d7b569ab58f69094e9dbbf196278d8df41b1b59c5d4f6ea11be1c2b98d
 * Reviewed source: v3.4.7 device/drivers/flash_host_device.c, 0x420113d0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * f0d72b24f434cea885fb05fa80d3cb616d847492823d6cfdb1b6bb8328d8c16d. */
/* Same SPI1 exclusion predicate for direct reads. Buffer is unused; no buffer
 * or peripheral-state validation, dereference, cache work or lock occurs. */
bool spi_flash_hal_supports_direct_read(FlashHostView *host,const void *unused_buffer)
{
    (void)unused_buffer;
    return ((const volatile FlashHostView *)host)->spi != (volatile unsigned int *)0x60002000U;
}
