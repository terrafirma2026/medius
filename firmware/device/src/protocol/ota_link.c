#include <stdint.h>
#include <stddef.h>

#define RELAY_LOCK ((void *)0x3fcb8590)
#define ROUTE (*(uint16_t *)0x3fcb858c)
#define SESSION ((void *)0x3fcd56d0)
#define PAUSED (*(uint8_t *)0x3fcd56cd)
#define TAG ((const char *)0x3c05359f)
#define STACK_GUARD (*(volatile uint32_t *)0x3fcc68c8)
extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);
extern int link_send_wait100(uint8_t, uint8_t, const void *, uint16_t);
extern unsigned esp_log_timestamp(void);
extern void esp_log_write(int, const char *, const char *, ...);
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int64_t esp_timer_get_time(void);
extern int update_session_is_active(void *);
extern int update_state_byte(void *);
extern void apply_update_if_queued(void);
extern void reset_clone_state(void);
extern void led_set_status(unsigned);

/* 0x42015720. Publish the return route before sending.
 * A failed send invalidates the current route but retains the tag history. */
int device_relay_update_frame(uint8_t type, unsigned channel, uint8_t tag,
                              const void *payload, uint16_t length)
{
    xPortEnterCriticalTimeout(RELAY_LOCK, UINT32_MAX);
    ROUTE = (channel << 8) | tag;
    ((uint8_t *)0x3fcd56b0)[channel] = tag;
    vPortExitCritical(RELAY_LOCK);
    int sent = link_send_wait100(type, 0, payload, length);
    if (!sent) {
        esp_log_write(2, TAG, (const char *)0x3c0535a3, esp_log_timestamp(), TAG);
        xPortEnterCriticalTimeout(RELAY_LOCK, UINT32_MAX);
        ROUTE = 0xff00;
        vPortExitCritical(RELAY_LOCK);
    }
    return sent;
}

typedef struct { uint8_t padding[3], flag; volatile uint32_t cookie; } PauseMessage;

/* 0x42015794. Resume forwarding only after a successful update. */
void device_finish_update(int resume)
{
    PauseMessage frame;
    frame.cookie = STACK_GUARD;
    PAUSED = 0;
    if (resume) {
        xPortEnterCriticalTimeout(RELAY_LOCK, UINT32_MAX);
        *(uint8_t *)0x3fcd56cc = 1;
        vPortExitCritical(RELAY_LOCK);
    }
    frame.flag = 0;
    link_send_wait100(44, 0, &frame.flag, 1);
    esp_log_write(2, TAG, (const char *)0x3c0535e5, esp_log_timestamp(), TAG,
                  resume ? (const char *)0x3c0535d8 : (const char *)0x3c0512c1);
    if (frame.cookie != STACK_GUARD) __stack_chk_fail();
}

/* 0x42015830. Defer queued work while either side still owns the session. */
void device_apply_idle_update(void)
{
    if (*(uint8_t *)0x3fcd56ca || update_session_is_active(SESSION) ||
        update_state_byte(SESSION) || *(uint8_t *)0x3fcd56cb || *(uint8_t *)0x3fcd56c1)
        return;
    apply_update_if_queued();
}

/* 0x42015864. Timestamp the request to pause peer forwarding. */
void device_pause_forwarding(void)
{
    PauseMessage frame;
    frame.cookie = STACK_GUARD;
    *(uint32_t *)0x3fcd5698 = (uint32_t)esp_timer_get_time();
    frame.flag = 1;
    link_send_wait100(44, 0, &frame.flag, 1);
    if (frame.cookie != STACK_GUARD) __stack_chk_fail();
}

/* 0x420158ac. Multiple requests share the same pause. */
void device_stop_clone_for_update(void)
{
    if (PAUSED) return;
    PAUSED = 1;
    device_pause_forwarding();
    reset_clone_state();
    led_set_status(3);
    esp_log_write(2, TAG, (const char *)0x3c053600, esp_log_timestamp(), TAG);
}
