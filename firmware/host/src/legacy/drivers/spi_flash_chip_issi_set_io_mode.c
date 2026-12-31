/* Medius v3.6.2 host | spi_flash_chip_issi_set_io_mode
 * Native entry: 0x40394770. Function-byte SHA-256:
 * 2ad1ddb3dfeb17eb8670b0fdba7cd6666ef18fb94a3a50b2f9b75ee6aae41819
 * Reviewed source: v3.4.7 host/drivers/flash_chip_io_mode.c, 0x4038ca64.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 645500fbcccf46b3d42c01b7e1ebcc7cf3317f6b8583e01f6685c0cc3df0e73b. */
/* Delegate to the shared quad-mode updater using one-byte WRSR/RDSR and QE
 * bit 6. Return its status unchanged. The updater decides whether to write. */
int spi_flash_chip_issi_set_io_mode(EspFlash *chip)
{
    return spi_flash_common_set_io_mode(chip,spi_flash_common_write_status_8b_wrsr,
        spi_flash_common_read_status_8b_rdsr,0x40U);
}
