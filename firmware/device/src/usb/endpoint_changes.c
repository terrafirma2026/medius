/* Apply endpoint changes triggered by incoming setup requests. */
#include <stdint.h>
#include <string.h>
#define REPORT_LOCK ((void *)0x3fcb8490)
#define SETUP_LOCK ((void *)0x3fcb849c)
#define ENDPOINT_LOCK ((void *)0x3fcb84a8)
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern unsigned usb_fetch_add32(void *, unsigned, unsigned);
extern int device_queue_slot_event(void *, unsigned);
extern unsigned sub_403786d8(void);
extern void sub_4037947c(unsigned, unsigned);
extern void sub_403a1970(unsigned);
extern void invoke_403787ac(unsigned);
extern void usb_device_clear_stall(unsigned, unsigned);
extern int sub_403778b8(const uint8_t *, unsigned);
extern void sub_403a379c(const void *, unsigned);
extern uint8_t *sub_40377270(unsigned);
extern void sub_403a1398(unsigned, unsigned);

/* 0x403787bc. Apply only newly marked endpoints. Keep a separate bitmap for stalled ones. */
void sub_403787bc(unsigned mask)
{
    volatile unsigned *seen = (volatile unsigned *)0x3fcd0234;
    unsigned changes = mask & ~*seen;
    *seen |= changes;
    while (changes) {
        unsigned bit = __builtin_ctz(changes);
        unsigned number = bit & 15;
        unsigned control;
        if (bit & 16) {
            unsigned address = number | 128;
            sub_403a1970(address);
            invoke_403787ac(number);
            control = *(volatile unsigned *)(0x60080900u + number * 32);
            if (control & (1u << 21))
                usb_device_clear_stall(0, address);
        } else {
            volatile unsigned *reg = (volatile unsigned *)(0x60080b00u + number * 32);
            control = *reg;
            *reg = (control & 0x27dfffff) | 0x18000000;
        }
        if (control & (1u << 21))
            __atomic_fetch_or((unsigned *)0x3fcd020c, 1u << bit, __ATOMIC_RELAXED);
        changes &= changes - 1;
    }
}

/* 0x4037ead8. Queue an eight-byte setup request and its generation in the same critical section. */
void sub_4037ead8(const uint8_t *setup)
{
    struct { unsigned generation; uint8_t pad[2], event[70]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    if (setup[0] < 32 && (setup[1] == 9 || setup[1] == 11))
        usb_fetch_add32((void *)0x3fcc95bc, 1, 0);
    memset(frame.event + 1, 0, 69);
    frame.event[0] = 9;
    memcpy(frame.event + 6, setup, 8);
    frame.generation = *(volatile unsigned *)0x3fcd0294;
    memcpy(frame.event + 14, &frame.generation, 4);
    xPortEnterCriticalTimeout(REPORT_LOCK, ~0u);
    xPortInIsrContext();
    xPortEnterCriticalTimeout(SETUP_LOCK, ~0u);
    volatile uint8_t *count = (volatile uint8_t *)0x3fcd0238;
    unsigned head = *(volatile uint8_t *)0x3fcd0239;
    unsigned tail = (head + *count) & 7;
    memcpy((uint8_t *)0x3fcd023a + 8 * tail, setup, 8);
    ++*count;
    xPortInIsrContext();
    vPortExitCritical(SETUP_LOCK);
    if (device_queue_slot_event(frame.event, 1)) {
        xPortEnterCriticalTimeout(ENDPOINT_LOCK, ~0u);
        sub_403787bc(sub_403786d8());
        vPortExitCritical(ENDPOINT_LOCK);
    } else {
        sub_4037947c(1, frame.generation);
    }
    vPortExitCritical(REPORT_LOCK);
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x403a2668. Refresh endpoints belonging to the requested interface and alternate setting. */
void sub_403a2668(unsigned interface, unsigned alternate, unsigned action)
{
    const uint8_t **config = (const uint8_t **)0x3fcb84cc;
    int length = sub_403778b8(*config, *(uint16_t *)0x3fcd1966);
    int selected = 0;
    for (int pos = 0; pos + 1 < length; ) {
        const uint8_t *item = *config + pos;
        unsigned bytes = item[0];
        if (bytes < 2 || pos + (int)bytes > length)
            break;
        if (item[1] == 4 && bytes >= 9) {
            selected = item[2] == interface && item[3] == alternate;
        } else if (item[1] == 5 && bytes >= 7 && selected) {
            unsigned address = item[2];
            if (action == 2) {
                if (address & 128) {
                    xPortEnterCriticalTimeout(REPORT_LOCK, ~0u);
                    sub_403a1398(address, 0);
                    vPortExitCritical(REPORT_LOCK);
                }
            } else {
                sub_403a379c(item, action);
                if (!(action & 1) && !(address & 128) && ((*config)[pos + 3] & 3)) {
                    xPortInIsrContext();
                    xPortEnterCriticalTimeout(ENDPOINT_LOCK, ~0u);
                    uint8_t *ep = sub_40377270(address);
                    if (ep) {
                        uint8_t pending = ep[9] + ep[6] - ep[7] - ep[8];
                        ep[11] = pending;
                        ep[4] = 0;
                        ep[10] = ep[8];
                        ep[15] = pending || ep[9] != ep[8];
                        ep[14] = 0;
                    }
                    xPortInIsrContext();
                    vPortExitCritical(ENDPOINT_LOCK);
                }
            }
        }
        pos = (uint16_t)(pos + bytes);
    }
}
