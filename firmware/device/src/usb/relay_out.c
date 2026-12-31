#include <stdint.h>
#include <string.h>

extern void sub_40377800(unsigned);
extern void sub_40378c64(unsigned);
extern void sub_40378d58(uint8_t *);
extern void dwc2_arm_setup_size(uint8_t, uint8_t);
extern void dwc2_abort_ep0_in(unsigned);
extern int device_queue_slot_event(const uint8_t *, int);
extern int link_try_direct_frame(uint8_t, const void *, uint16_t);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern void __stack_chk_fail(void) __attribute__((noreturn));
#define LOCK ((void *)0x3fcb7590)
#define FLAG(p) (*(volatile uint8_t *)(p))
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)

/* 0x4037a7b0. Complete a control OUT stage, forwarding data immediately
 * only when the relay can accept it without bypassing pending work. */
void sub_4037a7b0(unsigned bus, unsigned endpoint, unsigned length)
{
    volatile uint32_t saved = GUARD;
    unsigned ep = endpoint & 15;
    if (ep >= 7)
        goto done;
    uint8_t event[70] = {0};
    event[1] = ep;
    int notify = 0;
    xPortEnterCriticalTimeout(LOCK, ~0u);
    uint8_t *slot = (uint8_t *)0x3fcc8c58 + 152 * ep;
    FLAG(slot + 44) = 1;
    unsigned total = *(uint16_t *)(slot + 18);
    if (FLAG(slot + 5) == 2 && slot[20] && total) {
        goto finish;
    } else if (FLAG(slot + 5) == 1 && slot[20] && total && !length) {
        if (ep) {
            if (slot[94])
                sub_40378c64(ep);
        } else if (*(volatile int *)0x60080900 < 0) {
            dwc2_abort_ep0_in(0);
        }
        slot[94] = slot[93] = 0;
finish:
        FLAG(slot + 5) = 0;
        slot[111] = 0;
        sub_40377800(ep);
        event[0] = 3;
        event[2] = FLAG(slot + 6);
        slot[121] = 0;
        notify = 1;
    } else if (FLAG(slot + 5) == 1 && !slot[20]) {
        uint16_t *received = (uint16_t *)(slot + 106);
        unsigned packet = *(uint16_t *)(slot + 2);
        if (*received >= total || length > packet || length > 64)
            goto rearm;
        if (length > total - *received)
            length = total - *received;
        *received += length;
        slot[110] = length == packet && *received < total;
        slot[111] = 0;
        event[5] = slot[108]++;
        if (slot[110] && (uint8_t)(slot[108] - slot[109]) <= 11)
            sub_40378d58(slot);
        event[4] = slot[110] ^ 1;
        event[2] = FLAG(slot + 6);
        event[0] = 1;
        event[3] = length;
        memcpy(event + 6, ((uint8_t **)0x3fcb7598)[ep] + 0x340, length);
        notify = 1;
        if (FLAG(0x3fcc9a58) && !FLAG(0x3fcd01f4) && !FLAG(0x3fcc9a49) &&
            !FLAG(0x3fcc9084) && *(void **)0x3fcc8c54 && !*(volatile unsigned *)0x3fcc9080 &&
            slot[7] && slot[8] == FLAG(slot + 6) && !slot[54] && !slot[45] && slot[46] == 255 &&
            !*(uint8_t *)0x3fccdc52 && !*(uint8_t *)0x3fcca828 && event[3] <= 64) {
            uint8_t *frame = (uint8_t *)0x3fcba326;
            frame[0] = slot[0];
            frame[1] = FLAG(slot + 6);
            frame[2] = event[5];
            memcpy(frame + 3, event + 6, event[3]);
            if (link_try_direct_frame(70, frame, event[3] + 3))
                event[4] |= 2;
        }
    }
rearm:
    if (!slot[110])
        dwc2_arm_setup_size(0, ep);
    vPortExitCritical(LOCK);
    if (notify)
        device_queue_slot_event(event, 1);
done:
    if (saved != GUARD)
        __stack_chk_fail();
}
