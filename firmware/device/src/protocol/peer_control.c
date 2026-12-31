/* Peer presence, control replies and LED timeout handling. */
#include <stdint.h>
#define RELAY_LOCK ((void *)0x3fcb8590)
#define LED_LOCK ((void *)0x3fcb8580)
#define PEER (*(uint8_t *)0x3fcd56ae)
#define ATTEMPTS (*(uint8_t *)0x3fcd56c0)
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)
extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);
extern int link_send_wait100(uint8_t, uint8_t, const void *, uint16_t);
extern int64_t esp_timer_get_time(void);
extern uint8_t control_release_led_overrides(void);
extern void mark_input_request(void);
extern void control_send_frame(uint8_t, uint8_t, const void *, uint16_t);
extern void __stack_chk_fail(void) __attribute__((noreturn));

/* 0x4201558c. Release an override immediately on disconnect or after a second. */
void sub_4201558c(int64_t now, unsigned connected)
{
    const volatile uint32_t *stamp = (const volatile uint32_t *)0x3fcd5680;
    xPortEnterCriticalTimeout(LED_LOCK, UINT32_MAX);
    if (!*(volatile uint8_t *)0x3fcd5689 && !*(volatile uint8_t *)0x3fcd5688) {
        (void)stamp[1];
        (void)stamp[0];
        vPortExitCritical(LED_LOCK);
        return;
    }
    uint32_t low = stamp[0];
    uint64_t last = low | ((uint64_t)stamp[1] << 32);
    vPortExitCritical(LED_LOCK);
    if (!(uint8_t)connected)
        control_release_led_overrides();
    else if ((int64_t)((uint64_t)now - last) > 1000000 && control_release_led_overrides())
        mark_input_request();
}

/* 0x42015670. Emit a seven-byte status with a little-endian value. */
void sub_42015670(unsigned command, unsigned channel, unsigned status,
                  uint32_t value, unsigned sequence)
{
    struct { uint8_t spare, bytes[7]; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    frame.bytes[0] = command;
    frame.bytes[1] = channel;
    frame.bytes[2] = status;
    for (unsigned i = 0; i < 4; ++i)
        frame.bytes[3 + i] = value >> (8 * i);
    control_send_frame(24, sequence, frame.bytes, 7);
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x420156c8. Refresh the relay attempt count and clear the previous route. */
void sub_420156c8(void)
{
    if (!PEER)
        return;
    xPortEnterCriticalTimeout(RELAY_LOCK, UINT32_MAX);
    if (ATTEMPTS < 255)
        ++ATTEMPTS;
    *(uint32_t *)0x3fcd56bc = (uint32_t)esp_timer_get_time();
    *(uint16_t *)0x3fcb858c = 0xff00;
    vPortExitCritical(RELAY_LOCK);
    link_send_wait100(43, 0, 0, 0);
}

/* 0x42015fc0. Handle changes in peer availability. */
void sub_42015fc0(unsigned present)
{
    present = (uint8_t)present;
    if (PEER == present)
        return;
    PEER = present;
    if (present) {
        *(uint32_t *)0x3fcd5694 = (uint32_t)esp_timer_get_time();
        link_send_wait100(45, 0, 0, 0);
        return;
    }
    *(uint8_t *)0x3fcd56aa = 0;
    *(uint8_t *)0x3fcb858a = 255;
    *(uint8_t *)0x3fcb8589 = 255;
    xPortEnterCriticalTimeout(RELAY_LOCK, UINT32_MAX);
    ATTEMPTS = 0;
    vPortExitCritical(RELAY_LOCK);
    *(uint8_t *)0x3fcd56c1 = 0;
    *(uint8_t *)0x3fcd56cb = 0;
}
