/* Medius v3.4.7 device — report_archive_reserve. */
#include "../include/types.h"

/* Archive reconstruction utilities: inline native unaligned BYTE reads,
 * not additional native entries. The high byte is sampled before the low.
 */
static __attribute__((always_inline)) inline unsigned int archive_payload_length(
    const volatile unsigned char *record_bytes)
{
    unsigned int length_high_byte = record_bytes[3];
    unsigned int length_low_byte = record_bytes[2];
    return (length_high_byte << 8) | length_low_byte;
}

/* Native entry: 0x4202b298. */
/* Original function-byte SHA-256:
 * 86db880c37fe9651674353c96bdc486308610c0d9daec344f4aac6427e4d0639. */
/*
 * Reserve an uninitialized report payload after a four-byte provisional header.
 *
 * configuration_id: full-word requested configuration; exactly 255 is rejected.
 * interface_id: full-word search key; only its low byte is stored on append.
 * payload_length_bytes: full-word reservation size before wrapping +4.
 * protected_configuration_id: full-word configuration excluded from eviction.
 * Returns the borrowed payload pointer, or NULL without rolling back deletions.
 * configuration/interface/protected values are full WORD comparisons; only
 * exactly255 configuration is rejected initially. required=payload_length+4
 * wraps at32 bits and must fit the initial capacity HALFWORD. No used<=capacity
 * invariant, heap allocation, internal lock or payload-length cap is supplied.
 *
 * Preflight complete headers using one base/used/capacity snapshot. Record
 * stride=(length16+4) modulo65536, cursor+stride is checked before narrowing the
 * next cursor. Reclaim counts every FF provisional, exact config/interface and
 * other unprotected configuration; malformed tails stop preflight unchanged.
 * After admission remove only the first exact duplicate, then first FF record,
 * even if space already suffices. Both reread high/low length BYTEs before their
 * second end check; truncation or memmove updates used HALFWORD. The provisional
 * scan reloads base. A successful memmove's used calculation rereads live used.
 *
 * Reload capacity, then repeatedly evict the first record differing from both
 * requested/protected config until required+used fits. Missing/malformed victims
 * return NULL while retaining prior deletions. Reload used THEN capacity after
 * each eviction memmove. Never reinterpret a high-bit length as signed.
 *
 * Append FF,low8 interface,low8 length,next length BYTE, reloading base before
 * each write. Load return base before publishing low16(used+required), then
 * return base+old_used+4. Payload remains untouched; caller commits configuration.
 * Malformed length65532 has zero stride and may loop forever. Wrapped required
 * values0..3 still write four header bytes. No added bounds repair, concurrent
 * safety or pointer lifetime guarantee; later compaction invalidates the result.
 */
unsigned char *report_archive_reserve(unsigned int configuration_id,
    unsigned int interface_id, unsigned int payload_length_bytes,
    unsigned int protected_configuration_id)
{
    if (configuration_id == 255U)
        return NULL;
    volatile ReportArchive *archive_state = REPORT_ARCHIVE;
    unsigned int required_bytes = payload_length_bytes + 4U;
    unsigned int capacity_bytes = archive_state->capacity;
    if (required_bytes > capacity_bytes)
        return NULL;
    unsigned int used_bytes = archive_state->used;
    if (used_bytes < 4U) {
        if (required_bytes + used_bytes > capacity_bytes)
            return NULL;
    } else {
        unsigned char *base_bytes = archive_state->data;
        unsigned int reclaimable_bytes = 0,record_offset = 0;
        do {
            const volatile unsigned char *record_bytes = base_bytes + record_offset;
            unsigned int record_size_bytes = (unsigned short)(archive_payload_length(record_bytes) + 4U);
            unsigned int record_end_offset = record_offset + record_size_bytes;
            if (record_end_offset > used_bytes)
                break;
            unsigned int record_configuration_id = record_bytes[0];
            if (record_configuration_id == 255U) {
                reclaimable_bytes += record_size_bytes;
            } else if (record_configuration_id == configuration_id) {
                if (record_bytes[1] == interface_id)
                    reclaimable_bytes += record_size_bytes;
            } else if (record_configuration_id != protected_configuration_id) {
                reclaimable_bytes += record_size_bytes;
            }
            record_offset = (unsigned short)record_end_offset;
        } while (record_offset + 3U < used_bytes);
        if (required_bytes + used_bytes - reclaimable_bytes > capacity_bytes)
            return NULL;

        /* Duplicate search retains the preflight's cached base and used. */
        record_offset = 0;
        do {
            const volatile unsigned char *record_bytes = base_bytes + record_offset;
            unsigned int record_size_bytes = (unsigned short)(archive_payload_length(record_bytes) + 4U);
            unsigned int record_end_offset = record_offset + record_size_bytes;
            if (record_end_offset > used_bytes)
                break;
            if (record_bytes[0] == configuration_id && record_bytes[1] == interface_id) {
                unsigned int record_payload_bytes = archive_payload_length(record_bytes);
                unsigned int next_record_offset = (unsigned short)(record_offset + record_payload_bytes + 4U);
                if (next_record_offset > used_bytes) {
                    used_bytes = (unsigned short)record_offset;
                } else {
                    memmove(base_bytes + record_offset,base_bytes + next_record_offset,used_bytes - next_record_offset);
                    used_bytes = (unsigned short)(archive_state->used - 4U - record_payload_bytes);
                }
                archive_state->used = (unsigned short)used_bytes;
                break;
            }
            record_offset = (unsigned short)record_end_offset;
        } while (record_offset + 3U < used_bytes);

        if (used_bytes >= 4U) {
            base_bytes = archive_state->data;
            record_offset = 0;
            do {
                const volatile unsigned char *record_bytes = base_bytes + record_offset;
                unsigned int record_size_bytes = (unsigned short)(archive_payload_length(record_bytes) + 4U);
                unsigned int record_end_offset = record_offset + record_size_bytes;
                if (record_end_offset > used_bytes)
                    break;
                if (record_bytes[0] == 255U) {
                    unsigned int record_payload_bytes = archive_payload_length(record_bytes);
                    unsigned int next_record_offset = (unsigned short)(record_offset + record_payload_bytes + 4U);
                    if (next_record_offset > used_bytes) {
                        used_bytes = (unsigned short)record_offset;
                    } else {
                        memmove(base_bytes + record_offset,base_bytes + next_record_offset,used_bytes - next_record_offset);
                        used_bytes = (unsigned short)(archive_state->used - 4U - record_payload_bytes);
                    }
                    archive_state->used = (unsigned short)used_bytes;
                    break;
                }
                record_offset = (unsigned short)record_end_offset;
            } while (record_offset + 3U < used_bytes);
        }
    }
    capacity_bytes = archive_state->capacity;
    while (required_bytes + used_bytes > capacity_bytes) {
        if (used_bytes < 4U)
            return NULL;
        unsigned char *base_bytes = archive_state->data;
        unsigned int record_offset = 0;
        for (;;) {
            const volatile unsigned char *record_bytes = base_bytes + record_offset;
            unsigned int record_payload_bytes = archive_payload_length(record_bytes);
            unsigned int record_size_bytes = (unsigned short)(record_payload_bytes + 4U);
            unsigned int record_end_offset = record_offset + record_size_bytes;
            if (record_end_offset > used_bytes)
                return NULL;
            unsigned int record_configuration_id = record_bytes[0];
            unsigned int next_record_offset = (unsigned short)record_end_offset;
            if (record_configuration_id != configuration_id && record_configuration_id != protected_configuration_id) {
                if (next_record_offset > used_bytes) {
                    archive_state->used = (unsigned short)record_offset;
                    used_bytes = record_offset;
                } else {
                    memmove(base_bytes + record_offset,base_bytes + next_record_offset,used_bytes - next_record_offset);
                    unsigned int live_used_bytes = archive_state->used;
                    capacity_bytes = archive_state->capacity;
                    used_bytes = (unsigned short)(live_used_bytes - 4U - record_payload_bytes);
                    archive_state->used = (unsigned short)used_bytes;
                }
                break;
            }
            if (next_record_offset + 3U >= used_bytes)
                return NULL;
            record_offset = next_record_offset;
        }
    }
    *(volatile unsigned char *)(archive_state->data + used_bytes) = 255;
    *(volatile unsigned char *)(archive_state->data + used_bytes + 1U) = (unsigned char)interface_id;
    *(volatile unsigned char *)(archive_state->data + used_bytes + 2U) = (unsigned char)payload_length_bytes;
    *(volatile unsigned char *)(archive_state->data + used_bytes + 3U) = (unsigned char)(payload_length_bytes >> 8);
    unsigned char *result_base_bytes = archive_state->data;
    archive_state->used = (unsigned short)(required_bytes + used_bytes);
    return result_base_bytes + used_bytes + 4U;
}
