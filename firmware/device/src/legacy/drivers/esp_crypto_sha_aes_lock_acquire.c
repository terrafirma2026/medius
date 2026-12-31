/* Medius v3.6.2 device | esp_crypto_sha_aes_lock_acquire
 * Native entry: 0x42020340. Function-byte SHA-256:
 * e9a0481205fed00c6f64a26dd4ec27824300b84ea1f06d30216e26d20f80e534
 * Reviewed source: v3.4.7 device/drivers/sha.c, 0x42011684.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * d22be290e6f46dcb63062056fe00b3da206bb8b2b54d7efb3d246fb58254b1fc. */
/* Acquire the shared SHA/AES Newlib lock SLOT at3fcd868c through ordinary
 * _lock_acquire. No arguments or local status, validation, hardware access,
 * explicit MEMW or recursive acquisition. Lower startup/context rules apply.
 */
void esp_crypto_sha_aes_lock_acquire(void)
{
    _lock_acquire(CRYPTO_SHA_AES_LOCK);
}
