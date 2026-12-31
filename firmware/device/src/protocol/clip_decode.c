#include <stdbool.h>
#include <stdint.h>
#include <string.h>

typedef struct {
    uint8_t kind;
    uint16_t index;
    uint8_t action;
} ClipEvent;
typedef struct {
    uint8_t delay_only;
    uint16_t delay;
    uint8_t has_pair, has_first, has_second;
    uint16_t pair[2], first, second;
    uint8_t events;
    ClipEvent event[8];
    uint8_t count[4];
    const uint8_t *group[4];
    uint16_t bytes[4];
} ClipFrame;
_Static_assert(sizeof(ClipFrame) == 96, "clip decoder output");

extern int leaf_42028408_fits_span(unsigned, unsigned, unsigned);
extern int sub_420283c4(unsigned, unsigned);
extern void __stack_chk_fail(void) __attribute__((noreturn));

static uint16_t read16(const uint8_t *p)
{
    return p[0] | ((unsigned)p[1] << 8);
}

static bool valid_field(const uint8_t *field, unsigned length)
{
    if (!length)
        return true;
    const uint8_t *value = field + 4;
    if (field[0] == 17)
        return value[0] < 2;
    if (length == 5 && value[0]) {
        unsigned mode = value[0], low = value[1], high = value[2], rate = value[3];
        if (mode > 3 || high < low || high > 9 || rate < 1 || rate > 8)
            return false;
        if (mode == 2 && (low < 2 || low == high || high == 9))
            return false;
        if (mode == 3 && !value[4])
            return false;
    }
    return field[1] != 10 || value[0] < 3;
}

/* A zero result asks the caller to wait for more input. A negative result
 * rejects a malformed group or a field that would exceed the 512-byte frame. */
#define NEED(n) do { int fit = leaf_42028408_fits_span(size, pos, (n)); \
                     if (fit != 1) return fit; } while (0)

static int decode(const uint8_t *data, unsigned size, ClipFrame *out)
{
    memset(out, 0, sizeof(*out));
    uint8_t flags = data[0];
    unsigned pos = 1;
    if (!flags) {
        if (size < 3) return 0;
        out->delay_only = 1;
        out->delay = read16(data + 1);
        return 3;
    }
    if (flags & 1) {
        if (size < 5) return 0;
        out->has_pair = 1;
        out->pair[0] = read16(data + 1);
        out->pair[1] = read16(data + 3);
        pos = 5;
    }
    if (flags & 2) {
        NEED(2);
        out->has_first = 1;
        out->first = read16(data + pos);
        pos += 2;
    }
    if (flags & 8) {
        NEED(2);
        out->has_second = 1;
        out->second = read16(data + pos);
        pos += 2;
    }
    if (flags & 4) {
        NEED(1);
        unsigned count = data[pos++];
        if (!count || count > 8) return -1;
        NEED(count * 4);
        out->events = count;
        for (unsigned i = 0; i < count; i++, pos += 4) {
            out->event[i].kind = data[pos];
            out->event[i].index = read16(data + pos + 1);
            out->event[i].action = data[pos + 3];
        }
    }
    static const uint8_t record_bytes[] = {9, 9, 5, 5, 13, 13, 5, 5};
    for (unsigned group = 0; group < 4; group++) {
        if (!(flags & (16u << group)))
            continue;
        NEED(1);
        unsigned count = data[pos++], start = pos;
        if (!count || (!group && count > 8) || (group >= 2 && count > 16))
            return -1;
        for (unsigned i = 0; i < count; i++) {
            const uint8_t *p = data + pos;
            unsigned length;
            if (group == 0) {
                NEED(4);
                length = read16(p + 2);
                pos += 4;
            } else if (group == 1) {
                NEED(9);
                length = (p[1] & 128) ? 0 : read16(p + 7);
                pos += 9;
            } else if (group == 2) {
                NEED(1);
                if (p[0] < 3 || p[0] > 10) return -1;
                length = record_bytes[p[0] - 3];
            } else {
                NEED(4);
                int width = sub_420283c4(p[0], read16(p + 1));
                if (width < 0 || p[3] > 1) return -1;
                length = 4 + (p[3] ? width : 0);
            }
            NEED(length);
            if (group == 3 && !valid_field(p, length - 4))
                return -1;
            pos += length;
        }
        out->count[group] = count;
        out->group[group] = data + start;
        out->bytes[group] = pos - start;
    }
    return pos;
}

/* 0x4200f244. Decode a clip frame. Group pointers borrow the input buffer. */
int sub_4200f244(const uint8_t *data, unsigned size, ClipFrame *out)
{
    volatile uint32_t *guard = (volatile uint32_t *)0x3fcc68c8;
    volatile uint32_t saved = *guard;
    int used = decode(data, size, out);
    if (saved != *guard)
        __stack_chk_fail();
    return used;
}

/* Playback consumes the same borrowed groups as the decoder. */
#define B(a) (*(uint8_t *)(a))
#define W(a) (*(uint32_t *)(a))
#define H(a) (*(uint16_t *)(a))
#define PROFILE ((uint8_t *)0x3fcb7668)
#define RING ((uint32_t *)0x3fccac6c)
#define DELAY W(0x3fccac58)
#define WAITING B(0x3fcc90a0)
extern int app_4200f798_advance_record(void *, ClipFrame *);
extern int clip_ring_is_finalized(void *);
extern int clip_ring_at_end(void *);
extern void clip_ring_rewind(void *);
extern void clip_ring_release_consumed(void *);
extern void sub_4203e680(void);
extern void sub_4203e638(void);
extern void sub_4203e6ac(unsigned);
extern int sub_42040458(const void *);
extern void assign_state_words(uint32_t, uint32_t);
extern void sub_40379afc(int, int, int, int, unsigned, unsigned);
extern void sub_42036164(uint8_t *, int16_t, int16_t, int16_t, int16_t, uint64_t, unsigned);
extern void sub_40378860(int64_t);
extern void sub_4039a754(uint8_t *, int, int, int, int);
extern void limited_mode_high_bit(void *, unsigned, unsigned, unsigned);
extern void sub_420126dc(unsigned, unsigned, unsigned);
extern void sub_4201278c(uint8_t, const int32_t *);
extern const uint8_t *sub_4203bf60(const uint8_t *, const uint8_t *, uint8_t *);
extern void sub_42010770(void *, const uint8_t *, uint8_t);
extern void sub_4201280c(const void *);
extern void sub_40379d24(void);
extern void sub_42043cf8(unsigned, unsigned, const uint8_t *, unsigned, uint8_t, int);
extern void clip_queue_write(const void *, unsigned);

static unsigned playback_motion(const ClipFrame *frame, uint64_t now)
{
    if (!PROFILE[4] || !(frame->has_pair || frame->has_first || frame->has_second))
        return 0;
    int v[4] = {(int16_t)frame->pair[0], (int16_t)frame->pair[1],
                (int16_t)frame->first, (int16_t)frame->second};
    for (unsigned i = 0; i < 4; ++i) {
        if (!v[i]) continue;
        *(volatile int *)(PROFILE+0x3f8+4*i) = v[i];
        volatile uint32_t *stamp = (volatile uint32_t *)(PROFILE+0x408+8*i);
        stamp[0] = now;
        stamp[1] = now >> 32;
    }
    *(volatile uint32_t *)0x3fcc9dd8 = now;
    if (*(volatile uint8_t *)0x3fccf500 & 1) {
        unsigned flags = (B(0x3fcca9d4) ^ 1) | 128;
        sub_40379afc(v[0], v[1], v[2], v[3], flags, now);
        *(volatile uint64_t *)(PROFILE+0x3e8) = now;
        *(volatile uint8_t *)0x3fccace2 = 1;
        return 0;
    }
    if (B(0x3fcca9d4)) {
        sub_42036164(PROFILE+8, v[0], v[1], v[2], v[3], now, 0);
        sub_40378860(now);
    } else {
        sub_4039a754(PROFILE+8, v[0], v[1], v[2], v[3]);
    }
    return 8;
}

static const uint8_t *group_end(const ClipFrame *frame, unsigned i, uintptr_t limit)
{
    const uint8_t *p = frame->group[i];
    unsigned n = frame->bytes[i];
    return p && (int32_t)(limit-(uintptr_t)p) >= (int)n ? p+n : p;
}

static void playback_controls(const ClipFrame *frame, uintptr_t limit)
{
    static const uint8_t lengths[] = {9, 9, 5, 5, 13, 13, 5, 5};
    const uint8_t *p = frame->group[2], *end = group_end(frame, 2, limit);
    for (unsigned i = 0; i < frame->count[2] && p < end; ++i) {
        unsigned type = p[0];
        if (type < 3 || type > 10)
            break;
        unsigned n = lengths[type-3];
        if (end-p < (int)n)
            break;
        int32_t values[3] = {0};
        if (type > 8) {
            values[0] = read16(p+1);
            values[1] = read16(p+3);
        } else {
            memcpy(values, p+1, n-1);
        }
        sub_4201278c(type, values);
        p += n;
    }
    p = frame->group[3];
    end = group_end(frame, 3, limit);
    for (unsigned i = 0; i < frame->count[3]; ++i) {
        uint32_t words[4];
        uint8_t *record = (uint8_t *)words;
        p = sub_4203bf60(p, end, record);
        if (!p) break;
        if (record[0] == 17)
            sub_42010770((void *)0x3fccc478, record, 1);
        else
            sub_4201280c(record);
    }
    if (frame->count[3]) sub_40379d24();
}

static void playback_packets(const ClipFrame *frame, uintptr_t limit, int token)
{
    const uint8_t *p = frame->group[0], *end = group_end(frame, 0, limit);
    for (unsigned i = 0; i < frame->count[0] && (intptr_t)end-(intptr_t)p >= 4; ++i) {
        unsigned size = read16(p+2);
        if (end-p-4 < (int)size)
            break;
        if (B(0x3fccff39))
            sub_42043cf8(p[0], p[1], p+4, size, 1, token);
        else
            ++H(0x3fccac4c);
        p += size+4;
    }
    p = frame->group[1];
    end = group_end(frame, 1, limit);
    for (unsigned i = 0; i < frame->count[1] && (intptr_t)end-(intptr_t)p >= 9; ++i) {
        unsigned n = 9 + ((p[1] & 128) ? 0 : read16(p+7));
        if (end-p < (int)n)
            break;
        uint32_t *queue = (uint32_t *)0x3fccaa18;
        if (!B(0x3fccff39)) {
            ++H(0x3fccac4c);
        } else if (n <= 510 && queue[1]+queue[3]-queue[2] >= n+2) {
            uint16_t size = n;
            clip_queue_write(&size, 2);
            clip_queue_write(p, n);
            ++H(0x3fccaa28);
        } else {
            ++H(0x3fccac4a);
        }
        p += n;
    }
}

/* 0x4204405c. Execute at most one input frame per tick. */
unsigned sub_4204405c(uint64_t now, int token)
{
    if (DELAY) {
        --DELAY;
        return 0;
    }
    unsigned rewind = 0;
    for (unsigned attempt = 0; attempt < 64; ++attempt) {
        ClipFrame frame;
        int result = app_4200f798_advance_record(RING, &frame);
        if (result < 0) {
            sub_4203e680();
            return 0;
        }
        if (!result) {
            if (clip_ring_is_finalized(RING) && clip_ring_at_end(RING)) {
                rewind = B(0x3fcca9d6);
                if (!rewind) {
                    sub_4203e6ac(0);
                    return 0;
                }
                sub_4203e638();
                clip_ring_rewind(RING);
                DELAY = WAITING = 0;
                continue;
            }
            if (!WAITING) {
                WAITING = 1;
                ++H(0x3fccac42);
            }
            return 0;
        }
        if (sub_42040458((const uint8_t *)&frame)) {
            if (!B(0x3fcc90a1))
                assign_state_words(now, now >> 32);
            B(0x3fcc90a1) = 1;
        } else {
            B(0x3fcc90a1) &= (rewind ^ 1) & 1;
        }
        if (!B(0x3fcca9d5))
            clip_ring_release_consumed(RING);
        WAITING = 0;
        if (frame.delay_only) {
            if (!frame.delay) continue;
            DELAY = frame.delay - 1;
            return 0;
        }
        unsigned changed = playback_motion(&frame, now);
        for (unsigned i = 0; i < frame.events && i < 8; ++i) {
            const ClipEvent *ev = frame.event+i;
            unsigned kind = ev->kind;
            if (kind == 12 || kind == 15) {
                sub_420126dc(kind, ev->index, ev->action);
            } else if (kind <= 2) {
                uint8_t *profile = PROFILE + 0x470*kind;
                if (profile[4]) {
                    limited_mode_high_bit(profile+8, kind, ev->index, ev->action);
                    changed |= 1u << kind;
                }
            }
        }
        uintptr_t limit = RING[1]+512;
        playback_controls(&frame, limit);
        playback_packets(&frame, limit, token);
        ++W(0x3fccac50);
        return changed;
    }
    return 0;
}