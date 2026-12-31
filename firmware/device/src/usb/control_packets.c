#include <stdint.h>
#include <string.h>
extern int usb_device_set_stall(unsigned, unsigned);
extern int usb_device_write(unsigned, unsigned, void *, unsigned);
extern int usb_device_read(unsigned, unsigned, void *, unsigned);
extern void sub_40377864(uint8_t *);
extern void ep0_forget_stall(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern void sub_40377800(unsigned);
extern int device_queue_slot_event(const uint8_t *, int);
extern void sub_4037a5e4(unsigned, unsigned, unsigned, int);
extern void __stack_chk_fail(void) __attribute__((noreturn));
unsigned sub_40378ad8(uint8_t *);

#define STATE(s) (*(volatile uint8_t *)((s) + 5))
#define BUFFER(ep) (((uint8_t **)0x3fcb7598)[ep])

/* 0x40378ad8. Submit contiguous full packets as a single transfer.
 * A short packet, a marked end, or the ring boundary terminates a run. */
unsigned sub_40378ad8(uint8_t *slot)
{
    if (slot[94] || STATE(slot) != 1)
        return 255;
    unsigned ep = slot[0];
    if (slot[93]) {
        unsigned head = slot[92];
        unsigned size = *(uint16_t *)(slot + 2);
        unsigned bytes = slot[66 + head];
        unsigned count = 1;
        while (ep && count < slot[93] && head + count < 13) {
            unsigned pos = head + count;
            if (slot[65 + pos] != size || slot[78 + pos] || !slot[66 + pos])
                break;
            bytes += slot[66 + pos];
            ++count;
        }
        if (size > 64 || size * head + bytes > 0x340)
            return 255;
        slot[92] = (head + count) % 13;
        slot[93] -= count;
        slot[98] = count;
        slot[97] = head;
        slot[94] = 1;
        slot[95] = slot[78 + head + count];
        void *data = bytes ? BUFFER(ep) + size * head : NULL;
        if (usb_device_write(0, ep | 128, data, bytes) < 0)
            slot[94] = 0;
        return 255;
    }
    if (!slot[102])
        return 255;
    int transmit = !slot[20] || !*(uint16_t *)(slot + 18);
    if (slot[103] == 1) {
        usb_device_set_stall(0, ep | 128);
        usb_device_set_stall(0, ep);
        STATE(slot) = 0;
        slot[121] = 1;
        return 1;
    }
    if (slot[103]) {
        STATE(slot) = 0;
        sub_40377864(slot);
        if (!ep)
            ep0_forget_stall();
        slot[121] = 2;
        return 2;
    }
    if (transmit) {
        unsigned length = slot[104];
        STATE(slot) = 2;
        usb_device_write(0, ep | 128, length ? BUFFER(ep) + 0x340 : NULL, length);
    } else if (slot[96]) {
        STATE(slot) = 2;
        if (!slot[111])
            usb_device_read(0, ep, BUFFER(ep) + 0x340, 0);
        slot[111] = 1;
    }
    return 255;
}

/* 0x4037a644. Account for completed packets, then restore unsent entries
 * to the front of the ring. Notify the event worker outside the lock. */
void sub_4037a644(unsigned bus, unsigned endpoint, unsigned transferred)
{
    volatile uint32_t saved = *(volatile uint32_t *)0x3fcc68c8;
    unsigned ep = endpoint & 15;
    if (ep < 7) {
        uint8_t event[70];
        memset(event, 0, sizeof event);
        event[1] = ep;
        void *lock = (void *)0x3fcb7590;
        xPortEnterCriticalTimeout(lock, UINT32_MAX);
        uint8_t *slot = (uint8_t *)0x3fcc8c58 + ep * 152;
        unsigned generation = *(volatile uint8_t *)(slot + 6);
        *(volatile uint8_t *)(slot + 44) = 1;
        unsigned result = 255;
        if (STATE(slot) == 1 && slot[94]) {
            unsigned size = *(uint16_t *)(slot + 2);
            unsigned count = 1;
            if (size)
                count = (uint8_t)(transferred / size + (!transferred || transferred % size));
            unsigned sent = count < slot[98] ? count : slot[98];
            slot[94] = 0;
            slot[99] += sent;
            if (count < slot[98]) {
                slot[92] = slot[97] + sent;
                slot[93] += slot[98] - sent;
            } else if (slot[95]) {
                slot[96] = 1;
            }
            result = sub_40378ad8(slot);
            event[0] = 2;
            event[2] = generation;
            event[3] = slot[99];
        } else if (STATE(slot) == 2 && (!slot[20] || !*(uint16_t *)(slot + 18))) {
            STATE(slot) = 0;
            sub_40377800(ep);
            slot[121] = 0;
            result = 0;
        }
        vPortExitCritical(lock);
        if (event[0])
            device_queue_slot_event(event, 1);
        sub_4037a5e4(ep, generation, result, 1);
    }
    if (saved != *(volatile uint32_t *)0x3fcc68c8)
        __stack_chk_fail();
}
