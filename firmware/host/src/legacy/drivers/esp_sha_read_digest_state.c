/* Medius v3.6.2 host | esp_sha_read_digest_state
 * Native entry: 0x420234e8. Function-byte SHA-256:
 * 57e4f1f38cb00d5347c9e1113e6a7ad11ea1dff485c9c9259d740c074c332a51
 * Reviewed source: v3.4.7 host/drivers/sha.c, 0x4201512c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 1bc045eaf53491286d24e309a54679b28654fc68aae085a4012c4c03aba246ac. */
/* Forward mode and writable saved-state pointer unchanged to the HAL read
 * helper. It waits for idle, copies the selected5/8/16 WORDs and aborts on an
 * all-zero digest, including the unsupported-mode/zero-length case. No local
 * lock, conversion, error status, allocation or extra hardware action here.
 */
void esp_sha_read_digest_state(unsigned int mode,void *state)
{
    sha_hal_read_digest(mode,state);
}
