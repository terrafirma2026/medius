/* Queue acknowledgements and generation transitions on the device. */
#include <stdint.h>
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)
#define FLAG(addr) (*(volatile uint8_t *)(addr))
#define LOCK ((void *)0x3fcb7590)
#define IN_FLIGHT FLAG(0x3fcc9084)
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int xPortInIsrContext(void);
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_40378d58(void *);
extern int link_send_wait100(unsigned, unsigned, const void *, unsigned);
extern int usb_device_is_configured(unsigned);
extern int sub_403791f8(void);
extern int sub_403a369c(unsigned);
extern void release_worker_lock(void);

/* 0x4037faf8. Advance within the outstanding window modulo 256. */
void device_receive_slot_4a(const uint8_t *payload, unsigned length)
{
    if ((uint16_t)length < 3 || payload[0] >= 7)
        return;
    unsigned index = payload[0];
    xPortInIsrContext();
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    volatile uint8_t *slot = (volatile uint8_t *)0x3fcc8c58 + 152 * index;
    if (slot[5] == 1 && slot[6] == payload[1] && !slot[20]) {
        uint8_t next = payload[2] + 1;
        unsigned tail = slot[109], head = slot[108];
        if ((uint8_t)(next - tail) <= (uint8_t)(head - tail)) {
            slot[109] = next;
            if (slot[110] && !slot[111] && (uint8_t)(head - next) <= 11)
                sub_40378d58((void *)slot);
        }
    }
    xPortInIsrContext();
    vPortExitCritical(LOCK);
}

/* 0x4203bb3c. Leave a pending notification queued while its generation is current. */
void sub_4203bb3c(volatile uint8_t *slot)
{
    struct { uint8_t spare[2], data[2]; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    unsigned send = slot[7];
    unsigned generation = slot[8];
    if (send && slot[5] && slot[6] == generation)
        send = 0;
    if (send) {
        slot[7] = 0;
        ++IN_FLIGHT;
    }
    frame.data[0] = slot[0];
    frame.data[1] = generation;
    vPortExitCritical(LOCK);
    if (send) {
        link_send_wait100(72, 0, frame.data, 2);
        xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
        --IN_FLIGHT;
        vPortExitCritical(LOCK);
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x420468f4. Report the active configuration only while the worker owns it. */
void sub_420468f4(void)
{
    struct { uint8_t spare, data[3]; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    unsigned current = *(volatile unsigned *)0x3fcb75b4;
    if (FLAG(0x3fcc9a58) && !FLAG(0x3fcd01f4)) {
        unsigned suspended = FLAG(0x3fcc9a61);
        if (current != UINT32_MAX && !suspended && usb_device_is_configured(0) &&
            !sub_403791f8() && sub_403a369c(current)) {
            frame.data[0] = FLAG(0x3fcc9093);
            frame.data[1] = 1;
            frame.data[2] = FLAG(0x3fcd0b5c);
            link_send_wait100(36, 0, frame.data, 3);
            release_worker_lock();
        }
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}
