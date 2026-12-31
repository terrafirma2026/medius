#include <stdint.h>
#include <string.h>
extern void rom_memcpy(void *, const void *, unsigned);
extern void sub_4203e278(unsigned);
typedef struct {
    uint8_t kind, first, second, padding;
    uint16_t key, length, offset;
} Entry;
typedef struct {
    Entry entries[16];
    uint8_t data[1024];
    uint16_t used;
    uint8_t count, generation, overflow;
} Store;

/* 0x4203e2d4. Replace by removing and appending, leaving identical records alone. */
int sub_4203e2d4(unsigned kind, unsigned first, unsigned second, unsigned key,
                 const void *data, uint16_t size)
{
    Store *s = (Store *)0x3fccbfac;
    if (kind >= 5)
        return -1;
    unsigned i;
    for (i = 0; i < 16 && i < s->count; ++i) {
        Entry *e = &s->entries[i];
        if (e->kind != kind || e->first != first || e->second != second || e->key != key)
            continue;
        if (!size) {
            sub_4203e278(i);
            s->overflow = 0;
            ++s->generation;
            return i;
        }
        if (e->length == size && e->offset + size <= 1024 &&
            !memcmp(s->data + e->offset, data, size))
            return i;
        if ((unsigned)(s->used + size - e->length) > 1024)
            goto full;
        sub_4203e278(i);
        break;
    }
    if (!size)
        return -1;
    if (s->used + size > 1024 || s->count >= 16)
        goto full;
    Entry *e = &s->entries[s->count];
    e->offset = s->used;
    e->kind = kind;
    e->first = first;
    e->second = second;
    e->key = key;
    e->length = size;
    rom_memcpy(s->data + s->used, data, size);
    s->used += size;
    ++s->generation;
    ++s->count;
    s->overflow = 0;
    return s->count - 1;
full:
    s->overflow = 1;
    return -2;
}
