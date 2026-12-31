#include <stdint.h>
#include <stddef.h>
#include <stdio.h>

typedef struct {
    void (*callback)(void *);
    void *argument;
    uint32_t dispatch;
    const char *name;
    uint8_t skip_missed;
} TimerArgs;
_Static_assert(sizeof(TimerArgs) == 20, "timer argument layout");

#define OTA_TAG ((const char *)0x3c053acc)
#define TIMER (*(void **)0x3fcd6608)
#define CLAIMED (*(uint8_t *)0x3fcd6604)
#define PENDING (*(const void **)0x3fcd6674)
#define STACK_GUARD (*(volatile uint32_t *)0x3fcc68c8)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern unsigned esp_log_timestamp(void);
extern void esp_log_write(int, const char *, const char *, ...);
extern int xQueueSemaphoreTake(void *, uint32_t);
extern int xQueueGenericSend(void *, const void *, unsigned, int);
extern int esp_ota_mark_app_valid_cancel_rollback(void);
extern int esp_ota_set_boot_partition(const void *);
extern const uint32_t *esp_ota_get_running_partition(void);
extern int esp_ota_get_state_partition(const void *, unsigned *);
extern int esp_timer_stop(void *);
extern int esp_timer_delete(void *);
extern int esp_timer_create(const TimerArgs *, void **);
extern int esp_timer_start_once(void *, uint64_t);
extern int esp_task_wdt_add(void *);
extern const char *pcTaskGetName(void *);

extern void *get_or_create_mutex(void);
extern unsigned sub_4201d51c(void);
extern void vTaskDelay(uint32_t);
extern int esp_ota_mark_app_invalid_rollback_and_reboot(void);
extern const uint8_t *esp_app_get_description(void);

/* 0x4201d264. Report a failed subscription with the task name. */
void log_watchdog_subscription(void)
{
    int status = esp_task_wdt_add(NULL);
    if (status) {
        unsigned now = esp_log_timestamp();
        const char *name = pcTaskGetName(NULL);
        const char *tag = (const char *)0x3c052177;
        esp_log_write(1, tag, (const char *)0x3c053aa7, now, tag, name, status);
    }
}

/* 0x4201d7b0. Serialize changes to the boot partition. */
int ota_select_boot_image(void)
{
    if (!PENDING) return -1000;
    xQueueSemaphoreTake(get_or_create_mutex(), UINT32_MAX);
    int status = esp_ota_set_boot_partition(PENDING);
    xQueueGenericSend(get_or_create_mutex(), NULL, 0, 0);
    if (status)
        esp_log_write(1, OTA_TAG, (const char *)0x3c053b6b, esp_log_timestamp(), OTA_TAG, status);
    return status;
}

/* 0x4201d810. Report an unknown slot and unknown state independently. */
void firmware_get_slot_pair(uint8_t *slot, uint8_t *state)
{
    struct { unsigned state; volatile uint32_t cookie; } frame;
    frame.cookie = STACK_GUARD;
    *slot = *state = 0xff;
    const uint32_t *part = esp_ota_get_running_partition();
    if (part) {
        unsigned number = part[2] - 0x10u;
        if (number < 16) *slot = number;
        xQueueSemaphoreTake(get_or_create_mutex(), UINT32_MAX);
        int status = esp_ota_get_state_partition(part, &frame.state);
        xQueueGenericSend(get_or_create_mutex(), NULL, 0, 0);
        if (!status) *state = frame.state <= 4 ? frame.state : 0xff;
    }
    if (frame.cookie != STACK_GUARD) __stack_chk_fail();
}

/* 0x4201d8a4. State one is pending verification. */
int ota_pending_verification(void)
{
    struct { uint8_t slot, state; volatile uint32_t cookie; } frame;
    frame.cookie = STACK_GUARD;
    firmware_get_slot_pair(&frame.slot, &frame.state);
    if (frame.cookie != STACK_GUARD) __stack_chk_fail();
    return frame.state == 1;
}

/* 0x4201d778. The release has no optional timeout notification hook. */
void ota_check_timeout(void *argument)
{
    (void)argument;
    if (!sub_4201d51c()) return;
    esp_log_write(1, OTA_TAG, (const char *)0x3c053b18, esp_log_timestamp(), OTA_TAG);
    esp_ota_mark_app_invalid_rollback_and_reboot();
}

/* 0x4201d980. Allow queued diagnostics to drain before restart. */
void ota_request_rollback(const char *reason)
{
    if (TIMER) esp_timer_stop(TIMER);
    if (!sub_4201d51c()) return;
    esp_log_write(1, OTA_TAG, (const char *)0x3c053bc0, esp_log_timestamp(), OTA_TAG, reason);
    vTaskDelay(300);
    esp_ota_mark_app_invalid_rollback_and_reboot();
}

/* 0x4201d230. Format the cached version and short build ID once. */
const char *format_image_identifier(void)
{
    char *name = (char *)0x3fcd658c;
    if (!*name) {
        const uint8_t *app = esp_app_get_description();
        snprintf(name, 32, (const char *)0x3c053a8e, app + 16,
                 app[144], app[145], app[146], app[147], (const char *)0x3c0512c1);
    }
    return name;
}

/* Decompose the product so this freestanding image needs no 64-bit
 * multiplication helper from libgcc. Both partial products fit in 32 bits. */
static uint64_t microseconds(uint32_t ms)
{
    uint32_t high = (ms >> 16) * 1000u;
    uint32_t low = (ms & 0xffffu) * 1000u;
    return ((uint64_t)high << 16) + low;
}

/* 0x4201d8e4. Only an image pending verification needs a grace timer. */
void ota_probation(uint32_t delay_ms)
{
    struct { TimerArgs args; volatile uint32_t cookie; } frame;
    frame.cookie = STACK_GUARD;
    if (!TIMER && !CLAIMED) {
        if (!ota_pending_verification()) {
            sub_4201d51c();
        } else {
            frame.args = (TimerArgs){ .callback = ota_check_timeout, .name = (const char *)0x3c053b84 };
            if (esp_timer_create(&frame.args, &TIMER)) {
                TIMER = NULL;
            } else {
                esp_timer_start_once(TIMER, microseconds(delay_ms));
                esp_log_write(2, OTA_TAG, (const char *)0x3c053b8e,
                              esp_log_timestamp(), OTA_TAG, delay_ms);
            }
        }
    }
    if (frame.cookie != STACK_GUARD) __stack_chk_fail();
}

/* 0x4201d9d0. Confirmation and rollback compete for a single decision. */
int ota_confirm_image(void)
{
    if (TIMER) esp_timer_stop(TIMER);
    if (!sub_4201d51c()) return 0;
    if (TIMER) {
        esp_timer_delete(TIMER);
        TIMER = NULL;
    }
    xQueueSemaphoreTake(get_or_create_mutex(), UINT32_MAX);
    int status = esp_ota_mark_app_valid_cancel_rollback();
    xQueueGenericSend(get_or_create_mutex(), NULL, 0, 0);
    if (status)
        esp_log_write(1, OTA_TAG, (const char *)0x3c053c0c, esp_log_timestamp(), OTA_TAG, status);
    else
        esp_log_write(3, OTA_TAG, (const char *)0x3c053bef, esp_log_timestamp(), OTA_TAG);
    return status == 0;
}
