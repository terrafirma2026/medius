/* Publish motion status and reschedule the one-millisecond delivery grid. */
#include <stdint.h>
#define BYTE(a) (*(volatile uint8_t *)(a))
#define HALF(a) (*(volatile uint16_t *)(a))
#define WORD(a) (*(volatile unsigned *)(a))
#define TIME(a) (*(int64_t *)(a))
#define LOCK ((void *)0x3fca6110)
#define GUARD WORD(0x3fcb3174)
#define TIMER (*(void **)0x3fcc31c8)
#define NEXT TIME(0x3fcc3208)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int64_t esp_timer_get_time(void), __divdi3(int64_t, int64_t), __moddi3(int64_t, int64_t);
extern int esp_timer_stop(void *), esp_timer_start_once(void *, uint64_t);
extern unsigned char motion_program_ready(void), motion_pending(void);
extern unsigned motion_command_pending(void), get_40383c08(void), get_40383c2c(void);
extern unsigned get_4038e9fc(void), get_4038e9f0(void), get_40391dc8(void);
extern void statistics_read_base_totals(unsigned *, unsigned *);
extern int link_send_now(uint8_t, uint8_t, const void *, uint16_t);
extern int sub_40391870(int64_t *, int64_t *, uint16_t *);
extern void motion_drain_once(void), motion_wake_worker(void), sub_403911ec(uint64_t);

static inline __attribute__((always_inline)) void write32(uint16_t *p, unsigned value)
{
    p[0] = value;
    p[1] = value >> 16;
}

/* 0x40391398. Cache only acknowledged status. Throttle unchanged packets to one per second. */
void motion_publish_status(unsigned force)
{
    struct { unsigned totals[2]; uint16_t words[14]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    unsigned sequence = BYTE(0x3fcc31e9), generation = BYTE(0x3fcc31e8);
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    unsigned status = motion_program_ready() ? 19 : 17;
    int64_t now = esp_timer_get_time();
    int active = motion_command_pending();
    xPortEnterCriticalTimeout(LOCK, -1);
    if (!active) active = BYTE(0x3fcc3400);
    for (unsigned i = 0; !active && i < 4; ++i)
        active = WORD(0x3fcc3430 + 4 * i) || WORD(0x3fcc3420 + 4 * i);
    if (active) TIME(0x3fcc31d0) = now + 20000;
    int64_t until = TIME(0x3fcc31d0);
    vPortExitCritical(LOCK);
    if (active || now < until) status |= 8;
    int pending = motion_pending();
    if ((status & 8) || pending) status |= 4;

    if (BYTE(0x3fcc31f4) != generation && __atomic_load_n((unsigned *)0x3fcc31e4, __ATOMIC_ACQUIRE)) {
        __atomic_store_n((uint8_t *)0x3fcc31e0, 1, __ATOMIC_RELEASE);
        if (__atomic_load_n((unsigned *)0x3fcc31e4, __ATOMIC_ACQUIRE))
            generation = BYTE(0x3fcc31f4);
        else __atomic_store_n((uint8_t *)0x3fcc31e0, 0, __ATOMIC_RELEASE);
    }
    unsigned scaled = 0;
    if (WORD(0x3fcc3374) >= 16) {
        unsigned bin = HALF(0x3fcc3378);
        if (bin <= 158) scaled = bin * 5 * HALF(0x3fcc3528) / 2;
    }
    unsigned rate = get_40383c08();
    int same = BYTE(0x3fcc31f5) == sequence && BYTE(0x3fcc31f4) == generation;
    if (!force && !BYTE(0x3fcc31cc) && BYTE(0x3fcc31f6) == status &&
        WORD(0x3fcc31f0) == scaled && WORD(0x3fcc31ec) == rate &&
        (same || (status & 4)) && (int64_t)((uint64_t)now - TIME(0x3fcc31d8)) < 1000000)
        goto done;
    uint16_t *words = frame.words;
    words[0] = status | (BYTE(0x3fcc3534) << 8);
    write32(words + 1, scaled);
    write32(words + 3, rate);
    unsigned base = get_40383c2c();
    write32(words + 5, base + get_4038e9fc());
    write32(words + 7, get_4038e9f0());
    words[13] = sequence | (generation << 8);
    statistics_read_base_totals(frame.totals, frame.totals + 1);
    write32(words + 9, frame.totals[0]);
    write32(words + 11, frame.totals[1]);
    BYTE(0x3fcc31cc) = link_send_now(55, 0, words, 28) ^ 1;
    if (!BYTE(0x3fcc31cc)) {
        BYTE(0x3fcc31f6) = status;
        BYTE(0x3fcc31f5) = sequence;
        BYTE(0x3fcc31f4) = generation;
        WORD(0x3fcc31f0) = scaled;
        WORD(0x3fcc31ec) = rate;
        TIME(0x3fcc31d8) = now;
    }
done:
    if (frame.cookie != GUARD) __stack_chk_fail();
}

static inline __attribute__((always_inline)) void arm(int64_t deadline)
{
    if (TIMER) {
        int64_t delay = (int64_t)((uint64_t)deadline - esp_timer_get_time());
        esp_timer_stop(TIMER);
        esp_timer_start_once(TIMER, delay < 20 ? 20 : delay);
    }
}

/* 0x4038f818. Catch up by at most four samples and correct clock drift gradually. */
void motion_grid_timer_dispatch(void *unused)
{
    struct { int64_t origin, period; volatile unsigned cookie; } sample;
    sample.cookie = GUARD;
    int64_t now = esp_timer_get_time();
    xPortEnterCriticalTimeout(LOCK, -1);
    int synced = BYTE(0x3fcc3440) && BYTE(0x3fcc34d0);
    int64_t scheduled = synced ? NEXT : 0;
    vPortExitCritical(LOCK);
    if (synced) {
        unsigned stamp = get_40391dc8();
        if (stamp) {
            int64_t observed = (uint64_t)now - ((unsigned)now - stamp);
            if (scheduled && observed && observed >= scheduled - 500 && observed != TIME(0x3fcc31c0)) {
                TIME(0x3fcc31c0) = observed;
                arm(now + 500);
                goto done;
            }
        }
    }
    int adjust = sub_40391870(&sample.origin, &sample.period, 0);
    xPortEnterCriticalTimeout(LOCK, -1);
    int64_t next = NEXT;
    unsigned count = 0;
    if (!next) {
        count = 1;
        next = now + 1000;
    } else if (now >= next) {
        int64_t ticks = __divdi3(now - next, 1000) + 1;
        count = ticks > 4 ? 4 : ticks;
        next += count * 1000;
        if (now >= next) next = now + 1000;
    }
    if (adjust) {
        int64_t offset = (uint64_t)next * 1000 - sample.origin - TIME(0x3fca6108);
        int64_t phase = __moddi3(offset, sample.period);
        int64_t half = sample.period / 2;
        if (phase < -half) phase += sample.period;
        else if (phase >= half) phase -= sample.period;
        next += phase < -20999 ? 20 : phase > 20999 ? -20 : __divdi3(phase, -1000);
    }
    if (adjust || count) NEXT = next;
    vPortExitCritical(LOCK);
    arm(next + (count ? 50 : 150));
    for (unsigned i = 0; i < count; ++i) {
        motion_drain_once();
        motion_wake_worker();
    }
    if (count) {
        sub_403911ec(now);
        motion_publish_status(0);
    }
done:
    if (sample.cookie != GUARD) __stack_chk_fail();
}
