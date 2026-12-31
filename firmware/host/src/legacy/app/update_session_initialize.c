/* Medius v3.6.2 host | update_session_initialize
 * Native entry: 0x4201b738. Function-byte SHA-256:
 * 756ecb0767b9edd2a0f5fd4e105110418551a568bc5e98b594035414e05e8067
 * Reviewed source: v3.4.7 host/app/update_session.c, 0x4200ef58.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 91f513c50813edff6a8e3140d28b77b943a7986372a9b38bb6000f214e3f9952. */
/* Zero all 64 bytes, then store storage operations, hash operations and
 * the shared backend context in that order. No table/pointer validation,
 * callback, allocation, hardware operation, lock or return value. This resets
 * an existing session without first invoking its abort callback. */
void update_session_initialize(UpdateSession *session,
    const UpdateStorageOps *storage_operations,const UpdateHashOps *hash_operations,void *backend_context)
{
    memset(session,0,sizeof(*session));
    session->storage = storage_operations;
    session->hash = hash_operations;
    session->backend_context = backend_context;
}
