#include <stdint.h>
#include <string.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));

typedef struct {
    uint32_t maximum_raw, size, count;
    int32_t minimum, maximum;
    uint16_t page;
    uint8_t id, reserved;
} Globals;
typedef struct {
    uint16_t page, first, last;
    uint8_t explicit_page, reserved;
} Usage;
typedef struct {
    const uint8_t *bytes;
    uint32_t pos, value;
    uint16_t length;
    uint8_t tag, numbered, failed, padding[3];
    Globals globals, stack[4];
    uint8_t depth, pad;
    Usage usages[40];
    uint16_t page, first, last;
    uint8_t explicit_page, reserved, count, range;
} Parser;
_Static_assert(__builtin_offsetof(Parser, count) == 0x1d6, "HID local count");

static void append_usage(Parser *s, unsigned page, unsigned first, unsigned last, unsigned explicit)
{
    if (s->count == 40 || first > last)
        return;
    Usage *u = s->usages + s->count++;
    u->page = page;
    u->first = first;
    u->last = last;
    u->explicit_page = explicit;
}

/* 0x420132a8. Read through local and global items until the next main
 * item. Unknown long items are skipped. Malformed input latches failure. */
int sub_420132a8(Parser *s);
static int next_main_item(Parser *s, uint32_t length)
{
    s->range = s->count = 0;
    while (!s->failed && s->pos < length) {
        const uint8_t *p = s->bytes + s->pos;
        unsigned prefix = *p;
        if (prefix == 254) {
            if (s->pos + 1 >= length)
                break;
            s->pos += 3 + p[1];
            continue;
        }
        unsigned size = prefix & 3;
        if (size == 3)
            size = 4;
        if (s->pos + 1 + size > length)
            break;
        unsigned raw = 0;
        for (unsigned i = 0; i < size; ++i)
            raw |= (unsigned)p[i + 1] << (8*i);
        int32_t number = size == 1 ? (int8_t)raw : size == 2 ? (int16_t)raw : (int32_t)raw;
        s->pos += 1 + size;
        unsigned page = size == 4 ? raw >> 16 : s->globals.page;
        unsigned tag = prefix & 252;
        switch (tag) {
        case 4: s->globals.page = raw; break;
        case 8: append_usage(s, page, (uint16_t)raw, (uint16_t)raw, size == 4); break;
        case 20: s->globals.minimum = number; break;
        case 24:
        case 40:
            if (tag == 24) {
                s->page = page;
                s->first = raw;
                s->explicit_page = size == 4;
                s->range |= 1;
            } else {
                s->last = raw;
                s->range |= 2;
            }
            if (s->range == 3) {
                append_usage(s, s->page, s->first, s->last, s->explicit_page);
                s->range = 0;
            }
            break;
        case 36:
            s->globals.maximum_raw = raw;
            s->globals.maximum = number;
            break;
        case 116: s->globals.size = raw; break;
        case 132:
            s->failed = raw - 1 > 254;
            s->globals.id = raw;
            s->numbered = 1;
            break;
        case 148: s->globals.count = raw; break;
        case 164:
            if (s->depth >= 4)
                s->failed = 1;
            else
                memcpy(s->stack + s->depth++, &s->globals, sizeof(Globals));
            break;
        case 180:
            if (!s->depth)
                s->failed = 1;
            else
                memcpy(&s->globals, s->stack + --s->depth, sizeof(Globals));
            break;
        default:
            if (prefix & 12)
                break;
            for (unsigned i = s->count; i; --i) {
                Usage *u = s->usages + i - 1;
                if (!u->explicit_page) {
                    if (u->page == s->globals.page)
                        break;
                    u->page = s->globals.page;
                }
            }
            s->tag = tag;
            s->value = raw;
            return 1;
        }
    }
    s->failed |= s->pos != length;
    return 0;
}

int sub_420132a8(Parser *s)
{
    return next_main_item(s, s->length);
}

/* 0x4200feb8. Check each distinct output report against the byte budget.
 * A truncated descriptor stops the scan without declaring an overflow. */
int sub_4200feb8(const uint8_t *bytes, unsigned length, unsigned budget)
{
    volatile uint32_t saved = *(volatile uint32_t *)0x3fcc68c8;
    Parser parser = {.bytes = bytes};
    uint8_t ids[40];
    uint16_t bits[40] = {0};
    unsigned count = 0;
    int overflow = 0;
    while (next_main_item(&parser, length)) {
        if (parser.tag != 0x90)
            continue;
        unsigned i = 0;
        while (i < count && ids[i] != parser.globals.id)
            ++i;
        if (i == 40) {
            overflow = 1;
            break;
        }
        if (i == count) {
            ids[i] = parser.globals.id;
            bits[i] = ids[i] ? 8 : 0;
            ++count;
        }
        uint64_t total = bits[i] + (uint64_t)parser.globals.size * parser.globals.count;
        if (total > (budget << 3)) {
            overflow = 1;
            break;
        }
        bits[i] = total;
    }
    if (saved != *(volatile uint32_t *)0x3fcc68c8)
        __stack_chk_fail();
    return overflow;
}

typedef struct { uint16_t bits; uint8_t interface, id; } OutputReport;
typedef struct { uint16_t bit; uint8_t report, usage; } Led;
typedef struct {
    OutputReport reports[12];
    Led leds[64];
    uint8_t count, used;
} Outputs;
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)

/* 0x420134fc. Discover LED report IDs first, then count all output fields
 * for those IDs. Oversized reports are excluded from the new LED list. */
int sub_420134fc(Outputs *out, uint8_t interface, const uint8_t *bytes, uint16_t length)
{
    volatile uint32_t saved = GUARD;
    int success = 0;
    if (!bytes)
        goto done;
    unsigned first = out->count, base = out->used;
    Parser s = {.bytes = bytes, .length = length};
    while (sub_420132a8(&s)) {
        if (s.tag != 0x90 || (s.value & 3) != 2 || s.globals.size != 1 || !s.globals.count)
            continue;
        for (unsigned i = 0; i < s.count; ++i) {
            Usage *u = s.usages + i;
            if (u->page != 8 || !u->last || u->first > 63)
                continue;
            unsigned j = first;
            while (j < out->count && j < 12 && out->reports[j].id != s.globals.id)
                ++j;
            if (j == out->count && j < 12) {
                out->reports[j] = (OutputReport){s.globals.id ? 8 : 0, interface, s.globals.id};
                ++out->count;
            }
            break;
        }
    }
    if (s.failed || out->count == first) {
        out->count = first;
        goto done;
    }
    int numbered = s.numbered;
    s = (Parser){.bytes = bytes, .length = length};
    while (sub_420132a8(&s)) {
        if (s.tag != 0x90)
            continue;
        unsigned j = first;
        while (j < out->count && j < 12 && out->reports[j].id != s.globals.id)
            ++j;
        if (j >= out->count || j >= 12)
            continue;
        unsigned bit = out->reports[j].bits;
        uint64_t end = bit + (uint64_t)s.globals.size * s.globals.count;
        out->reports[j].bits = end > 65535 ? 65535 : end;
        if ((s.value & 3) != 2 || s.globals.size != 1 ||
            (!s.globals.id && numbered) || !s.count)
            continue;
        unsigned u = 0, id = s.usages[0].first;
        for (unsigned k = 0; k < s.globals.count && u < s.count && bit < 512; ++k, ++bit) {
            if (id > 0 && id <= 63 && s.usages[u].page == 8 && out->used < 64)
                out->leds[out->used++] = (Led){bit, j, id};
            if (id < s.usages[u].last)
                ++id;
            else if (++u < s.count)
                id = s.usages[u].first;
        }
    }
    unsigned kept = base;
    for (unsigned k = base; k < out->used && k < 64; ++k)
        if (out->reports[out->leds[k].report].bits <= 512)
            out->leds[kept++] = out->leds[k];
    out->used = kept;
    if (kept == base)
        out->count = first;
    success = kept > base;
done:
    if (saved != GUARD)
        __stack_chk_fail();
    return success;
}
