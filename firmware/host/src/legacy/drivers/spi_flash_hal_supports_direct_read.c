/* Medius v3.6.2 host | spi_flash_hal_supports_direct_read
 * Native entry: 0x4201d424. Function-byte SHA-256:
 * f049b57eeb67293eb7c06a8c376a55be0dbf66c7b2015385b10d172fc98dca61
 * Reviewed source: v3.4.7 host/drivers/flash_host_device.c, 0x42013720.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 3018990b89e96decb0404a8de45fa3f9d649b43b6332e6639f819ebc20892b8e. */
/* Same SPI1 exclusion predicate for direct reads. Buffer is unused; no buffer
 * or peripheral-state validation, dereference, cache work or lock occurs. */
bool spi_flash_hal_supports_direct_read(FlashHostView *host,const void *unused_buffer)
{
    (void)unused_buffer;
    return ((const volatile FlashHostView *)host)->spi != (volatile unsigned int *)0x60002000U;
}
