/* Input report delivery and scheduled retries. The operation table belongs
 * to the selected controller driver and may change across a callback. */
#include <stdint.h>
#include <string.h>

typedef uint8_t *State;
typedef struct { uint32_t words[4]; } Route;
typedef struct {
    uint8_t mode, enabled, reserved[6];
    Route (*route)(State, unsigned);
    void (*process)(State, unsigned, uint8_t *, unsigned, void *, uint32_t);
    void *decode, *inspect, *read;
    void (*sent)(State, uint8_t *, unsigned, unsigned, uint32_t);
    void (*reset)(State);
    void *reserved36;
    int (*consume)(State, uint8_t *, unsigned);
    void *reserved44;
    unsigned (*fetch)(State, void *, unsigned);
} Operations;
#define ACTIVE (*(State *)0x3fcd3bcc)
#define BUSY (*(volatile uint8_t *)0x3fcd3bc9)
#define OPS(p) (*(const Operations **)(p))
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
#define STAMP(p, n) (*(uint64_t *)((p) + (n)))
#define PERIOD(p) (*(uint32_t *)((p) + 0x96c))
#define BIT(i) (1u << ((i) & 31))
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int64_t esp_timer_get_time(void);
extern void sub_40389954(void), sub_403887b4(int64_t), sub_40388e64(void);
extern unsigned sub_40388804(int64_t, uint8_t *, uint8_t *, uint8_t *);
extern unsigned sub_4038946c(int64_t, const uint16_t *, unsigned);
extern unsigned sub_40388de8(int64_t, const uint8_t *, const uint8_t *);
extern void sub_42046ae8(const uint8_t *);
extern int sub_40388c3c(int64_t, uint8_t *), sub_4037e834(uint8_t, int64_t *, unsigned *);
extern int sub_4038c43c(const uint8_t *, int64_t);
extern unsigned sub_4037e6f4(const uint8_t *, const uint8_t *);
extern void sub_4038c188(uint8_t *, const uint8_t *, const uint8_t *, uint8_t, uint8_t);
extern void sub_4038c4f0(uint8_t *, const uint8_t *, uint64_t, uint8_t *);
extern int sub_40388bb0(const void *, const Route *);
extern unsigned read_input_slot(unsigned, uint8_t *, uint32_t, uint32_t, uint32_t, uint32_t);
extern int sub_4037e74c(const uint8_t *, const uint8_t *, unsigned);
extern void sub_4038cb30(uint8_t *, const uint8_t *, const uint8_t *);
extern int sub_4037e5cc(const uint8_t *, const void *, uint8_t);
extern int sub_40389a30(unsigned, uint64_t, unsigned);

static inline __attribute__((always_inline)) void release_slot(State s)
{
    int slot = (int8_t)s[0xc03];
    if (slot >= 0) {
        s[0xc0b] |= BIT(slot);
        s[0xc0c] &= ~BIT(slot);
    }
    s[0xc03] = 255;
}

static inline __attribute__((always_inline)) void update_repeat(State s, uint64_t now)
{
    if (s[0xc04]) {
        uint8_t *t = s + 0x900;
        if (!t[136] && (int64_t)(now - STAMP(t, 96)) >= 3 * (int64_t)PERIOD(s)) {
            t[136] = 1;
            if (t[132] && t[130] == t[131]) {
                if (t[132] < 3) ++t[132];
                if (t[132] == 3) t[133] = t[131];
            } else {
                t[131] = t[130];
                t[132] = 1;
            }
        }
        t[134] = t[133];
    }
    s[0xc04] = 0;
}

/* 0x4038a594. Poll for pending input and renew the active report when its timer expires. */
void sub_4038a594(int64_t now)
{
    struct {
        uint8_t fallback;
        uint8_t pad[3];
        Route route;
        uint8_t prior[44], sample[76], packet[64];
        volatile unsigned cookie;
    } frame;
    frame.cookie = GUARD;
    sub_40389954();
    if (!ACTIVE) goto done;
    BUSY = 0;
    sub_403887b4(now);
    State s = ACTIVE;
    if (s[10] && s[11]) {
        uint8_t mask[20];
        sub_40388804(now, frame.prior, frame.sample, mask);
        if (sub_4038946c(now, (const uint16_t *)frame.sample, mask[0]) ||
            ((int64_t)((uint64_t)now - STAMP(ACTIVE, 0xa38)) >= 8000 &&
             sub_40388de8(now, frame.prior, frame.sample)))
            sub_42046ae8(ACTIVE);
        s = ACTIVE;
    }
    if ((int64_t)((uint64_t)now - STAMP(s, 0x960)) >= 16 * (int64_t)PERIOD(s))
        s[0x989] = 0;
    if (!s[10] || !s[11] || OPS(s)->mode) goto idle;
    if (s[0x989]) {
        if (sub_40388c3c(now, &frame.fallback) == -1) goto idle;
        BUSY = frame.fallback ^ 1;
        goto finish;
    }

    int64_t last = 0;
    unsigned period = 0;
    int ready = sub_4037e834(s[4], &last, &period);
    s = ACTIVE;
    if (ready) {
        release_slot(s);
        if (s[13]) {
            unsigned length = (uint8_t)OPS(s)->fetch(s, s + 0xbc2, 64);
            s = ACTIVE;
            s[0xc02] = length;
            unsigned result = length ? sub_4037e5cc(s, s + 0xbc2, length) : 0;
            ACTIVE[0xc06] = result;
            BUSY = 1;
            goto finish;
        }
    }
    if (s[14]) last = (int64_t)((uint64_t)last - period);
    int selected = sub_40388c3c(now, &frame.fallback);
    s = ACTIVE;
    if (!s[13] && selected == -1) {
        BUSY = !!sub_4038c43c(s + 0x370, now);
        goto finish;
    }
    BUSY = 1;
    if (selected == -1) goto finish;
    if (ready) {
        unsigned limit = PERIOD(s);
        unsigned wait = limit > period ? limit - period : 0;
        if (s[0xc0e] && (s[0xca0] ||
             (int64_t)((uint64_t)now - STAMP(s, 0xc90)) > limit))
            wait = limit > period ? limit : period;
        if (!last || (int64_t)((uint64_t)now - last) >= wait)
            sub_40389a30(selected, now, frame.fallback);
        goto finish;
    }

    int slot = (int8_t)s[0xc03];
    if (frame.fallback || slot < 0 || !sub_4037e6f4(s, s + 0xbc2)) goto finish;
    s = ACTIVE;
    frame.route = OPS(s)->route(s, slot);
    sub_4038c188(ACTIVE + 0x370, ACTIVE + 0xa58, (uint8_t *)&frame.route, 1, 1);
    sub_4038c4f0(ACTIVE + 0x370, ACTIVE + 0xa58, now, frame.sample);
    if (!sub_40388bb0(frame.sample, &frame.route)) goto finish;
    s = ACTIVE;
    if (OPS(s)->reset) OPS(s)->reset(s);
    unsigned size = read_input_slot(slot, frame.packet, (uintptr_t)frame.sample,
                                    0, (unsigned)now, (uint64_t)now >> 32);
    if (!size || !sub_4037e74c(ACTIVE, frame.packet, size)) {
        ACTIVE[0xc07] |= BIT(slot);
        release_slot(ACTIVE);
        goto finish;
    }
    memcpy(ACTIVE + 0xbc2, frame.packet, size);
    s = ACTIVE;
    s[0xc02] = size;
    sub_4038cb30(s + 0xaa0, frame.sample, (uint8_t *)&frame.route);
    s = ACTIVE;
    if (frame.route.words[2] & 0xffffff) STAMP(s, 0xb30) = now;
    update_repeat(s, now);
    goto finish;
idle:
    BUSY = 0;
finish:
    sub_40388e64();
done:
    if (frame.cookie != GUARD) __stack_chk_fail();
}

extern int apply_slot_item(unsigned);
extern void retire_input_slot(void), service_saved_input(void), invoke_42046ab8(void);
extern int sub_403894e8(const void *, unsigned, uint64_t, unsigned, void *);
extern unsigned sub_4204a0dc(uint8_t, uint16_t, uint8_t);
extern void sub_420176c8(uint8_t *, uint8_t, uint16_t, int, const uint8_t *);
extern int sub_4038bb8c(uint8_t *, const uint8_t *);
extern unsigned sub_4038bc84(const uint8_t *);
extern void sub_4038c864(void *, void *, uint64_t, void *);
extern int sub_4038c114(const uint8_t *, const uint8_t *);
extern int sub_4038c9c0(const uint8_t *, const uint8_t *, const uint8_t *);
extern void sub_4038851c(unsigned, uint8_t *, unsigned, void *, uint32_t, uint32_t, uint32_t, uint32_t);
extern void sub_403898b8(unsigned, const uint8_t *, const uint8_t *, uint64_t);
extern void sub_40389d04(const uint8_t *, const uint8_t *, const uint8_t *);
extern unsigned sub_4037e7c4(const uint8_t *, const uint8_t *);
extern void sub_42018650(uint8_t *), sub_42011980(void), sub_403888d8(int64_t);
extern int sub_4201846c(uint8_t *, const uint8_t *);
extern void sub_40389224(const uint8_t *, const uint8_t *, const uint8_t *, unsigned);
extern void set_42046aa8(void);
typedef struct {
    unsigned slot;
    uint8_t first, unchanged, duplicate, shortened;
    Route selection;
    uint8_t previous[72];
} Arrival;

static inline __attribute__((always_inline)) void changed_fields(Arrival *a)
{
    State s = ACTIVE;
    for (unsigned bank = 0; bank < 3; ++bank) {
        unsigned changed, value, kind = bank == 2 ? 15 : 12;
        if (bank == 2) {
            unsigned old = (uint8_t)(a->previous[56] | 2 * a->previous[62]);
            value = (uint8_t)(s[0xa90] | 2 * s[0xa96]);
            changed = value ^ old;
        } else {
            unsigned mask = *(unsigned *)(s + 24 + bank * 4);
            value = *(unsigned *)(s + 0xa58 + bank * 4) & mask;
            changed = value ^ (*(unsigned *)(a->previous + 4 * bank) & mask);
        }
        while (changed) {
            unsigned bit = __builtin_ctz(changed);
            unsigned id = bank == 1 ? bit + 32 : bit;
            if (sub_4204a0dc(kind, id, (value >> bit) & 1))
                sub_420176c8(ACTIVE + 0x370, kind, id, 0, a->previous);
            changed &= changed - 1;
        }
        if (bank == 1) s = ACTIVE;
    }
}

static inline __attribute__((always_inline)) int unparsed(State original, uint8_t *data,
                                        unsigned length, uint64_t now, uint8_t *sample, Route *route)
{
    State s = ACTIVE;
    if (s[0xc06] && sub_4037e7c4(original, s + 0xbc2)) original[13] = 1;
    unsigned before = original[10];
    ACTIVE[0xc06] = 0;
    int result = 0;
    if (OPS(original)->consume)
        result = 2 * (uint8_t)(OPS(original)->consume(original, data, length) ^ 1);
    service_saved_input();
    if (before && !original[10]) {
        if (sub_4201846c(ACTIVE + 0x370, ACTIVE + 0xa58)) set_42046aa8();
        memcpy(sample, ACTIVE + 0xa58, 72);
        memset(sample, 0, 32);
        sample[56] = sample[62] = 0;
        *route = (Route){{0, 0, 0x00ff00ff, 0}};
        sub_40389224(ACTIVE + 0xa58, sample, (uint8_t *)route, *(unsigned *)(ACTIVE + 0xc88));
    }
    if (!!original[10] != !!before) {
        sub_42018650(ACTIVE + 0x370);
        sub_42011980();
        sub_403888d8(now);
    }
    if (original[10] && ACTIVE[0xc1c]) {
        ACTIVE[0xc1c] = 0;
        invoke_42046ab8();
    }
    return result;
}

/* 0x40389e3c. Decode an incoming report and choose between immediate and delayed delivery. */
int sub_40389e3c(unsigned address, uint8_t *data, unsigned length, uint32_t stamp)
{
    struct { Route route; uint8_t sample[76]; volatile unsigned cookie; } work;
    work.cookie = GUARD;
    int result = 0;
    sub_40389954();
    address = (uint8_t)address;
    length = (uint16_t)length;
    if (!ACTIVE || !(*(volatile uint16_t *)0x3fcb854c & BIT(address & 15)) ||
        !length || !apply_slot_item(address)) goto done;

    State original = ACTIVE;
    uint64_t now = esp_timer_get_time();
    retire_input_slot();
    State owner = ACTIVE;
    Arrival *a = (Arrival *)(owner + 0xc28);
    owner[0xc8c] = sub_403894e8(data, length, now, stamp, a);
    State s = ACTIVE;
    *(unsigned *)(s + 0xc88) = stamp;
    uint8_t *sample = work.sample;
    if (!s[0xc8c]) {
        result = unparsed(original, data, length, now, sample, &work.route);
        goto done;
    }
    if (!a->slot) service_saved_input();
    s = ACTIVE;
    if ((*(unsigned *)(s + 0xc14) & 0x9000) &&
        (!a->first || (!OPS(s)->mode && !s[0x989]))) changed_fields(a);
    s = ACTIVE;
    uint8_t *selection = (uint8_t *)&a->selection;
    if (*(unsigned *)(s + 0xc14) & 0xf000)
        sub_40389d04(s + 0xa58, selection, a->previous);
    sub_4038bb8c(ACTIVE + 0x370, ACTIVE + 0xa58);
    int pending = sub_4038bc84(ACTIVE + 0x370);
    s = ACTIVE;
    unsigned bit = BIT(a->slot);
    if (pending || s[0xc0f] || s[0xc07] || s[0xc08]) {
        unsigned blocked = 0;
        const Operations *ops = OPS(s);
        if (!ops->mode && !s[0x989] && s[11] && !(ops->enabled & bit) && (s[0xc0b] & bit)) {
            sub_4038c864(s + 0x370, s + 0xa58, now, sample);
            for (unsigned i = 0; i < 2; ++i) {
                work.route = ops->route(ACTIVE, i);
                if (i == a->slot) continue;
                s = ACTIVE;
                if (!((s[0xc07] | s[0xc08]) & BIT(i)) &&
                    !sub_4038c114(s + 0x370, (uint8_t *)&work.route) &&
                    !sub_40388bb0(sample, &work.route)) continue;
                blocked = s[11];
                if (ACTIVE[0xc0f] && !a->shortened) {
                    blocked = ACTIVE[0xc0f];
                    if (sub_40389a30(i, now, 0)) {
                        s = ACTIVE;
                        s[0xc08] |= BIT(a->slot);
                        if (OPS(original)->process)
                            OPS(original)->process(original, a->slot, data, length,
                                                   s + 0xa58, (uintptr_t)(s + 0xa58));
                        result = 2;
                        goto done;
                    }
                }
                break;
            }
        }
        s = ACTIVE;
        s[0xc0f] = blocked;
    }
    memcpy(sample, s + 0xa58, 72);
    if (pending || s[0xc07] || s[0xc08] || original[12] || s[0xc0c]) {
        if (s[0x378]) sub_4038c864(s + 0x370, s + 0xa58, now, sample);
        s = ACTIVE;
        sub_4038c188(s + 0x370, s + 0xa58, selection, !!s[0xc07],
                     OPS(s)->mode ? 0 : s[0x989] ^ 1);
        sub_4038c4f0(ACTIVE + 0x370, ACTIVE + 0xa58, now, sample);
        s = ACTIVE;
        bit = BIT(a->slot);
        int delay = 0;
        if (!OPS(s)->mode && !s[0x989] && !a->shortened && !(OPS(s)->enabled & bit) &&
            (s[0xc0b] & bit) && !((s[0xc07] | s[0xc08] | s[0xc09]) & bit) &&
            !sub_4038c9c0(sample, s + 0xaa0, selection))
            delay = !a->unchanged || (a->duplicate && (ACTIVE[0xc0c] & bit));
        if (OPS(original)->process)
            sub_4038851c(a->slot, data, length, ACTIVE + 0xa58, (uintptr_t)sample,
                         0, (unsigned)now, now >> 32);
        if (delay) {
            ACTIVE[0xc0c] |= BIT(a->slot);
            result = 2;
            goto done;
        }
    }
    if (OPS(original)->sent) OPS(original)->sent(original, data, length, 0, now);
    sub_403898b8(a->slot, sample, selection, now);
    result = 1;
done:
    if (work.cookie != GUARD) __stack_chk_fail();
    return result;
}
