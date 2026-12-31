/* Medius v3.6.2 device. Early configuration, queues, timers and workers.
 * SHA-256 covers native bytes in listed [start, end) spans, in order. */
#include "native.h"

typedef struct {
    u32 clock_source, direction, resolution_hz, priority, flags;
} GptimerConfig;
typedef struct Gptimer Gptimer;
typedef struct { Callback on_alarm; } GptimerCallbacks;
typedef struct { u8 number, payload[151]; } ControlLane;
typedef struct { u8 *storage; u32 capacity, cursor[3]; } ControlRing;
typedef struct { u8 bytes[84]; } OutWork;
typedef struct { u8 bytes[70]; } ControlRelayWork;
_Static_assert(sizeof(ControlLane) == 152 && sizeof(ControlRing) == 20, "relay and ring");
_Static_assert(sizeof(GptimerConfig) == 20, "GPTimer config");
extern void profile_storage_initialize(void);
extern int esp_register_shutdown_handler(Callback);
extern void profile_shutdown_handler(void);
extern int settings_load_flag(const char *, u8 *);
extern int settings_load_u16(const char *, u16 *);
extern int settings_load_string(const char *, char *, size_t);
extern void read_base_mac(u8 *);
extern int newlib_snprintf(char *, size_t, const char *, ...);
extern void motion_configuration_changed(void);
extern int xQueueGenericSend(Queue *, const void *, u32, int);
extern void vQueueDelete(Queue *);
extern void report_fast_task(void *);
extern void transmit_watchdog_task_entry(void *);
extern void reset_relay_task(void *);
extern void outbound_forward_task(void *);
extern void control_relay_task(void *);
extern void report_receive_observer(u8, u8, u8 *, u16);
extern int device_try_direct_report(u8, u8 *, u16, bool);
extern int device_soft_control_dispatch(u8, u8 *, u16);
extern u16 device_build_credit_frame(u8 *, u8 *, u16);
extern void link_set_receive_observer(Observer);
extern void link_configure_priority_receive(const u8 *, u8, const u8 *, u8);
extern void link_set_fast_transmit_handler(FastHandler);
extern void report_state_init(void *, Callback, Callback);
extern void report_state_callback_a(void);
extern void report_state_callback_b(void);
extern void device_txwd_tick(void *);
extern void input_timer_cb(void *);
extern void catch_action_timer_cb(void *);
extern void decision_timer_alarm_callback(void);
extern void usb_timer_alarm_callback(void);
extern int gptimer_new_timer(const GptimerConfig *, Gptimer **);
extern int gptimer_register_event_callbacks(Gptimer *, const GptimerCallbacks *, void *);
extern int gptimer_enable(Gptimer *);
extern int gptimer_start(Gptimer *);
extern void control_endpoint_reserve_task_storage(void);
extern void clip_ring_init(void *, u8 *, u32, void *);

#define PACE SLOT(u8, 0x3fccace4)
#define RATE_HZ SLOT(u16, 0x3fccace0)
#define REPORT_MUTEX SLOT(Queue *, 0x3fcc9a54)
#define TXWD_TIMER SLOT(Timer *, 0x3fcc9a50)
#define TXWD_TASK SLOT(Task *, 0x3fcc92b0)
#define CLIP_STORAGE SLOT(u8 *, 0x3fccac8c)
#define CLIP_CAPACITY SLOT(u32, 0x3fccac88)
#define RESET_GATE SLOT(Queue *, 0x3fcd028c)
#define OUT_QUEUE SLOT(Queue *, 0x3fcd0ad8)
#define RELAY_QUEUE SLOT(Queue *, 0x3fcc8c54)

/* Keep separate storage for each loaded halfword and capture values before
 * the fence. Invalid bounds leave the corresponding existing setting intact. */
static void load_byte_option(const char *key, u16 *out, u32 limit, volatile u8 *slot)
{
    if (settings_load_u16(key, out)) {
        u16 value = *out;
        if (value < limit) {
            memw();
            *slot = (u8)value;
        }
    }
}

static void load_window(const char *key, u16 *out, volatile u32 *slot)
{
    if (settings_load_u16(key, out)) {
        u32 us = *out * 1000U;
        memw();
        *slot = us;
    }
}

/* Most persisted motion settings moved here from the older worker startup. */
/* Native entry: 0x420495c0. [0x420495c0, 0x420497a0)
 * Original function-byte SHA-256:
 * 1f520d78bf692b192b403387adece5a8f48c894e4bc6b03a203d32d5a4861479. */
void identity_initialize(void)
{
    if (!SLOT(Queue *, 0x3fccff34))
        SLOT(Queue *, 0x3fccff34) = rtos_create_mutex_type(1);
    if (!SLOT(Queue *, 0x3fcc8794)) {
        Queue *signal = empty_signal();
        SLOT(Queue *, 0x3fcc8794) = signal;
        xQueueGenericSend(signal, NULL, 0, 0);
    }
    profile_storage_initialize();
    (void)esp_register_shutdown_handler(profile_shutdown_handler);
    settings_load_flag("imperf", PTR(u8, 0x3fccff39));
    u16 riding = 0;
    load_window("o7", &riding, PTR(volatile u32, 0x3fccbafc));
    u16 pace = 0, rate = 0, forced = 0, bearing = 0, coupled = 0;
    load_window("ob", &bearing, PTR(volatile u32, 0x3fcb7660));
    load_byte_option("oc", &coupled, 2, PTR(volatile u8, 0x3fccbaf8));
    load_byte_option("o8", &pace, 3, &PACE);
    u16 profile = 0;
    load_byte_option("or", &profile, 4, PTR(volatile u8, 0x3fcb765c));
    u16 scope = 0;
    load_byte_option("os", &scope, 2, PTR(volatile u8, 0x3fccace3));
    u16 spread = 0, option = 0;
    if (settings_load_u16("ot", &spread))
        SLOT(u16, 0x3fcb765e) = spread;
    if (settings_load_u16("ou", &option) && option < 2)
        SLOT(u8, 0x3fcb765d) = option & 1;
    if (settings_load_u16("o9", &rate)) {
        u16 value = rate;
        memw();
        RATE_HZ = value;
    }
    if (settings_load_u16("od", &forced)) {
        u16 value = forced;
        memw();
        SLOT(u16, 0x3fccacd6) = value;
    }
    settings_load_string("oa", PTR(char, 0x3fccacb1), 33);
    u8 mac[6] = {0};
    read_base_mac(mac);
    newlib_snprintf(PTR(char, 0x3fccac90), 33, "Medius-%02X%02X", mac[4], mac[5]);
}

/* A nonzero rate triggers a second load. Preserve the actual QUOU operation,
 * including the native behavior if the second observation is zero. */
/* Native entry: 0x4203d2f4. [0x4203d2f4, 0x4203d34f)
 * Original function-byte SHA-256:
 * 813835f8ab84a5d116e06c3ca834d9c4f2a45c0b3914613d0cd8d6ff842d7924. */
void motion_select_emission_period(void)
{
    memw();
    u8 pace = PACE;
    u32 period = 0;
    if (pace == 1) {
        memw();
        period = SLOT(u32, 0x3fccacdc);
    } else if (pace == 2) {
        u32 divisor = 1000;
        memw();
        if (RATE_HZ) {
            memw();
            u32 rate = RATE_HZ;
            divisor = rate < 1000 ? rate : 1000;
        }
        __asm__ volatile ("quou %0, %1, %2" : "=a"(period) : "a"(1000000U), "a"(divisor));
    }
    memw();
    SLOT(u32, 0x3fccacd8) = period;
    motion_configuration_changed();
}

static void start_counter(Gptimer *volatile *slot, u32 priority, Callback callback,
                          const char *error)
{
    if (*slot)
        return;
    GptimerConfig config = {4, 1, 1000000, priority, 0};
    GptimerCallbacks callbacks = {callback};
    Gptimer *timer = NULL;
    if (gptimer_new_timer(&config, &timer) == 0 &&
        gptimer_register_event_callbacks(timer, &callbacks, NULL) == 0 &&
        gptimer_enable(timer) == 0 && gptimer_start(timer) == 0)
        *slot = timer;
    else
        esp_log_write(1, "usbdev", error, esp_log_timestamp(), "usbdev");
}

/* Native entry: 0x4200dd44. [0x4200dd44, 0x4200dde4)
 * Original function-byte SHA-256:
 * cf4b67bbc553231e35e075bd872a8657c1eb3bdac017f2e8bb9fdd50435ed913. */
void usb_start_auxiliary_timer(void)
{
    start_counter(PTR(Gptimer *volatile, 0x3fcd1bd0), 1, usb_timer_alarm_callback,
                  "E (%lu) %s: timer did not start\n");
}

static void start_worker_timers(void)
{
    if (!TXWD_TIMER) {
        if (!TXWD_TASK)
            xTaskCreatePinnedToCore(transmit_watchdog_task_entry, "txwd", 3072, NULL, 11,
                                    (Task **)&TXWD_TASK, 0);
        TimerArgs watchdog = {.callback = device_txwd_tick, .name = "txwd"};
        if (!esp_timer_create(&watchdog, (Timer **)&TXWD_TIMER))
            esp_timer_start_periodic(TXWD_TIMER, 50000);
    }
    start_counter(PTR(Gptimer *volatile, 0x3fcc93ac), 3, decision_timer_alarm_callback,
                  "E (%lu) %s: decide timer did not start\n");
    usb_start_auxiliary_timer();
    if (!SLOT(Queue *, 0x3fccdc7c))
        SLOT(Queue *, 0x3fccdc7c) = rtos_create_mutex_type(1);
    if (!SLOT(Queue *, 0x3fcc90a8))
        SLOT(Queue *, 0x3fcc90a8) = rtos_create_mutex_type(1);
    if (!SLOT(Timer *, 0x3fccdc80)) {
        TimerArgs timer = {.callback = input_timer_cb, .name = "t0"};
        esp_timer_create(&timer, PTR(Timer *, 0x3fccdc80));
    }
    if (!SLOT(Timer *, 0x3fccaa2c)) {
        TimerArgs timer = {.callback = catch_action_timer_cb, .name = "t1"};
        esp_timer_create(&timer, PTR(Timer *, 0x3fccaa2c));
    }
}

static void start_relay_workers(void)
{
    if (!RESET_GATE) {
        Queue *gate = rtos_create_mutex_type(1);
        RESET_GATE = gate;
        if (gate)
            xTaskCreatePinnedToCore(reset_relay_task, "rstrelay", 3072, NULL, 21,
                                    PTR(Task *, 0x3fcd0288), ANY_CPU);
    }
    if (!OUT_QUEUE) {
        SLOT(Queue *, 0x3fcd0298) = rtos_create_mutex_type(1);
        SLOT(Queue *, 0x3fcd0ac0) = empty_signal();
        Queue *queue = rtos_create_queue_type(50, sizeof(OutWork), 0);
        OUT_QUEUE = queue;
        if (queue)
            xTaskCreatePinnedToCore(outbound_forward_task, "outfwd", 3072, NULL, 5, NULL, ANY_CPU);
    }
    if (!RELAY_QUEUE) {
        volatile ControlLane *lanes = PTR(volatile ControlLane, 0x3fcc8c58);
        for (int i = 1; i <= 5; ++i)
            lanes[i].number = i;
        lanes[0].number = 0;
        lanes[6].number = 6;
        Queue *queue = rtos_create_queue_type(32, sizeof(ControlRelayWork), 0);
        RELAY_QUEUE = queue;
        if (queue && xTaskCreatePinnedToCore(control_relay_task, "ctrlrly", 4096,
                                             NULL, 13, NULL, 0) != 1) {
            vQueueDelete(RELAY_QUEUE);
            RELAY_QUEUE = NULL;
            esp_log_write(1, "usbdev",
                "E (%lu) %s: control relay task did not start; relayed control requests go unanswered\n",
                esp_log_timestamp(), "usbdev");
        }
    }
}

/* Native entry: 0x42047214. [0x42047214, 0x42047554)
 * Original function-byte SHA-256:
 * b3b37ed71b191b42c6af1fc90b8bd19bf9e87f2983738c8a50c2ea5f38c89b3a. */
void device_workers_init(void)
{
    xTaskCreatePinnedToCore(report_fast_task, "rptfast", 4096, NULL, 23,
                            PTR(Task *, 0x3fcc908c), 0);
    link_set_receive_observer(report_receive_observer);
    link_configure_receive(0x10, device_try_direct_report, PTR(const u8, 0x3c058b5d), 15);
    const u8 *direct = PTR(const u8, 0x3c058b5a);
    const u8 *other = PTR(const u8, 0x3c058b50);
    link_configure_priority_receive(direct, 3, other, 10);
    link_configure_soft_receive(direct, 3, other, 10, device_soft_control_dispatch);
    link_set_fast_transmit_handler(device_build_credit_frame);
    motion_select_emission_period();

    if (!REPORT_MUTEX) {
        REPORT_MUTEX = rtos_create_mutex_type(1);
        report_state_init(PTR(void, 0x3fccc660), report_state_callback_a, report_state_callback_b);
    }
    if (!SLOT(Queue *, 0x3fcc9a4c))
        SLOT(Queue *, 0x3fcc9a4c) = empty_signal();
    start_worker_timers();
    control_endpoint_reserve_task_storage();

    /* There is only one internal fallback allocation in this image. */
    u8 *storage = heap_caps_malloc(65536, 0x400);
    CLIP_STORAGE = storage;
    u32 capacity = 65536;
    if (!storage) {
        CLIP_CAPACITY = 0;
        storage = heap_caps_malloc(8192, 0x804);
        capacity = storage ? 8192 : 0;
        CLIP_STORAGE = storage;
    }
    CLIP_CAPACITY = capacity;
    clip_ring_init(PTR(void, 0x3fccac6c), storage, capacity, PTR(void, 0x3fccaa42));
    start_relay_workers();

    u8 *allocation = heap_caps_malloc(1708, 0x400);
    if (!allocation)
        allocation = heap_caps_malloc(1708, 0x804);
    volatile ControlRing *ring = PTR(volatile ControlRing, 0x3fccaa18);
    memset((void *)ring, 0, sizeof *ring);
    ring->capacity = allocation ? 1024 : 0;
    ring->storage = allocation;
    SLOT(u8 *, 0x3fccaa14) = allocation ? allocation + 1024 : NULL;
    SLOT(u8 *, 0x3fccaa10) = allocation ? allocation + 1536 : NULL;
}
