/* Apply signed HID motion deltas and schedule delivery to the USB task. */
#include <stdint.h>
#include <string.h>
#define BYTE(addr) (*(volatile uint8_t *)(addr))
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)
#define STATE ((uint8_t *)0x3fcb7670)
#define LOCK ((void *)0x3fcb8490)
#define WAKE_LOCK (*(void **)0x3fccdc7c)
extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);
extern int64_t esp_timer_get_time(void);
extern int xQueueSemaphoreTake(void *, unsigned);
extern int xQueueGenericSend(void *, const void *, unsigned, unsigned);
extern void input_state_lock(void);
extern void input_state_unlock(void);
extern void input_end_change(void);
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void set_40378698(void);
extern int sub_4037890c(uint64_t);
extern void sub_4037a110(void);
extern unsigned sub_403776fc(void);
extern int64_t sub_4037b38c(unsigned);
extern void sub_4203cdc8(void);
extern void sub_4037cd5c(void);
extern int usb_device_is_configured(unsigned);
extern void sub_4037dc78(int64_t, unsigned, int);

/* 0x403803dc. Start a new timestamped change. */
void input_begin_change(uint8_t finish_previous)
{
    if ((uint8_t)finish_previous)
        input_end_change();
    input_state_lock();
    *(volatile int64_t *)0x3fccdc70 = esp_timer_get_time();
    *(uint8_t *)0x3fccdc68 = 0;
    input_state_unlock();
}

/* 0x4039a754. Clamp to the inclusive signed range from -2^30 to 2^30. */
void sub_4039a754(uint8_t *state, int x, int y, int wheel, int pan)
{
    int32_t *axes = (int32_t *)(state + 20);
    int16_t delta[4] = { x, y, wheel, pan };
    for (unsigned i = 0; i < 4; ++i) {
        int64_t sum = (int64_t)axes[i] + delta[i];
        axes[i] = sum < -0x40000000 ? -0x40000000 : sum > 0x40000000 ? 0x40000000 : sum;
    }
}

/* 0x40379168. Take a locked snapshot and narrow each queued axis to 16 bits. */
void sub_40379168(void)
{
    struct { int32_t delta[4]; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    if (BYTE(0x3fcc9398)) {
        xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
        memcpy(frame.delta, (const void *)0x3fcc939c, 16);
        set_40378698();
        vPortExitCritical(LOCK);
        for (unsigned i = 0; i < 4; ++i) {
            if (frame.delta[i] > INT16_MAX)
                frame.delta[i] = INT16_MAX;
            if (frame.delta[i] < INT16_MIN)
                frame.delta[i] = INT16_MIN;
        }
        sub_4039a754(STATE, frame.delta[0], frame.delta[1], frame.delta[2], frame.delta[3]);
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x4037de70. Either deliver a due report or wake the deferred worker. */
void sub_4037de70(int changed)
{
    if (!changed)
        return;
    if (BYTE(0x3fcc9a61) && !BYTE(0x3fcc9a60))
        sub_4203cdc8();
    int64_t now = esp_timer_get_time();
    int64_t last = *(volatile int64_t *)0x3fcb7a48;
    int64_t elapsed = (int64_t)((uint64_t)now - last);
    if (elapsed >= sub_4037b38c(sub_403776fc())) {
        input_state_lock();
        sub_4037cd5c();
        if (BYTE(0x3fcc9a58) && *(int *)0x3fcb7668 >= 0 && *(uint8_t *)0x3fcb766c &&
            BYTE(0x3fcb7a30) && !BYTE(0x3fcc9a61) && usb_device_is_configured(0))
            sub_4037dc78(esp_timer_get_time(), 0, -1);
        input_state_unlock();
    } else if (BYTE(0x3fccdc78)) {
        return;
    }
    /* The wake routine takes its own gate. */
    sub_4037a110();
}

/* 0x4037df38. Schedule after releasing the input-state lock. */
void input_apply_four_deltas(int x, int y, int wheel, int pan)
{
    input_state_lock();
    int changed = 0;
    if (*(uint8_t *)0x3fcb766c) {
        sub_4039a754(STATE, x, y, wheel, pan);
        volatile int64_t *stamp = (volatile int64_t *)0x3fcb7a50;
        *stamp = esp_timer_get_time();
        changed = sub_4037890c(*stamp);
    }
    input_state_unlock();
    sub_4037de70(changed);
}
