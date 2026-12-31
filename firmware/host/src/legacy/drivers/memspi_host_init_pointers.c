/* Medius v3.6.2 host | memspi_host_init_pointers
 * Native entry: 0x40393678. Function-byte SHA-256:
 * f4826919c4adf855adfe082c5f891503a963335ce1acc7331f75e622808b1484
 * Reviewed source: v3.4.7 host/drivers/flash_host_setup.c, 0x4038bd38.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 64f6826c008f9133a8dee4648736f196520362efc8021b3c49889eaeb25f0b54. */
/* Select host driver then initialize HAL, returning its status. Classify only
 * the starting pointer using wrapping unsigned ranges[3fc88000,403e0000),
 * [50000000,50002000),[600fe000,60100000). Read config host_id even on an
 * outside pointer. Outside+host0 returns102 without writing host; other IDs
 * remain allowed here. Internal+host0 selects default MSPI table, all other
 * accepted cases select GPSPI. Publish driver before HAL call; retain it on
 * HAL failure. No NULL, alignment, entire-object range or host-ID validation. */
int memspi_host_init_pointers(FlashHostView *host,const MemspiHostConfig *host_config)
{
    unsigned int host_address = (uintptr_t)host;
    bool is_internal_memory = host_address - 0x3fc88000U < 0x758000U ||
        host_address - 0x50000000U < 0x2000U ||
        host_address - 0x600fe000U < 0x2000U;
    int host_id = ((const volatile MemspiHostConfig *)host_config)->host_id;
    if (!is_internal_memory && host_id == 0)
        return 0x102;
    ((volatile FlashHostView *)host)->driver = host_id == 0 ?
        DEFAULT_MEMSPI_DRIVER : GPSPI_FLASH_DRIVER;
    return spi_flash_hal_init(host,host_config);
}
