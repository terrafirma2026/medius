/* Medius v3.6.2 device | sha_hal_wait_idle
 * Native entry: 0x420259e8. Function-byte SHA-256:
 * bbd804f0c2ca73a82ff30ff163faaa17b288f37e8892f8d4b995e02df9de05bd
 * Reviewed source: v3.4.7 device/drivers/sha.c, 0x42017aac.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* SHA reconstruction utilities: these native-inlined operations are not
 * additional recovered functions. Read every busy WORD after a MEMW.
 */
static __attribute__((always_inline)) inline void sha_wait_idle_inline(void)
{
    do {
        memw();
    } while (SHA_REGISTERS->busy != 0);
}

/* Original function-byte SHA-256:
 * a49145ae1e619a2df731f581a37aa120b24d25e7a5961064894f72938c7c24cb. */
/* Poll the FULL busy WORD with a fresh MEMW/read every iteration until0.
 * No delay, timeout, scheduler yield, lock, other status check or return value.
 * A stuck engine can keep this call busy-waiting indefinitely.
 */
void sha_hal_wait_idle(void)
{
    sha_wait_idle_inline();
}
