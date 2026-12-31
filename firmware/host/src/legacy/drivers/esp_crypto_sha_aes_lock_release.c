/* Medius v3.6.2 host | esp_crypto_sha_aes_lock_release
 * Native entry: 0x4201eae0. Function-byte SHA-256:
 * 210fa8fe3bed0abeddd4e4a7e1256c75ce646cc379a35b3aa5b180d76e301aaf
 * Reviewed source: v3.4.7 host/drivers/sha.c, 0x42013b28.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 22b29bd21b7eda8f013d792dbae4f3338813c8b00ad3176c352da52d2fb93d2e. */
/* Release the SAME shared SHA/AES Newlib lock slot through ordinary
 * _lock_release. No local state write, status, hardware gate or explicit MEMW.
 * Lower scheduler-not-started bypass and context-specific give rules apply.
 */
void esp_crypto_sha_aes_lock_release(void)
{
    _lock_release(CRYPTO_SHA_AES_LOCK);
}
