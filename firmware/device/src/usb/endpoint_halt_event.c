#include <stdint.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_4203d090(uint32_t, uint32_t);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern void app_40378388_take_clone_mutex(void);
extern void app_4037835c_give_clone_mutex(void);
extern void sub_403a1398(unsigned, unsigned);
extern void sub_403a18e8(unsigned);
extern unsigned sub_403a1970(unsigned);
extern void invoke_403787ac(unsigned);
extern void sub_403a122c(unsigned);
extern int64_t esp_timer_get_time(void);
extern int sub_403a19d0(uint8_t, void *, uint8_t *, uint8_t *);
extern int usb_device_set_stall(uint8_t, uint8_t);
extern int usb_device_clear_stall(uint8_t, uint8_t);
extern void dwc2_in_fifo_cancel(uint8_t, uint8_t);
extern void sub_403a1314(unsigned, unsigned);
extern uint8_t *report_slot_context(unsigned);
extern void sub_4037c630(int, uint8_t *, int64_t, int64_t);
extern void sub_4037ce4c(uint8_t, uint16_t, uint8_t, unsigned, unsigned,
                         unsigned, const void *, uint16_t);
extern uint8_t *sub_40377270(unsigned);
extern int app_403771d0_endpoint_enabled(unsigned);
extern void sub_403a3e00(unsigned);

/* 0x403a4a84. Handle completion of a non-control endpoint halt change.
 * Never issue a FIFO cancellation while the report lock is held. */
void sub_403a4a84(void *unused, uint8_t address, uint8_t halted)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    void *lock = (void *)0x3fcb8490;
    unsigned number = address & 15;
    if (!(address & 127))
        goto done;
    sub_4203d090(8, address);
    unsigned bit = number + ((address & 128) ? 16 : 0);
    __atomic_fetch_and((unsigned *)0x3fcd020c, ~(1u << bit), __ATOMIC_RELAXED);
    if (!(address & 128)) {
        if (!halted) {
            void *out_lock = (void *)0x3fcb84a8;
            xPortEnterCriticalTimeout(out_lock, UINT32_MAX);
            uint8_t *slot = sub_40377270(address);
            if (slot) {
                slot[11] = slot[9] + slot[6] - slot[7] - slot[8];
                slot[10] = slot[8];
                slot[15] = slot[11] || slot[9] != slot[8];
                slot[14] = 0;
            }
            vPortExitCritical(out_lock);
            if (!app_403771d0_endpoint_enabled(address))
                sub_403a3e00(address);
        }
    } else if (halted) {
        xPortEnterCriticalTimeout(lock, UINT32_MAX);
        sub_403a1398(address, 1);
        vPortExitCritical(lock);
        usb_device_set_stall(0, address);
        xPortEnterCriticalTimeout(lock, UINT32_MAX);
        sub_403a18e8(address);
        vPortExitCritical(lock);
        *(volatile uint8_t *)0x3fcd00e3 = 0;
    } else {
        app_40378388_take_clone_mutex();
        xPortEnterCriticalTimeout(lock, UINT32_MAX);
        int *count = (int *)0x3fcd0ce4;
        unsigned slots = 0;
        for (int i = 0; i < 6 && i < *count; ++i)
            if (((uint8_t *)0x3fcd0cba)[i] == address)
                slots |= 1u << i;
        sub_403a1398(address, 0);
        sub_403a1970(address);
        invoke_403787ac(number);
        vPortExitCritical(lock);
        sub_403a122c(1u << number);

        uint8_t length = 0, flags = 0, data[64];
        int idle = ((volatile int32_t *)0x60080900)[number * 8] >= 0;
        unsigned stamp = esp_timer_get_time();
        xPortEnterCriticalTimeout(lock, UINT32_MAX);
        int copied = idle && sub_403a19d0(address, data, &length, &flags);
        vPortExitCritical(lock);
        if (idle) {
            dwc2_in_fifo_cancel(0, address);
            usb_device_clear_stall(0, address);
        }
        int64_t now = esp_timer_get_time();
        xPortEnterCriticalTimeout(lock, UINT32_MAX);
        sub_403a1314(address, idle);
        for (int i = 0; i < *count; ++i) {
            if (!(slots & (1u << (i & 31))))
                continue;
            uint8_t *s = report_slot_context(i);
            if (s && idle && !*(volatile uint8_t *)0x3fcc9a61 && !s[764] && s[760])
                sub_4037c630(i, s, now, now);
        }
        vPortExitCritical(lock);
        app_4037835c_give_clone_mutex();
        if (copied && (*(volatile unsigned *)0x3fcc9a78 & 512))
            sub_4037ce4c(9, number, 1, flags | (length ? 0 : 2), stamp, 1, data, length);
    }
done:
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
}
