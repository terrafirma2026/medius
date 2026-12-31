/* Snapshot sizing and reservation of a single uncommitted record. */
#include <stdint.h>
typedef struct { uint8_t *bytes; uint16_t capacity, used; } RecordStore;
#define STORE ((RecordStore *)0x3fcd0cf4)
extern unsigned leaf_4204daac_read_record_length(const void *, unsigned);
extern unsigned sub_4203b1dc(RecordStore *, unsigned, const uint8_t *, unsigned);
extern int sub_4203eafc(unsigned, unsigned);
extern int sub_4203eac0(void);
extern void sub_4203ea80(unsigned);
extern unsigned sub_4203ce18(const uint8_t *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern unsigned sub_4203a7c8(const void *, unsigned);
extern unsigned get_42012c98(void);
extern unsigned get_4203a818(void);
extern unsigned get_42012ca0(void);
extern void input_state_lock(void);
extern void input_state_unlock(void);

/* 0x4203eb78. Check recoverable space before evicting any existing records. */
void *sub_4203eb78(unsigned id, unsigned key, unsigned length, unsigned keep)
{
    RecordStore *store = STORE;
    unsigned required = length + 4;
    if (id == 255 || required > store->capacity)
        return 0;
    unsigned available = 0;
    for (uint16_t pos = 0; pos + 3 < store->used; ) {
        unsigned size = leaf_4204daac_read_record_length(store, pos);
        if (!size)
            break;
        const uint8_t *item = store->bytes + pos;
        if (item[0] == 255 || (item[0] == id ? item[1] == key : item[0] != keep))
            available += size;
        pos += size;
    }
    if (store->used + required - available > store->capacity)
        return 0;
    int old = sub_4203eafc(id, key);
    if (old != -1)
        sub_4203ea80(old);
    int partial = sub_4203eac0();
    if (partial != -1)
        sub_4203ea80(partial);
    while (store->used + required > store->capacity) {
        uint16_t pos = 0;
        for (;;) {
            if (pos + 3 >= store->used)
                return 0;
            unsigned size = leaf_4204daac_read_record_length(store, pos);
            if (!size)
                return 0;
            unsigned owner = store->bytes[pos];
            if (owner != id && owner != keep)
                break;
            pos += size;
        }
        sub_4203ea80(pos);
    }
    uint8_t *record = store->bytes + store->used;
    record[0] = 255;
    record[1] = key;
    record[2] = length;
    record[3] = length >> 8;
    store->used += required;
    return record + 4;
}

/* 0x42048288. Include up to four alternate configurations and account for reuse. */
unsigned snapshot_estimate_base_bytes(const uint8_t *device, uint16_t bytes,
                                       const uint8_t *config, uint16_t length,
                                       const uint8_t *extra, uint16_t extra_size,
                                       const uint8_t *records, uint16_t record_size)
{
    unsigned match = sub_4203ce18(device, bytes, (unsigned)config, length,
                                    (unsigned)records, record_size);
    unsigned pos = 0;
    for (unsigned i = 0; i < 4 && !match; ++i) {
        if (pos + 4 > extra_size)
            break;
        const uint8_t *item = extra + pos;
        unsigned size = item[2] | (item[3] << 8);
        if (size < 4 || pos + size > extra_size)
            break;
        match = sub_4203ce18(device, bytes, (unsigned)item, size, 0, 0);
        pos += size;
    }
    unsigned required = length;
    if (length + extra_size <= 8192)
        required += extra_size;
    required += sub_4203a7c8(config, length);
    if (match)
        required += get_42012c98();
    unsigned current = *(uint16_t *)0x3fcd1afe;
    current += get_4203a818();
    if (get_42012ca0())
        current += get_42012c98();
    input_state_lock();
    unsigned storage = sub_4203b1dc(STORE, 0, records, record_size);
    if (storage > 10752)
        storage = 10752;
    if (STORE->capacity >= storage)
        storage = 0;
    input_state_unlock();
    return storage + (required > current ? required - current : 0);
}
