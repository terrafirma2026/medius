/* Medius v3.6.2 host | esp_sha_write_digest_state
 * Native entry: 0x420234d8. Function-byte SHA-256:
 * 010846dccca8e00f1881e89dbfb63d7ce184473a9a8442208a8eecf7b556e2bc
 * Reviewed source: v3.4.7 host/drivers/sha.c, 0x4201511c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 613d8506759d19d504a484322b5a2df791c2b046e61eed2318515c223f173488. */
/* Forward mode and caller-owned saved-state pointer unchanged to the HAL
 * write helper. No idle wait, lock, size check, byte conversion or status in
 * this wrapper. The HAL writes5/8/16 WORDs for modes0/1..2/3..7 respectively;
 * unsupported modes are a no-op there. Caller must own the hardware resource.
 */
void esp_sha_write_digest_state(unsigned int mode,const void *state)
{
    sha_hal_write_digest(mode,state);
}
