/* Configuration parsing, endpoint maps and storage for USB cloning. */
#include <stdint.h>
#include <string.h>

typedef struct {
    uint8_t *bytes;
    uint16_t capacity, used;
} RecordStore;
extern uint32_t leaf_4204daac_read_record_length(const void *, uint32_t);
extern int sub_403778b8(const void *, uint16_t);
extern void sub_403a379c(const uint8_t *, int);
extern void *heap_caps_malloc(unsigned, unsigned);
extern void heap_caps_free(void *);
extern void input_state_lock(void);
extern void input_state_unlock(void);

/* 0x4203b1dc. Size retained records and the incoming configuration. */
uint32_t sub_4203b1dc(RecordStore *store, uint32_t option,
                      const uint8_t *records, uint32_t length)
{
    uint32_t total = records && length ? length - 1 + records[0] : 0;
    unsigned used = store->used;
    uint16_t pos = 0;
    while (pos + 3U < used) {
        unsigned bytes = leaf_4204daac_read_record_length(store, pos);
        if (!bytes)
            break;
        unsigned id = store->bytes[pos];
        if (id != option && id != 255)
            total += (uint16_t)bytes;
        pos += bytes;
    }
    return total;
}

/* 0x4203cd74. Allocate before locking and release the old buffer after the swap. */
uint32_t sub_4203cd74(uint32_t bytes)
{
    RecordStore *store = (RecordStore *)0x3fcd0cf4;
    if (bytes > 10752)
        bytes = 10752;
    if (store->capacity >= bytes)
        return 1;
    uint8_t *fresh = heap_caps_malloc(bytes, 0x804);
    if (!fresh)
        return 0;
    uint8_t *old = store->bytes;
    input_state_lock();
    if (store->used)
        memcpy(fresh, old, store->used);
    store->bytes = fresh;
    store->capacity = bytes;
    input_state_unlock();
    heap_caps_free(old);
    return 1;
}

/* 0x4203b4dc. Produce separate maps for report IDs and direct endpoints. */
void sub_4203b4dc(int8_t *reports, int8_t *direct)
{
    for (int i = 0; i < 16; ++i)
        direct[i] = reports[i] = -1;
    int count = *(int *)0x3fcd0ce4;
    for (int i = 0; i < count && i < 6; ++i) {
        unsigned ep = ((uint8_t *)0x3fcd0cba)[i];
        if (ep)
            reports[ep & 15] = i;
    }
    for (int i = 0; i < 6; ++i) {
        const uint8_t *slot = (const uint8_t *)0x3fcd1c90 + 1056 * i;
        if (slot[60] && !slot[66])
            direct[slot[60] & 15] = i;
    }
}

/* 0x4203b564. Check the clone and endpoint adjustment flags. */
int sub_4203b564(void)
{
    return *(uint8_t *)0x3fccff3a || *(uint8_t *)0x3fcd00d9 ||
           *(uint8_t *)0x3fccff3b || *(uint8_t *)0x3fcd01e9 ||
           *(uint8_t *)0x3fcd01e8 || *(uint8_t *)0x3fcd01e7 ||
           *(uint8_t *)0x3fcd01e6 || *(volatile uint8_t *)0x3fccacd4 ||
           *(uint8_t *)0x3fccff3c;
}

/* 0x4203b5bc. Replace an existing trace entry or append up to 160 entries. */
void sub_4203b5bc(unsigned type, unsigned key, unsigned size, unsigned value)
{
    volatile uint8_t *count = (volatile uint8_t *)0x3fcc8892;
    uint8_t (*entries)[6] = (uint8_t (*)[6])0x3fcc8893;
    uint8_t i = 0;
    while (i < *count && (entries[i][0] != type || entries[i][1] != key))
        ++i;
    if (i == *count) {
        if (*count == 160) {
            ++*(volatile uint32_t *)0x3fcc8870;
            return;
        }
        ++*count;
    }
    unsigned serial = ++*(uint16_t *)0x3fcc8890;
    entries[i][4] = serial;
    entries[i][0] = type;
    entries[i][1] = key;
    entries[i][2] = value;
    entries[i][3] = size * 2;
    entries[i][5] = serial >> 8;
}

/* 0x4203b6e4. Check that a non-HID interface uses only isochronous endpoints. */
int sub_4203b6e4(unsigned interface)
{
    const uint8_t *config = *(const uint8_t **)0x3fcb84cc;
    int length = sub_403778b8(config, *(uint16_t *)0x3fcd1966);
    int selected = 0, found = 0;
    for (int pos = 0; pos + 1 < length; ) {
        const uint8_t *desc = config + pos;
        if (desc[0] < 2 || pos + desc[0] > length)
            break;
        if (desc[1] == 4 && desc[0] >= 9) {
            selected = desc[2] == interface;
            if (selected && desc[5] == 3)
                return 0;
        } else if (selected && desc[1] == 5) {
            if (desc[0] < 7 || (desc[3] & 3) != 1)
                return 0;
            found = 1;
        }
        pos += desc[0];
    }
    return found;
}

/* 0x4203ccd4. Apply endpoint changes across all or just default alternates. */
void sub_4203ccd4(const uint8_t *config, uint16_t size, int defaults_only, int open)
{
    int length = sub_403778b8(config, size);
    int selected = 1;
    for (int pos = 0; pos + 1 < length; ) {
        const uint8_t *desc = config + pos;
        if (desc[0] < 2 || pos + desc[0] > length)
            break;
        if (desc[1] == 4 && desc[0] >= 9) {
            if (defaults_only)
                selected = desc[3] == 0;
        } else if (selected && desc[1] == 5 && desc[0] >= 7) {
            sub_403a379c(desc, open);
        }
        pos += desc[0];
    }
}

/* 0x4203d008. Round a configured period down to a supported power of two. */
uint32_t sub_4203d008(void)
{
    volatile uint16_t *rate = (volatile uint16_t *)0x3fccacd6;
    if (!*(uint8_t *)0x3fccff39 || !*rate)
        return 0;
    unsigned hz = *rate;
    if (!hz)
        return 0;
    unsigned period = (1000 + hz / 2) / hz;
    if (period > 128)
        period = 128;
    unsigned result = 1;
    while (result * 2 <= period)
        result *= 2;
    if (*(uint8_t *)0x3fcd0208 == 1 && result < 16)
        result = 16;
    return result;
}
