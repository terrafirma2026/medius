#include <stdint.h>
#include <string.h>

typedef struct {
    uint16_t id;
    uint8_t kind, side, width, key[16], mask[16], mode;
    uint16_t offset, size, start;
    uint32_t reserved;
} Record;
typedef struct {
    Record records[32];
    uint8_t bytes[2048];
    uint16_t used;
    uint8_t count, generation, overflow;
} Workspace;
_Static_assert(sizeof(Record) == 48, "record stride");
extern void sub_4203ea04(unsigned);
extern void app_4203ea68_clear_record_workspace(void);

/* 0x4203ed20. Check capacity before removing the old copy of a matching record. */
void sub_4203ed20(unsigned kind, unsigned id, unsigned side, unsigned enable,
                  unsigned mode, uint16_t offset, uint8_t width, const void *key,
                  const void *mask, const void *bytes, uint16_t size)
{
    Workspace *ws = (Workspace *)0x3fccce50;
    if (kind == 255 && id == 65535 && !enable) {
        if (ws->count) {
            uint8_t generation = ws->generation;
            app_4203ea68_clear_record_workspace();
            ws->generation = generation + 1;
        }
        ws->overflow = 0;
        return;
    }
    if ((kind != 255 && (uint8_t)(kind - 4) > 5) || side > 2 || width > 16)
        return;
    unsigned index;
    Record *old = 0;
    for (index = 0; index < ws->count && index < 32; ++index) {
        Record *r = &ws->records[index];
        if (r->kind == kind && r->id == id && r->side == side && r->width == width &&
            (!width || (!memcmp(r->key, key, width) && !memcmp(r->mask, mask, width)))) {
            old = r;
            break;
        }
    }
    if (!enable) {
        if (old) {
            sub_4203ea04(index);
            ++ws->generation;
            ws->overflow = 0;
        }
        return;
    }
    if (mode >= 4 && ((uint8_t)(mode - 4) >= 5 || kind != 8))
        return;
    if (mode == 1 && (kind == 8 || kind == 255))
        return;
    unsigned limit = kind == 8 ? 2056 : 64;
    if ((mode == 2 || mode == 7) && offset + size > limit)
        return;
    if ((mode == 3 || mode == 4 || mode == 8) && size > limit)
        return;
    if (old) {
        if (old->mode == mode && old->offset == offset && old->size == size &&
            (!size || (old->start + size <= 2048 && !memcmp(ws->bytes + old->start, bytes, size))))
            return;
        if ((unsigned)(ws->used + size - old->size) > 2048)
            goto full;
        sub_4203ea04(index);
    }
    if (ws->used + size > 2048 || ws->count >= 32)
        goto full;
    Record *r = &ws->records[ws->count];
    memset(r, 0, sizeof *r);
    r->id = id;
    r->kind = kind;
    r->side = side;
    r->mode = mode;
    r->offset = offset;
    r->width = width;
    if (width) {
        memcpy(r->key, key, width);
        memcpy(r->mask, mask, width);
    }
    r->size = size;
    r->start = ws->used;
    if (size) {
        memcpy(ws->bytes + ws->used, bytes, size);
        ws->used += size;
    }
    ++ws->count;
    ++ws->generation;
    ws->overflow = 0;
    return;
full:
    ws->overflow = 1;
}
