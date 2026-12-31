#ifndef MEDIUS_POWER_NATIVE_H
#define MEDIUS_POWER_NATIVE_H
#include <stdint.h>
#include <stdbool.h>
/* Fixed release storage. Volatile is used only for fields accessed with native
 * MEMW ordering; these macros are storage references, not replacement data. */
#define SHARED(type, address) (*(volatile type *)(uintptr_t)(address))
#define LOCAL(type, address) (*(type *)(uintptr_t)(address))
typedef struct {
    int32_t speed_mode, duty_resolution, timer_num;
    uint32_t freq_hz;
    int32_t clk_cfg;
    bool deconfigure;
} PowerLedTimerConfig;
typedef struct {
    int32_t gpio_num, speed_mode, channel, intr_type, timer_sel;
    uint32_t duty;
    int32_t hpoint, sleep_mode;
    uint32_t flags;
    bool deconfigure;
} PowerLedChannelConfig;
typedef struct {
    void (*callback)(void *);
    void *arg;
    int32_t dispatch_method;
    const char *name;
    bool skip_unhandled_events;
} PowerTimerArgs;
_Static_assert(sizeof(PowerLedTimerConfig) == 24, "native LED timer ABI");
_Static_assert(sizeof(PowerLedChannelConfig) == 40, "native LED channel ABI");
_Static_assert(sizeof(PowerTimerArgs) == 20, "native esp_timer ABI");
extern int64_t esp_timer_get_time(void);
extern int ledc_set_duty(int mode, int channel, uint32_t duty);
extern int ledc_update_duty(int mode, int channel);
extern int ledc_timer_config(const PowerLedTimerConfig *config);
extern int ledc_channel_config(const PowerLedChannelConfig *config);
extern int esp_timer_create(const PowerTimerArgs *args, void **handle);
extern int esp_timer_start_periodic(void *handle, uint64_t period_us);

extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *lock, int32_t ticks);
extern void vPortExitCritical(void *lock);
extern int xTaskGenericNotify(void *task, uint32_t index, uint32_t bits, int action, uint32_t *previous);
extern int xTaskGenericNotifyFromISR(void *task, uint32_t index, uint32_t bits, int action, uint32_t *previous, int *woken);
extern void _frxt_setup_switch(void);
extern int sub_42011fb4(void);
extern void sub_4037a110(void);
bool sub_403794ec(void);
void sub_4203cdc8(void);
/* Application entry points supplied by this batch. */
void sub_42047778(uint32_t bus, uint8_t event);
void sub_4201da58(uint32_t level);
void sub_4201da88(void *unused);
void sub_4201db18(int32_t gpio_num, uint8_t active_high);
void led_override_set(uint8_t command, uint8_t level);
void sub_42049880(void);
void sub_4203ecd0(int request_wakeup);
uint8_t sub_42046a84(void);
void sub_4203d150(void);
void sub_4203d194(void);
uint8_t sub_4203dd6c(uint8_t kind);
uint32_t sub_4203ba4c(void);
void sub_4203f354(void);
void sub_4203d090(uint32_t kinds, uint32_t interface_id);
void sub_420398f4(uint32_t low, int32_t high);
void sub_42039920(void);
#endif
