#include <stdint.h>
#include <string.h>

extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int usb_device_is_configured(unsigned);
extern int sub_40377b20(unsigned, unsigned);
extern void sub_403a1840(unsigned);
extern int sub_4203dbf8(unsigned, unsigned);
extern int sub_4203e864(unsigned, unsigned, unsigned, const uint8_t *, unsigned,
                        uint8_t *, const uint8_t **, uint16_t *, uint8_t *);
extern void input_state_lock(void);
extern void input_state_unlock(void);
extern void sub_4037cd5c(void);
extern int sub_40389e3c(unsigned, uint8_t *, unsigned, uint32_t);
extern void sub_4037ce4c(uint8_t, uint16_t, uint8_t, unsigned, unsigned, unsigned,
                         const void *, uint16_t, unsigned);
extern void app_403a18a4_send_in_place(uint8_t, const void *, uint16_t, uint8_t,
                                        uint32_t, uint8_t, uint8_t);
extern void app_403a18c8_send_to_buffer(uint8_t, void *, uint16_t, const void *, uint32_t, uint8_t);
extern void sub_4038a514(void);
extern void sub_42044580(void);
extern int64_t esp_timer_get_time(void);
extern int sub_4037e3cc(int64_t, unsigned);
extern int sub_40379210(void);
extern void sub_4037a110(void);

/* 0x403a6a14. Return the admission decision, even if a rule
 * consumes the packet. Release the input lock before notifying the worker. */
int link_report_try_consume(uint8_t address, uint32_t stamp, const uint8_t *bytes,
                            uint16_t length, unsigned flags)
{
    volatile uint32_t saved = *(volatile uint32_t *)0x3fcc68c8;
    int accepted = 0;
    if (!*(volatile uint8_t *)0x3fcc9a58 || !usb_device_is_configured(0))
        goto done;
    accepted = sub_40377b20(address, (flags >> 2) & 1);
    if (!accepted)
        goto done;
    if (flags & 4) {
        if (!length || sub_4203dbf8(address, bytes[0]))
            sub_403a1840(address);
        goto done;
    }
    uint8_t storage[64], report[64], options;
    const uint8_t *source;
    uint16_t size;
    if (sub_4203e864(6, address, 1, bytes, length, storage, &source, &size, &options))
        goto done;
    unsigned ep = address & 15;
    if (!(*(volatile uint16_t *)0x3fcb854c & (1u << ep))) {
        app_403a18a4_send_in_place(address, source, size, 0, stamp, 0, options);
        goto done;
    }
    if (size > sizeof report)
        size = sizeof report;
    memcpy(report, source, size);
    input_state_lock();
    sub_4037cd5c();
    if (sub_40389e3c(address, report, size, stamp) == 2)
        sub_4037ce4c(6, ep, 1, options, stamp, 0, source, size, 0);
    else
        app_403a18c8_send_to_buffer(address, report, size, source, stamp, options);
    sub_4038a514();
    sub_42044580();
    int work = sub_4037e3cc(esp_timer_get_time(), 24);
    work |= sub_40379210() || *(volatile uint8_t *)0x3fccac69;
    input_state_unlock();
    if ((uint8_t)work)
        sub_4037a110();
done:
    if (saved != *(volatile uint32_t *)0x3fcc68c8)
        __stack_chk_fail();
    return accepted;
}
