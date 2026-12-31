/* Coalescing queue for scheduled interrupt reports. */
#include <stdint.h>
#include <string.h>
typedef struct {
    uint8_t data[64], size, kind, flags, attempts, mode, padding[3];
    unsigned stamp;
    uint8_t tagged, reserved;
    uint16_t token;
    unsigned generation;
} Pending;
typedef struct {
    uint8_t status, failed, empty, flags;
    void *pending;
    uint32_t extra;
} QueueResult;
_Static_assert(sizeof(Pending) == 84 && sizeof(QueueResult) == 12, "report queue ABI");
#define COUNT(s) ((s)[0x2a0])
#define SHORT(s, off) (*(uint16_t *)((s) + (off)))
#define WORD(s, off) (*(unsigned *)((s) + (off)))
#define TIME(s, off) (*(int64_t *)((s) + (off)))
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_40377090(uint8_t *, unsigned), sub_403770c8(Pending *, unsigned, unsigned);
extern int sub_40388050(unsigned, unsigned, unsigned), sub_4038806c(uint8_t *, unsigned, int64_t);
extern int sub_40378e7c(unsigned, uint8_t *, const uint8_t *, uint16_t, uint8_t, uint8_t);
extern int sub_4037ab80(uint8_t *, uint8_t *);
extern int leaf_40388278_both_zero(unsigned, unsigned);
extern int sub_40378500(void *, unsigned, const void *, unsigned, unsigned, unsigned,
                        uint8_t, unsigned, uint8_t, unsigned, int);
extern void sub_4037ba34(uint8_t *, int, int64_t, unsigned, int);

static inline __attribute__((always_inline)) int64_t since(int64_t now, int64_t previous)
{
    return (int64_t)((uint64_t)now - previous);
}

static inline __attribute__((always_inline)) void record_arrival(uint8_t *s, int64_t now,
                                                                unsigned key)
{
    unsigned count = s[0x2f9];
    if (!count || since(now, TIME(s, 0x300)) >= 1500 * SHORT(s, 0x340)) count = 1;
    else if (count < 255) ++count;
    s[0x2f9] = count;
    TIME(s, 0x300) = now;
    unsigned pos = 0;
    for (unsigned i = 0; i < 4; ++i) {
        int64_t stamp = TIME(s, 0x310 + i * 8);
        if (stamp && s[0x308 + i] == key) {
            pos = i;
            break;
        }
        if (stamp < TIME(s, 0x310 + pos * 8)) pos = i;
    }
    int64_t last = TIME(s, 0x310 + 8 * pos);
    int64_t elapsed = since(now, last);
    WORD(s, 0x330 + 4 * pos) = last && s[0x308 + pos] == key && elapsed < INT32_MAX
                               ? (unsigned)elapsed : UINT32_MAX;
    s[0x308 + pos] = key;
    TIME(s, 0x310 + 8 * pos) = now;
}

static inline __attribute__((always_inline)) void prioritize(Pending *q, unsigned from)
{
    for (unsigned i = 0; i < from; ++i)
        if (q[i].kind) {
            sub_403770c8(q, from, i);
            return;
        }
}

static inline __attribute__((always_inline)) unsigned can_split(uint8_t *s, unsigned bytes,
                 unsigned tagged, unsigned interval, unsigned kind, unsigned key,
                 unsigned with_id, unsigned stamp, int64_t now)
{
    int held = s[0x34e] && s[0x34b] && !s[0x34d] && now >= TIME(s, 0x358);
    if (sub_40388050(bytes, tagged, interval) || sub_4038806c(s, key, now)) return 0;
    for (unsigned i = 0; i < 4; ++i) {
        int64_t last = TIME(s, 0x310 + 8 * i);
        if (last && s[0x308 + i] != key && since(now, last) < 12000) return 0;
    }
    if (held) return 0;
    Pending *q = (Pending *)s;
    unsigned size = bytes > 64 ? 64 : bytes, count = 0;
    for (unsigned i = 0; i < COUNT(s); ++i) {
        if (q[i].kind != 1 || q[i].size != size) continue;
        if ((size && with_id ? q[i].data[0] : 0) != key) continue;
        if (!kind && q[i].stamp != stamp) return 0;
        if (++count == 2) return 0;
    }
    return 1;
}

/* 0x4037bac0. Return both the admission result and any displaced completion. */
QueueResult sub_4037bac0(void *queue, const void *data, unsigned bytes, unsigned kind,
                        unsigned flags, void *pending, unsigned with_id, unsigned track,
                        unsigned stamp, unsigned tagged, unsigned index, int recent,
                        int64_t now, unsigned interval, unsigned slot, int token)
{
    volatile unsigned cookie = GUARD;
    QueueResult result = {0};
    uint8_t *s = queue;
    Pending *q = queue;
    with_id = (uint8_t)with_id;
    track = (uint8_t)track;
    tagged = (uint8_t)tagged;
    interval = (uint16_t)interval;
    recent = (uint8_t)recent;
    unsigned key = (bytes && (with_id & 1)) ? *(const uint8_t *)data : 0;
    unsigned size = bytes > 64 ? 64 : bytes;
    if (!kind) s[0x3c0] = 0;
    if (!kind && !bytes) {
        /* A full packet may need a trailing zero packet. */
        int last = COUNT(s) - 1;
        while (last >= 0 && q[last].kind) --last;
        if (last < 0) tagged = s[0x355];
        else {
            unsigned length = q[last].size;
            tagged = interval && !(q[last].tagged & 1) && length && !(length % interval)
                     && (length < interval || length < SHORT(s, 0x352));
        }
        if (!tagged && (last >= 0 || (s[0x2a4] && !s[0x354]))) {
            result.extra = 1;
            goto done;
        }
    }

    unsigned split = can_split(s, bytes, tagged, interval, kind, key, with_id, stamp, now);
    if (!recent) token = -1;
    if (!kind && !bytes && !tagged) {
        for (unsigned i = 0; i < COUNT(s); ++i) {
            if (q[i].kind != 1) continue;
            q[i].kind = q[i].attempts = 0;
            q[i].mode = 1;
            q[i].token = 65535;
            prioritize(q, i);
            result.status = 1;
            goto finish;
        }
        if (COUNT(s) == 8) {
            result.failed = result.empty = 1;
            goto finish;
        }
    }

    int match = -1, first = -1, plain = -1;
    unsigned matches = 0;
    int collapse = (track ^ 1) | (kind & 1) | !split;
    if (kind != 2 && bytes) {
        for (int i = 0; i < COUNT(s); ++i) {
            Pending *item = q + i;
            if (item->kind == 2 || item->size != size ||
                ((with_id & 1) ? item->data[0] : 0) != key) continue;
            if (!!item->kind != !kind && item->tagged != tagged) continue;
            if (item->kind == 1) {
                if (!kind && (collapse & 1) && first >= 0) {
                    Pending *prior = q + first;
                    sub_40378e7c(index, prior->data, item->data, size, 1, 1);
                    prior->flags |= item->flags;
                    if (item->generation) prior->generation = item->generation;
                    sub_40377090(s, i--);
                    continue;
                }
                if (first < 0) first = i;
                ++matches;
            } else plain = i;
            match = i;
        }
        if (!kind && first >= 0) match = collapse ? first : plain;
        if (!kind && match >= 0 && !q[match].kind) {
            for (int j = match + 1; j < COUNT(s); ++j)
                if (!q[j].kind && q[j].size) {
                    match = -1;
                    break;
                }
        }
    }
    int separate = 0;
    if (kind == 1) {
        if (match >= 0) {
            const Pending *item = q + match;
            if (item->kind == 1) separate = matches <= 1;
            else if (!item->kind) separate = split & item->mode;
        }
        if (match < 0 || separate) {
            int empty = -1, queued = 0;
            for (unsigned i = 0; i < COUNT(s); ++i) {
                if (leaf_40388278_both_zero(q[i].size, q[i].kind) && !q[i].tagged) {
                    if (empty < 0) empty = i;
                } else if (!q[i].kind) empty = -1;
                if (q[i].kind == 1) queued = 1;
            }
            if (empty >= 0 && !queued) {
                Pending *item = q + empty;
                memcpy(item->data, data, size);
                item->size = size;
                item->flags = flags;
                item->attempts = 0;
                item->mode = 1;
                item->stamp = stamp;
                item->tagged = tagged;
                item->generation = (uintptr_t)pending;
                result.status = 1;
                goto finish;
            }
        }
    }

    if (!separate && match >= 0) {
        Pending *item = q + match;
        if (sub_40378e7c(index, item->data, data, size, item->kind, kind)) {
            item->flags |= flags;
            if (pending) item->generation = (uintptr_t)pending;
            result.status = 1;
            if (kind == 1 && item->kind == 1 && token >= 0) {
                if (item->token == 65535 || !((token - item->token) & 1024))
                    item->token = token;
            }
            if (item->mode || track || kind == 1 || item->kind == 1)
                item->mode = 1;
            if (kind == 1 && item->kind == 1) item->stamp = stamp;
            if (!kind && item->kind) {
                item->kind = item->attempts = 0;
                item->token = 65535;
                item->tagged = tagged;
                prioritize(q, match);
            }
            goto finish;
        }
    }

    int removed = sub_4037ab80(s, (uint8_t *)&result);
    if (removed == -2) goto failed;
    unsigned insert = COUNT(s);
    if (match >= 0 && !separate && removed != -1 && removed < match) --match;
    if (match >= 0 && !separate && removed != match) {
        insert = match + 1;
        while (insert < COUNT(s) && leaf_40388278_both_zero(q[insert].size, q[insert].kind))
            ++insert;
    } else if (!kind) {
        insert = 0;
        while (insert < COUNT(s) && !q[insert].kind) ++insert;
    }
    if (sub_40378500(s, insert, data, size, kind, flags, track, stamp, tagged,
                     (uintptr_t)pending, kind ? token : -1)) goto finish;
failed:
    result.failed = 1;
    result.pending = pending;
finish:
    s[0x2f8] = with_id;
    if (kind) {
        if (!s[0x34a] || now < TIME(s, 0x368)) s[0x34c] = 1;
    } else if (bytes) record_arrival(s, now, key);
    sub_4037ba34(s, recent, now, interval, slot);
done:
    if (cookie != GUARD) __stack_chk_fail();
    return result;
}
