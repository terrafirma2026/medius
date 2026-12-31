/* Medius v3.6.2 host | spi_flash_init_chip_state
 * Native entry: 0x40375788. Function-byte SHA-256:
 * 96031e0a0cc9f53e900e7642a6a74087fc0619848af09fd7b09faa487d47420a
 * Reviewed source: v3.4.7 host/drivers/flash_support.c, 0x4037c68c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 035e2de43def108070bb52129d3bbd29fe6c4567f463cd707180d71f665bc524. */
/* Read octal eFuse flag. In octal mode reread the ROM legacy pointer/device ID
 * and return the octal-init result. Otherwise return the high-performance-mode
 * initializer result (the compiled callee here is a return0 stub). No own
 * validation, locking, mode change, error translation or additional cleanup. */
int spi_flash_init_chip_state(void)
{
    if (bootloader_flash_is_octal_mode_enabled()) {
        const volatile RomFlashLegacy *rom_legacy_data = ROM_FLASH_LEGACY;
        return esp_opiflash_init(rom_legacy_data->chip.device_id);
    }
    return spi_flash_enable_high_performance_mode();
}
