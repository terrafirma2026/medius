/* Completion and receive paths for the interrupt endpoints. */
#include <stdint.h>
#include <string.h>
#define LOCK ((void *)0x3fcb8490)
#define SLOT(n) ((uint8_t *)0x3fcd1c90 + 1056 * (n))
#define BYTE(p) (*(volatile uint8_t *)(p))
#define U16(p) (*(uint16_t *)(p))
#define U32(p) (*(volatile uint32_t *)(p))
#define TRACE U32(0x3fcc9a78)
#define GUARD U32(0x3fcc68c8)
#define PERIOD(i) (((uint16_t *)0x3fcd0cae)[i])
#define ADDRESS(i) (((uint8_t *)0x3fcd0cba)[i] & 15)
#define DROPPED U32(0x3fcd0760)

extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int64_t esp_timer_get_time(void);
extern void sub_403a32b0(uint8_t *, uint8_t, unsigned, uint16_t, unsigned, unsigned,
                          const void *, uint16_t);
extern int sub_403a3054(uint8_t, uint32_t, uint8_t, const void *, uint16_t);
extern void sub_403a3374(void);
extern void sub_4037d108(unsigned, int64_t, int64_t, unsigned);
extern void sub_4037d4d4(uint8_t *, unsigned, int64_t, unsigned);
extern int usb_device_write(uint8_t, uint8_t, const uint8_t *, unsigned);
extern void sub_4037c468(unsigned, unsigned);
extern int sub_40377444(int64_t), sub_4037b334(uint8_t *, unsigned, int64_t);
extern void sub_4037b3ec(void *, int64_t, int64_t, unsigned, int, unsigned);
extern void sub_40386e64(void), leaf_4039a060_set_pending(void *);
extern void app_4037d948_complete_pending_slot(uint8_t);
extern void sub_403a16d4(unsigned), sub_4037ffd8(void);

typedef struct {
    uint8_t data[88];
    volatile unsigned cookie;
} Trace;

static inline __attribute__((always_inline)) int emit_trace(Trace *trace, unsigned channel)
{
    uint8_t *p = trace->data;
    return *p && sub_403a3054(channel, *(unsigned *)(p + 4), 22, p + 10, U16(p + 8));
}

static inline __attribute__((always_inline)) void age_queue(uint8_t *s)
{
    if (s[0x353]) return;
    int key = *(int16_t *)(s + 0x3a8);
    for (unsigned i = 0; i < s[0x2f8]; ++i) {
        uint8_t *entry = s + 88 + i * 84;
        if (!entry[65] || entry[67] == 255) continue;
        int id = entry[64] && s[0x350] ? entry[0] : 0;
        if (entry[65] == 2 || key < 0 || key != id) ++entry[67];
    }
}

static inline __attribute__((always_inline)) void sample_period(uint8_t *s, unsigned frame)
{
    if (s[0x3a0]) {
        unsigned delta = (frame - U16(s + 0x39a)) & 2047;
        if (delta && delta < U16(s + 0x398) && !(delta & (delta - 1))) {
            if (delta == U16(s + 0x39c)) U16(s + 0x398) = delta;
            else U16(s + 0x39c) = delta;
        } else U16(s + 0x39c) = 0;
    }
    U16(s + 0x39a) = frame;
    s[0x3a0] = 1;
}

/* 0x4037d580. Finish an IN transfer, including an optional terminating zero packet. */
void sub_4037d580(int index, unsigned endpoint, unsigned bytes)
{
    Trace trace;
    trace.cookie = GUARD;
    uint8_t *s = SLOT(index);
    unsigned ep = s[67];
    if (ep >= 6) goto done;
    int64_t now = esp_timer_get_time();
    unsigned frame = (U32(0x60080808) >> 8) & 2047;
    const uint8_t *data = (uint8_t *)0x3fcbd0f4 + 64 * index;
    trace.data[0] = 0;
    if (s[71] != 1 && (TRACE & 512)) {
        unsigned length = s[71] == 2 ? s[68] : bytes < 64 ? bytes : 64;
        unsigned flags = BYTE(s + 70) | (s[71] == 2 || !bytes ? 2 : 0);
        sub_403a32b0(trace.data, 9, 1, ADDRESS(ep), flags, now, data, length);
    }
    xPortEnterCriticalTimeout(LOCK, -1);
    if (BYTE(s + 80)) goto unlock;
    unsigned quiet = s[69];
    BYTE(s + 77) = 1;
    s[82] = 1;
    unsigned size = bytes;
    if (bytes && PERIOD(ep)) size = (bytes - 1) % PERIOD(ep) + 1;
    if (!quiet) {
        unsigned low = U32(s);
        int64_t sent = low | ((uint64_t)U32(s + 4) << 32);
        sub_4037d108(endpoint & 15, now, sent, size);
    }
    s[81] = 0;
    sub_4037d4d4(s, 0, now, size);
    U16(s + 58) = bytes;
    if (s[71] == 1) {
        s[71] = 2;
        U32(s) = now;
        U32(s + 4) = (uint64_t)now >> 32;
        s[0x3a5] = 1;
        if (!BYTE(s + 78) && usb_device_write(0, endpoint, data, 0) >= 0) goto unlock;
        if (TRACE & 512)
            sub_403a32b0(trace.data, 9, 1, ADDRESS(ep), BYTE(s + 70), now, data, s[68]);
    }
    s[71] = 0;
    int notify = emit_trace(&trace, 9);
    void *pending = *(void **)(s + 48);
    *(void **)(s + 48) = 0;
    sub_4037c468(ep, 1);
    int timed = sub_40377444(now);
    unsigned interval = PERIOD(ep);
    s[0x2fc] = 0;
    s[0x3a5] = 1;
    age_queue(s);
    sample_period(s, frame);
    if (!timed || sub_4037b334(s + 88, interval, now))
        sub_4037b3ec(s + 88, now, now, interval, ep, 0);
    vPortExitCritical(LOCK);
    if (!quiet) sub_40386e64();
    if (notify) sub_403a3374();
    if (pending) leaf_4039a060_set_pending(pending);
    goto done;
unlock:
    vPortExitCritical(LOCK);
done:
    if (trace.cookie != GUARD) __stack_chk_fail();
}

/* 0x40383a90. Keep up to eight reports per input, coalescing empty completions. */
void sub_40383a90(unsigned endpoint, const void *data, unsigned size, const void *capture,
                  unsigned route, unsigned stamp, uint8_t kind, uint8_t flags)
{
    Trace trace;
    trace.cookie = GUARD;
    trace.data[0] = 0;
    if (size > 64) size = 64;
    if (!size) flags |= 2;
    unsigned channel = (uint8_t)(route + 6), number = endpoint & 15;
    if (TRACE & (1u << (channel & 31)))
        sub_403a32b0(trace.data, channel, kind, number, flags, stamp, capture, size);
    xPortEnterCriticalTimeout(LOCK, -1);
    unsigned index = 255;
    if (endpoint & 128) {
        uint8_t *map = (U16(0x3fcd1c8c) & (1u << number)) ?
                       (uint8_t *)0x3fcd1c7c : (uint8_t *)0x3fcb84e8;
        index = map[number];
    }
    int kick = 0;
    if (!kind) app_4037d948_complete_pending_slot(endpoint);
    if (index >= 6) goto finish;
    uint8_t *s = SLOT(index);
    if (!s[60] || s[66]) goto finish;
    int full_length = U16(s + 56) && s[75] == U16(s + 56);
    if (!kind && route != 1) {
        if (!full_length && !size) {
            if (BYTE(s + 76) && s[74]) goto finish;
            for (unsigned i = 0; i < BYTE(s + 617); ++i) {
                unsigned pos = (BYTE(s + 616) + i) & 7;
                if (s[153 + 66 * pos]) goto finish;
            }
            if (BYTE(s + 617) == 8) goto drop;
        } else {
            (void)BYTE(s + 617);
        }
    } else if (BYTE(s + 617) == 8) {
        if (route || (!size && !full_length)) goto drop;
    }
    if (BYTE(s + 617) == 8) {
        ++DROPPED;
        BYTE(s + 616) = (BYTE(s + 616) + 1) & 7;
        --BYTE(s + 617);
        BYTE(0x3fcc93b2) = 1;
    }
    if (!kind) s[75] = size;
    unsigned head = BYTE(s + 616);
    uint8_t *entry = s + 88 + 66 * ((head + BYTE(s + 617)) & 7);
    memcpy(entry, data, size);
    entry[64] = size;
    entry[65] = !kind;
    ++BYTE(s + 617);
    sub_403a16d4(index);
    kick = size && !(route & 1);
    goto finish;
drop:
    ++DROPPED;
finish:
    if (emit_trace(&trace, channel)) {
        vPortExitCritical(LOCK);
        sub_403a3374();
    } else vPortExitCritical(LOCK);
    if (kick && BYTE(0x3fcc9a61)) sub_4037ffd8();
    if (trace.cookie != GUARD) __stack_chk_fail();
}
