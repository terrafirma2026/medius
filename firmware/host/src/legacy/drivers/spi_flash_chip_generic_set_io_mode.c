/* Medius v3.6.2 host | spi_flash_chip_generic_set_io_mode
 * Native entry: 0x40394690. Function-byte SHA-256:
 * 14d43c04e216aae94d1ec83be7ac8130e439c8e760ec8117cecf75c826094f9b
 * Reviewed source: v3.4.7 host/drivers/flash_chip_io_mode.c, 0x4038c490.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 4035e99bf0bc78cf71df392d210b476ac391c19bda7757f806c32109dc4ac0aa. */
/* Delegate to the common quad updater using two-byte WRSR, RDSR2/RDSR and QE
 * bit 9. Return its status; do not independently change the requested mode. */
int spi_flash_chip_generic_set_io_mode(EspFlash *chip)
{
    return spi_flash_common_set_io_mode(chip,spi_flash_common_write_status_16b_wrsr,
        spi_flash_common_read_status_16b_rdsr_rdsr2,0x200U);
}
