#include <stdint.h>
#include <string.h>

typedef struct {
    uint8_t *data;
    uint16_t capacity, used;
} RecordBuffer;
#define RECORDS ((RecordBuffer *)0x3fcd0cf4)
extern unsigned leaf_4204daac_read_record_length(const RecordBuffer *, unsigned);
extern void heap_caps_free(void *);
extern void input_state_lock(void);
extern void input_state_unlock(void);

/* 0x4203cd48. Detach the backing store under the lock before freeing it. */
void clone_records_release(void)
{
    input_state_lock();
    void *old = RECORDS->data;
    RECORDS->capacity = RECORDS->used = 0;
    RECORDS->data = NULL;
    *(uint32_t *)0x3fcd0cf0 = 0;
    input_state_unlock();
    heap_caps_free(old);
}

/* 0x4203ea80. Discard an invalid tail, or close the gap after one record. */
void clone_record_remove(unsigned offset)
{
    unsigned used = RECORDS->used;
    if (offset >= used) return;
    unsigned length = leaf_4204daac_read_record_length(RECORDS, offset);
    if (!length) {
        RECORDS->used = offset;
        return;
    }
    uint8_t *at = RECORDS->data + offset;
    memmove(at, at + length, used - offset - length);
    RECORDS->used -= length;
}

static int find_record(unsigned type, unsigned index)
{
    unsigned used = RECORDS->used;
    const uint8_t *data = RECORDS->data;
    uint16_t offset = 0;
    while (offset + 4u <= used) {
        unsigned length = leaf_4204daac_read_record_length(RECORDS, offset);
        if (!length) break;
        if (data[offset] == type && (type == 255 || data[offset+1] == index))
            return offset;
        offset += length;
    }
    return -1;
}

/* 0x4203eac0. The special record has no index constraint. */
int clone_record_find_special(void)
{
    return find_record(255, 0);
}

/* 0x4203eafc. The indexed lookup excludes the special record. */
int clone_record_find(unsigned type, unsigned index)
{
    return type == 255 ? -1 : find_record(type, index);
}

/* 0x4203eb44. Return a borrowed view excluding the four-byte header. */
int clone_record_payload(unsigned type, unsigned index, uint8_t **out, uint16_t *size)
{
    int offset = clone_record_find(type, index);
    if (offset < 0) return 0;
    unsigned length = leaf_4204daac_read_record_length(RECORDS, offset);
    if (!length) return 0;
    *size = length - 4;
    *out = RECORDS->data + offset + 4;
    return 1;
}

/* 0x4203ec7c. A wildcard includes all 18 categories. */
void clone_rebuild_category_mask(void)
{
    const uint8_t *entries = (const uint8_t *)0x3fcc9cd0;
    uint32_t mask = 0;
    unsigned count = entries[0x104];
    for (unsigned i = 0; i < count && i < 32; ++i) {
        uint8_t category = entries[6*i+2];
        if (category == 255) {
            mask = 0x3ffff;
            break;
        }
        mask |= 1u << (category & 31);
    }
    *(uint32_t *)0x3fcc9dd0 = mask;
}
