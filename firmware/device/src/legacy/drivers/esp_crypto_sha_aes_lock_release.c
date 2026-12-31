/* Medius v3.6.2 device | esp_crypto_sha_aes_lock_release
 * Native entry: 0x42020350. Function-byte SHA-256:
 * af30b02b63662c2a253c612fc9446d50b1d1e7d60a2334e4b1270ca11425cf00
 * Reviewed source: v3.4.7 device/drivers/sha.c, 0x42011694.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * d0d3023950a8612f350abb0b8148064b9831794ed44f5c56bb2ccf776fedb88f. */
/* Release the SAME shared SHA/AES Newlib lock slot through ordinary
 * _lock_release. No local state write, status, hardware gate or explicit MEMW.
 * Lower scheduler-not-started bypass and context-specific give rules apply.
 */
void esp_crypto_sha_aes_lock_release(void)
{
    _lock_release(CRYPTO_SHA_AES_LOCK);
}
