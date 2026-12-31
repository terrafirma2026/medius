/* Medius v3.6.2 host | esp_flash_read_chip_id
 * Native entry: 0x4203efb4. Function-byte SHA-256:
 * 5deff6a4f0730408d76c81935c541d7b5750180afb6cf49faff5acab2c215855
 * Reviewed source: v3.4.7 host/drivers/flash_initialization.c, 0x42012a88.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 067ddf4cc36ecfa413333fd76ecc13a6683057a53d528949369cf209270fc4e6. */
/* Forward chip/output to the ID core with sanity_check1 and return its status.
 * Successful reads are compared twice by that core. No extra validation,
 * chip substitution, retry or locking is performed in this wrapper. */
int esp_flash_read_chip_id(EspFlash *chip,unsigned int *chip_id_out)
{
    return flash_read_id_core(chip,chip_id_out,1);
}
