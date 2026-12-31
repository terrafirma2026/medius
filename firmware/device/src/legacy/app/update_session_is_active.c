/* Medius v3.6.2 device | update_session_is_active
 * Native entry: 0x42029074. Function-byte SHA-256:
 * d87dd8169f446f3904abe453b5331acd7270340b2e45308ef1849b341fefce1a
 * Reviewed source: v3.4.7 device/app/update_session.c, 0x42021114.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * d87dd8169f446f3904abe453b5331acd7270340b2e45308ef1849b341fefce1a. */
/* Return the active BYTE verbatim, without boolean normalization,
 * locking, validation or backend inspection. */
unsigned char update_session_is_active(const UpdateSession *session)
{
    return session->state.bytes.active;
}
