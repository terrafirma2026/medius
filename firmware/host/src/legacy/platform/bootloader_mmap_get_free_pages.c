/* Medius v3.6.2 host | bootloader_mmap_get_free_pages
 * Native entry: 0x42020278. Function-byte SHA-256:
 * 166f5aef8d14a62cbc63a5ef87f52d7d67ab29d92f6c994c4bd6e684f7dc84df
 * Reviewed source: v3.4.7 host/platform/boot_metadata.c, 0x42011948.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 82b0b73ecc8e684b1b09c600a69415d392203256e707c03296d1c73e94254de2. */
/* Return spi_flash_mmap_get_free_pages(DATA=0), unchanged. Counts pages,
 * not a reserved/contiguous byte span. Does not allocate or lock a mapping.
 */
unsigned int bootloader_mmap_get_free_pages(void)
{
    return spi_flash_mmap_get_free_pages(0);
}
