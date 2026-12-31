/* Medius v3.4.7 host: recovered application firmware-update session core. */

#include "../include/types.h"

/* reconstruction utilities: native abort tests BOTH state bytes together and
 * snapshots the optional callback once. Clearing uses one 16-bit store after
 * any callback. It leaves sizes, counters, digest and callback tables intact.
 * Operation-table/context snapshots below follow the native load order. */
static __inline__ __attribute__((always_inline)) void
update_session_abort_and_clear_state(UpdateSession *session)
{
    if (session->state.word != 0) {
        const UpdateStorageOps *storage_operations = session->storage;
        UpdateAbort abort_operation = storage_operations->abort;
        if (abort_operation != NULL)
            abort_operation(session->backend_context);
    }
    session->state.word = 0;
}

/* Native entry: 0x4200ef58. */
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

/* Native entry: 0x4200ef70. */
/* Original function-byte SHA-256:
 * 8825563c0765fa0c42b28e78c29631d63a078259782bd06d8609eaf1cc613d9f. */
/* Snapshot active BYTE before clearing *detail. If active, return 0x10.
 * Require image size 1..0xf0000; otherwise detail=max and return 0x12. Call
 * storage.begin(context,size): -1000/-1001/-1002 map to 0x11/0x1b/0x1c,
 * retaining the previous staged byte. Other results clear staged first;
 * nonzero returns 0x14 with the raw backend error in detail, without abort.
 * Success resets the hash, copies exactly 32 expected-digest bytes, reads the
 * acknowledgement interval (0 means 16), then marks active, stores size,
 * clears written count and BOTH 16-bit counters in one word store. Return 1
 * with the effective acknowledgement interval in detail. No NULL/hash-copy
 * bounds checks, lock, alias protection or rollback of callback effects. */
unsigned int update_session_begin(UpdateSession *session,unsigned int image_size_bytes,
    const unsigned char *expected_sha256,unsigned int *status_detail)
{
    unsigned char was_active = session->state.bytes.active;
    *status_detail = 0;
    if (was_active != 0)
        return 0x10;
    if (image_size_bytes - 1U > 0xeffffU) {
        *status_detail = 0xf0000U;
        return 0x12;
    }
    const UpdateStorageOps *storage_operations = session->storage;
    void *backend_context = session->backend_context;
    UpdateBegin begin_operation = storage_operations->begin;
    int backend_status = begin_operation(backend_context,image_size_bytes);
    if (backend_status == -1000)
        return 0x11;
    if (backend_status == -1001)
        return 0x1b;
    if (backend_status == -1002)
        return 0x1c;
    session->state.bytes.staged = 0;
    if (backend_status != 0) {
        *status_detail = (unsigned int)backend_status;
        return 0x14;
    }
    const UpdateHashOps *hash_operations = session->hash;
    backend_context = session->backend_context;
    void (*reset_operation)(void *) = hash_operations->reset;
    reset_operation(backend_context);
    memcpy(session->expected_sha256,expected_sha256,32);
    unsigned int acknowledgement_interval = session->acknowledgement_interval;
    if (acknowledgement_interval == 0)
        acknowledgement_interval = 16;
    session->state.bytes.active = 1;
    session->image_size = image_size_bytes;
    session->bytes_written = 0;
    session->sequence.word = 0;
    *status_detail = acknowledgement_interval;
    return 1;
}

/* Native entry: 0x4200f004. */
/* Original function-byte SHA-256:
 * 33bf1e25c86451f8ba1eaf6b48757f642d950bdb681ac99cb351c05a7f4da3e4. */
/* Snapshot active BYTE before clearing detail. Inactive returns0x1a,
 * leaving any staged flag unchanged. If written!=total, report unsigned32
 * remaining bytes, abort/clear both state bytes and return0x1a. Otherwise ask
 * hash.digest for 32 bytes: zero result or memcmp mismatch aborts/clears and
 * returns0x15. Nonzero digest result is success, not an ESP-style zero code.
 * Call storage.finish after a matching digest, then clear BOTH state bytes
 * BEFORE interpreting its result. -1000 gives detail0/0x1a; other nonzero
 * gives raw error/0x16; zero sets staged1 and detail=live total,return3.
 * No image activation here. Sizes, counters and expected digest survive state
 * clearing. No lock, pointer validation, timing-safe comparison or rollback. */
unsigned int update_session_finish(UpdateSession *session,unsigned int *status_detail)
{
    unsigned char was_active = session->state.bytes.active;
    *status_detail = 0;
    if (was_active == 0)
        return 0x1a;
    unsigned int written_bytes = session->bytes_written;
    unsigned int image_size_bytes = session->image_size;
    if (written_bytes != image_size_bytes) {
        *status_detail = image_size_bytes - written_bytes;
        update_session_abort_and_clear_state(session);
        return 0x1a;
    }
    unsigned char computed_sha256[32];
    const UpdateHashOps *hash_operations = session->hash;
    void *backend_context = session->backend_context;
    unsigned char (*digest_operation)(void *,unsigned char *) = hash_operations->digest;
    unsigned char was_hash_active = digest_operation(backend_context,computed_sha256);
    if (was_hash_active == 0 || memcmp(computed_sha256,session->expected_sha256,32) != 0) {
        update_session_abort_and_clear_state(session);
        return 0x15;
    }
    const UpdateStorageOps *storage_operations = session->storage;
    backend_context = session->backend_context;
    UpdateFinish finish_operation = storage_operations->finish;
    int backend_status = finish_operation(backend_context);
    session->state.word = 0;
    if (backend_status == -1000) {
        *status_detail = 0;
        return 0x1a;
    }
    if (backend_status != 0) {
        *status_detail = (unsigned int)backend_status;
        return 0x16;
    }
    image_size_bytes = session->image_size;
    session->state.bytes.staged = 1;
    *status_detail = image_size_bytes;
    return 3;
}

/* Native entry: 0x4201e908. */
/* Original function-byte SHA-256:
 * b6484c5391bf42e4cd16ed60e4649caf3215b1e2daef519b34578536d3074aaf. */
/* Snapshot active BYTE, then clear the acknowledgement output. Sequence
 * and length use only LOW16. Inactive: detail0/return0x1a. After any bytes have
 * been written, sequence==expected-1 (mod65536) is accepted as a duplicate:
 * return0,ack1,detail=expected WITHOUT checking length, payload or its digest.
 * Other sequence mismatch aborts with detail=expected/return0x13.
 *
 * New chunks require length1..504; malformed length aborts,detail504/0x1a.
 * The unsigned32 written+length sum is compared with total size; no separate
 * wrap check. Oversize aborts,detail=total/0x12. storage.write -1000 aborts with
 * detail0/0x1a; other failures abort with raw error/0x14. Successful storage
 * write is followed by hash.update with ignored result. Reload next-sequence,
 * pending-ack count, written total and interval, in that order; increment with
 * native 16/32-bit wrapping, store written/sequence/pending in that order.
 * Interval0 means16. Reaching it resets pending and emits ack; exact total
 * completion also emits ack. Detail is the new next sequence, return0.
 * No per-chunk comparison, lock, NULL checks, callback rollback or byte copy. */
unsigned int update_session_write(UpdateSession *session,unsigned int sequence_number,
    const void *payload,unsigned int payload_length,unsigned int *status_detail,unsigned char *acknowledgement_required)
{
    unsigned char was_active = session->state.bytes.active;
    *acknowledgement_required = 0;
    unsigned short chunk_sequence = (unsigned short)sequence_number;
    unsigned short chunk_length = (unsigned short)payload_length;
    if (was_active == 0) {
        *status_detail = 0;
        return 0x1a;
    }
    unsigned int written_bytes = session->bytes_written;
    unsigned short expected_sequence = session->sequence.fields.next;
    if (written_bytes != 0 && (unsigned short)(expected_sequence - 1U) == chunk_sequence) {
        *status_detail = expected_sequence;
        *acknowledgement_required = 1;
        return 0;
    }
    if (chunk_sequence != expected_sequence) {
        *status_detail = expected_sequence;
        update_session_abort_and_clear_state(session);
        return 0x13;
    }
    if ((unsigned short)(chunk_length - 1U) >= 504U) {
        *status_detail = 504;
        update_session_abort_and_clear_state(session);
        return 0x1a;
    }
    unsigned int image_size_bytes = session->image_size;
    if (image_size_bytes < written_bytes + (unsigned int)chunk_length) {
        *status_detail = image_size_bytes;
        update_session_abort_and_clear_state(session);
        return 0x12;
    }
    const UpdateStorageOps *storage_operations = session->storage;
    void *backend_context = session->backend_context;
    UpdateWrite write_operation = storage_operations->write;
    int backend_status = write_operation(backend_context,payload,chunk_length);
    if (backend_status == -1000) {
        *status_detail = 0;
        update_session_abort_and_clear_state(session);
        return 0x1a;
    }
    if (backend_status != 0) {
        *status_detail = (unsigned int)backend_status;
        update_session_abort_and_clear_state(session);
        return 0x14;
    }
    const UpdateHashOps *hash_operations = session->hash;
    backend_context = session->backend_context;
    void (*hash_update_operation)(void *,const void *,unsigned short) = hash_operations->update;
    hash_update_operation(backend_context,payload,chunk_length);
    unsigned short next_sequence = session->sequence.fields.next;
    unsigned short pending_acknowledgements = session->sequence.fields.pending_acknowledgement;
    written_bytes = session->bytes_written;
    unsigned int acknowledgement_interval = session->acknowledgement_interval;
    next_sequence = (unsigned short)(next_sequence + 1U);
    pending_acknowledgements = (unsigned short)(pending_acknowledgements + 1U);
    written_bytes += chunk_length;
    session->bytes_written = written_bytes;
    session->sequence.fields.next = next_sequence;
    session->sequence.fields.pending_acknowledgement = pending_acknowledgements;
    if (acknowledgement_interval == 0)
        acknowledgement_interval = 16;
    if (pending_acknowledgements >= acknowledgement_interval) {
        session->sequence.fields.pending_acknowledgement = 0;
        *acknowledgement_required = 1;
    }
    if (written_bytes == session->image_size)
        *acknowledgement_required = 1;
    *status_detail = next_sequence;
    return 0;
}

/* Native entry: 0x4201ea34. */
/* Original function-byte SHA-256:
 * 6ec7e69328ff84e47b1b696ef332e062545a7eff2fa54b1532761bef428abecc. */
/* If EITHER active/staged byte is nonzero and storage.abort is present,
 * call it once with the live backend context. Then clear both state bytes in
 * one 16-bit store, even if no callback ran. No other session field is reset;
 * no lock, status, pointer validation or callback-error handling is supplied. */
void update_session_abort(UpdateSession *session)
{
    update_session_abort_and_clear_state(session);
}

/* Native entry: 0x4201ea50. */
/* Original function-byte SHA-256:
 * beb71ab790f16619bc72b609fabfa9f232a540e91963fcd1a7dfe43e9a16b34c. */
/* Return the staged BYTE verbatim, without boolean normalization,
 * locking, validation or backend inspection. */
unsigned char update_session_is_staged(const UpdateSession *session)
{
    return session->state.bytes.staged;
}

/* Native entry: 0x4201ea58. */
/* Original function-byte SHA-256:
 * d87dd8169f446f3904abe453b5331acd7270340b2e45308ef1849b341fefce1a. */
/* Return the active BYTE verbatim, without boolean normalization,
 * locking, validation or backend inspection. */
unsigned char update_session_is_active(const UpdateSession *session)
{
    return session->state.bytes.active;
}

/* Native entry: 0x4200f31c. */
/* Original function-byte SHA-256:
 * d69f4981018ff233c9bb056697274a6ba285cab665ffdb1b401f5b26505b0da5. */
/* Return the pinned four-entry storage table (begin/write/finish/abort).
 * The functions use MCU-local OTA globals; no table copy or initialization. */
const UpdateStorageOps *update_storage_operations(void)
{
    return UPDATE_STORAGE_OPERATIONS;
}

/* Native entry: 0x4200f324. */
/* Original function-byte SHA-256:
 * 5a020310a3f88a9777dc63cde769948e88bf1643cd756836fc509798679457b8. */
/* Return the pinned three-entry hash table (reset/update/digest).
 * Digest returns its previous hash-active byte; reset/update results are not
 * consumed. No table copy, initialization or validation occurs here. */
const UpdateHashOps *update_hash_operations(void)
{
    return UPDATE_HASH_OPERATIONS;
}

/* Native entry: 0x4201ea60. */
/* Original function-byte SHA-256:
 * 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4. */
/* Return NULL. These firmware tables use their MCU-local globals and
 * ignore the common opaque-context argument; no allocation or state read. */
void *update_backend_context(void)
{
    return NULL;
}
