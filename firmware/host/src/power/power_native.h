#ifndef MEDIUS_POWER_NATIVE_H
#define MEDIUS_POWER_NATIVE_H
#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>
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

/* Only the fields used by this batch are named; padding keeps the native ABI. */
typedef struct PowerBus {
    void *next;
    uint8_t id;
} PowerBus;
typedef struct PowerPort {
    uint8_t connected;
    uint8_t opaque1[83];
    PowerBus *bus;
} PowerPort;
typedef struct PowerHub {
    uint8_t connected, root;
} PowerHub;
typedef struct PowerUrb {
    uint8_t opaque0[16];
    uint8_t toggle;
} PowerUrb;
typedef struct PowerStream {
    void *buffer;
    PowerPort *port;
    void *endpoint;
    uint8_t descriptor_copy[8];
    PowerUrb *urb;
    uint16_t logical_id;
    uint8_t pool_index, slot, interface_id, ordinal, address, type;
    uint8_t interval, use_override, generation, opaque35;
    uint16_t max_packet, transfer_length;
    volatile uint16_t poll_ms;
    uint8_t allocated;
    volatile uint8_t active, armed, retry, partial_pending, flag47, flag48;
    uint8_t opaque49[3];
    uint32_t last_delivery_us;
    uint32_t last_poll_us;
    volatile uint8_t flag60, flag61, halted, deferred_halt, flag64, busy;
    uint16_t frame;
    uint8_t opaque68[4], sequence, opaque73[111];
    volatile uint8_t waiting_credit;
    uint8_t opaque185[15];
} PowerStream;
_Static_assert(offsetof(PowerPort, bus) == 84, "native port ABI");
_Static_assert(sizeof(PowerStream) == 200, "native stream stride");
_Static_assert(offsetof(PowerStream, active) == 43, "native stream flags");
_Static_assert(offsetof(PowerStream, busy) == 65, "native stream callback flag");
#define POWER_HID_STREAMS ((PowerStream *volatile *)0x3fcbca94)
#define POWER_STREAM_POOL ((PowerStream *)0x3fcbd370)
extern void vTaskDelay(uint32_t ticks);
extern uint32_t dwc2_host_port_raw(uint8_t bus);
extern void dwc2_host_resume_control(uint8_t bus, int resume);
extern void host_set_frame_clock_blocked(uint8_t blocked);
extern uint32_t host_get_frame(void);
extern void host_request_recovery(const char *reason, int force);
extern void host_pause_iso(uint8_t paused);
extern void out_resume(void);
extern int xQueueSemaphoreTake(void *queue, uint32_t ticks);
extern int xQueueGenericSend(void *queue, const void *item, uint32_t ticks, int position);
extern int usbh_kill_urb(PowerUrb *urb);
extern int usbh_kill_urb_with_actual(PowerUrb *urb, uint32_t *actual);
extern int hid_rearm_with_credit_gate(PowerStream *stream);
extern int get_403770dc(void);
extern uint8_t vendor_sorted_indices(uint8_t *indices);
extern void vendor_wait_activity(void);
extern uint8_t vendor_claim_arm(PowerStream *stream);
extern int vendor_rearm(PowerStream *stream);
extern void vendor_queue_partial(PowerStream *stream, uint32_t actual);
void sub_4202e79c(PowerStream *stream);
void sub_4202e88c(PowerStream *stream);
void sub_4202ea14(int paused);
void sub_4202eea4(PowerStream *stream);
void sub_42030e50(uint32_t mask);
extern int host_recovery_gate(void);
extern int host_get_forwarding_inhibit(void);
extern uint32_t get_403770c8(void);
extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *lock, int32_t timeout);
extern void vPortExitCritical(void *lock);
extern void sub_42036398(const char *format, ...);
extern void vTaskGenericNotifyGiveFromISR(void *task, uint32_t index, int *woken);
extern void _frxt_setup_switch(void);
/* Application entry points supplied by this batch. */
void sub_4201bed8(void *unused);
void sub_4201bfd8(int32_t gpio_num, uint8_t active_high);
void host_led_override_set(uint8_t command, uint8_t level);
void host_resume_stream_polling(void);
void sub_42035420(const PowerHub *hub, const PowerBus *bus);
void host_check_resume_frames(PowerPort *port, int restore_streams);
void sub_4203cc18(void);
void sub_42031308(void);
void sub_42031488(uint8_t clear_retry);
void sub_420314dc(PowerPort *port);
#endif
