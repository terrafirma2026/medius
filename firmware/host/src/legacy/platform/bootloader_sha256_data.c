/* Medius v3.6.2 host | bootloader_sha256_data
 * Native entry: 0x42020c44. Function-byte SHA-256:
 * 04a7d55a84785c82f9d8db29798cb028adb428179952b21241fe6ca30050b991
 * Reviewed source: v3.4.7 host/platform/image_verify.c, 0x4201200c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * f39158eafc53fb4354eda0c81429324323bbf9d3fab5d1898eb50ce0ade07f4b. */
/* Assert context non-NULL, feed the borrowed data/length to SHA update, and
 * assert its status is0. Assertions terminate through the native nonreturning
 * assertion boundary; no normal error result or buffer validation is supplied.
 */
void bootloader_sha256_data(Sha256Context *sha,const void *data,unsigned int size)
{
    if (sha == NULL)
        __assert_func(NULL,0,NULL,NULL);
    if (mbedtls_sha256_update(sha,data,size) != 0)
        __assert_func(NULL,0,NULL,NULL);
}
