/* Medius K4 host v3.6.2: native USB stream polling layout.
 * All fixed addresses belong to the host application, not the device image.
 * Unknown bytes retain offset-based names. No assembly or binary payloads.
 * The C11 fence expresses the exported MEMW ordering in ordinary GCC C.
 * Only the retry clear and two timestamp getters have been checked byte-exact
 * with native literal placement. Larger routines retain explicit C11 fences
 * and typed layouts; select them only after the integrating compiler checks
 * their native bytes. Runtime behavior has not been exercised on hardware.
 */
#ifndef MEDIUS_HOST_POLLING_H
#define MEDIUS_HOST_POLLING_H
#include <stdint.h>
#include <stddef.h>
#include <stdatomic.h>

typedef struct HostHubPort HostHubPort;
typedef struct HostBus HostBus;
typedef struct HostEndpoint HostEndpoint;
typedef struct HostUrb HostUrb;
struct HostEndpoint {
    uint8_t length, type, address, attributes, max_packet[2], interval;
};
struct HostUrb {
    void *next, *channel;
    HostHubPort *port;
    HostEndpoint *endpoint;
    uint8_t toggle, reserved17[3];
    uint32_t interval_us;
    void *setup;
    uint8_t *buffer;
    uint32_t remaining, flags;
    int32_t actual;
    uint32_t timeout;
    int32_t error;
    uint32_t iso_packets, start_frame;
    void (*complete)(void *, int32_t);
    void *context;
};
_Static_assert(offsetof(HostUrb, complete) == 60, "native completion offset");
typedef struct { uint32_t low; int32_t high; } HostTime;
typedef struct HostStream {
    void *buffer;
    HostHubPort *port;
    HostEndpoint *endpoint;
    uint8_t descriptor_copy[7], reserved19;
    HostUrb *urb;
    uint16_t logical_id;
    uint8_t pool_index, slot, interface_id, ordinal, address, type;
    uint8_t interval, use_override, generation, reserved35;
    uint16_t max_packet, transfer_length, poll_ms;
    uint8_t allocated, active, armed, retry, partial_pending, flag47, flag48;
    uint8_t reserved49;
    uint16_t notice_sequence;
    uint32_t tick52, tick56;
    uint8_t flag60, flag61, halted, deferred_halt, flag64, busy;
    uint16_t frame;
    uint8_t reserved68[4];
    uint8_t sequence, base, retained_count, retained_valid, retained_start, limit;
    uint8_t reserved78[2];
    HostTime reference, boost_start, boost_duration, boost_until;
    int32_t window_us;
    uint8_t protect, protection_base, reserved118[2];
    HostTime history[8];
    uint8_t waiting_credit, reserved185;
    uint16_t frame_markers[4];
    uint8_t reserved194[6];
} HostStream;
_Static_assert(sizeof(void *) == 4, "ESP32-S3 32-bit target required");
_Static_assert(sizeof(HostStream) == 200, "native stream stride");
_Static_assert(offsetof(HostStream, urb) == 20, "native URB offset");
_Static_assert(offsetof(HostStream, poll_ms) == 40, "native period offset");
_Static_assert(offsetof(HostStream, halted) == 62, "native halt offset");
_Static_assert(offsetof(HostStream, waiting_credit) == 184, "native credit offset");

#define HOST_VAR(type, address) (*(type volatile *)(uintptr_t)(address))
#define HOST_HID_STREAMS ((HostStream * volatile *)(uintptr_t)0x3fcbca94u)
#define HOST_STREAM_POOL ((HostStream *)(uintptr_t)0x3fcbd370u)
#define HOST_STREAM_LOCK ((void *)(uintptr_t)0x3fca60d8u)
#define HOST_EXACT HOST_VAR(uint8_t, 0x3fca60d6u)
#define HOST_RETRY HOST_VAR(uint8_t, 0x3fcbca8bu)
#define HOST_UPDATING HOST_VAR(uint8_t, 0x3fcbc1cau)
static inline __attribute__((always_inline)) void host_fence(void)
{
    atomic_thread_fence(memory_order_seq_cst);
}
static inline __attribute__((always_inline)) uint8_t host_byte(const volatile uint8_t *value)
{
    host_fence();
    return *value;
}
static inline __attribute__((always_inline)) uint16_t host_half(const volatile uint16_t *value)
{
    host_fence();
    return *value;
}
#define HOST_PUBLISH(destination, value) do { host_fence(); (destination) = (value); } while (0)

extern int64_t esp_timer_get_time(void);                          /* 0x40377010 */
extern int xPortEnterCriticalTimeout(void *, int32_t);           /* 0x4038a298 */
extern void vPortExitCritical(void *);                          /* 0x4038a3a8 */
extern int xPortInIsrContext(void);                             /* 0x4038a25c */
extern void vTaskDelay(uint32_t);                               /* 0x40388840 */
extern int xQueueSemaphoreTake(void *, uint32_t);                /* 0x40387e9c */
extern int xQueueGenericSend(void *, const void *, uint32_t, int);/* 0x40387a54 */
extern uint8_t get_403770dc(void);                              /* 0x403770dc */
extern uint8_t host_get_forwarding_inhibit(void);                /* 0x403770b4 */
extern uint32_t host_get_current_generation(void);               /* 0x42036338 */
extern int hid_rearm_with_credit_gate(HostStream *);             /* 0x4038eebc */
extern void sub_4038ebe0(HostStream *);                          /* 0x4038ebe0 */
extern int usbh_kill_urb(HostUrb *);                             /* 0x420282c4 */
extern int usbh_kill_urb_with_actual(HostUrb *, uint32_t *);      /* 0x420282d8 */
extern void host_set_sof_interrupt(int);                        /* 0x420345cc */
extern void host_usb_log(const char *, ...);                    /* 0x42036398 */
extern int vendor_sorted_indices(uint8_t *);                    /* 0x4038e908 */
extern void sub_4202e91c(uint8_t, int);                          /* 0x4202e91c */
extern void sub_4202ea14(int);                                  /* 0x4202ea14 */
extern void sub_4202e88c(HostStream *);                          /* 0x4202e88c */
extern void sub_4202ebdc(HostStream *, const uint8_t *, int);      /* 0x4202ebdc */
extern void vendor_wait_activity(void);                         /* 0x4202e570 */
extern int host_phase_gate_open(void);                          /* 0x4039194c */
extern uint8_t vendor_claim_arm(HostStream *);                   /* 0x4202e3f0 */
extern int vendor_rearm(HostStream *);                          /* 0x4038dd90 */
extern void vendor_queue_partial(HostStream *, uint32_t);         /* 0x4202e6e8 */
extern void vendor_update_frame_participation(HostStream *);      /* 0x4202e388 */
extern int host_recovery_gate(void);                            /* 0x4203cb30 */
extern uint32_t get_403770c8(void);                             /* 0x403770c8 */
extern int hid_submit_read(HostStream *, uint32_t);              /* 0x403770f0 */
extern void sub_403771ac(uint32_t, int);                         /* 0x403771ac */
void sub_4038ecd8(HostStream *, int);
extern int usbh_submit_urb(HostUrb *);                           /* 0x403837f8 */
extern void sub_4038e450(void *, int32_t);                       /* 0x4038e450 */
void sub_4038e0d0(void *, int32_t);
void sub_4038e9bc(uint32_t, uint8_t);
void sub_4038ea08(uint32_t, uint8_t, uint32_t, uint8_t);
uint32_t sub_4038f760(const uint8_t *, uint32_t, int32_t, uint32_t, int);
int dwc2_calc_frame_interval(const HostBus *);
extern void sub_4037b644(void);                                 /* 0x4037b644 */
uint32_t sub_4037757c(uint32_t, uint32_t, int, int);
void sub_4038f088(void);

void sub_4202eea4(HostStream *);
void sub_4202f2d4(HostStream *, int);
int64_t sub_4202f520(void);
int64_t sub_4202f534(void);
uint8_t sub_4202f548(uint32_t *);
uint8_t sub_4202f618(void);
void set_4202f664(void);
uint8_t sub_4202f674(void);
void sub_4202fbb8(void);
void sub_420307cc(HostStream *, uint8_t);
void sub_42030804(HostStream *);
void sub_42030d78(uint8_t);
void sub_42030db0(uint8_t);
uint32_t sub_42030de8(void);
void sub_42030e50(uint32_t);
void sub_42030e90(int8_t, uint8_t);
void sub_420310ec(uint8_t);
void sub_42031160(int8_t, uint8_t);
void sub_42031308(void);
void sub_42031488(uint8_t);
void sub_420314dc(const volatile uint8_t *);
void hid_set_exact_polling(uint8_t);
void hid_set_poll_override(uint8_t);
void sub_4202e430(HostStream *, const uint8_t *);
void hid_apply_poll_phases(const uint8_t *, uint32_t);
void sub_4202e79c(HostStream *);
void host_resume_stream_polling(void);
#endif
