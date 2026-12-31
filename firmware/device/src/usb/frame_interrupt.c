/* USB start-of-frame service. Times from the system timer are in us, while
 * the filtered reference and its scheduling margin are expressed in ns. */
#include <stdint.h>
#include <string.h>
#define BYTE(a) (*(volatile uint8_t *)(a))
#define HALF(a) (*(volatile uint16_t *)(a))
#define WORD(a) (*(volatile unsigned *)(a))
#define CONTROL WORD(0x60080810)
#define GUARD WORD(0x3fcc68c8)
#define TICKS HALF(0x3fcb849a)
#define NAK (1u << 13)
#define MASKED BYTE(0x3fcd01f5)
#define LOCK ((void *)0x3fcb8490)
#define SLOT_LOCK ((void *)0x3fcb7590)
typedef struct {
    uint16_t number;
    uint8_t padding[6];
    int64_t time, reference;
    uint8_t valid, missed, stable, early, skipped;
} FrameClock;
#define CLOCK ((FrameClock *)0x3fcc9558)

extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int64_t esp_timer_get_time(void);
extern void sub_403833b8(void), sub_403833fc(void);
extern int sub_40377444(int64_t);
extern uint8_t *report_slot_context(unsigned);
extern int64_t sub_4037c65c(int, uint8_t *, int, unsigned, int64_t);
extern void sub_4037c5f0(unsigned, uint8_t *, int64_t);
extern void sub_40378d98(int64_t), sub_403a1c54(unsigned), sub_40386e64(void);
extern int sub_403843fc(uint16_t, uint8_t, uint16_t);
extern int64_t sub_40384154(const uint8_t *, uint8_t);
extern unsigned get_403828fc(void), clone_endpoint_in_control_list(unsigned);
extern void dwc2_service_in_nak(uint8_t), device_notify_txwd(void), sub_4203f354(void);
extern void sub_40377800(unsigned), sub_40377864(uint8_t *);
extern int sub_420475c0(const uint8_t *), sub_40378ca0(uint8_t *, uint8_t *, unsigned);
extern int device_queue_slot_event(const uint8_t *, int);
extern void sub_4037aabc(int);

static inline __attribute__((always_inline)) int update_clock(FrameClock *clock,
                                                        unsigned frame, int64_t now)
{
    int64_t elapsed = (int64_t)((uint64_t)now - clock->time);
    int64_t ns = (int64_t)((uint64_t)now * 1000);
    unsigned previous = clock->number, delta = (frame - previous) & 2047;
    unsigned valid = clock->valid, early = clock->early;
    clock->time = now;
    clock->valid = 1;
    clock->early = 0;
    if (!delta && valid) {
        if (elapsed <= 1499 && early) {
            if (ns < clock->reference) clock->reference = ns;
            return 1;
        }
        if (elapsed >= 700) {
            if (clock->missed < 255) ++clock->missed;
            clock->reference = ns;
            clock->stable = 0;
        }
        return 0;
    }

    clock->missed = 0;
    if (delta != 2 || elapsed > 1499) clock->skipped = 0;
    int schedule = 1;
    if (valid && delta != 1) {
        if (delta == 2 && elapsed <= 1499) {
            if (clock->skipped < 8) {
                frame = (frame - 1) & 2047;
                ++clock->skipped;
                schedule = 0;
            }
        } else {
            schedule = delta == 2;
            clock->number = frame;
            if (delta < 64) {
                int64_t prediction = (int64_t)((uint64_t)clock->reference + delta * 1000200u);
                if (ns < (int64_t)((uint64_t)prediction - 50000)) {
                    clock->reference = prediction;
                    clock->stable = 0;
                    clock->early = 1;
                    return 0;
                }
            }
        }
    }
    clock->number = frame;
    delta = (frame - previous) & 2047;
    int64_t target = (int64_t)((uint64_t)clock->reference + delta * 1000200u);
    int close = delta && valid && delta < 64 && (int64_t)((uint64_t)ns - target) < 300000;
    clock->reference = close && target < ns ? target : ns;
    if (!close || (int64_t)((uint64_t)target - ns) >= 50000) clock->stable = 0;
    else if (schedule && clock->stable != 255) ++clock->stable;
    return schedule;
}

static inline __attribute__((always_inline)) void service_control(unsigned index, unsigned now,
                                                       uint8_t *event, uint8_t *cancel)
{
    uint8_t *s = (uint8_t *)0x3fcc8c58 + index * 152;
    if (index && !BYTE(s + 5) && clone_endpoint_in_control_list(index)) {
        xPortEnterCriticalTimeout(SLOT_LOCK, -1);
        if (!BYTE(s + 5)) sub_40377800(index);
        vPortExitCritical(SLOT_LOCK);
        return;
    }
    if (BYTE(s + 5) != 1 || (index && !clone_endpoint_in_control_list(index))) return;
    xPortEnterCriticalTimeout(SLOT_LOCK, -1);
    unsigned in = 0x60080908 + 32 * index, out = in + 512;
    int queued = 0, timed_out = 0, retry = 0;
    if (BYTE(s + 5) == 1 && !s[102] && !s[54]) {
        unsigned activity = BYTE(s + 44);
        if ((WORD(in) & NAK) && !s[20] && HALF(s + 18) && !s[112] &&
            (!s[108] || s[110]) && !(WORD(0x60080014) & 16) && !(WORD(out) & 1)) {
            s[112] = 1;
            s[110] = 0;
            sub_40377864(s);
            event[0] = 8;
            event[1] = index;
            event[2] = BYTE(s + 6);
            event[3] = s[108];
            memset(event + 4, 0, 66);
            queued = 1;
        }
        if ((WORD(in) & NAK) || (WORD(out) & (NAK | 16))) {
            WORD(in) = NAK;
            WORD(out) = NAK | 16;
            activity = 1;
        }
        BYTE(s + 44) = 0;
        if (activity) WORD(s + 40) = now;
        else if (now - WORD(s + 40) >= 275000) {
            retry = sub_420475c0(s);
            timed_out = sub_40378ca0(s, cancel, 1);
        }
    }
    vPortExitCritical(SLOT_LOCK);
    if (queued) device_queue_slot_event(event, 1);
    if (timed_out) device_queue_slot_event(cancel, 1);
    if (retry) sub_4037aabc(1);
}

/* 0x4037eebc. */
void sub_4037eebc(void)
{
    struct { uint8_t cancel[70], event[70]; volatile unsigned cookie; } work;
    work.cookie = GUARD;
    if (TICKS < 10000) ++TICKS;
    sub_403833b8();
    xPortEnterCriticalTimeout(LOCK, -1);
    int64_t now = esp_timer_get_time();
    unsigned frame = (WORD(0x60080808) >> 8) & 2047;
    *(volatile int64_t *)0x3fcc9550 = now;
    int schedule = update_clock(CLOCK, frame, now);
    int64_t margin = INT64_MIN;
    if (sub_40377444(now) && !BYTE(0x3fcc9a61) && CLOCK->stable >= 16 && CLOCK->missed < 2)
        margin = (int64_t)((uint64_t)CLOCK->reference + 50000);
    *(int64_t *)0x3fcb7588 = margin;
    int active = BYTE(0x3fcc9a58) && !BYTE(0x3fcc9a61);
    int64_t earliest = INT64_MAX;
    if (active) {
        for (int i = 0; i < *(int *)0x3fcd0ce4; ++i) {
            uint8_t *slot = report_slot_context(i);
            if (!slot) continue;
            int64_t stamp = i ? esp_timer_get_time() : now;
            int64_t due = sub_4037c65c(i, slot, schedule, frame, stamp);
            sub_4037c5f0(i, slot, stamp);
            if (due && due < earliest) earliest = due;
        }
    }
    vPortExitCritical(LOCK);
    if (earliest != INT64_MAX) sub_40378d98(earliest);
    if (schedule) sub_403a1c54(frame);
    int refresh = 0;
    if (HALF(0x3fcc9538)) {
        uint8_t ticks = BYTE(0x3fcc93b0) + 1;
        if (ticks >= 10) {
            BYTE(0x3fcc93b0) = 0;
            BYTE(0x3fcc93b1) = 1;
            refresh = 1;
        } else BYTE(0x3fcc93b0) = ticks;
    }
    if (BYTE(0x3fcc93b2) || refresh) {
        BYTE(0x3fcc93b2) = 0;
        sub_40386e64();
    }
    if (active) {
        xPortEnterCriticalTimeout(LOCK, -1);
        int poll = BYTE(0x3fcd0208) != 1 || !(CONTROL & NAK);
        int notify = sub_403843fc(CLOCK->number, poll, 1);
        int64_t when = sub_40384154((const uint8_t *)CLOCK, !!WORD(0x3fcc93ac));
        if (BYTE(0x3fcd0208) != 1 && TICKS == 2 && !BYTE(0x3fcd01f7) &&
            get_403828fc() && !(CONTROL & NAK)) {
            dwc2_service_in_nak(0);
            CONTROL |= NAK;
            MASKED = 1;
        } else if (MASKED && !get_403828fc()) {
            CONTROL &= ~NAK;
            MASKED = 0;
        }
        vPortExitCritical(LOCK);
        if (when) sub_40378d98(when);
        if (notify) device_notify_txwd();
        if (BYTE(0x3fcc8892) && !BYTE(0x3fcc8882)) sub_4203f354();
        for (unsigned i = 0; i < 7; ++i)
            service_control(i, now, work.event, work.cancel);
        sub_403833fc();
    }
    if (work.cookie != GUARD) __stack_chk_fail();
}
