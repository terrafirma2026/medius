/* Transfer completion, EP0 events and deferred bus work. */
#include <stdint.h>
#include <string.h>
#define BYTE(addr) (*(volatile uint8_t *)(addr))
#define WORD(addr) (*(volatile uint32_t *)(addr))
#define GUARD WORD(0x3fcc68c8)
#define LOCK ((void *)0x3fcb7590)
#define CONTROL ((uint8_t *)0x3fcc8c58)
#define WORKER (*(void **)0x3fcc92b0)
#define SLOTS ((uint8_t (*)[1056])0x3fcd1c90)
extern int device_queue_slot_event(const uint8_t *, int);
extern unsigned usb_fetch_add32(volatile uint32_t *, unsigned, unsigned);
extern unsigned usb_fetch_sub32(volatile uint32_t *, unsigned, unsigned);
extern int xPortInIsrContext(void);
extern void vPortYieldFromISR(void);
extern int xTaskGenericNotify(void *, unsigned, unsigned, int, unsigned *);
extern int xTaskGenericNotifyFromISR(void *, unsigned, unsigned, int, unsigned *, int *);
extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_4037acd8(unsigned, unsigned, unsigned);
extern int sub_40378ca0(void *, void *, int);
extern void sub_4037aabc(unsigned);
extern int sub_420475c0(void *);
extern int sub_40378318(void);
extern void sub_403a16d4(unsigned);
extern uint16_t *get_403a1f94(void);
extern int usbd_ep_open(unsigned, const void *);
extern int usbd_ep_close(unsigned, unsigned);

/* 0x4037ec30. Count tracked SETUP requests only while they remain queued. */
void sub_4037ec30(const void *setup, unsigned tracked)
{
    struct { uint8_t spare[2], event[70]; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    usb_fetch_add32((volatile uint32_t *)0x3fcc95bc, 1, 0);
    tracked = (uint8_t)tracked;
    memset(frame.event + 1, 0, 69);
    frame.event[0] = 10;
    frame.event[4] = tracked;
    memcpy(frame.event + 6, setup, 8);
    uint32_t generation = WORD(0x3fcd0294);
    memcpy(frame.event + 14, &generation, 4);
    volatile uint32_t *count = (volatile uint32_t *)0x3fcd01f0;
    if (tracked)
        usb_fetch_add32(count, 1, 3);
    if ((uint8_t)device_queue_slot_event(frame.event, 1) != 1 && tracked)
        usb_fetch_sub32(count, 1, 3);
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x4037edcc. Take a control event under lock before notifying the worker. */
void sub_4037edcc(unsigned endpoint, unsigned mode, unsigned bytes)
{
    struct { uint8_t spare[2], event[70]; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    if ((uint8_t)mode) {
        sub_4037acd8(0, endpoint, bytes);
    } else if (BYTE(0x3fcc8c5d) || BYTE(0x3fcc8881)) {
        xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
        int ready = sub_40378ca0(CONTROL, frame.event, 0);
        unsigned wake = BYTE(0x3fcc8881);
        BYTE(0x3fcc8881) = 0;
        vPortExitCritical(LOCK);
        if (ready)
            device_queue_slot_event(frame.event, 1);
        if (wake)
            sub_4037aabc(1);
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x4037f598. Check pending control work before entering the critical section. */
int sub_4037f598(void)
{
    if (!BYTE(0x3fcc8892) && !BYTE(0x3fcc8880) && !BYTE(0x3fcc8c5d))
        return 0;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    if (BYTE(0x3fcc8c5d) && !CONTROL[102] && sub_420475c0(CONTROL))
        BYTE(0x3fcc8881) = 1;
    int result = sub_40378318();
    xPortInIsrContext();
    vPortExitCritical(LOCK);
    return result;
}

/* 0x4037ffd8. Deliver the resume notification using the current execution context. */
void sub_4037ffd8(void)
{
    struct { int wake; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    if (BYTE(0x3fcc9a61) && !BYTE(0x3fcc9a60) && WORKER) {
        if (xPortInIsrContext()) {
            frame.wake = 0;
            xTaskGenericNotifyFromISR(WORKER, 0, 16, 1, 0, &frame.wake);
            if (frame.wake)
                vPortYieldFromISR();
        } else {
            xTaskGenericNotify(WORKER, 0, 16, 1, 0);
        }
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x40383810. Commit the pending packet to the current direct-transfer slot. */
void sub_40383810(unsigned index)
{
    uint8_t *slot = SLOTS[index];
    unsigned head = *(volatile uint8_t *)(slot + 0x268) & 7;
    unsigned length = slot[0x2b0];
    if (length > 64)
        length = 64;
    uint8_t *packet = slot + 88 + 66 * head;
    memcpy(packet, slot + 0x270, length);
    packet[65] = 0;
    slot[0x2b1] = 0;
    packet[64] = length;
    *(volatile uint8_t *)(slot + 0x269) = 1;
    sub_403a16d4(index);
}

/* 0x403840d4. Clear elapsed deadlines and return a pending direct report's deadline. */
int64_t sub_403840d4(unsigned endpoint, int64_t now)
{
    if (endpoint & 0x80) {
        for (unsigned i = 0; i < 6; ++i) {
            uint8_t *slot = SLOTS[i];
            if (slot[60] != (uint8_t)endpoint)
                continue;
            if (slot[66])
                break;
            int64_t *deadline = (int64_t *)(slot + 0x2b8);
            if (now >= *deadline)
                *deadline = 0;
            if (slot[0x2b1])
                return *deadline;
            break;
        }
    }
    return 0;
}

/* 0x403a379c. Open or close both directions for a control endpoint. */
void sub_403a379c(const uint8_t *descriptor, int open)
{
    struct { uint8_t spare, ep[7]; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    memcpy(frame.ep, descriptor, 7);
    const uint16_t *limits = get_403a1f94();
    unsigned address = frame.ep[2], number = address & 127, type = frame.ep[3] & 3;
    if (number >= 1 && number <= 6 &&
        (type != 1 || limits[number + ((address & 128) ? 0 : 7)])) {
        for (unsigned i = 0; i < (type ? 1U : 2U); ++i) {
            if (open)
                usbd_ep_open(0, frame.ep);
            else
                usbd_ep_close(0, frame.ep[2]);
            frame.ep[2] ^= 128;
        }
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}
