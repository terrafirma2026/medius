/* Medius v3.4.7 device — descriptor patch commands and persistence. */
#include "../include/types.h"

/* Native entry: 0x420384a4. */
/* Original function-byte SHA-256:
 * 00fc8e8290ed5f4208897871af1beec15a947ff47533b47d0fe743640d0c7c83. */
/*
 * Store/remove a keyed descriptor patch for kind0..4. If a rewrite mutex exists,
 * take indefinitely and ignore its result. Require identity-ready then cache-
 * loaded BYTEs. Without an entry mutex, failed readiness returns directly;
 * locked failure releases a freshly sampled current handle.
 *
 * MEMW/read identity first HALFWORD at9dce, then MEMW/second at9dcc; cache table
 * generation BYTE and invoke the separate mutation helper. Unchanged generation
 * only releases the current mutex. A change clears refused BYTE, writes count
 * to shared save-buffer BYTE0, then serializes seven header bytes plus payload
 * per ten-byte record, trusting pool offsets and the live count. Header stores
 * retain native order. The payload-length HALFWORD is reread after memcpy when
 * advancing the wrapping16 cursor; count is then reread and index wraps8.
 *
 * Reject serialization past1137 by passing the nonnull buffer with length0 to
 * persistence. An empty table instead passes NULL/0. Unlock before saving the
 * captured identity pair; discard save status. No apply/rebuild, cache-loaded
 * update, rollback, source-pointer validation or persistence mutex is added.
 * Shared save buffer and helper mutation require external lifetime/serialization.
 */
void descriptor_patch_store(unsigned char kind,unsigned char configuration,
    unsigned char descriptor_index,unsigned short destination_offset,const void *patch_bytes,unsigned short patch_length)
{
    if (kind > 4U)
        return;
    RtosQueue *rewrite_mutex = REWRITE_MUTEX;
    if (rewrite_mutex == NULL) {
        if (CLONE_PATCH_IDENTITY_READY == 0)
            return;
        if (DESCRIPTOR_PATCH_CACHE_LOADED == 0)
            return;
    } else {
        xQueueSemaphoreTake(rewrite_mutex,0xffffffffU);
        if (CLONE_PATCH_IDENTITY_READY == 0 || DESCRIPTOR_PATCH_CACHE_LOADED == 0)
            goto unlock;
    }
    memw();
    unsigned short identity_first = INPUT_REQUESTED_IDENTITY[1];
    memw();
    unsigned short identity_second = INPUT_REQUESTED_IDENTITY[0];
    volatile DescriptorPatchTable *patch_table = DESCRIPTOR_PATCH_STORED_RW;
    unsigned char old_generation = patch_table->generation;
    descriptor_patch_mutate(kind,configuration,descriptor_index,destination_offset,patch_bytes,patch_length);
    if (patch_table->generation == old_generation)
        goto unlock;
    unsigned int record_count = patch_table->count;
    unsigned char *save_buffer = DESCRIPTOR_PATCH_SAVE_BUFFER;
    CLONE_PATCH_REFUSED = 0;
    *(volatile unsigned char *)save_buffer = (unsigned char)record_count;
    unsigned int wire_offset = 1;
    if (record_count == 0) {
        save_buffer = NULL;
        wire_offset = 0;
    } else {
        unsigned char record_index = 0;
        volatile DescriptorPatchRecord *patch_record = descriptor_patch_record_at(patch_table,0);
        do {
            unsigned int payload_length = patch_record->length;
            if (wire_offset + 7U + payload_length > 1137U) {
                wire_offset = 0;
                break;
            }
            volatile unsigned char *wire_bytes = save_buffer;
            unsigned char record_kind = patch_record->kind;
            wire_bytes[wire_offset] = record_kind;
            unsigned char record_configuration = patch_record->configuration;
            unsigned char record_descriptor_index = patch_record->descriptor_index;
            wire_bytes[(unsigned short)(wire_offset + 1U)] = record_configuration;
            wire_bytes[(unsigned short)(wire_offset + 2U)] = record_descriptor_index;
            unsigned int patch_offset = patch_record->offset;
            record_index = (unsigned char)(record_index + 1U);
            wire_bytes[(unsigned short)(wire_offset + 3U)] = (unsigned char)patch_offset;
            wire_bytes[(unsigned short)(wire_offset + 4U)] = (unsigned char)(patch_offset >> 8);
            wire_bytes[(unsigned short)(wire_offset + 5U)] = (unsigned char)payload_length;
            unsigned int payload_offset = patch_record->payload_offset;
            wire_bytes[(unsigned short)(wire_offset + 6U)] = (unsigned char)(payload_length >> 8);
            memcpy(save_buffer + wire_offset + 7U,(const void *)descriptor_patch_payload_at(patch_table,payload_offset),payload_length);
            unsigned int next_length = patch_record->length;
            unsigned int current_count = patch_table->count;
            wire_offset = (unsigned short)((unsigned short)(wire_offset + 7U) + next_length);
            patch_record = (volatile void *)(uintptr_t)((unsigned int)(uintptr_t)patch_record + (unsigned int)sizeof(DescriptorPatchRecord));
            if (record_index >= current_count)
                break;
        } while (1);
    }
    rewrite_mutex = REWRITE_MUTEX;
    if (rewrite_mutex != NULL)
        xQueueGenericSend(rewrite_mutex,NULL,0,0);
    profile_store_patches(identity_first,identity_second,save_buffer,(unsigned short)wire_offset);
    return;
unlock:
    rewrite_mutex = REWRITE_MUTEX;
    if (rewrite_mutex != NULL)
        xQueueGenericSend(rewrite_mutex,NULL,0,0);
}

/* Native entry: 0x42038660. */
/* Original function-byte SHA-256:
 * 4339b4514975da387606e0fe6293603f4850b6fce1ee20915cb1591bc48074ee. */
/*
 * Ask the reviewed stored-versus-served comparison whether re-cloning is needed;
 * only a nonzero result MEMW/sets refresh BYTE1. With no entry mutex, call and
 * return without an unlock-handle reload. Otherwise take indefinitely, ignore
 * take status, call comparison, then cache the current mutex BEFORE any refresh
 * store and give that cached nonnull handle. No synchronous application, USB
 * detach, persistence, rollback or readiness validation occurs here.
 */
void descriptor_patch_apply(void)
{
    RtosQueue *rewrite_mutex = REWRITE_MUTEX;
    if (rewrite_mutex == NULL) {
        if (descriptor_patches_need_refresh() != 0) {
            memw();
            IMPERFECT_PATCH_REFRESH = 1;
        }
        return;
    }
    xQueueSemaphoreTake(rewrite_mutex,0xffffffffU);
    unsigned int refresh_needed = descriptor_patches_need_refresh();
    rewrite_mutex = REWRITE_MUTEX;
    if (refresh_needed != 0) {
        memw();
        IMPERFECT_PATCH_REFRESH = 1;
    }
    if (rewrite_mutex != NULL)
        xQueueGenericSend(rewrite_mutex,NULL,0,0);
}

/* Native entry: 0x420386ac. */
/* Original function-byte SHA-256:
 * 7faf8a69f78ec2c707f8b082d4337aeac72c0b96e38a6918783bc6e565eef2bd. */
/*
 * Optionally take the rewrite mutex indefinitely, ignoring take status. Cache
 * generation BYTE then zero the entire1190-byte stored patch table. Read the
 * persistence-marker BYTE, then MEMW/first identity HALFWORD and MEMW/second.
 * Write old-generation+1 modulo256 and refused0 BYTEs without another fence.
 * If stored/served comparison differs, MEMW/set refresh1. Release a fresh mutex.
 *
 * A zero saved persistence marker returns. Otherwise remove persistent patches
 * for the captured identity with four arguments(first,second,NULL,0). On save
 * failure return; on success optionally reacquire the current mutex, MEMW/check
 * first identity then MEMW/check second, and mark cache-loaded1 only on both
 * matches. A first mismatch without an entry mutex returns directly; a locked
 * mismatch releases a fresh current handle. No rollback, generation/readiness
 * revalidation or hardware re-cloning occurs here. Return no value.
 */
void descriptor_patch_clear(void)
{
    RtosQueue *rewrite_mutex = REWRITE_MUTEX;
    if (rewrite_mutex != NULL)
        xQueueSemaphoreTake(rewrite_mutex,0xffffffffU);
    volatile DescriptorPatchTable *patch_table = DESCRIPTOR_PATCH_STORED_RW;
    unsigned char old_generation = patch_table->generation;
    memset((void *)patch_table,0,1190);
    unsigned char persistence_marker = DESCRIPTOR_PATCH_PERSISTENCE_MARKER;
    memw();
    unsigned short identity_first = INPUT_REQUESTED_IDENTITY[1];
    memw();
    unsigned short identity_second = INPUT_REQUESTED_IDENTITY[0];
    patch_table->generation = (unsigned char)(old_generation + 1U);
    CLONE_PATCH_REFUSED = 0;
    if (descriptor_patches_need_refresh() != 0) {
        memw();
        IMPERFECT_PATCH_REFRESH = 1;
    }
    rewrite_mutex = REWRITE_MUTEX;
    if (rewrite_mutex != NULL)
        xQueueGenericSend(rewrite_mutex,NULL,0,0);
    if (persistence_marker == 0 || profile_store_patches(identity_first,identity_second,NULL,0) == 0)
        return;
    rewrite_mutex = REWRITE_MUTEX;
    if (rewrite_mutex == NULL) {
        memw();
        if (INPUT_REQUESTED_IDENTITY[1] != identity_first)
            return;
    } else {
        xQueueSemaphoreTake(rewrite_mutex,0xffffffffU);
        memw();
        if (INPUT_REQUESTED_IDENTITY[1] != identity_first)
            goto unlock;
    }
    memw();
    if (INPUT_REQUESTED_IDENTITY[0] == identity_second)
        DESCRIPTOR_PATCH_CACHE_LOADED = 1;
unlock:
    rewrite_mutex = REWRITE_MUTEX;
    if (rewrite_mutex != NULL)
        xQueueGenericSend(rewrite_mutex,NULL,0,0);
}
