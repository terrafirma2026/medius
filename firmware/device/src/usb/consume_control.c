/* Release a consumed control-reply fragment and acknowledge non-final fragments. */
#include <stdint.h>
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
#define ACTIVE (*(uint8_t *)0x3fcc99da)
#define READY (*(uint8_t *)0x3fcc962f)
#define INDEX (*(uint8_t *)0x3fcc9630)
#define LENGTH (*(unsigned *)0x3fcc99c4)
#define LAST (*(uint64_t *)0x3fcc9620)
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int link_send_wait100(unsigned, unsigned, const void *, unsigned);
extern int64_t esp_timer_get_time(void);

/* 0x42046ed0. Extend the 16-bit packet offset across wrap and exclude reply wait time. */
void sub_42046ed0(void)
{
    struct { uint8_t pad, ack[3]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    void *lock = (void *)0x3fcb7600;
    xPortEnterCriticalTimeout(lock, ~0u);
    int more = 0;
    if (*(uint8_t *)0x3fcc962e) {
        ACTIVE = 0;
    } else if (ACTIVE && READY) {
        uint8_t *packet = (uint8_t *)0x3fcc9632 + INDEX * 456;
        unsigned offset = (LENGTH & 0xffff0000u) | *(uint16_t *)(packet + 6);
        if (offset < LENGTH)
            offset += 65536;
        unsigned final = packet[5] & 1;
        LENGTH = offset + *(uint16_t *)packet - 6;
        INDEX = (INDEX + 1) & 1;
        --READY;
        uint64_t now = esp_timer_get_time();
        *(uint64_t *)0x3fcc99d0 += now - LAST;
        LAST = now;
        unsigned fragment = ++*(uint16_t *)0x3fcc99c8;
        if (final)
            ACTIVE = 0;
        more = !final;
        frame.ack[0] = packet[2];
        frame.ack[1] = fragment;
        frame.ack[2] = fragment >> 8;
    }
    unsigned sequence = *(uint8_t *)0x3fcc99d9;
    vPortExitCritical(lock);
    if (more)
        link_send_wait100(51, sequence, frame.ack, 3);
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}
