/* Medius K4 v3.6.2 device: ordinary configuration APIs.
 * Fixed addresses refer to the original image, not a replacement allocation.
 * SDK storage, input processing and scheduler implementations stay external.
 * LIMITATION: source/ABI checks pass; native byte equality is not established.
 * Keep native fallback for unchanged builds until each selected C symbol passes
 * the integrating compiler's native-byte check. No native bytes are hidden here.
 */
#ifndef MEDIUS_DEVICE_CONFIG_H
#define MEDIUS_DEVICE_CONFIG_H
#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include <string.h>
#define CFG_CELL(type, address) (*(type *)(uintptr_t)(address))
#define CFG_SHARED(type, address) (*(volatile type *)(uintptr_t)(address))
#define CFG_PTR(type, address) ((type *)(uintptr_t)(address))

int option_set_imperfect(uint8_t enabled);
void option_get_imperfect(uint8_t *enabled, uint8_t *state_a, uint8_t *state_b);
void option_set_movement_riding(uint32_t milliseconds);
uint32_t option_get_movement_riding_ms(void);
void option_set_bearing(uint32_t milliseconds, uint8_t coupled);
uint32_t option_get_bearing_window_ms(void);
uint8_t option_get_bearing_coupled(void);
uint32_t option_set_emit(uint8_t mode, uint16_t frequency, uint32_t interval);
uint32_t option_set_render(uint8_t mode, uint8_t flag);
uint32_t option_set_spread(uint16_t spread);
void option_get_emit(uint8_t *mode, uint16_t *frequency, uint16_t *effective_frequency,
                     uint16_t *interval, uint16_t *state, bool *active);
void option_set_name(const char *text, uint32_t length);
void option_get_spread(uint16_t *spread, uint32_t *value);
void led_override_set(uint8_t command, uint8_t value);
void input_setting_update(const uint8_t *command);
uint32_t factory_reset_storage(void);

extern void input_state_lock(void);                 /* 0x40378374 */
extern void input_state_unlock(void);               /* 0x40378344 */
extern void sub_403786b8(void);
extern void status_signal_change(void);             /* 0x403a3c24 */
extern uint32_t sub_403776fc(void);
extern uint32_t sub_4037ac84(void);
extern void sub_4203bb00(uint32_t mask);
extern void sub_4203ea68(void);
extern void sub_4203e800(uint32_t index);
extern int sub_4203e1a0(void);
extern int sub_4203b564(void);
extern uint32_t sub_4203d008(void);
extern void motion_reset_riding(void *state);
extern void *leaf_42037610_reset_words(void *state);
extern uint32_t sub_42012168(uint32_t window_us, uint8_t coupled);
extern void sub_4203ecd0(uint32_t value);
extern void motion_select_emission_period(void);
extern void sub_4203d834(uint32_t value);
extern int xPortEnterCriticalTimeout(void *lock, uint32_t timeout);
extern void vPortExitCritical(void *lock);
extern int xQueueSemaphoreTake(void *queue, uint32_t timeout);
extern int xQueueGenericSend(void *queue, const void *item, uint32_t wait, int position);
extern void sub_4037cd5c(void);
extern void sub_42010770(void *state, const uint8_t *command, uint32_t value);
extern void sub_40379d24(void);
extern void sub_420120ac(const uint8_t *command);

/* NVS is a dependency boundary. These are established SDK entry points;
 * no SDK implementation, credential storage or security code is included. */
typedef uint32_t nvs_handle_t;
extern int nvs_open(const char *, uint32_t, nvs_handle_t *);
extern void nvs_close(nvs_handle_t);
extern int nvs_commit(nvs_handle_t);
extern int nvs_get_u8(nvs_handle_t, const char *, uint8_t *);
extern int nvs_set_u8(nvs_handle_t, const char *, uint8_t);
extern int nvs_get_u16(nvs_handle_t, const char *, uint16_t *);
extern int nvs_set_u16(nvs_handle_t, const char *, uint16_t);
extern int nvs_get_u32(nvs_handle_t, const char *, uint32_t *);
extern int nvs_set_u32(nvs_handle_t, const char *, uint32_t);
extern int nvs_get_str(nvs_handle_t, const char *, char *, size_t *);
extern int nvs_set_str(nvs_handle_t, const char *, const char *);
extern int nvs_get_blob(nvs_handle_t, const char *, void *, size_t *);
extern int nvs_set_blob(nvs_handle_t, const char *, const void *, size_t);
extern int nvs_erase_key(nvs_handle_t, const char *);
extern int nvs_flash_erase(void);
extern int nvs_find_key(nvs_handle_t, const char *, uint32_t *);
extern int snprintf(char *, size_t, const char *, ...);
extern uint32_t esp_log_timestamp(void);
extern void esp_log(uint32_t, const char *, const char *, ...);
extern void rewrite_lock(void);
extern void sub_4200df5c(void);
uint8_t store_drop_device(uint8_t preserve, uint32_t vendor, uint32_t product);
void store_initialize_nvs(void);
extern int nvs_flash_init(void);
typedef void *nvs_iterator_t;
typedef struct {
    char namespace_name[16];
    char key[16];
    uint32_t type;
} config_nvs_entry_info;
extern int nvs_entry_find(const char *, const char *, uint32_t, nvs_iterator_t *);
extern int nvs_entry_next(nvs_iterator_t *);
extern int nvs_entry_info(nvs_iterator_t, config_nvs_entry_info *);
extern void nvs_release_iterator(nvs_iterator_t);
extern void *xQueueCreateMutexStatic(uint32_t, void *);
extern int leaf_420283a4_is_code(uint32_t code);
uint8_t sub_4200e234(uint32_t code, uint32_t vendor, uint32_t product,
                   void *data, uint16_t *length, uint32_t capacity);
uint8_t store_open_device_record(uint32_t code, uint32_t vendor, uint32_t product,
                                 const void *data, size_t length);
void sub_4200df74(uint32_t index);
int sub_4200dfa8(uint32_t vendor, uint32_t product);
void sub_4200dfd0(uint32_t vendor, uint32_t product);
void sub_4200e59c(uint16_t vendor, uint16_t product);
void store_persist_stamp(void);
bool store_nvs_erase(void);
uint8_t sub_4200e7b8(const char *key, bool *value);
uint8_t store_persist_flag(const char *key, uint8_t value);
uint8_t sub_4200e94c(const char *key, uint16_t *value);
uint8_t store_persist_u16(const char *key, uint16_t value);
bool sub_4200eae0(const char *key, char *value, size_t capacity);
uint8_t store_persist_string(const char *key, const char *value);
uint8_t sub_4200ecec(uint16_t vendor, uint16_t product, void *data,
                   uint16_t *length, uint32_t capacity);
uint8_t store_persist_patches(uint16_t vendor, uint16_t product,
                              const void *data, uint32_t length);
uint32_t sub_4200ec74(uint16_t vendor, uint16_t product, void *data,
                    uint16_t *length, uint16_t capacity);
uint32_t sub_4200ecb0(uint16_t vendor, uint16_t product, void *data,
                    uint16_t *length, uint16_t capacity);
int sub_4200eeec(uint16_t vendor, uint16_t product, uint16_t *value);
uint32_t sub_4200ef4c(uint16_t vendor, uint16_t product, uint32_t value);
int sub_4200ef94(uint16_t vendor, uint16_t product, uint16_t *value);
uint32_t sub_4200eff4(uint16_t vendor, uint16_t product, uint32_t value);
uint16_t sub_4200f03c(uint16_t vendor, uint16_t product);
uint32_t sub_4200f09c(uint16_t vendor, uint16_t product);
uint16_t sub_4200f0e0(uint16_t vendor, uint16_t product);
uint32_t sub_4200f140(uint16_t vendor, uint16_t product);
int sub_4200f184(uint16_t vendor, uint16_t product, uint8_t *value);
uint32_t sub_4200f1ec(uint16_t vendor, uint16_t product, uint8_t value);
bool sub_4203b9d0(uint32_t mask);
uint32_t sub_4203de20(void);
uint32_t sub_4203df34(uint32_t selector);
void sub_4203e0c0(void);
extern int64_t esp_timer_get_time(void);
void sub_4201da58(int32_t value);
void sub_4201da88(void *argument);
void sub_4201db18(int32_t gpio, uint8_t active_high);
typedef struct {
    uint32_t speed_mode;
    uint32_t resolution_bits;
    uint32_t timer_index;
    uint32_t frequency;
    uint32_t clock_source;
    uint32_t flags;
} config_led_timer;
typedef struct {
    int32_t gpio;
    uint32_t words[9];
} config_led_channel;
typedef struct {
    void (*callback)(void *);
    void *argument;
    uint32_t dispatch_method;
    const char *name;
    uint32_t flags;
} config_timer_create;
extern int ledc_set_duty(uint32_t, uint32_t, uint32_t);
extern int ledc_update_duty(uint32_t, uint32_t);
extern int ledc_timer_config(const config_led_timer *);
extern int ledc_channel_config(const config_led_channel *);
extern int esp_timer_create(const config_timer_create *, void **);
extern int esp_timer_start_periodic(void *, uint64_t);
uint8_t sub_4203b84c(void);
uint32_t store_drop_persist_retry(uint8_t *failures, int result);
uint32_t sub_4204cd40(void);
void sub_4204ce04(int force);
void sub_4204d260(void);
extern uint8_t profile_stamp_pending(void);
extern uint8_t profile_store_baseline(uint16_t, uint16_t, const void *, uint16_t);
extern uint8_t profile_store_normalization(uint16_t, uint16_t, const void *, uint16_t);
extern int leaf_4039a500_any_group_1(void *);
extern int leaf_4039a520_any_group_5(void *);
extern int input_has_button_overrides(void *);
extern uint32_t uxTaskPriorityGet(void *);
extern void vTaskPrioritySet(void *, uint32_t);
extern void sub_403a6c64(const void *, void *, uint32_t);
#endif
