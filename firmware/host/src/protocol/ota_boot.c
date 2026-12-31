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

#define OTA_TAG ((const char *)0x3c043a1c)
#define TIMER (*(void **)0x3fcd5c8c)
#define CLAIMED (*(uint8_t *)0x3fcd5c88)
#define PENDING (*(const void **)0x3fcd5cf8)
#define STACK_GUARD (*(volatile uint32_t *)0x3fcb3174)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern unsigned esp_log_timestamp(void);
extern void esp_log_write(int, const char *, const char *, ...);
extern int xQueueSemaphoreTake(void *, uint32_t);
extern int xQueueGenericSend(void *, const void *, unsigned, int);
extern int esp_ota_mark_app_valid_cancel_rollback(void);
extern int esp_ota_set_boot_partition(const void *);
extern const uint32_t *esp_ota_get_running_partition(void);
extern int sdk_4201ded0_esp_ota_get_state_partition(const void *, unsigned *);
extern int esp_timer_stop(void *);
extern int esp_timer_delete(void *);
extern int esp_timer_create(const TimerArgs *, void **);
extern int esp_timer_start_once(void *, uint64_t);
extern int esp_task_wdt_add(void *);
extern const char *pcTaskGetName(void *);

extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);
extern void *xQueueCreateMutexStatic(uint8_t, void *);
extern void ota_grace_timer_cb(void *);

static void *get_or_create_mutex(void)
{
    void **mutex = (void **)0x3fcd5c84;
    void *lock = (void *)0x3fca6178;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    if (!*mutex) *mutex = xQueueCreateMutexStatic(1, (void *)0x3fcd5c30);
    vPortExitCritical(lock);
    return *mutex;
}

static unsigned claim_decision(void)
{
    void *lock = (void *)0x3fca6180;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    unsigned first = !CLAIMED;
    if (first) CLAIMED = 1;
    vPortExitCritical(lock);
    return first;
}

/* 0x4201b6f4. Report a failed subscription with the task name. */
void log_watchdog_subscription(void)
{
    int status = esp_task_wdt_add(NULL);
    if (status) {
        unsigned now = esp_log_timestamp();
        const char *name = pcTaskGetName(NULL);
        const char *tag = (const char *)0x3c0439f0;
        esp_log_write(1, tag, (const char *)0x3c0439f4, now, tag, name, status);
    }
}

/* 0x4201bb5c. Serialize changes to the boot partition. */
int ota_select_boot_image(void)
{
    if (!PENDING) return -1000;
    xQueueSemaphoreTake(get_or_create_mutex(), UINT32_MAX);
    int status = esp_ota_set_boot_partition(PENDING);
    xQueueGenericSend(get_or_create_mutex(), NULL, 0, 0);
    if (status)
        esp_log_write(1, OTA_TAG, (const char *)0x3c043ac0, esp_log_timestamp(), OTA_TAG, status);
    return status;
}

/* 0x4201bc0c. Report an unknown slot and unknown state independently. */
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
        int status = sdk_4201ded0_esp_ota_get_state_partition(part, &frame.state);
        xQueueGenericSend(get_or_create_mutex(), NULL, 0, 0);
        if (!status) *state = frame.state <= 4 ? frame.state : 0xff;
    }
    if (frame.cookie != STACK_GUARD) __stack_chk_fail();
}

static int ota_pending_verification(void)
{
    uint8_t slot, state;
    firmware_get_slot_pair(&slot, &state);
    return state == 1;
}

/* Decompose the product so this freestanding image needs no 64-bit
 * multiplication helper from libgcc. Both partial products fit in 32 bits. */
static uint64_t microseconds(uint32_t ms)
{
    uint32_t high = (ms >> 16) * 1000u;
    uint32_t low = (ms & 0xffffu) * 1000u;
    return ((uint64_t)high << 16) + low;
}

/* 0x4201bcf8. Only an image pending verification needs a grace timer. */
void ota_probation(uint32_t delay_ms)
{
    struct { TimerArgs args; volatile uint32_t cookie; } frame;
    frame.cookie = STACK_GUARD;
    if (!TIMER && !CLAIMED) {
        if (!ota_pending_verification()) {
            claim_decision();
        } else {
            frame.args = (TimerArgs){ .callback = ota_grace_timer_cb, .name = (const char *)0x3c043adc };
            if (esp_timer_create(&frame.args, &TIMER)) {
                TIMER = NULL;
            } else {
                esp_timer_start_once(TIMER, microseconds(delay_ms));
                esp_log_write(2, OTA_TAG, (const char *)0x3c043ae8,
                              esp_log_timestamp(), OTA_TAG, delay_ms);
            }
        }
    }
    if (frame.cookie != STACK_GUARD) __stack_chk_fail();
}

/* 0x4201bdd8. Confirmation and rollback compete for a single decision. */
int ota_confirm_image(void)
{
    if (TIMER) esp_timer_stop(TIMER);
    if (!claim_decision()) return 0;
    if (TIMER) {
        esp_timer_delete(TIMER);
        TIMER = NULL;
    }
    xQueueSemaphoreTake(get_or_create_mutex(), UINT32_MAX);
    int status = esp_ota_mark_app_valid_cancel_rollback();
    xQueueGenericSend(get_or_create_mutex(), NULL, 0, 0);
    if (status)
        esp_log_write(1, OTA_TAG, (const char *)0x3c043b3c, esp_log_timestamp(), OTA_TAG, status);
    else
        esp_log_write(3, OTA_TAG, (const char *)0x3c043b1c, esp_log_timestamp(), OTA_TAG);
    return status == 0;
}
