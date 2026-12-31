/* Medius v3.6.2 device | spi_flash_enable_interrupts_caches_no_os
 * Native entry: 0x40375b5c. Function-byte SHA-256:
 * cb6a4b5b7f7db0f6d235e6a65676615939b89b4b5e071fb23271c9a4219c2f49
 * Reviewed source: v3.4.7 device/drivers/flash_support.c, 0x4037de40.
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
