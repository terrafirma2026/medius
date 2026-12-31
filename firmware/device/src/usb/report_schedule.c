/* Scheduling against the most recent frame reference. */
#include <stdint.h>
#include <string.h>
#define LOCK ((void *)0x3fcb8490)
#define SLOT(i) ((uint8_t *)0x3fcd1c90 + 1056 * (i))
#define INTERVAL(p) (*(unsigned *)((p) + 32))
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int xPortInIsrContext(void);
extern int sub_40377444(int64_t);
extern uint8_t *report_slot_context(unsigned);
extern int64_t esp_timer_get_time(void);
extern int gptimer_get_raw_count(void *, uint64_t *);
extern int gptimer_set_alarm_action(void *, const void *);
extern void sub_4037b3ec(void *, unsigned, int64_t, int64_t, unsigned, unsigned, unsigned);
extern int64_t sub_4037ab2c(void *, unsigned, int64_t);
extern int sub_40388228(void *);

/* 0x40377cf0. Prefer the selected slot, then fall back to the first nonzero interval. */
int sub_40377cf0(int64_t now, unsigned endpoint, uint64_t *out)
{
    xPortEnterCriticalTimeout(LOCK, ~0u);
    uint8_t *clock = (uint8_t *)0x3fcc9558;
    int valid = clock[24] && clock[26] >= 16 && sub_40377444(now) &&
                !(*(volatile uint8_t *)0x3fcc9a61 & 1);
    unsigned interval = 0;
    if (valid && endpoint) {
        for (unsigned i = 0; i < 6; ++i)
            if (SLOT(i)[60] == endpoint)
                interval = INTERVAL(SLOT(i));
    } else if (valid) {
        int count = *(int *)0x3fcd0ce4;
        int selected = *(int *)0x3fcb7668;
        if (*(uint8_t *)0x3fcb766c && selected >= 0 && selected < count) {
            uint8_t *slot = report_slot_context(selected);
            if (slot)
                interval = INTERVAL(slot);
        }
        for (int i = 0; i < count && !interval; ++i) {
            uint8_t *slot = report_slot_context(i);
            if (slot)
                interval = INTERVAL(slot);
        }
        for (unsigned i = 0; i < 6 && !interval; ++i)
            if (SLOT(i)[60])
                interval = INTERVAL(SLOT(i));
    }
    uint64_t base = *(uint64_t *)(clock + 16);
    vPortExitCritical(LOCK);
    if (!valid || !interval)
        return 0;
    *out = base + (uint64_t)interval * 1000;
    return 1;
}

/* 0x40378d98. Keep an earlier alarm unless it has expired. Arm five ticks early. */
void sub_40378d98(int64_t when)
{
    struct {
        uint64_t now;
        struct { uint64_t target, reload; unsigned flags, pad; } alarm;
        unsigned unused;
        volatile unsigned cookie;
    } frame;
    frame.cookie = GUARD;
    void **timer = (void **)0x3fcc93ac;
    if (*timer) {
        xPortInIsrContext();
        xPortEnterCriticalTimeout(LOCK, ~0u);
        int64_t now = esp_timer_get_time();
        int64_t *earliest = (int64_t *)0x3fcc9390;
        if (!*earliest || when < *earliest || now >= *earliest) {
            frame.now = 0;
            *earliest = when;
            gptimer_get_raw_count(*timer, &frame.now);
            memset(&frame.alarm.reload, 0, 16);
            int64_t delay = (int64_t)((uint64_t)when - 5 - now);
            frame.alarm.target = frame.now + (delay < 2 ? 2 : delay);
            gptimer_set_alarm_action(*timer, &frame.alarm);
        }
        xPortInIsrContext();
        vPortExitCritical(LOCK);
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x4037b82c. Service the slot during its active interval, then clear its pending markers. */
int64_t sub_4037b82c(int index, uint8_t *ctx, int64_t now)
{
    if (index >= 6)
        return 0;
    uint8_t *state = ctx + 88;
    if (ctx[0x3a2] && now >= *(int64_t *)(ctx + 0x3b8)) {
        if (now < *(int64_t *)(ctx + 0x3c0)) {
            unsigned interval = ((uint16_t *)0x3fcd0cae)[index];
            int ready = now >= *(int64_t *)(ctx + 0x3c8);
            if (ready)
                ctx[0x3d0] = 0;
            sub_4037b3ec(state, 0, now, *(int64_t *)(ctx + 0x3b0), interval, index, ready);
        } else {
            if (!ctx[0x2fc] && sub_40388228(state) && ctx[0x3a4])
                ctx[0x3a3] = 1;
            ctx[0x3a2] = 0;
            ctx[0x3d0] = 0;
        }
    }
    return sub_4037ab2c(state, 0, now);
}
