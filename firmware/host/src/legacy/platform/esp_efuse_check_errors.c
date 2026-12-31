/* Medius v3.6.2 host | esp_efuse_check_errors
 * Native entry: 0x42002b74. Function-byte SHA-256:
 * b6c928651e29b381e14c58a62b5373149dc0df7a0c5f7058f2053afae5375f51
 * Reviewed source: v3.4.7 host/platform/efuse.c, 0x420021f4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * c691f32dd1c67a91db40b3aa3ae279512065af79f5f4d6776ab78403b89e5477. */
/* Public SDK eFuse error-check wrapper. Delegate once and return the complete
 * signed status WORD unchanged. No register access, lock, retry or translation
 * in this body. Its ESP32-S3 utility callee returns0 without checking hardware.
 */
int esp_efuse_check_errors(void)
{
    return esp_efuse_utility_check_errors();
}
