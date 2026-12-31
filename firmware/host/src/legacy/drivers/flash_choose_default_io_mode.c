/* Medius v3.6.2 host | flash_choose_default_io_mode
 * Native entry: 0x42002b80. Function-byte SHA-256:
 * ca400fb539bfd6bbc0a2bd41817913f49bf94b4113a706c996f616772da2605b
 * Reviewed source: v3.4.7 host/drivers/flash_host_setup.c, 0x42012a9c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 7801572d47ac93b45eeb84921c8756ab51dde452b27370c8170bd20aa7a42d91. */
/* Read octal eFuse flag once. If clear, leave config and fixed chip unchanged.
 * If set, optionally warn at early-log level>=2 using linked mode string "dio",
 * then store config octal BYTE1,+40 I/O WORD16,chip read-mode WORD16, in that
 * order. No NULL/config validation, pin setup, clock change or returned status. */
void flash_choose_default_io_mode(MemspiHostConfig *host_config)
{
    if (!bootloader_flash_is_octal_mode_enabled())
        return;
    if (SYSTEM_EARLY_LOG_LEVEL >= 2) {
        unsigned int timestamp = esp_log_timestamp();
        ets_printf(REVIEWED_STRING(0x3c040310U, "W (%lu) %s: Octal flash chip is using but %s mode is selected, will automatically switch to Octal mode\n"),
            timestamp,REVIEWED_STRING(0x3c045f54U, "spi_flash"),REVIEWED_STRING(0x3c04030cU, "dio"));
    }
    volatile MemspiHostConfig *configuration = host_config;
    configuration->octal_mode_en = 1;
    configuration->default_io_mode = 16;
    DEFAULT_FLASH_OBJECT->read_mode = 16;
}
