/* Medius v3.6.2 host | memspi_host_flush_cache
 * Native entry: 0x40393534. Function-byte SHA-256:
 * 215ebba807d59f15bea34293eb3e8f53662ee46b253397e3e5c504f6703715e9
 * Reviewed source: v3.4.7 host/drivers/flash_mspi_commands.c, 0x4038bc58.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 8419c1323d9df1e9915dabac10932b85ca1e5f051770273e8769d862230a9f04. */
/* Compare host->spi with SPI1 0x60002000. Only that pointer calls the existing
 * cache check/flush routine with address and length. Discard its Boolean result
 * and always return 0. No address/size/pointer validation or direct MMIO here. */
int memspi_host_flush_cache(FlashHostView *host,unsigned int flash_address,unsigned int length_bytes)
{
    if (((const volatile FlashHostView *)host)->spi == (volatile unsigned int *)0x60002000U)
        spi_flash_check_and_flush_cache(flash_address,length_bytes);
    return 0;
}
