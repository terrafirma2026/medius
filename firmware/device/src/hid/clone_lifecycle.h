#ifndef MEDIUS_CLONE_LIFECYCLE_H
#define MEDIUS_CLONE_LIFECYCLE_H
#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include "hid_attach.h"
#include "hid_runtime.h"
#define CL8(a) (*(volatile uint8_t *)(uintptr_t)(a))
#define CL16(a) (*(volatile uint16_t *)(uintptr_t)(a))
#define CL32(a) (*(volatile uint32_t *)(uintptr_t)(a))
#define CLS32(a) (*(volatile int32_t *)(uintptr_t)(a))
#define CL64(a) (*(volatile uint64_t *)(uintptr_t)(a))
#define CLPTR(a) ((void *)(uintptr_t)(a))
#define CLREADPTR(a) ((void *)(uintptr_t)CL32(a))

typedef struct {
    uint8_t interface_number, configuration;
    uint16_t total, received, reserved;
    uint32_t destination, records;
    uint16_t capacity, used;
} CloneReportAssembly;
_Static_assert(sizeof(CloneReportAssembly) == 20, "report assembly ABI");
#define CL_REPORT_ASSEMBLY ((volatile CloneReportAssembly *)(uintptr_t)UINT32_C(0x3fcd0ce8))

void device_stop_clone(void);
void clone_accept_report_fragment(const uint8_t *packet, uint32_t packet_length);

extern void sub_40378388(void);
extern void sub_4037835c(void);
extern void input_state_lock(void);
extern void input_state_unlock(void);
extern int64_t esp_timer_get_time(void);
extern uint32_t esp_log_timestamp(void);
extern void esp_log(uint32_t level, const char *tag, const char *format, ...);
extern int32_t xQueueGenericSend(uint32_t queue, const void *item, uint32_t wait, uint32_t position);
extern int32_t xQueueSemaphoreTake(uint32_t queue, uint32_t wait);
extern int32_t xPortEnterCriticalTimeout(void *lock, uint32_t wait);
extern void vPortExitCritical(void *lock);
extern void vTaskDelay(uint32_t ticks);
extern int32_t esp_timer_stop(uint32_t timer);
extern void status_signal_change(void);
extern void sub_4204032c(void);
extern void sub_4203f41c(uint32_t, uint32_t, uint32_t);
extern void sub_42043114(void);
extern void sub_4200dcc8(uint32_t);
extern void sub_4038290c(void);
extern void sub_4203d150(void);
extern void sub_4037963c(void);
extern void sub_4203d194(void);
extern void sub_4203a250(void);
extern void sub_4203be50(uint32_t, uint32_t, uint32_t, uint32_t);
extern int32_t usbd_deinitialize(uint8_t bus);
extern void sub_4203a824(void);
extern void sub_4203f530(void);
extern void sub_420396f8(void);
extern void sub_4203c7e8(void);
extern void sub_420365b8(HidInputState *state);
extern uint32_t sub_4203c90c(void);
extern void sub_42040690(void);
extern void sub_42037b30(void *state);
extern void sub_4203c4e4(uint32_t reset, uint32_t include_reports);
extern uint8_t sub_42012c38(void);
extern void sub_4203ea68(void);
extern void motion_select_emission_period(void);
extern void sub_42040370(void);
extern void sub_4203b2a8(void);
extern void sub_4203cd48(void);
extern int32_t sub_4203eafc(uint32_t configuration, uint32_t interface_number);
extern int32_t sub_4203eac0(void);
extern uint32_t leaf_4204daac_read_record_length(const void *store, uint32_t offset);
extern uint32_t sub_4203cd74(uint32_t bytes);
extern uint32_t sub_4203eb78(uint32_t configuration, uint32_t interface_number, uint32_t bytes, uint32_t active_configuration);
extern void sub_40377f68(void);
extern void sub_4203f588(uint32_t reset);
extern void sub_420427cc(uint32_t reset, uint32_t retain_endpoints);
extern void device_configure_control_relay(const uint32_t *changed_interfaces);
extern void device_log_interface_report(const char *reason);

typedef struct { uint32_t address; uint16_t capacity, used; } CloneRecordStore;
typedef struct {
    uint32_t device, configuration, other_configurations, reports, bos;
    uint16_t device_length, configuration_length, other_length, reports_length, bos_length;
    uint8_t option, reserved;
} CloneDescriptorSet;
_Static_assert(sizeof(CloneDescriptorSet) == 32, "descriptor argument ABI");
uint32_t device_start_clone(const uint8_t *device, uint16_t device_length,
    const uint8_t *configuration, uint16_t configuration_length,
    const uint8_t *other_configurations, uint16_t other_length,
    const uint8_t *reports, uint16_t reports_length,
    const char *text0, const char *text1, const char *text2,
    const uint8_t *bos, uint16_t bos_length, const void *strings, uint16_t strings_length,
    const void *speed_replies, uint16_t speed_length, uint8_t line_mode, uint8_t option,
    const void *triplet, uint16_t triplet_length, const void *auxiliary, uint16_t auxiliary_length);
extern uint32_t sub_4203b1dc(CloneRecordStore *, uint32_t option, const uint8_t *records, uint32_t length);
extern void heap_caps_free(void *pointer);
extern void *heap_caps_malloc(size_t bytes, uint32_t capabilities);
extern uint32_t heap_caps_get_free_size(uint32_t capabilities);
extern uint32_t heap_caps_get_largest_free_block(uint32_t capabilities);
extern void sub_4203da68(char *destination, const char *source);
extern uint32_t sub_4200ecec(uint16_t vid, uint16_t pid, void *data, uint16_t *length, uint32_t capacity);
extern void sub_4200ef94(uint16_t vid, uint16_t pid, uint16_t *value);
extern uint32_t sub_4203b9d0(uint32_t flags);
extern uint32_t sub_4203de20(void);
extern void invoke_4203c084(void *state);
extern int32_t sub_4203e2d4(uint32_t, uint32_t, uint32_t, uint16_t, const uint8_t *, uint32_t);
extern uint32_t sub_4203d008(void);
extern const char *device_check_iso_endpoint_budget(const CloneDescriptorSet *, uint32_t rate, int32_t *tiling, uint32_t patched, uint8_t *imperfect, uint8_t *issues);
extern uint16_t device_descriptor_read_u16(uint32_t offset);
extern const char *format_image_identifier(void);
extern void usbd_desc_register(uint8_t bus, const void *descriptors);
extern void usbd_add_interface(uint8_t bus, void *interface_state);
extern uint32_t clone_native_epoch_add(volatile void *, uint32_t value, int memory_order);
extern int32_t sub_4203a890(const uint8_t *configuration, uint32_t length);
extern void sub_4200e59c(uint16_t vid, uint16_t pid);
extern uint32_t sub_4200ec74(uint16_t vid, uint16_t pid, void *data, uint16_t *length, uint32_t capacity);
extern uint8_t sub_4203b2c0(uint32_t endpoint);
extern uint32_t sub_4200eeec(uint16_t vid, uint16_t pid, uint16_t *interval);
extern uint32_t sub_4200ecb0(uint16_t vid, uint16_t pid, void *data, uint16_t *length, uint32_t capacity);
extern uint32_t sub_4200f184(uint16_t vid, uint16_t pid, uint8_t *kind);
extern int32_t usbd_initialize(uint8_t bus, void *registers, void (*event)(uint8_t, uint8_t));
extern uint32_t usbd_ep0_task_exists(uint8_t bus);
extern void sub_42047778(uint8_t bus, uint8_t event);
extern void rom_gpio_matrix_in(uint32_t pin, uint32_t signal, bool invert);
extern void relay_poll_options(void);
#endif
