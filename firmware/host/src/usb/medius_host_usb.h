/* Medius host 3.6.2, ESP32-S3. Recovered types for the USB host stack.
 * All addresses in this module refer to the host application image.
 * Unused fields are retained to keep the firmware's layout. */
#ifndef MEDIUS_HOST_USB_H
#define MEDIUS_HOST_USB_H
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <stdio.h>

typedef uint8_t  u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef struct HostHubPort HostHubPort;
typedef struct HostBus HostBus;
typedef struct HostHub HostHub;
typedef struct UsbOsalTimer UsbOsalTimer;
typedef void (*HostEventHandler)(u8 bus, u8 hub, u8 port, u8 interface_id, u8 event);

typedef union {
    u8 bytes[8];
    u16 half[4];
    u32 word[2];
} UsbSetup;

typedef struct {
    u8 length, type, address, attributes;
    u8 max_packet[2], interval;
} HostEndpoint;

typedef struct {
    void *next, *channel;
    HostHubPort *port;
    HostEndpoint *endpoint;
    u8 toggle, reserved17[3];
    u32 interval_us;
    UsbSetup *setup;
    u8 *buffer;
    u32 remaining, flags;
    int actual;
    u32 timeout;
    int error;
    u32 iso_packets, start_frame;
    void (*complete)(void *, int);
    void *context;
} HostUrb;

typedef struct {
    u8 length, type, number, setting, endpoint_count;
    u8 class_id, subclass, protocol, string_id, reserved9[3];
    HostEndpoint *endpoints;
} HostAlternate;

typedef struct {
    const char *name;
    int (*connect)(HostHubPort *, u8);
    int (*disconnect)(HostHubPort *, u8);
} HostClassDriver;

typedef struct {
    char name[16];
    const HostClassDriver *driver;
    void *private_data;
    HostAlternate *alternates;
    u8 alternate_count, reserved29[3];
} HostInterface;

typedef struct { u16 vid, pid; } HostId;
typedef struct {
    u8 flags, class_id, subclass, protocol, number, reserved5[3];
    const HostId *ids;
    const HostClassDriver *driver;
} HostMatch;

struct HostHubPort {
    u8 connected, number, address, speed, depth, route, slot;
    union {
        u8 device[18];
        struct { u8 lead[8], vid_lo; u8 id_bytes[4], tail[5]; };
    };
    u8 reserved25[3];
    u16 config_header, total_length;
    union {
        u32 config_fields;
        struct { u8 num_interfaces, config_value, string_id, attributes; };
    };
    u8 max_power, reserved37[3];
    HostInterface *interfaces;
    u16 interface_count;             /* Highest interface number plus one. */
    u16 reserved46;
    void *storage;
    const char *manufacturer, *product, *serial;
    u8 *raw_configuration;           /* Valid during class binding. */
    u16 raw_length, reserved70;       /* Added before SETUP in this version. */
    UsbSetup *setup;
    HostHub *parent, *downstream;
    HostBus *bus;
    HostEndpoint ep0;
    u8 reserved95;
    HostUrb control;
    void *mutex;
};

struct HostHub {
    u8 connected, root, index, address, speed, port_count;
    u8 reserved6[26];
    HostHubPort ports[4];
    HostHubPort *upstream;
    HostBus *bus;
    HostEndpoint *interrupt_endpoint;
    HostUrb interrupt_urb;
    u8 *interrupt_bitmap;
    UsbOsalTimer *interrupt_timer;
};

struct HostBus {
    HostBus *next;
    u8 id, reserved5[3];
    u32 register_base;
    u8 controller_id, root_bitmap[2], reserved15;
    HostHub root_hub;
    u8 last_address, reserved809[3];
    u32 address_bitmap[4];
    void *hub_task, *hub_queue, *shutdown_sem;
    HostEventHandler event;
};

typedef struct {
    HostHubPort *port;
    HostEndpoint *in, *out;
    HostUrb in_urb, out_urb;
    u16 report_length;
    u8 protocol, interface_id, minor, reserved153[7];
} HostHidClass;
typedef struct { volatile u16 status, changes; } HostPortStatus;

#define USB_SIZE(t, n) _Static_assert(sizeof(t) == (n), #t " stride")
#define USB_OFFSET(t, m, n) _Static_assert(offsetof(t, m) == (n), #t "." #m)
USB_SIZE(HostEndpoint, 7);
USB_SIZE(HostUrb, 68);
USB_OFFSET(HostUrb, actual, 40);
USB_OFFSET(HostUrb, complete, 60);
USB_SIZE(HostAlternate, 16);
USB_OFFSET(HostAlternate, endpoints, 12);
USB_SIZE(HostInterface, 32);
USB_OFFSET(HostInterface, alternate_count, 28);
USB_SIZE(HostMatch, 16);
USB_SIZE(HostHubPort, 168);
USB_OFFSET(HostHubPort, vid_lo, 15);
USB_OFFSET(HostHubPort, id_bytes, 16);
USB_OFFSET(HostHubPort, total_length, 30);
USB_OFFSET(HostHubPort, interfaces, 40);
USB_OFFSET(HostHubPort, interface_count, 44);
USB_OFFSET(HostHubPort, storage, 48);
USB_OFFSET(HostHubPort, raw_configuration, 64);
USB_OFFSET(HostHubPort, raw_length, 68);
USB_OFFSET(HostHubPort, setup, 72);
USB_OFFSET(HostHubPort, parent, 76);
USB_OFFSET(HostHubPort, bus, 84);
USB_OFFSET(HostHubPort, ep0, 88);
USB_OFFSET(HostHubPort, control, 96);
USB_OFFSET(HostHubPort, mutex, 164);
USB_SIZE(HostHub, 792);
USB_OFFSET(HostHub, ports, 32);
USB_OFFSET(HostHub, upstream, 704);
USB_OFFSET(HostHub, interrupt_bitmap, 784);
USB_SIZE(HostBus, 844);
USB_OFFSET(HostBus, last_address, 808);
USB_OFFSET(HostBus, address_bitmap, 812);
USB_OFFSET(HostBus, hub_queue, 832);
USB_OFFSET(HostBus, event, 840);
USB_SIZE(HostHidClass, 160);
USB_OFFSET(HostHidClass, report_length, 148);
USB_OFFSET(HostHidClass, minor, 152);

#define USB_VAR(type, address) (*(type volatile *)(uintptr_t)(address))
static inline void usb_fence(void) { __asm__ volatile ("memw" ::: "memory"); }
static inline u16 usb_le16(const volatile u8 *p)
{
    u32 high = p[1];
    return (u16)((high << 8) | p[0]);
}
static inline u32 usb_ids_word(const volatile HostHubPort *port)
{
    /* The image loads the aligned word containing VID high and both PID bytes. */
    typedef u32 __attribute__((may_alias)) AliasWord;
    return *(const volatile AliasWord *)(const volatile void *)port->id_bytes;
}
static inline void usb_event(volatile HostHubPort *p, u8 interface_id, u8 event)
{
    volatile HostBus *bus = p->bus;
    volatile HostHub *parent = p->parent;
    HostEventHandler notify = bus->event;
    u8 hub_id = parent->index;
    u8 port_number = p->number;
    notify(bus->id, hub_id, port_number, interface_id, event);
}

u32 usbh_critical_enter(void);
void usbh_critical_exit(u32);
int usbh_kill_urb(HostUrb *);
int usbh_control_transfer(HostHubPort *, UsbSetup *, u8 *);
int usbh_initialize(u8, u32, HostEventHandler);
int usbh_deinitialize(u8);
void usbh_default_event_handler(u8, u8, u8, u8, u8);
HostHubPort *usbh_find_port_in_hub(HostHub *, u32, u32);
HostHubPort *usbh_find_hubport(u8, u8, u8);
int usbh_enumerate(HostHubPort *);
int usbh_valid_ep0_packet_size(u32, u32);
void usbh_retire_descriptor_storage(HostHubPort *, void *);
int parse_configuration(HostHubPort *, const u8 *, u32);
void usbh_bind_interfaces(HostHubPort *);
int usbh_request_configuration(HostHubPort *, const u8 *, u16, u8, u32);
void usbh_process_configuration_request(HostBus *);
void usbh_hubport_release(HostHubPort *);
/* Shared source helper, inlined separately in the firmware. */
/* Both release and reconfiguration emit an event for every populated slot.
 * Only the reconfiguration path explicitly clears its driver pointer. */
static inline void usbh_disconnect_entries(HostHubPort *owner, int clear_driver)
{
    volatile HostHubPort *port = owner;
    u16 count = port->interface_count;
    int any = 0;
    for (u32 n = 0; (u16)n < count; ++n) {
        volatile HostInterface *entry = &port->interfaces[n];
        if (!entry->alternate_count) continue;
        const HostClassDriver *driver = entry->driver;
        if (driver && driver->disconnect) {
            driver->disconnect(owner, (u8)n);
            if (clear_driver) entry = &port->interfaces[n];
        }
        if (clear_driver) entry->driver = NULL;
        usb_event(port, (u8)n, 11);
        count = port->interface_count;
        any = 1;
    }
    if (!any) usb_event(port, 255, 11);
}

void usbh_notify_hub(HostHub *);
int usbh_hub_initialize(HostBus *);
int usbh_hub_shutdown(HostBus *);
void usbh_hub_thread(HostBus *);
int usbh_hub_get_port_status(HostHub *, u32, HostPortStatus *);
int usbh_hub_set_port_feature(HostHub *, u8, u8);
int usbh_hub_clear_port_feature(HostHub *, u8, u8);
int usbh_hid_set_idle(HostHidClass *, u8, u8);
int host_hid_class_connect(HostHubPort *, u8);
int host_hid_class_disconnect(HostHubPort *, u8);
void hid_on_class_removed(HostHidClass *);
u8 select_enumeration_configuration(HostHubPort *);
void host_report_enumeration_limit(HostHubPort *, u8, u16);
void host_enumeration_timer_restart(HostHubPort *);
int host_prepare_enumeration(HostHubPort *);

void *usb_osal_thread_create(char *, u32, u32, void (*)(HostBus *), HostBus *);
void usb_osal_thread_delete(void *);
void usb_osal_thread_schedule_other(void);
void *usb_osal_sem_create(u32);
void usb_osal_sem_delete(void *);
int usb_osal_sem_take(void *, u32);
int usb_osal_sem_give(void *);
void *usb_osal_mutex_create(void);
void usb_osal_mutex_delete(void *);
int usb_osal_mutex_take(void *);
int usb_osal_mutex_give(void *);
void *usb_osal_mq_create(u32);
void usb_osal_mq_delete(void *);
int usbh_queue_send_value(void *, u32);
int usb_osal_mq_recv(void *, u32 *, u32);
void usb_osal_timer_start(UsbOsalTimer *);
void usb_osal_msleep(u32);
void *usb_osal_malloc(u32);
void usb_osal_free(void *);

/* Application and driver calls with original addresses. */
extern int usbh_submit_urb(HostUrb *);                         /* 0x403837f8 */
extern int usbh_cancel_urb(HostUrb *, u32 *);                 /* 0x42026978 */
extern int usbh_roothub_control(HostBus *, UsbSetup *, void *); /* 0x42027f0c */
extern int usb_hc_init(HostBus *);                           /* 0x420274d4 */
extern int usb_hc_deinit(HostBus *);                         /* 0x42027b3c */
void hid_attach_interface(HostHidClass *);
void host_teardown_interfaces(void);
extern int link_send_wait100(u8, u8, const void *, u16);      /* 0x40383c3c */
extern int esp_timer_stop(void *);                           /* 0x40381c58 */
extern int esp_timer_start_once(void *, uint64_t);            /* 0x40381b38 */
extern int esp_timer_start_periodic(void *, uint64_t);        /* 0x40381bb8 */
extern int64_t esp_timer_get_time(void);                     /* 0x40377010 */

extern int xPortInIsrContext(void);                         /* 0x4038a25c */
extern int xPortEnterCriticalTimeout(void *, int);          /* 0x4038a298 */
extern void vPortExitCritical(void *);                     /* 0x4038a3a8 */
extern void vTaskDelay(u32);                               /* 0x40388840 */
extern int xQueueSemaphoreTake(void *, u32);               /* 0x40387e9c */
extern int xQueueGenericSend(void *, const void *, u32, int); /* 0x40387a54 */
extern void host_usb_log(const char *, ...);               /* 0x42036398 */
extern void capture_descriptors_and_probe_controls(HostHubPort *); /* 0x4203bb0c */
void out_register(HostHubPort *, HostEndpoint *);
void out_unregister(HostHubPort *, u32);
void host_set_sof_interrupt(int);

typedef struct { HostEndpoint *in, *out; } HostEndpointPair;
typedef struct { u32 low; int high; } UsbTime;
typedef struct {
    void *buffer;                              /* 0 */
    HostHubPort *port;
    HostEndpoint *endpoint;
    HostEndpoint descriptor_copy;
    u8 reserved19;
    HostUrb *urb;                              /* 20 */
    u16 logical_id;
    u8 pool_index, slot, interface_id, ordinal, address, type;
    u8 interval, use_override, generation, reserved35;
    u16 max_packet, transfer_length, poll_ms;   /* 36 */
    u8 allocated, active, armed, retry, partial_pending, flag47, flag48;
    u8 reserved49[11];
    u8 flag60, flag61, halted, deferred_halt, flag64, busy;
    u16 frame;
    u8 reserved68[4];
    union {
        u32 credit_words[28];
        struct {
            u8 sequence, base, retained_count, retained_valid, retained_start, limit;
            u8 reserved78[2];
            UsbTime reference, boost_start, boost_duration, boost_until;
            int window_us;
            u8 protect, protection_base, reserved118[2];
            UsbTime history[8];
        };
    };
    u8 waiting_credit, reserved185;
    u16 frame_markers[4];
    u8 reserved194[6];
} HostStream;
typedef struct { HostHidClass *hid; HostStream *stream; u32 extra; } HostHidBinding;
USB_SIZE(HostStream, 200);
USB_OFFSET(HostStream, urb, 20);
USB_OFFSET(HostStream, transfer_length, 38);
USB_OFFSET(HostStream, allocated, 42);
USB_OFFSET(HostStream, halted, 62);
USB_OFFSET(HostStream, busy, 65);
USB_OFFSET(HostStream, sequence, 72);
USB_OFFSET(HostStream, limit, 77);
USB_OFFSET(HostStream, reference, 80);
USB_OFFSET(HostStream, boost_until, 104);
USB_OFFSET(HostStream, history, 120);
USB_OFFSET(HostStream, waiting_credit, 184);
USB_SIZE(HostHidBinding, 12);
#define HID_COUNT USB_VAR(int, 0x3fcb9810u)
#define HID_BINDINGS ((volatile HostHidBinding *)0x3fcb9814u)
#define HID_STREAMS ((HostStream * volatile *)0x3fcbca94u)
#define STREAM_POOL ((HostStream *)0x3fcbd370u)
#define STREAM_LOCK ((void *)0x3fca60d8u)
#define HID_REPORT_DATA ((u8 *)0x3fca9cfcu)
#define HID_REPORT_LENGTH ((volatile u16 *)0x3fcb950cu)
#define ACTIVE_ALTERNATES ((volatile u8 *)0x3fcb970cu)
#define DESCRIPTORS_READY USB_VAR(u8, 0x3fcb937du)
#define CAPTURED_PORT USB_VAR(HostHubPort *, 0x3fcb4b38u)
#define CAPTURE_MODE USB_VAR(u32, 0x3fcb499cu)
#define PRECAPTURE USB_VAR(u8, 0x3fcbb878u)
#define CONFIG_SWITCH USB_VAR(u8, 0x3fcbb88cu)
#define REUSE_CAPTURE USB_VAR(u8, 0x3fcbb877u)
#define HID_BLOB_LOCK USB_VAR(void *, 0x3fcbb8e4u)
static inline u8 usb_sample_byte(const volatile u8 *p)
{
    usb_fence();
    return *p;
}
#define USB_PUBLISH(dest, value) do { usb_fence(); (dest) = (value); } while (0)

/* Shared source helper for repeated inline lookups. Both table reads are
 * required. A concurrent change or missing alternate returns no record. */
static inline HostAlternate *usb_find_alternate(volatile HostHubPort *port,
                                              u32 number, u32 setting)
{
    HostInterface *table = port->interfaces;
    usb_fence();
    u16 span = port->interface_count;
    usb_fence();
    if (!table || table != port->interfaces || number >= span) return NULL;
    volatile HostInterface *entry = &table[number];
    u8 count = entry->alternate_count;
    if (!count) return NULL;
    HostAlternate *list = entry->alternates;
    for (u32 n = 0; n < count; ++n)
        if (((volatile HostAlternate *)list)[n].setting == setting) return &list[n];
    return NULL;
}

int host_find_vendor_47d0(HostHubPort *, HostEndpointPair *);
int host_has_vendor_47d0(HostHubPort *);
void usb_host_event_callback(u8, u8, u8, u8, u8);
void pick_interrupt_endpoints(HostHubPort *, u32, u32, HostEndpoint **, HostEndpoint **);
int hid_fetch_report_descriptor(HostHubPort *, u32, u32);
int hid_store_report_descriptor(u32, int, int, u32);
u16 hid_max_input_report_size(u32);
HostStream *hid_initialize_endpoint(HostHidClass *, u16);
HostStream *hid_allocate_stream(HostHubPort *, u8, u8, HostUrb *, HostEndpoint *, u16, void *);
void host_configure_stream(HostStream *, HostEndpoint *, u16);
int hid_start_stream(HostStream *);
void hid_release_all_streams(void);
int hid_rearm_with_credit_gate(HostStream *);
void vendor_initialize_hid_remainder(HostHubPort *, u8, HostEndpoint *, HostEndpoint *);
u8 host_get_forwarding_inhibit(void);
u8 host_get_stream_retry(void);
u32 host_get_current_generation(void);
u8 host_stream_initial_halt(HostStream *, u8, int);
int hid_submit_read(HostStream *, u32);
extern void hid_transfer_complete(void *, int);             /* 0x4038e0d0 */
void host_set_frame_clock_blocked(u8);
u8 host_forwarding_indicator(void);
u8 vendor_first_active(void);
void vendor_reset_selection_state(void);
void vendor_release_hid_remainders(void);
void out_reset_toggles_resume(void);
void host_stop_mode_worker(void);
typedef struct {
    HostEndpoint *descriptor;
    HostStream *stream;
    u8 address, reserved[3];
} VendorEndpoint;
typedef struct {
    HostHubPort *port;
    u8 number, count, active, adopted;
    VendorEndpoint endpoints[12];
} VendorInterface;
USB_SIZE(VendorEndpoint, 12);
USB_SIZE(VendorInterface, 152);
USB_OFFSET(VendorInterface, endpoints, 8);
#define VENDOR_SLOTS ((VendorInterface *)0x3fcbb9f8u)
#define VENDOR_MASK USB_VAR(u32, 0x3fcbb9f4u)
#define VENDOR_SETTINGS ((volatile u8 *)0x3fcbb8f4u)
#define VENDOR_PAUSED USB_VAR(u8, 0x3fcbcaacu)
int vendor_initialize_interface(HostHubPort *, u32, u32, int, HostEndpoint *, HostEndpoint *);
int vendor_claim_interface(HostHubPort *, u8);
int vendor_disconnect(HostHubPort *, u8);
void vendor_clear_interface(VendorInterface *);
void vendor_release_interface_streams(u32);
void vendor_rebuild_hid_remainder(HostHubPort *, u8, u8, HostEndpoint *, HostEndpoint *);
void vendor_restore_alternate(HostHubPort *, u8, u8);
void vendor_restore_configuration(HostHubPort *);
void vendor_reset_saved_state(void);
void vendor_discard_saved_endpoint_state(u8);
int vendor_take_relay(u32);
void vendor_give_relay(void);
void vendor_update_frame_participation(HostStream *);
u8 vendor_claim_arm(HostStream *);
void vendor_wait_activity(void);
void vendor_queue_partial(HostStream *, u32);
void vendor_start_streams(HostStream **, u8);
void vendor_release_streams(HostStream **, u8, u8);
void vendor_clear_pause(void);
void vendor_resume_port_streams(HostHubPort *);
HostStream *vendor_allocate_stream(HostHubPort *, u8, HostEndpoint *, u16, u8, u8);
u8 vendor_sorted_indices(u8 *);
void vendor_history_drop(HostStream *, u32, int);
int vendor_rearm(HostStream *);
int usbh_kill_urb_with_actual(HostUrb *, u32 *);
u16 vendor_history_append(HostStream *);
extern void vendor_complete(void *, int);                     /* 0x4038e450 */
u8 host_recent_phase_within_tolerance(void);
u8 host_phase_gate_open(void);
u32 host_get_control_generation(void);
u8 host_generation_is_applied(u32);

typedef struct {
    u32 generation, serial;
    u8 marked, sequence, length, bytes[64], reserved75;
} OutPacket;
typedef struct {
    HostHubPort *port;
    HostEndpoint *descriptor;
    HostEndpoint descriptor_copy;
    u8 reserved15;
    HostUrb urb;
    OutPacket packets[9];
    union { u16 head_count; struct { u8 head, count; }; };
    u8 endpoint, last_ack;
    union { u16 retry_counts; struct { u8 nak_retry, error_retry; }; };
    u8 active, halted;
    u32 started, finished;
    u8 hold, cancelling, completion_pending, reserved787;
    int completion_result;
    UsbTime retry_at;
    u8 frame_pending, reserved801;
    u16 next_frame;
    u32 reserved804;
    UsbTime frame_deadline;
} OutRelay;
USB_SIZE(OutPacket, 76);
USB_OFFSET(OutPacket, bytes, 11);
USB_SIZE(OutRelay, 816);
USB_OFFSET(OutRelay, packets, 84);
USB_OFFSET(OutRelay, head_count, 768);
USB_OFFSET(OutRelay, endpoint, 770);
USB_OFFSET(OutRelay, active, 774);
USB_OFFSET(OutRelay, completion_result, 788);
USB_OFFSET(OutRelay, frame_deadline, 808);
void out_ack_head(OutRelay *, u8);
void out_drop_stalled(OutRelay *);
void out_discard_through(OutRelay *, u32);
void out_consume_completion(OutRelay *, int64_t);
void out_cancel(OutRelay *);
u32 host_get_queued_generation(void);
void host_mark_activity(void);
u8 host_reserved_input_slots(void);
void out_notify_mode_task(void);
void out_notify_mode_isr(int *);
u8 out_submit(OutRelay *);
u8 out_try_submit(OutRelay *, int64_t, u32);
void out_enqueue(u8, u8, const u8 *, u32);
void out_handle_short(const u8 *, u16);
void out_handle_extended(const u8 *, u16);
void out_handle_query(const u8 *, u16);
void out_complete(void *, int);
void out_worker(HostBus *);
void out_init(void);
void out_wake_worker(void);
void out_resume(void);
void out_quiesce(int);
void out_pause_discard(void);
void out_pause_keep(void);
u8 out_pending_through(u32);
u8 out_pending(void);
void out_mark_through_serial(u32);
void out_set_halt(u8, u8, u8);
void out_flush_endpoint(u8, u32);

/* Per-endpoint isochronous relay storage. IN channels use a dedicated
 * frame staging area. OUT channels assemble fragments and queue packets. */
typedef struct {
    HostHubPort *port;
    u8 bus, endpoint, interface_id, reserved7;
    u16 max_packet, reserved10;
    int channel;
    u8 busy, stopping, started, reserved19;
    u8 *allocation, *transfer, *frame, *queue;
    u16 packet_limit;
    u8 capacity, head, count, state41, state42, reserved43;
    u8 *assembly;
    u16 assembly_limit, assembled;
    u8 next_fragment, reserved53[3];
    u32 completed, missed, failed;
} HostIso;
USB_SIZE(HostIso, 68);
USB_OFFSET(HostIso, channel, 12);
USB_OFFSET(HostIso, allocation, 20);
USB_OFFSET(HostIso, head, 39);
USB_OFFSET(HostIso, assembly, 44);
USB_OFFSET(HostIso, completed, 56);
typedef void (*HostPeriodicCallback)(void *, int, u32);
u8 host_count_endpoint_channels(const u8 *, u32, u32);
void host_allocate_iso_packet_memory(HostHubPort *);
void host_iso_endpoint_setup(HostHubPort *, u8, HostEndpoint *);
void host_release_periodic_channels(int);
void host_pause_iso(u8);
u8 host_iso_wait_idle(HostIso *);
void host_iso_rearm(HostIso *);
void host_iso_complete(void *, int, u32);
void host_iso_receive_out(const u8 *, u16);
u8 host_create_iso_link_queue(void);
u8 dwc2_host_split_fifos(u8, u16, u16, u16);
int dwc2_host_claim_channel(HostBus *);
int dwc2_host_open_periodic(u8, HostPeriodicCallback, void *);
u8 dwc2_host_halt_periodic(u8, int);
void dwc2_host_close_periodic(u8, int);
int dwc2_host_submit_iso(u8, int, u8, u8, u16, u8, u8 *, u32);
void dwc2_host_channel_configure(HostBus *, u32, u32, u32, u32, u32, u8, u8);
int dwc2_host_suspend(u8);
void dwc2_host_resume_control(u32, u32);
u32 dwc2_host_port_raw(u8);
void dwc2_host_gate_suspended_clock(u8, u8);
void dwc2_host_clock_gate(HostBus *, u8);
void dwc2_host_start_noncontrol(HostBus *, u32, HostUrb *, u8 *, u32);
void dwc2_host_start_control(HostBus *, u32, HostUrb *, UsbSetup *, u8 *, u32);
#endif
