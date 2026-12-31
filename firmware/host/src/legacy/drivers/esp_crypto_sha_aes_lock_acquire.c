/* Medius v3.6.2 host | esp_crypto_sha_aes_lock_acquire
 * Native entry: 0x4201ead0. Function-byte SHA-256:
 * e982c0a482407f9bd352ab9dab42d5c38167fd49d73e5f56c66f6df04fc76c3a
 * Reviewed source: v3.4.7 host/drivers/sha.c, 0x42013b18.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * f1d0172d1e89f88cc97c35992361d6961a609867d696af73d170d4226784e46e. */
/* Acquire the shared SHA/AES Newlib lock SLOT at3fccbb9c through ordinary
 * _lock_acquire. No arguments or local status, validation, hardware access,
 * explicit MEMW or recursive acquisition. Lower startup/context rules apply.
 */
void esp_crypto_sha_aes_lock_acquire(void)
{
    _lock_acquire(CRYPTO_SHA_AES_LOCK);
}
