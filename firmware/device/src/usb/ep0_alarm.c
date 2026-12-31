#include <stdint.h>
#include <stddef.h>

typedef struct {
    uint8_t prefix[56];
    uint8_t send, receive, ready, stall;
    uint8_t in_bus, out_bus, stall_bus, directions;
    const uint8_t *input;
    unsigned input_size;
    void *output;
    uint32_t padding;
    int64_t in_at, out_at, stall_at, stop;
} Alarm;

_Static_assert(offsetof(Alarm, stop) == 104, "endpoint-zero alarm offsets");
#define RELEASE (*(uint8_t *)0x3fcd1b08)
#define REPLAY (*(volatile uint8_t *)0x3fcd1bc8)
#define DEFERRED (*(volatile uint8_t *)0x3fcd1bc9)
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int64_t ep0_sample_time(void);
extern void sub_403809c0(int64_t);
extern void sub_40380eb8(int64_t, int);
extern void sub_403807b4(int64_t);
extern void sub_4037f8e4(void);
extern int ep0_force_driver_stall(uint8_t, uint8_t);
extern int usb_device_direct_write(uint8_t, uint8_t, const uint8_t *, unsigned);
extern int usb_device_direct_read(unsigned, unsigned, void *, unsigned);
extern void ep0_replay_deferred_setup(void);

/* 0x40380f5c. Service pending EP0 stages. Only wait inline for an alarm
 * within fourteen ticks. Replay any deferred SETUP after releasing the lock. */
int sub_40380f5c(void)
{
    void *lock = (void *)0x3fcb84dc;
    Alarm *timer = (Alarm *)0x3fcd1bd8;
    xPortEnterCriticalTimeout(lock, ~0u);
    int64_t now = ep0_sample_time();
    if (timer->stop && (int64_t)((uint64_t)now+1) >= timer->stop) {
        timer->stop = 0;
        sub_403809c0(now);
    }
    int64_t due = timer->send ? timer->in_at : INT64_MAX;
    if (timer->receive && timer->ready && timer->out_at < due)
        due = timer->out_at;
    if (timer->stall && timer->stall_at < due)
        due = timer->stall_at;
    if (RELEASE && due > 0)
        due = 0;
    if (now < due && (int64_t)((uint64_t)due - now) <= 14) {
        sub_40380eb8(due, 1);
        now = ep0_sample_time();
    }
    if (timer->stall && now >= timer->stall_at) {
        timer->stall = 0;
        if (timer->directions & 1)
            ep0_force_driver_stall(timer->stall_bus, 0);
        if (timer->directions & 2)
            ep0_force_driver_stall(timer->stall_bus, 128);
        timer->directions = 0;
    }
    if (timer->send && now >= timer->in_at) {
        timer->send = 0;
        usb_device_direct_write(timer->in_bus, 128, timer->input, timer->input_size);
    }
    if (timer->receive && timer->ready && now >= timer->out_at) {
        timer->ready = 0;
        timer->receive = 0;
        usb_device_direct_read(timer->out_bus, 0, timer->output, 0);
    }
    if (RELEASE && now >= 0) {
        RELEASE = 0;
        sub_4037f8e4();
    }
    REPLAY = DEFERRED;
    DEFERRED = 0;
    sub_403807b4(now);
    vPortExitCritical(lock);
    if (REPLAY)
        ep0_replay_deferred_setup();
    REPLAY = 0;
    return 0;
}
