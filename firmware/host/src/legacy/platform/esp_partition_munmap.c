/* Medius v3.6.2 host | esp_partition_munmap
 * Native entry: 0x4201ea34. Function-byte SHA-256:
 * 31dccab9136b57c41e6641589ad746827949f45c5ec98e258a56d17b66b3cdd1
 * Reviewed source: v3.4.7 host/platform/esp_partition.c, 0x42011618.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * f566a9e383fcd29aeb6754870b27cc86a291cb80f09ccc40c6d75e8be7105417. */
/* Forward a32-bit mapping handle to spi_flash_munmap. No validation or result. */
void esp_partition_munmap(unsigned int handle)
{
    spi_flash_munmap(handle);
}
