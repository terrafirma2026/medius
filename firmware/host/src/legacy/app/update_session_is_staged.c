/* Medius v3.6.2 host | update_session_is_staged
 * Native entry: 0x42026548. Function-byte SHA-256:
 * beb71ab790f16619bc72b609fabfa9f232a540e91963fcd1a7dfe43e9a16b34c
 * Reviewed source: v3.4.7 host/app/update_session.c, 0x4201ea50.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * beb71ab790f16619bc72b609fabfa9f232a540e91963fcd1a7dfe43e9a16b34c. */
/* Return the staged BYTE verbatim, without boolean normalization,
 * locking, validation or backend inspection. */
unsigned char update_session_is_staged(const UpdateSession *session)
{
    return session->state.bytes.staged;
}
