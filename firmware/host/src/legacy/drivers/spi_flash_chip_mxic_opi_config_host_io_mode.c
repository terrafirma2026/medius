/* Medius v3.6.2 host | spi_flash_chip_mxic_opi_config_host_io_mode
 * Native entry: 0x40394b24. Function-byte SHA-256:
 * a72431be1e489f6138ffa7ce483cc8a14c170f09d203e27e9115eb8a8876eef5
 * Reviewed source: v3.4.7 host/drivers/flash_chip_read_mode.c, 0x4038cd44.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * dff2253a75e45a8c2c4bec1ad1b15648ea2f5c2291808d8d1a23b37385547d8c. */
/* Cache the full read-mode word; select by its low halfword. Mode 16 (STR)
 * passes command 0x13ec and dummy count 20; mode 17 (DTR) passes 0x11ee and
 * dummy count 40. Both use 32 address bits and preserve every original mode
 * high bit in the fifth callback argument. Any other low mode returns 0x6003
 * before reading host/driver. Ignore configuration flags. Reload host/driver,
 * invoke configure_host_io_mode and return its status. No dummy-profile read,
 * hardware transaction, mode writeback, pointer validation or separate wait. */
int spi_flash_chip_mxic_opi_config_host_io_mode(EspFlash *chip,unsigned int unused_configuration_flags)
{
    (void)unused_configuration_flags;
    const volatile EspFlash *flash_state = chip;
    unsigned int read_mode = flash_state->read_mode;
    unsigned int base_mode = read_mode & 0xffffU;
    unsigned int read_command;
    int dummy_count;
    if (base_mode == 16) {
        read_command = 0x13ec;
        dummy_count = 20;
    } else if (base_mode == 17) {
        read_command = 0x11ee;
        dummy_count = 40;
    } else {
        return 0x6003;
    }
    FlashHostView *host = flash_state->host;
    return ((const volatile FlashHostView *)host)->driver->configure_host_io_mode(
        host,read_command,32,dummy_count,read_mode);
}
