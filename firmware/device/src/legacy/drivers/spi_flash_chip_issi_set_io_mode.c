/* Medius v3.6.2 device | spi_flash_chip_issi_set_io_mode
 * Native entry: 0x403a0298. Function-byte SHA-256:
 * aa8850f977dd6d838b97ef3fbccd97bec84348a0496c51499bd16bcbe1509361
 * Reviewed source: v3.4.7 device/drivers/flash_chip_io_mode.c, 0x40390c9c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * b49f6a5050b42a2faf3dfab1febf486ca63ed71dcecacdd62ed0686215906e28. */
/* Delegate to the shared quad-mode updater using one-byte WRSR/RDSR and QE
 * bit 6. Return its status unchanged. The updater decides whether to write. */
int spi_flash_chip_issi_set_io_mode(EspFlash *chip)
{
    return spi_flash_common_set_io_mode(chip,spi_flash_common_write_status_8b_wrsr,
        spi_flash_common_read_status_8b_rdsr,0x40U);
}
