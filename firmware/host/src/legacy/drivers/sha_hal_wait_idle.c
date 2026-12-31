/* Medius v3.6.2 host | sha_hal_wait_idle
 * Native entry: 0x42023b00. Function-byte SHA-256:
 * 4f77db742ae5cb7f04dc0913748eac23ba92f669e66e2ce91f84ab38ed0df453
 * Reviewed source: v3.4.7 host/drivers/sha.c, 0x42015694.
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
 * 70f74cadb2861089cc79e780fb61e4d5ac7fa7afe890bbbd81565ed5e90fbb9c. */
/* Poll the FULL busy WORD with a fresh MEMW/read every iteration until0.
 * No delay, timeout, scheduler yield, lock, other status check or return value.
 * A stuck engine can keep this call busy-waiting indefinitely.
 */
void sha_hal_wait_idle(void)
{
    sha_wait_idle_inline();
}
