#include <stdint.h>
#include <stddef.h>

#define SESSION ((void *)0x3fcc2f70)
#define LAST_ACTIVITY (*(uint32_t *)0x3fcc2f6c)
#define STACK_GUARD (*(volatile uint32_t *)0x3fcb3174)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int64_t esp_timer_get_time(void);
extern int host_get_forwarding_inhibit(void);
extern int update_session_is_active(void *);
extern void release_if_active(void *);
extern void sub_4203ca98(unsigned);
extern void link_set_baud_probe_inhibit(unsigned);
extern void led_set_status(unsigned);
extern void vendor_log(const char *, ...);
extern void vTaskDelay(uint32_t);
extern int link_send_nowait(uint8_t, uint8_t, const void *, uint16_t);
extern const void *get_4201bbfc(void);
extern const void *get_4201bc04(void);
extern uint32_t default_status(void);
extern void update_session_initialize(void *, const void *, const void *, uint32_t);

/* 0x4200e574. Host acknowledgements cover six chunks per window. */
void host_update_open(void)
{
    LAST_ACTIVITY = (uint32_t)esp_timer_get_time();
    const void *writer = get_4201bbfc();
    const void *digest = get_4201bc04();
    update_session_initialize(SESSION, writer, digest, default_status());
    ((uint8_t *)SESSION)[28] = 6;
}

/* 0x4200e7b4. The 32-bit microsecond clock wraps. Preserve
 * signed elapsed time and the strict ten-second threshold. */
void host_update_poll_timeout(void)
{
    uint32_t now = (uint32_t)esp_timer_get_time();
    if ((int32_t)(now - LAST_ACTIVITY) <= 10000000) return;
    int paused = host_get_forwarding_inhibit();
    int active = update_session_is_active(SESSION);
    if (active) release_if_active(SESSION);
    if (paused) {
        sub_4203ca98(0);
        link_set_baud_probe_inhibit(0);
        led_set_status(0);
    }
    if (active) vendor_log((const char *)0x3c043448);
    else if (paused) vendor_log((const char *)0x3c043468);
}

/* 0x4200e46c. Serialize status, little-endian detail and tag.
 * Allow the slower forwarding path up to two seconds to accept the reply. */
int link_update_reply(uint8_t tag, uint8_t status, uint32_t detail)
{
    struct { uint8_t padding[2], bytes[6]; volatile uint32_t cookie; } frame;
    frame.cookie = STACK_GUARD;
    frame.bytes[0] = status;
    for (unsigned i = 0; i < 4; ++i) frame.bytes[1+i] = detail >> (8*i);
    frame.bytes[5] = tag;
    int64_t start = esp_timer_get_time();
    int64_t deadline = start + (host_get_forwarding_inhibit() ? 2000000 : 50000);
    int sent;
    while (!(sent = link_send_nowait(41, 0, frame.bytes, 6))) {
        vTaskDelay(1);
        if (esp_timer_get_time() >= deadline) {
            vendor_log((const char *)0x3c0433dc);
            break;
        }
    }
    if (frame.cookie != STACK_GUARD) __stack_chk_fail();
    return sent;
}
