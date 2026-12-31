/* Medius v3.4.7 device — descriptor patch mutation and payload compaction. */
#include "../include/types.h"

/* Native entry: 0x42029ad8. */
/* Original function-byte SHA-256:
 * 8c99c5ed7bed223e190850e0be48260850ab402f3f374ab9ab671984d82eb3cb. */
/*
 * Repack stored descriptor-patch payloads through an uninitialized1024-byte
 * temporary pool at native SP+0, within the1056-byte native stack frame.
 * A zero initial count writes used HALFWORD0 without reading records or
 * copying the pool. Otherwise walk records with a wrapping BYTE index and
 * reread the count after each record. A zero length sets its offset HALFWORD0.
 * Nonzero length copies cached length bytes, rereads length HALFWORD, writes
 * the old cursor as payload offset, then adds the reread length modulo65536.
 *
 * After the scan copy the compacted prefix back only if cursor!=0; always store
 * cursor to payload_used HALFWORD. Tail bytes, count, generation and error flag
 * stay untouched. No MEMW, lock, allocation or capacity/pointer validation.
 * Caller must serialize storage and enforce counts/offsets/total size; corruption
 * can exceed either native payload storage or temporary stack capacity.
 */
void descriptor_patch_compact_payloads(void)
{
    volatile DescriptorPatchTable *patch_table = DESCRIPTOR_PATCH_STORED_RW;
    unsigned int compacted_length = patch_table->count;
    if (compacted_length != 0) {
        unsigned char compacted_payload[1024];
        unsigned char record_index = 0;
        compacted_length = 0;
        volatile DescriptorPatchRecord *patch_record = descriptor_patch_record_at(patch_table,0);
        do {
            unsigned int payload_length = patch_record->length;
            if (payload_length == 0) {
                patch_record->payload_offset = 0;
            } else {
                unsigned int previous_payload_offset = patch_record->payload_offset;
                memcpy((void *)(uintptr_t)((unsigned int)(uintptr_t)compacted_payload + compacted_length),(const void *)descriptor_patch_payload_at(patch_table,previous_payload_offset),payload_length);
                unsigned int current_length = patch_record->length;
                patch_record->payload_offset = (unsigned short)compacted_length;
                compacted_length = (unsigned short)(compacted_length + current_length);
            }
            record_index = (unsigned char)(record_index + 1U);
            unsigned int record_count = patch_table->count;
            patch_record = (volatile void *)(uintptr_t)((unsigned int)(uintptr_t)patch_record + (unsigned int)sizeof(DescriptorPatchRecord));
            if (record_index >= record_count)
                break;
        } while (1);
        if (compacted_length != 0)
            memcpy((void *)descriptor_patch_payload_at(patch_table,0),compacted_payload,compacted_length);
    }
    patch_table->payload_used = (unsigned short)compacted_length;
}

/* Native entry: 0x42029c14. */
/* Original function-byte SHA-256:
 * ceba1fc73b512f0ae9089d1dc2a2f89fb8cc6659fc7a83fdaad8505c5337168d. */
/*
 * Mutate one stored descriptor patch. First four arguments are full WORDs:
 * reject kind>4; compare kind/config/index with zero-extended BYTEs and offset
 * with a HALFWORD. Only length is narrowed16 on entry. Cache initial count BYTE
 * and find its first exact key. Invalid kind or absent deletion returns UINT_MAX
 * without changing the table/error flag. No identity, lock or pointer checks.
 *
 * Matching length0 deletes: shift later ten-byte records forward with memcpy,
 * store cached count-1 BYTE, clear the old last record, compact payloads, then
 * reread/increment generation BYTE modulo256 and clear admission_failed BYTE.
 * Return original match index. Equal nonzero length and equal payload return
 * that index without clearing an earlier admission error or changing generation.
 *
 * Changed replacement requires unsigned32(used+new_length-old_length)<=1024;
 * remove/clear/compact without incrementing generation, then reload used HALFWORD
 * and count BYTE and append at the new tail. A new key requires used+length<=1024
 * and cached count!=16; equality is the only record-count cap. Failure sets
 * admission_failed1 and returns0xfffffffe, retaining previous storage.
 *
 * Append stores identity HALFWORD(kind OR config<<8), length HALFWORD,pool-offset
 * HALFWORD,index BYTE and offset HALFWORD, then copies length bytes. Reread
 * generation BYTE,count BYTE,used HALFWORD in that order; publish incremented
 * count/generation together as one HALFWORD, then used+length HALFWORD,error0.
 * Return the freshly incremented count BYTE minus1 as WORD (wrap-to0 returns
 * UINT_MAX). Other keys/index/offset narrow only at their stores. No persistence,
 * refresh, rollback or source-alias protection; replacement compaction may change
 * a borrowed source pointing into this same table. Caller owns admission/lifetime.
 */
unsigned int descriptor_patch_mutate(unsigned int kind,unsigned int configuration,
    unsigned int descriptor_index,unsigned int destination_offset,const void *patch_bytes,unsigned short patch_length)
{
    if (kind > 4U)
        return 0xffffffffU;
    volatile DescriptorPatchTable *patch_table = DESCRIPTOR_PATCH_STORED_RW;
    unsigned int record_count = patch_table->count;
    unsigned int selected_record = 0xffffffffU;
    for (unsigned int candidate_record = 0; candidate_record < record_count; ++candidate_record) {
        volatile DescriptorPatchRecord *patch_record = descriptor_patch_record_at(patch_table,candidate_record);
        if (patch_record->kind == kind && patch_record->configuration == configuration &&
                patch_record->descriptor_index == descriptor_index && patch_record->offset == destination_offset) {
            selected_record = candidate_record;
            break;
        }
    }
    unsigned int payload_used;
    if (selected_record != 0xffffffffU) {
        if (patch_length == 0) {
            for (unsigned int source_record = selected_record + 1U; source_record < record_count; ++source_record)
                memcpy((void *)descriptor_patch_record_at(patch_table,source_record - 1U),
                    (const void *)descriptor_patch_record_at(patch_table,source_record),10);
            unsigned char remaining_count = (unsigned char)(record_count - 1U);
            patch_table->count = remaining_count;
            memset((void *)descriptor_patch_record_at(patch_table,remaining_count),0,10);
            descriptor_patch_compact_payloads();
            unsigned int generation = patch_table->generation;
            patch_table->generation = (unsigned char)(generation + 1U);
            patch_table->admission_failed = 0;
            return selected_record;
        }
        volatile DescriptorPatchRecord *patch_record = descriptor_patch_record_at(patch_table,selected_record);
        unsigned int previous_payload_length = patch_record->length;
        if (previous_payload_length == patch_length) {
            unsigned int payload_offset = patch_record->payload_offset;
            if (memcmp((const void *)descriptor_patch_payload_at(patch_table,payload_offset),patch_bytes,patch_length) == 0)
                return selected_record;
        }
        payload_used = patch_table->payload_used;
        if (payload_used + patch_length - previous_payload_length > 1024U)
            goto full;
        for (unsigned int source_record = selected_record + 1U; source_record < record_count; ++source_record)
            memcpy((void *)descriptor_patch_record_at(patch_table,source_record - 1U),
                (const void *)descriptor_patch_record_at(patch_table,source_record),10);
        unsigned char remaining_count = (unsigned char)(record_count - 1U);
        patch_table->count = remaining_count;
        memset((void *)descriptor_patch_record_at(patch_table,remaining_count),0,10);
        descriptor_patch_compact_payloads();
        payload_used = patch_table->payload_used;
        record_count = patch_table->count;
    } else {
        if (patch_length == 0)
            return 0xffffffffU;
        payload_used = patch_table->payload_used;
        if (payload_used + patch_length > 1024U || record_count == 16U)
            goto full;
    }
    volatile DescriptorPatchRecord *patch_record = descriptor_patch_record_at(patch_table,record_count);
    patch_record->identity = (unsigned short)(kind | (configuration << 8));
    patch_record->length = patch_length;
    patch_record->payload_offset = (unsigned short)payload_used;
    patch_record->descriptor_index = (unsigned char)descriptor_index;
    patch_record->offset = (unsigned short)destination_offset;
    memcpy((void *)descriptor_patch_payload_at(patch_table,payload_used),patch_bytes,patch_length);
    unsigned int generation = patch_table->generation;
    unsigned int current_count = patch_table->count;
    unsigned char next_generation = (unsigned char)(generation + 1U);
    unsigned char next_count = (unsigned char)(current_count + 1U);
    unsigned int current_used = patch_table->payload_used;
    patch_table->count_and_generation = (unsigned short)(next_count | (next_generation << 8));
    patch_table->payload_used = (unsigned short)(current_used + patch_length);
    patch_table->admission_failed = 0;
    return (unsigned int)next_count - 1U;
full:
    patch_table->admission_failed = 1;
    return 0xfffffffeU;
}
