#include <stdint.h>
extern void sub_4037947c(int, unsigned);
extern void app_40378388_take_clone_mutex(void);
extern void app_4037835c_give_clone_mutex(void);
extern int usb_device_is_configured(unsigned);
extern int64_t esp_timer_get_time(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern unsigned sub_403786d8(void);
extern void sub_403787bc(unsigned);
extern void sub_403a3e00(unsigned);
extern void sub_403a1314(unsigned, unsigned);
extern uint8_t *report_slot_context(unsigned);
extern void sub_4037c630(int, uint8_t *, int64_t, int64_t);
#define FLAG(a) (*(volatile uint8_t *)(a))
#define MASK(a) (*(volatile unsigned *)(a))

/* 0x42046724. Retire endpoints removed by a control change. Hold the
 * clone mutex throughout and release the OUT lock before waking IN slots. */
void sub_42046724(void)
{
    if (!FLAG(0x3fcd027b))
        return;
    FLAG(0x3fcd027b) = 0;
    sub_4037947c(0, MASK(0x3fcd0280));
    app_40378388_take_clone_mutex();
    if (!FLAG(0x3fcc9a58) || FLAG(0x3fcd01f4))
        goto done;
    unsigned restart = usb_device_is_configured(0) ? FLAG(0x3fcd00e0) ^ 1 : 0;
    int64_t now = esp_timer_get_time();
    void *in_lock = (void *)0x3fcb8490, *out_lock = (void *)0x3fcb84a8;
    xPortEnterCriticalTimeout(in_lock, UINT32_MAX);
    xPortEnterCriticalTimeout(out_lock, UINT32_MAX);
    unsigned current = sub_403786d8();
    unsigned removed = MASK(0x3fcd0234) & ~current;
    sub_403787bc(current);
    MASK(0x3fcd0234) = current;
    __atomic_fetch_and((unsigned *)0x3fcd020c, ~removed, __ATOMIC_RELAXED);
    unsigned out = removed & 65535;
    for (unsigned bits = out; bits; bits &= bits - 1) {
        unsigned number = __builtin_ctz(bits);
        volatile unsigned *control = (volatile unsigned *)(0x60080b00 + 32*number);
        unsigned value = *control;
        if (value >> 31)
            *control = (value & 0x3bffffff) | 0x04000000;
    }
    vPortExitCritical(out_lock);
    for (unsigned bits = removed >> 16; bits; bits &= bits - 1) {
        unsigned address = __builtin_ctz(bits) | 128;
        sub_403a1314(address, restart);
        if (!restart)
            continue;
        for (int i = 0; i < 6 && i < *(int *)0x3fcd0ce4; ++i) {
            if (((uint8_t *)0x3fcd0cba)[i] != address)
                continue;
            uint8_t *s = report_slot_context(i);
            if (s && !FLAG(0x3fcc9a61) && !s[764] && s[760])
                sub_4037c630(i, s, now, now);
        }
    }
    vPortExitCritical(in_lock);
    if (restart)
        for (unsigned bits = out; bits; bits &= bits - 1)
            sub_403a3e00(__builtin_ctz(bits));
done:
    app_4037835c_give_clone_mutex();
}
