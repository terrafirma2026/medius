/* Medius v3.6.2 device | update_session_initialize
 * Native entry: 0x4201d2a4. Function-byte SHA-256:
 * 1a9b4bec6e288376c053062ec9c6af1e60c50f1c8487a57e3c017a180b61dec6
 * Reviewed source: v3.4.7 device/app/update_session.c, 0x4200c924.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 35bddb50433eb215cb9fefb320f110724301b5b0db9396ae52c038dace6c95b1. */
/* Zero all 64 bytes, then store storage operations, hash operations and
 * the shared backend context in that order. No table/pointer validation,
 * callback, allocation, hardware operation, lock or return value. This resets
 * an existing session without first invoking its abort callback. */
void update_session_initialize(UpdateSession *session,
    const UpdateStorageOps *storage,const UpdateHashOps *hash,void *backend_context)
{
    memset(session,0,sizeof(*session));
    session->storage = storage;
    session->hash = hash;
    session->backend_context = backend_context;
}
