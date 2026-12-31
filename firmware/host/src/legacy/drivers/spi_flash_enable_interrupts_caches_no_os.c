/* Medius v3.6.2 host | spi_flash_enable_interrupts_caches_no_os
 * Native entry: 0x4037565c. Function-byte SHA-256:
 * 1055d6aacadf1d40c5ebcbff35c8230ce51701c7cdf5e5de468fa93140273bb6
 * Reviewed source: v3.4.7 host/drivers/flash_support.c, 0x4037c5a8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 6962c593658869b632817cdd7ec5950258cf3c3d03921252f3d34f262c56a326. */
/* Compiled no-OS restoration wrapper only calls spi_flash_restore_cache.
 * No used parameters, local interrupt enable, scheduler restore or status. */
void spi_flash_enable_interrupts_caches_no_os(void)
{
    spi_flash_restore_cache();
}
