/* Medius v3.6.2 device | bootloader_flash_read
 * Native entry: 0x420217a8. Function-byte SHA-256:
 * f2111355f9206aadc72bc004be06b6da3006b3ec6e9960bb1a28074690c5ba08
 * Reviewed source: v3.4.7 device/platform/image_verify.c, 0x4200f5d0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 53422c5bf94094ed53d26e73e7aec1a6aa7bee15da3edb74a5ae41d70b63eb02. */
/* Read main flash into the borrowed output buffer.
 * Only the low byte of allow_decrypt is consumed. A nonzero byte selects an
 * encrypted read only when flash encryption is enabled. The two flash APIs
 * have different address/output argument order; both receive a NULL chip.
 * Return the flash status unchanged. No local range or buffer validation.
 */
int bootloader_flash_read(unsigned int address,void *output,unsigned int size,unsigned char allow_decrypt)
{
    if (allow_decrypt != 0 && esp_flash_encryption_enabled())
        return esp_flash_read_encrypted(NULL,address,output,size);
    return esp_flash_read(NULL,output,address,size);
}
