/* Medius v3.6.2 host. Primary application and heartbeat.
 * SHA-256 covers native bytes in listed [start, end) spans, in order. */
#include "native.h"

extern void host_update_session_initialize(void);
extern void host_log_initialize(void);
extern void link_set_sync_period(u32);
extern void host_link_message(u8, u8, u8 *, u16, void *);
extern void host_workers_initialize(void);
extern void vendor_start_workers(void);
extern void out_init(void);
extern void host_log_formatted(const char *, ...);
extern int usbh_initialize(u8, u32, HostEventHandler);
extern void usb_host_event_callback(u8, u8, u8, u8, u8);
extern const char *get_firmware_label(void);
extern void host_resume_frame_interval_updates(void);
extern void host_motion_initialize(void);
extern void link_read_sync_status(i32 *, i32 *, u16 *, u16 *, u8 *, u8 *);
extern int confirm_running_image(void);
extern void host_read_image_state(u8 *, u8 *);
extern u8 update_session_is_staged(const void *);
extern void host_recovery_service(void);
extern void host_update_check_timeout(void);
extern u8 host_get_forwarding_inhibit(void);
extern u8 host_forwarding_indicator(void);
extern u32 host_report_drop_count(void);
extern int link_send_nowait(u32, u32, const void *, u32);
extern void host_frame_clock_maintenance(void);
extern u8 host_first_slow_hid_active(void);
extern void host_set_sof_interrupt(int);

typedef struct {
    u8 ready, drift_valid;
    u16 round_trip_us, sample_age_ms;
    /* The native block starts two bytes before a word-aligned address.
     * This C view preserves the logical fields, each passed by address. */
    i32 offset_us, drift_ppb;
} SyncStatus;
typedef struct { u32 sequence, timestamp_low; } Heartbeat;
_Static_assert(sizeof(Heartbeat) == 8, "link payload");

/* v3.6.2 reports successful image confirmation over the link. The native
 * 0x0603 halfword occupies bytes zero and one in little-endian order. */
/* Native entry: 0x4200e510. [0x4200e510, 0x4200e572)
 * Original function-byte SHA-256:
 * 320409504f3e37c8b6c8f2b52771acb4534702e402cbf05ecc6aac08285fbc89. */
void host_send_image_status(void)
{
    u8 first, second;
    host_read_image_state(&first, &second);
    u8 packet[6] = {3, 6, 2, first, second, update_session_is_staged(PTR(const void, 0x3fcc2f70))};
    link_send_wait100(0x2e, 0, packet, sizeof packet);
}

/* Native entry: 0x42032300. [0x42032300, 0x4203236f)
 * Original function-byte SHA-256:
 * 88f7f817c7681c42be8aec5b93f7540f3c129051429e1112a29302afd6c57325. */
void host_heartbeat_task(void *argument)
{
    (void)argument;
    u32 sequence = 0;
    for (;;) {
        vTaskDelay(100);
        Heartbeat heartbeat = {sequence, (u32)esp_timer_get_time()};
        link_send_nowait(1, 0, &heartbeat, sizeof heartbeat);
        ++sequence;
        host_frame_clock_maintenance();
        if (host_first_slow_hid_active())
            host_set_sof_interrupt(1);
    }
}

/* Starts on CPU0 at priority 1. Native startup continues on USB failure
 * and ignores the heartbeat creation result. Delay arguments are RTOS ticks. */
/* Native entry: 0x42032370. [0x42032370, 0x42032491)
 * Original function-byte SHA-256:
 * 2ddc0656becb2e899186e2993c96dc0f7337abac63495cb6e39ba6852b33e390. */
void app_main(void)
{
    char previous_panic[176];
    ota_start_grace(40000);
    host_update_session_initialize();
    link_init(1);
    host_log_initialize();
    link_start_sync_task(0);
    link_set_sync_period(20);
    link_set_frame_handler(host_link_message, NULL);
    host_workers_initialize();
    vendor_start_workers();
    out_init();
    led_initialize(9, 1);
    if (boot_read_previous_panic(previous_panic, sizeof previous_panic))
        host_log_formatted("%s", previous_panic);
    int usb_status = usbh_initialize(0, 0x60080000, usb_host_event_callback);
    const char *label = get_firmware_label();
    int reset = esp_reset_reason();
    host_log_formatted("medius host %s: usbh_initialize rc=%d reset=%d", label, usb_status, reset);
    host_resume_frame_interval_updates();
    host_motion_initialize();
    xTaskCreatePinnedToCore(host_heartbeat_task, "link_hb", 2560, NULL, 5, NULL, 0);

    u32 last_logged = 0, iterations = 0;
    SyncStatus sync;
    for (;;) {
        vTaskDelay(1000);
        sync.ready = 0;
        link_read_sync_status(&sync.offset_us, &sync.drift_ppb, &sync.round_trip_us,
                              &sync.sample_age_ms, &sync.ready, &sync.drift_valid);
        if (sync.ready && confirm_running_image())
            host_send_image_status();
        host_recovery_service();
        host_update_check_timeout();
        if (!host_get_forwarding_inhibit())
            led_set_status(2U * host_forwarding_indicator());

        /* Sample every time. The delta is relative to the last printed total. */
        u32 current = host_report_drop_count();
        if (++iterations % 5U == 0 && current != last_logged) {
            host_log_formatted("%u reports lost, %u since boot", current - last_logged, current);
            last_logged = current;
        }
    }
}
