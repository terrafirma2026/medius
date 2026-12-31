/* Invalidate saved control data when the device generation changes. */
#include <stdint.h>
extern void rom_memset(void *, int, unsigned);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int sub_40379c98(const uint8_t *);
extern int sub_40378318(void);
extern int64_t esp_timer_get_time(void);
extern void sub_40379c70(unsigned);
extern void rom_memcpy(void *, const void *, unsigned);
extern unsigned usb_fetch_add32(void *, unsigned, unsigned);
extern unsigned usb_fetch_sub32(void *, unsigned, unsigned);
extern int device_enqueue_outbound(const void *, unsigned);
extern void __stack_chk_fail(void) __attribute__((noreturn));

/* 0x42040ee8. Query the active setup packet and recheck cancellation under its own lock. */
int sub_42040ee8(const uint8_t *request)
{
    void *lock = (void *)0x3fcb75f8;
    xPortEnterCriticalTimeout(lock, ~0u);
    unsigned generation = *(volatile unsigned *)0x3fcc95bc;
    unsigned id = *(const unsigned *)(request + 24);
    if (id != *(unsigned *)0x3fcc95c0 || generation != *(unsigned *)0x3fcc95b8) {
        rom_memset((void *)0x3fcc95c4, 0, 89);
        *(unsigned *)0x3fcc95b8 = generation;
        *(unsigned *)0x3fcc95c0 = *(const unsigned *)(request + 24);
    }
    unsigned type = request[9], code = request[10];
    if ((type < 32 && (code == 9 || code == 11)) ||
        (type >= 32 && type < 64 && (code == 10 || code == 11)))
        rom_memset((void *)0x3fcc95c4, 0, 89);
    int result = -1;
    if (request[20] && *(const uint16_t *)(request + 18) &&
        *(const unsigned *)(request + 24) == *(volatile unsigned *)0x3fcd0294)
        result = sub_40379c98(request + 9);
    vPortExitCritical(lock);
    lock = (void *)0x3fcb7590;
    xPortEnterCriticalTimeout(lock, ~0u);
    if (result != -1 && sub_40378318())
        result = -1;
    vPortExitCritical(lock);
    return result;
}

/* 0x4203dc64. Return the optional token and roll back accounting on enqueue failure. */
int sub_4203dc64(unsigned command, const uint8_t *input, unsigned id, int token)
{
    struct { uint8_t message[84], pad, payload[3]; volatile unsigned cookie; } frame;
    frame.cookie = *(volatile unsigned *)0x3fcc68c8;
    rom_memset(frame.payload, 0, 3);
    if (command == 36) {
        frame.payload[1] = input[0];
    } else if (command == 31) {
        frame.payload[0] = 1;
        frame.payload[1] = input[0];
        frame.payload[2] = input[1];
    } else {
        frame.payload[0] = 2;
        frame.payload[2] = input[0];
    }
    int sent = 0;
    if (!*(volatile uint8_t *)0x3fcd01f4 && *(unsigned *)0x3fcd0ad8) {
        uint8_t *packet = frame.message;
        rom_memset(packet, 0, 84);
        *(unsigned *)packet = esp_timer_get_time();
        *(unsigned *)(packet + 4) = id;
        packet[15] = 80;
        rom_memcpy(packet + 17, frame.payload, 3);
        if (token != -1)
            packet[20] = token;
        packet[10] = token == -1 ? 3 : 4;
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
    if (frame.cookie != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
    return sent;
}
