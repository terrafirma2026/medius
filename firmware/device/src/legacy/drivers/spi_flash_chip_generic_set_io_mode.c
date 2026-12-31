/* Medius v3.6.2 device | spi_flash_chip_generic_set_io_mode
 * Native entry: 0x403a0190. Function-byte SHA-256:
 * 7bdc412d0c74264fb24b62cc536f1de2e9e859efc58c566598c582df5e426bb6
 * Reviewed source: v3.4.7 device/drivers/flash_chip_io_mode.c, 0x403906c8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 5cc52486c01a6f55688a63091bf1a54890d66548b32c6a79abff0c80761f4be8. */
/* Delegate to the common quad updater using two-byte WRSR, RDSR2/RDSR and QE
 * bit 9. Return its status; do not independently change the requested mode. */
int spi_flash_chip_generic_set_io_mode(EspFlash *chip)
{
    return spi_flash_common_set_io_mode(chip,spi_flash_common_write_status_16b_wrsr,
        spi_flash_common_read_status_16b_rdsr_rdsr2,0x200U);
}
