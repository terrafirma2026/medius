/* Decode version 6 alternatives and construct the optional fast lookup tables. */
#include <stdint.h>
#include <string.h>

typedef struct {
    uint8_t key[8];
    const uint8_t *rows;
    uint16_t parameter;
    uint8_t side, flags, mode, count, tail, stride;
} Choice;
typedef struct {
    uint8_t state[6], size, reserved;
    uint8_t *data;
} History;
_Static_assert(sizeof(Choice) == 20 && sizeof(History) == 12, "choice table ABI");
#define CELL(type, address) (*(type *)(address))
#define LOCK ((void *)0x3fcb84dc)
#define ACTIVE CELL(Choice *, 0x3fcd1ba4)
#define CHOICES CELL(Choice *, 0x3fcd1bbc)
#define CAPACITY CELL(uint16_t, 0x3fcd1bb8)
#define BUFFER CELL(uint8_t *, 0x3fcd1bc4)
#define LENGTH CELL(uint16_t, 0x3fcd1bc2)
#define OWNED CELL(uint8_t, 0x3fcd1bc0)
#define INDEX CELL(uint8_t *, 0x3fcd1b94)
#define KEYS CELL(uint32_t *, 0x3fcd1b90)
#define EXPANSION CELL(uint32_t *, 0x3fcd1ba0)
#define HISTORIES CELL(History *, 0x3fcd1b84)
#define SAMPLES CELL(uint8_t *, 0x3fcd1b7c)
#define MAP CELL(uint8_t *, 0x3fcd1b78)
#define GROUPS CELL(uint8_t *, 0x3fcd1b74)
#define WORKSPACE CELL(void *, 0x3fcd1b70)
#define RESERVE CELL(unsigned, 0x3fcd1b04)
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern unsigned esp_random(void), app_4204dc4c_record_limit(void);
extern unsigned heap_caps_get_free_size(unsigned), heap_caps_get_total_size(unsigned);
extern unsigned heap_caps_get_largest_free_block(unsigned);
extern void *heap_caps_malloc(unsigned, unsigned), *heap_caps_calloc(unsigned, unsigned, unsigned);
extern void heap_caps_free(void *);
extern unsigned sub_4200c920(const uint8_t *), sub_403804c8(unsigned);

static void detach(void)
{
    xPortEnterCriticalTimeout(LOCK, -1);
    ACTIVE = 0;
    vPortExitCritical(LOCK);
}

static unsigned storage(unsigned bytes)
{
    if (heap_caps_get_free_size(0x800) > RESERVE + 8192 + bytes &&
        heap_caps_get_free_size(0x808) > RESERVE + 2048 + bytes)
        return 0x804;
    return 0x404;
}

static int reserve_tables(unsigned length, unsigned slots, uint8_t *owned)
{
    if (owned) {
        detach();
        heap_caps_free(BUFFER);
        OWNED = 1;
        BUFFER = owned;
        LENGTH = length;
        if (CAPACITY < slots) {
            heap_caps_free(CHOICES);
            CHOICES = heap_caps_malloc(slots * sizeof(Choice), 0x804);
            CAPACITY = CHOICES ? slots : 0;
        }
        if (CHOICES) return 1;
    } else {
        if (LENGTH >= length && CAPACITY >= slots) return 1;
        OWNED = 0;
        detach();
        heap_caps_free(BUFFER);
        heap_caps_free(CHOICES);
        unsigned bytes = slots * sizeof(Choice);
        BUFFER = heap_caps_malloc(length, storage(length + bytes + 0x308));
        CHOICES = BUFFER ? heap_caps_malloc(bytes, 0x804) : 0;
        if (CHOICES) {
            LENGTH = length;
            CAPACITY = slots;
            return 1;
        }
        CAPACITY = 0;
    }
    heap_caps_free(BUFFER);
    BUFFER = 0;
    LENGTH = 0;
    return 0;
}

static unsigned expand(unsigned code)
{
    if (code <= 128) return code;
    uint64_t value = 0x800000;
    for (unsigned i = 128; i < code; ++i)
        value = value * 0x112b9 >> 16;
    return value >> 16;
}

static unsigned encode(unsigned duration)
{
    if (duration < 128) return duration;
    unsigned low = 128;
    for (unsigned i = 129; i < 256; ++i) {
        unsigned high = expand(i);
        if (high > duration)
            return i - (2 * (duration - low) < high - low);
        low = high;
    }
    return 255;
}

static unsigned word(const uint8_t *p)
{
    return p[0] | (p[1] << 8) | (p[2] << 16) | ((unsigned)p[3] << 24);
}

static int decode(unsigned offset, unsigned size)
{
    for (unsigned n = 0; n < BUFFER[1]; ++n) {
        if (offset + 15 > size) return 0;
        const uint8_t *p = BUFFER + offset;
        Choice *c = &CHOICES[n];
        memcpy(c->key, p, 8);
        c->side = p[8];
        unsigned flags = c->flags = p[9];
        c->mode = p[10];
        c->parameter = p[11] | (p[12] << 8);
        c->count = p[13];
        c->tail = p[14];
        c->rows = p + 15;
        c->stride = 1 + !!(flags & 8) + !!(flags & 32) + !!(flags & 64)
                  + (flags & 1) + !!(flags & 2) + !!(flags & 4);
        offset += 15 + c->count * c->stride;
        if (!c->count || c->tail > c->count || c->side > 1 || offset > size) return 0;
        if ((flags & 16) && (!c->tail || c->tail == c->count)) return 0;
        if ((flags & 72) == 64 || (flags & 128)) return 0;
        for (unsigned i = 0; i < c->count; ++i) {
            const uint8_t *row = c->rows + i * c->stride;
            if ((flags & 8) && row[0] > 249) return 0;
            if ((flags & 64) && row[c->stride - 1] > 249) return 0;
        }
    }
    return offset == size;
}

static void index_choices(unsigned count)
{
    if (INDEX) {
        memset(INDEX, 0, 256);
        for (unsigned n = 0; n < count; ++n) {
            const Choice *c = &CHOICES[n];
            unsigned hash = c->side * 0xc2b2ae3du ^ word(c->key) * 0x9e3779b1u
                          ^ word(c->key + 4) * 0x85ebca77u;
            uint8_t slot = ((hash ^ (hash >> 15)) * 0x27d4eb2fu) >> 24;
            while (INDEX[slot]) ++slot;
            INDEX[slot] = n + 1;
        }
    }
    if (!KEYS) return;
    KEYS[128] = KEYS[129] = UINT32_MAX;
    int16_t *first = (int16_t *)(KEYS + 128);
    for (unsigned n = 0; n < count && n < 128; ++n) {
        const Choice *c = &CHOICES[n];
        const uint8_t *p = c->key;
        KEYS[n] = p[0] | (p[1] << 8) | (p[3] << 16);
        if (word(p) == 128 && !p[4] && !p[5] && first[c->side] < 0)
            first[c->side] = n;
        if (!p[0] && p[1] == 5 && first[2 + c->side] < 0)
            first[2 + c->side] = n;
    }
}

static void prepare_histories(unsigned count)
{
    heap_caps_free(HISTORIES);
    heap_caps_free(SAMPLES);
    HISTORIES = 0;
    SAMPLES = 0;
    unsigned bytes = 0;
    for (unsigned n = 0; n < count; ++n)
        bytes += sub_4200c920((const uint8_t *)&CHOICES[n]);
    if (!bytes) return;
    unsigned caps = storage(sizeof(History) * count + bytes);
    History *history = heap_caps_calloc(count, sizeof(History), caps);
    uint8_t *samples = history ? heap_caps_malloc(bytes, caps) : 0;
    if (!samples) {
        heap_caps_free(history);
        return;
    }
    bytes = 0;
    for (unsigned n = 0; n < count; ++n) {
        unsigned size = sub_4200c920((const uint8_t *)&CHOICES[n]);
        history[n].size = size;
        history[n].data = size ? samples + bytes : 0;
        bytes += size;
    }
    HISTORIES = history;
    SAMPLES = samples;
}

static unsigned column(const Choice *c, unsigned row, unsigned field)
{
    return c->rows[row * c->stride + field];
}

/* Take the five closest duration neighbours, preferring the earlier row on ties. */
static unsigned threshold(const Choice *c, unsigned part)
{
    if (c->count > 64) return 255;
    unsigned begin = 0, end = c->count;
    if (c->flags & 16) {
        if (part) begin = end - c->tail;
        else end -= c->tail;
    }
    unsigned field = !!(c->flags & 8);
    if (c->flags & 32) {
        if (end - begin >= 6) {
            unsigned target = encode(2000), lo = begin, hi = end;
            while (lo < hi) {
                unsigned mid = (lo + hi) / 2;
                if (column(c, mid, field) < target) lo = mid + 1;
                else hi = mid;
            }
            while (hi - lo < 5) {
                if (lo == begin || (hi < end && column(c, hi, field) - target <
                                               target - column(c, lo - 1, field)))
                    ++hi;
                else --lo;
            }
            begin = lo;
            end = hi;
        }
        ++field;
    }

    uint16_t sorted[64];
    unsigned count = 0, total = 0;
    for (unsigned i = begin; i < end; ++i) {
        unsigned value = expand(column(c, i, field));
        if (value > 65535) value = 65535;
        unsigned j = count++;
        while (j && sorted[j - 1] > value) {
            sorted[j] = sorted[j - 1];
            --j;
        }
        sorted[j] = value;
        total += value;
    }
    /* Maximize separation, with at least two samples on each side. */
    uint64_t best = 0;
    unsigned cut = 0, sum = 0;
    for (unsigned a = 1; a < count; ++a) {
        unsigned b = count - a;
        sum += sorted[a - 1];
        if (a < 2 || b < 2 || sorted[a - 1] + 4 >= sorted[a]) continue;
        unsigned weight = a * b;
        uint64_t distance = (total - sum) * a - sum * b;
        if (distance < 10 * weight) continue;
        uint64_t score = distance * distance / weight;
        if (score > best) {
            best = score;
            cut = a;
        }
    }
    if (!cut) return 255;
    unsigned mid = encode((sorted[cut - 1] + sorted[cut]) / 2);
    unsigned upper = encode(sorted[cut]);
    if (mid >= upper) mid = (uint8_t)(upper - 1);
    return mid > 253 ? 253 : mid;
}

static int grouped(const Choice *c)
{
    return !c->side && (c->key[0] & 128) && (c->key[6] || c->key[7]) &&
           !(c->flags & 64) && c->mode != 2;
}

static void prepare_groups(unsigned count)
{
    heap_caps_free(MAP);
    heap_caps_free(GROUPS);
    heap_caps_free(WORKSPACE);
    WORKSPACE = 0;
    GROUPS = MAP = 0;
    unsigned groups = 0;
    for (unsigned i = 0; i < count; ++i)
        groups += grouped(&CHOICES[i]);
    if (!groups) return;
    unsigned external = heap_caps_get_total_size(0x400);
    unsigned free_bytes = heap_caps_get_free_size(0x800);
    unsigned largest = heap_caps_get_largest_free_block(0x800);
    unsigned limit = app_4204dc4c_record_limit();
    if (!external) {
        unsigned size = count + 168 * groups;
        unsigned required = RESERVE + limit + size;
        if (free_bytes < required + 8192 || largest < required) return;
        limit = app_4204dc4c_record_limit();
        if (heap_caps_get_free_size(0x808) <= RESERVE + limit + size + 2048) return;
    }
    uint8_t *map = heap_caps_malloc(count, 0x804);
    uint8_t *table = map ? heap_caps_calloc(1, groups * 8, 0x804) : 0;
    void *work = table ? heap_caps_malloc(groups * 160, external ? 0x404 : 0x804) : 0;
    if (!work) {
        heap_caps_free(map);
        heap_caps_free(table);
        return;
    }
    unsigned next = 0;
    for (unsigned i = 0; i < count; ++i) {
        const Choice *c = &CHOICES[i];
        if (next >= groups || !grouped(c)) {
            map[i] = 255;
            continue;
        }
        map[i] = next;
        table[8 * next + 1] = threshold(c, 0);
        table[8 * next + 5] = threshold(c, 1);
        ++next;
    }
    MAP = map;
    GROUPS = table;
    WORKSPACE = work;
}

/* 0x4200c9f4. Invalidate the old view before allocating, then publish only a complete table. */
void sub_4200c9f4(const uint8_t *src, unsigned size, uint8_t side, uint8_t *owned)
{
    xPortEnterCriticalTimeout(LOCK, -1);
    ACTIVE = CHOICES;
    CELL(uint16_t, 0x3fcd1b80) = 0;
    CELL(uint16_t, 0x3fcd1b6c) = 0;
    CELL(unsigned, 0x3fcd1b68) = 0;
    CELL(uint16_t, 0x3fcd1b6e) = 0;
    CELL(uint8_t, 0x3fcd1bd8) = 0;
    CELL(uint8_t, 0x3fcd1bd4) = side;
    memset((void *)0x3fcd1ba8, 0, 16);
    vPortExitCritical(LOCK);
    __atomic_fetch_add((unsigned *)0x3fcd1b60, 1, __ATOMIC_RELAXED);
    if (!src || !size) {
        heap_caps_free(owned);
        if (OWNED) {
            heap_caps_free(BUFFER);
            BUFFER = 0;
            LENGTH = OWNED = 0;
        }
        return;
    }
    CELL(unsigned, 0x3fcb84d8) = esp_random() | 1;
    unsigned slots = size >= 7 && src[1] && src[1] <= 128 ? src[1] : 1;
    if (!reserve_tables(size, slots, owned)) return;
    if (!INDEX) INDEX = heap_caps_malloc(256, 0x804);
    if (!KEYS) KEYS = heap_caps_malloc(520, 0x804);
    if (!EXPANSION) {
        EXPANSION = heap_caps_malloc(512, 0x804);
        if (EXPANSION)
            for (unsigned i = 128; i < 256; ++i)
                EXPANSION[i - 128] = expand(i);
    }
    if (!owned) memcpy(BUFFER, src, size);
    const uint8_t *p = BUFFER;
    if (size < 7 || *p != 6 || p[1] > CAPACITY || p[2] > 16 || p[3] > 16) return;
    unsigned offset = 7 + p[2] + p[3];
    if (offset > size || !decode(offset, size)) return;
    unsigned count = p[1];
    index_choices(count);
    prepare_histories(count);
    prepare_groups(count);
    xPortEnterCriticalTimeout(LOCK, -1);
    ACTIVE = CHOICES;
    CELL(uint16_t, 0x3fcd1ba8) = count;
    CELL(uint16_t, 0x3fcd1b80) = HISTORIES ? count : 0;
    CELL(uint16_t, 0x3fcd1b6e) = MAP ? count : 0;
    CELL(const uint8_t *, 0x3fcd1bac) = p + 7;
    CELL(unsigned, 0x3fcd1bb0) = word(p + 2);
    CELL(uint8_t, 0x3fcd1bb4) = p[6];
    CELL(unsigned, 0x3fcd1b98) = p[4] == 255 ? 0 : sub_403804c8(p[4]);
    CELL(unsigned, 0x3fcd1b9c) = p[5] == 255 ? 0 : sub_403804c8(p[5]);
    vPortExitCritical(LOCK);
}
