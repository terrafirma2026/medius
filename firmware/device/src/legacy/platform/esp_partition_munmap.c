/* Medius v3.6.2 device | esp_partition_munmap
 * Native entry: 0x420202bc. Function-byte SHA-256:
 * 2b8dd13a7005e72e019de0cf28b72ce015aee9fdeb10076a5341ae2a7ac7b3f3
 * Reviewed source: v3.4.7 device/platform/esp_partition.c, 0x4200f20c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * ac9fd49f08704de5f57467d279d2b342691736833cc4c83f6173eb53f3a9ed76. */
/* Forward a32-bit mapping handle to spi_flash_munmap. No validation or result. */
void esp_partition_munmap(unsigned int handle)
{
    spi_flash_munmap(handle);
}
