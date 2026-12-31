/* Medius v3.6.2 host | flash_check_chip_pointer
 * Native entry: 0x403926bc. Function-byte SHA-256:
 * 861c5556deba681db40eb176f6ac133061bb115d8ee0559e22ca9f985ccf02e1
 * Reviewed source: v3.4.7 host/drivers/flash_callbacks.c, 0x4037c6fc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 029062938c5725d6d747cc2dbc48e3c91d5115af523cc45bc9d85796f085a391. */
/* Check/substitute an API chip pointer. Read *inout_chip; if NULL, load default
 * and write it back even when default is also NULL. A NULL default or absent
 * chip_driver returns0x6003; otherwise return0. The installed-driver predicate
 * only tests pointer presence. Does not validate the slot pointer, host, driver
 * callbacks, initialization state beyond that pointer, or acquire any lock. */
int flash_check_chip_pointer(EspFlash **inout_chip)
{
    EspFlash *chip = *(EspFlash *volatile *)inout_chip;
    if (chip == NULL) {
        chip = DEFAULT_FLASH_CHIP;
        *(EspFlash *volatile *)inout_chip = chip;
        if (chip == NULL)
            return 0x6003;
    }
    return esp_flash_chip_driver_initialized(chip) ? 0 : 0x6003;
}
