/* Dispatch an outbound packet while the active-request flag is set. */
#include <stdint.h>
#include <string.h>
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
#define BUSY (*(volatile uint8_t *)0x3fcc9094)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int usbd_ep0_sync_get(unsigned);
extern int sub_4203dc64(unsigned, const void *, unsigned, int);
extern int64_t esp_timer_get_time(void);
extern unsigned usb_fetch_add32(void *, unsigned, unsigned);
extern unsigned usb_fetch_sub32(void *, unsigned, unsigned);
extern int device_enqueue_outbound(const void *, unsigned);
extern void sub_40379c70(unsigned);

/* 0x403a404c. The caller supplies a bounded payload and an optional completion token. */
int sub_403a404c(unsigned command, const void *data, unsigned bytes, unsigned id, int token)
{
    struct { uint8_t packet[84]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    BUSY = 1;
    int sent = 0;
    if (*(volatile uint8_t *)0x3fcd027c && usbd_ep0_sync_get(0)) {
        sent = sub_4203dc64(command, data, id, token);
    } else {
        if (!*(volatile uint8_t *)0x3fcd01f4 && *(unsigned *)0x3fcd0ad8) {
            uint8_t *packet = frame.packet;
            memset(packet, 0, 84);
            *(unsigned *)packet = esp_timer_get_time();
            *(unsigned *)(packet + 4) = id;
            packet[15] = command;
            memcpy(packet + 17, data, bytes);
            if (token != -1)
                packet[17 + bytes] = token;
            packet[10] = bytes + (token != -1);
            void *counter = (void *)0x3fcd01f0;
            usb_fetch_add32(counter, 1, 3);
            sent = device_enqueue_outbound(packet, 20);
            if (!sent) {
                usb_fetch_sub32(counter, 1, 3);
                ++*(volatile unsigned *)0x3fcd0760;
            }
        }
        if (!sent && token != -1)
            sub_40379c70(token);
    }
    BUSY = 0;
    if (frame.cookie != GUARD)
        __stack_chk_fail();
    return sent;
}
