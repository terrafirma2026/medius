/* Medius v3.6.2 device | bootloader_mmap_get_free_pages
 * Native entry: 0x420216e8. Function-byte SHA-256:
 * dc3ffaf2d007d7b451d2119cca8dea3fcfb0199257694518fc56db5c8ca12dd0
 * Reviewed source: v3.4.7 device/platform/boot_metadata.c, 0x4200f53c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * b9e3ef7f27e4d1a3ecfd0eb4055a6ed7e1f87d4dc18f59bb5ffaaf0344c778af. */
/* Return spi_flash_mmap_get_free_pages(DATA=0), unchanged. Counts pages,
 * not a reserved/contiguous byte span. Does not allocate or lock a mapping.
 */
unsigned int bootloader_mmap_get_free_pages(void)
{
    return spi_flash_mmap_get_free_pages(0);
}
