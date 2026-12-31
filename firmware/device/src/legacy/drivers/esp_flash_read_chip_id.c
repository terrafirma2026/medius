/* Medius v3.6.2 device | esp_flash_read_chip_id
 * Native entry: 0x42039644. Function-byte SHA-256:
 * 783d553cb039f57d1a851e1fb4e215895eae447e5678b7f89b5aff25f96fcc60
 * Reviewed source: v3.4.7 device/drivers/flash_initialization.c, 0x42010738.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 3ae648327672a19b2550780c382b34b89e69cc040602fe41e99a61830c55c9a6. */
/* Forward chip/output to the ID core with sanity_check1 and return its status.
 * Successful reads are compared twice by that core. No extra validation,
 * chip substitution, retry or locking is performed in this wrapper. */
int esp_flash_read_chip_id(EspFlash *chip,unsigned int *flash_id)
{
    return flash_read_id_core(chip,flash_id,1);
}
