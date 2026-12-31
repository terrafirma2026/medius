/* Medius v3.6.2 device | esp_flash_chip_driver_initialized
 * Native entry: 0x4039e788. Function-byte SHA-256:
 * fbda58cc3a92b354b12f1387a59c3d0cabe3104db9e0add7ba45ee26602fb324
 * Reviewed source: v3.4.7 device/drivers/flash_callbacks.c, 0x4037f110.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * fbda58cc3a92b354b12f1387a59c3d0cabe3104db9e0add7ba45ee26602fb324. */
/* Return whether chip_driver is non-NULL as canonical bool0/1. Dereference chip
 * without a NULL check; pointer presence does not establish working hardware. */
bool esp_flash_chip_driver_initialized(const EspFlash *chip)
{
    return ((const volatile EspFlash *)chip)->chip_driver != NULL;
}
