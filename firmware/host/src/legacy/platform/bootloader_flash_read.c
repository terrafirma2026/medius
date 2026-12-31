/* Medius v3.6.2 host | bootloader_flash_read
 * Native entry: 0x42020348. Function-byte SHA-256:
 * c3a823801b41fc5f6768ec668008a181ebd50119e86f5920f40cded80fd5d5a6
 * Reviewed source: v3.4.7 host/platform/image_verify.c, 0x420119dc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 0ffa6541240d1199b9ad32245e1b091e03e4db19b58f82164b573399eaf40013. */
/* Read bytes from main flash. Only the low BYTE of allow_decrypt is consumed.
 * If nonzero and flash encryption is enabled, use encrypted read with its
 * address/output argument order; otherwise use raw flash read. Pass chipNULL
 * to select default flash and return its status. No local range/buffer checks.
 */
int bootloader_flash_read(unsigned int address,void *output,unsigned int size,unsigned char allow_decrypt)
{
    if (allow_decrypt != 0 && esp_flash_encryption_enabled())
        return esp_flash_read_encrypted(NULL,address,output,size);
    return esp_flash_read(NULL,output,address,size);
}
