/* Medius v3.6.2 device | esp_sha_write_digest_state
 * Native entry: 0x4202536c. Function-byte SHA-256:
 * 363728fb947517651fa38fa4939ea58338c2976cfc3a6473534b16988e3a2aa8
 * Reviewed source: v3.4.7 device/drivers/sha.c, 0x420173b4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * e092ce7ceeda24a3cb8b58543fb6318922a5bee1eae97908264954c26a863ebf. */
/* Forward mode and caller-owned saved-state pointer unchanged to the HAL
 * write helper. No idle wait, lock, size check, byte conversion or status in
 * this wrapper. The HAL writes5/8/16 WORDs for modes0/1..2/3..7 respectively;
 * unsupported modes are a no-op there. Caller must own the hardware resource.
 */
void esp_sha_write_digest_state(unsigned int mode,const void *state)
{
    sha_hal_write_digest(mode,state);
}
