/* Schedule periodic channel records and queue completed samples. */
#include <stdint.h>
#include <string.h>
#define GUARD (*(volatile unsigned *)0x3fcb3174)
extern int gptimer_get_raw_count(void *, uint64_t *);
extern int gptimer_set_alarm_action(void *, const void *);
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int xQueueGenericSendFromISR(void *, const void *, int *, int);
extern int xQueueGenericSend(void *, const void *, unsigned, int);
extern void vPortYieldFromISR(void);

typedef struct {
    uint16_t valid;
    uint8_t type, reserved;
    uint16_t size;
    uint8_t slot, tail[7];
} PeriodicRequest;
_Static_assert(sizeof(PeriodicRequest) == 14, "timer request ABI");

/* 0x4202dbd8. Admit up to twelve sizes and return the first pending request by value. */
PeriodicRequest sub_4202dbd8(uint8_t *state, unsigned bytes)
{
    PeriodicRequest result = {0};
    unsigned count = state[11];
    if (count < 12) {
        unsigned head = state[10];
        uint16_t *sizes = (uint16_t *)(state + 12);
        sizes[(head + count) % 12] = bytes;
        state[11] = count + 1;
        if (state[0] == 3 && !state[2]) {
            result.valid = 1;
            result.type = state[40];
            result.size = sizes[head];
            result.slot = head;
            state[2] = 1;
            *(uint16_t *)(state + 8) = result.size;
        }
    }
    return result;
}

/* 0x4037a120. Wake twenty ticks before the target, with a one-tick minimum. */
int sub_4037a120(unsigned action, PeriodicRequest request, unsigned delay, unsigned cycles)
{
    struct {
        uint64_t now;
        struct { uint64_t target, reload; unsigned flags, spare; } alarm;
        unsigned spare;
        volatile unsigned cookie;
    } frame;
    frame.cookie = GUARD;
    void *volatile *timer = (void *volatile *)0x3fcc37bc;
    void *handle = *timer;
    int armed = 0;
    if (handle) {
        delay = (uint16_t)delay;
        gptimer_get_raw_count(handle, &frame.now);
        unsigned rate = *(unsigned *)0x3fcc37a4;
        *(volatile unsigned *)0x3fcc37a8 = cycles + delay * rate;
        handle = *timer;
        *(PeriodicRequest *)0x3fcc37ac = request;
        *(volatile uint8_t *)0x3fcc37ba = action;
        frame.alarm.target = frame.now + (delay > 20 ? delay - 20 : 1);
        frame.alarm.reload = 0;
        frame.alarm.flags = 0;
        frame.alarm.spare = 0;
        gptimer_set_alarm_action(handle, &frame.alarm);
        armed = 1;
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
    return armed;
}

/* 0x40391cfc. Queue up to 64 payload bytes, yielding only when the ISR woke a task. */
int sub_40391cfc(const uint8_t *channel, const void *data, unsigned size, unsigned low,
                 unsigned high, unsigned type, unsigned stamp, unsigned retain, unsigned isr)
{
    struct { int wake; uint8_t event[80]; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    unsigned index = channel[27];
    if (!(uint8_t)retain)
        ((unsigned *)0x3fcb9814)[3 * index + 2] = 0;
    for (unsigned i = 10; i < 80; i += 2)
        *(uint16_t *)(frame.event + i) = 0;
    frame.event[0] = channel[30];
    frame.event[1] = index;
    frame.event[2] = low;
    frame.event[3] = high;
    *(unsigned *)(frame.event + 4) = stamp;
    size = (uint8_t)size;
    if (size > 64)
        size = 64;
    *(uint16_t *)(frame.event + 8) = size;
    frame.event[11] = 1;
    frame.event[12] = type;
    memcpy(frame.event + 13, data, size);
    frame.wake = 0;
    void *queue = *(void **)0x3fcbb8f0;
    int result = (uint8_t)isr ? xQueueGenericSendFromISR(queue, frame.event, &frame.wake, 0) :
                               xQueueGenericSend(queue, frame.event, 0, 0);
    if (frame.wake)
        vPortYieldFromISR();
    if (frame.cookie != GUARD)
        __stack_chk_fail();
    return result == 1;
}
