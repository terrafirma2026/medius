/* Medius v3.6.2 device | spi_flash_chip_generic_read_reg
 * Native entry: 0x403a027c. Function-byte SHA-256:
 * bd309e94530854c14a959e9bcd8359553e1dcc184aec0ea9aea7ae7192c9d524
 * Reviewed source: v3.4.7 device/drivers/flash_chip_io_mode.c, 0x40390948.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * bd309e94530854c14a959e9bcd8359553e1dcc184aec0ea9aea7ae7192c9d524. */
/* Ignore reg_id and dispatch host->driver->read_status directly. The output is
 * passed as a BYTE pointer: only its low byte is supplied to that callback;
 * this wrapper does not clear the upper three bytes of *out_reg. Return callback
 * status without pointer/register validation, retry or independent I/O. */
int spi_flash_chip_generic_read_reg(EspFlash *chip,unsigned int unused_reg_id,unsigned int *out_reg)
{
    (void)unused_reg_id;
    FlashHostView *host = ((const volatile EspFlash *)chip)->host;
    return ((const volatile FlashHostView *)host)->driver->read_status(host,(unsigned char *)out_reg);
}
