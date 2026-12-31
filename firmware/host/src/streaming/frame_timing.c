/* Host frame-phase checks and delayed cancellation. */
#include <stdint.h>
extern int host_recent_phase_within_tolerance(void);
extern int sub_40391870(int64_t *, int64_t *, void *);
extern int64_t esp_timer_get_time(void);
extern int64_t host_frame_phase_threshold_ns(void);
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern void sub_4202da18(unsigned);
extern int esp_timer_stop(void *);
extern int esp_timer_start_once(void *, uint64_t);

/* 0x4038cd90. Permit service outside the guarded part of the current frame. */
unsigned sub_4038cd90(void)
{
    struct { int64_t start, period; unsigned spare; volatile unsigned cookie; } frame;
    frame.cookie = *(volatile unsigned *)0x3fcb3174;
    unsigned allowed = 1;
    if (host_recent_phase_within_tolerance()) {
        unsigned valid = sub_40391870(&frame.start, &frame.period, 0);
        if (valid) {
            uint64_t micros = esp_timer_get_time();
            /* Form nanoseconds in IRAM without calling a wide multiply helper. */
            volatile uint64_t sixteen = micros << 4;
            uint64_t nanos = (micros << 10) - sixteen - (micros << 3);
            int64_t elapsed = (int64_t)(nanos - frame.start);
            int64_t begin = (int64_t)((uint64_t)host_frame_phase_threshold_ns() - 30000);
            int64_t end = (int64_t)((uint64_t)frame.period - 59999);
            allowed = elapsed < begin ? (uint8_t)valid : elapsed >= end;
        }
    }
    if (frame.cookie != *(volatile unsigned *)0x3fcb3174)
        __stack_chk_fail();
    return allowed;
}

/* 0x4202db24. Give an active periodic input 1500 microseconds to finish. */
void sub_4202db24(unsigned index, unsigned port)
{
    volatile uint8_t *channel = (volatile uint8_t *)0x3fcc2ad0 + 168 * index;
    if (!channel[64] || !(channel[66] & 128) || channel[4] != port || channel[157])
        return;
    void *lock = (void *)0x3fca60f4;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    if (channel[65] || channel[77] || !*(volatile uint16_t *)(channel + 80) ||
        !channel[87] || (channel[76] & 253) != 1) {
        vPortExitCritical(lock);
        sub_4202da18(index);
        return;
    }
    channel[157] = 1;
    *(volatile int64_t *)(channel + 160) = esp_timer_get_time();
    vPortExitCritical(lock);
    void *volatile *timer = (void *volatile *)0x3fcc2f68;
    if (*timer) {
        esp_timer_stop(*timer);
        esp_timer_start_once(*timer, 1500);
    }
}
