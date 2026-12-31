/* Medius v3.6.2 device | esp_sha_read_digest_state
 * Native entry: 0x4202537c. Function-byte SHA-256:
 * 4dfb1dcf7d50f173e6aab785a708eac0aa6849f01ca862b4f802f0941d14c06e
 * Reviewed source: v3.4.7 device/drivers/sha.c, 0x420173c4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * d4f9d20d77832c648617bdabcbb3d70b6959892739d47091c22094ef6a6ba172. */
/* Forward mode and writable saved-state pointer unchanged to the HAL read
 * helper. It waits for idle, copies the selected5/8/16 WORDs and aborts on an
 * all-zero digest, including the unsupported-mode/zero-length case. No local
 * lock, conversion, error status, allocation or extra hardware action here.
 */
void esp_sha_read_digest_state(unsigned int mode,void *state)
{
    sha_hal_read_digest(mode,state);
}
