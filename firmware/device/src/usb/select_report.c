/* Select one report to submit, respecting competing deadlines and retry limits. */
#include <stdint.h>
#define U16(p, offset) (*(uint16_t *)((p) + (offset)))
#define U32(p, offset) (*(uint32_t *)((p) + (offset)))
#define STAMP(p, offset) (*(int64_t *)((p) + (offset)))
#define HEAD(p) (*(volatile unsigned *)((p) + 0x2ac))
#define DEPTH(p) (*(volatile unsigned *)((p) + 0x2a8) - HEAD(p))
extern int sub_4037b244(uint8_t *, unsigned, int64_t);
extern unsigned sub_40377140(uint8_t *, uint8_t *, unsigned, int64_t);
extern int sub_40388050(unsigned, unsigned, unsigned), sub_403789d8(unsigned, const void *);
extern void sub_40377090(uint8_t *, unsigned);

static inline __attribute__((always_inline)) unsigned minimum_delay(uint8_t *s)
{
    unsigned count = DEPTH(s), best = UINT32_MAX;
    if (!count || count > 4) return 0;
    for (unsigned j = 0; j < count; ++j) {
        unsigned pos = (HEAD(s) + j) & 3;
        unsigned key = s[0x2f8] ? s[0x2d0 + pos] : 0;
        unsigned delay = 0;
        for (unsigned i = 0; i < 4; ++i) {
            unsigned samples = s[0x38c + i];
            if (samples && s[0x388 + i] == key) {
                if (samples >= 32) delay = U32(s, 0x390 + 4 * i);
                break;
            }
        }
        if (!delay) return 0;
        if (delay < best) best = delay;
    }
    return best;
}

/* 0x4037b3ec. */
void sub_4037b3ec(void *queue, int64_t now, int64_t deadline, unsigned interval,
                  int slot, unsigned ready)
{
    uint8_t *s = queue;
    if (s[0x2a4] || !s[0x2a0]) return;
    int pick = sub_4037b244(s, interval, now);
    if (pick == -1) return;
    uint8_t *report = s + (uint16_t)pick * 84;
    if (report[65]) {
        unsigned pending = DEPTH(s) > 255 ? 255 : (uint8_t)DEPTH(s);
        unsigned count = DEPTH(s);
        int64_t first = count > 4 ? -(INT64_C(1) << 62) :
                        count ? STAMP(s, 0x2b0 + 8 * (HEAD(s) & 3)) : 0;
        unsigned window = U32(s, 0x2e0), size = report[64], attempts = report[67];
        int64_t last = STAMP(s, 0x2f0);
        int idle = (!last || (int64_t)((uint64_t)now - last) > 12000) && !DEPTH(s);
        unsigned limit = sub_40377140(s, report, interval, now);
        unsigned delay = minimum_delay(s);
        if (report[65] == 1) {
            unsigned key = size && s[0x2f8] ? report[0] : 0;
            count = DEPTH(s);
            int duplicate = count >= 5;
            for (unsigned i = 0; !duplicate && i < count; ++i) {
                unsigned pos = (HEAD(s) + i) & 3;
                duplicate = (s[0x2f8] ? s[0x2d0 + pos] : 0) == key;
            }
            if (attempts >= limit) {
                if (!duplicate) goto submit;
                if (!pick || s[65]) goto defer;
                pick = 0;
                report = s;
                goto submit;
            }
        } else if (attempts >= limit) goto submit;

        if (sub_40388050(size, report[76], interval)) {
            if (idle && !pending) goto submit;
        } else {
            if (!pending || (int64_t)((uint64_t)first + window) >= deadline) goto submit;
            if (delay && ready == 1) {
                int64_t base = STAMP(s, 0x380);
                if (!base) base = now;
                if ((int64_t)((uint64_t)base + delay) >= deadline) goto submit;
                s[0x34b] = 1;
                return;
            }
        }
defer:
        s[0x34b] = 1;
        if (!ready && s[0x34a] && now < STAMP(s, 0x370) && pending &&
            (int64_t)((uint64_t)first + window) < deadline)
            s[0x378] = 1;
        return;
    }

submit:
    s[0x378] = 0;
    if (!sub_403789d8(slot, report)) return;
    unsigned size = report[64], flags = report[76], kind = report[65];
    s[0x2fb] = !!kind;
    unsigned keyed = s[0x2f8], key = (keyed & !!size) ? report[0] : 0;
    U16(s, 0x350) = key;
    s[0x354] = sub_40388050(size, flags, interval);
    s[0x355] = interval && !(flags & 1) && size && !(size % interval) &&
               (size < interval || size < U16(s, 0x352));
    if (kind) {
        s[0x2fa] = 0;
        for (unsigned i = 0; i < s[0x2a0]; ++i) {
            uint8_t *other = s + i * 84;
            if (i != (uint8_t)pick && other[65] == 1 && other[64] == size &&
                (!size || !keyed || other[0] == key))
                other[67] = 0;
        }
    } else if (s[0x2fa] != 255) {
        ++s[0x2fa];
    }
    sub_40377090(s, pick);
    s[0x2a4] = 1;
    s[0x34a] = 0;
}
