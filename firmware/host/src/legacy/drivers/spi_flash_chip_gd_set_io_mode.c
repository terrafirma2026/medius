/* Medius v3.6.2 host | spi_flash_chip_gd_set_io_mode
 * Native entry: 0x40393854. Function-byte SHA-256:
 * 211527a51b21727cd14911b3a4bdbdaa220747eabc2b84eac406a29b9ec0b0a0
 * Reviewed source: v3.4.7 host/drivers/flash_chip_io_mode.c, 0x4038bf4c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 084ed58ff2b233eb9ea7f177533cbc0f5257e3a5fae6f091cabd802bd180c4b0. */
/* One chip-ID load selects status-register conventions. Product byte 0x60 or
 * density<=0x15 uses two-byte WRSR, combined RDSR2/RDSR and QE bit 9. Otherwise
 * use one-byte WRSR2/RDSR2 and QE bit 1. Return the shared updater's status.
 * No manufacturer check or direct command dispatch occurs in this wrapper. */
int spi_flash_chip_gd_set_io_mode(EspFlash *chip)
{
    unsigned int chip_id = ((const volatile EspFlash *)chip)->chip_id;
    if ((chip_id & 0xff00U) == 0x6000U || (chip_id & 0xffU) <= 0x15U)
        return spi_flash_common_set_io_mode(chip,spi_flash_common_write_status_16b_wrsr,
            spi_flash_common_read_status_16b_rdsr_rdsr2,0x200U);
    return spi_flash_common_set_io_mode(chip,spi_flash_common_write_status_8b_wrsr2,
        spi_flash_common_read_status_8b_rdsr2,2U);
}
