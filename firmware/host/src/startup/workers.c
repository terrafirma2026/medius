/* Medius v3.6.2 host. Application worker setup.
 * SHA-256 covers native bytes in listed [start, end) spans, in order. */
#include "native.h"

extern void hid_forward_task(void *);
extern void credit_task(void *);
extern void control_worker_task(void *);
extern void configuration_switch_task(void *);
extern void control_pipe_task(void *);
extern void vendor_forward_task(void *);
extern void vendor_interrupt_task(void *);
extern void out_worker(HostBus *);
extern void motion_render_worker(void *);
extern void snapshot_timer_callback(void *);
extern void control_drain_timer_callback(void *);
extern void vendor_halt_timer_callback(void *);
extern void motion_grid_timer_dispatch(void *);
extern int control_pipe_receive(u8, u8 *, u16);
extern int credit_receive(u8, u8 *, u16, bool);
extern void link_set_tx_admission(Admission, void *);
extern int host_admit_link_frame(u8, u16, void *);
extern Queue *xQueueCreateCountingSemaphore(u32, u32);

typedef struct {
    u8 unknown0[56];
    u32 first;
    u8 unknown60[6], index, pad;
    u32 second;
    u8 unknown72[96];
} PipeSlot;
_Static_assert(sizeof(PipeSlot) == 168 && offsetof(PipeSlot, index) == 66, "control pipe slot");

/* Initialize three sentinels per slot. Other state survives repeated entry.
 * crdrain creation failure explicitly clears the published handle. */
/* Native entry: 0x4202dca4. [0x4202dca4, 0x4202dd6c)
 * Original function-byte SHA-256:
 * 69fdb4bfbf368c3b3b75a2d5ae5607e68d3fff98c77129ab0f8f7fab229ce3da. */
void host_control_pipe_initialize(void)
{
    volatile PipeSlot *slots = PTR(volatile PipeSlot, 0x3fcc2ad0);
    for (int i = 0; i < 7; ++i) {
        slots[i].second = UINT32_MAX;
        slots[i].first = UINT32_MAX;
        slots[i].index = UINT8_MAX;
    }
    SLOT(Queue *, 0x3fcc0aa8) = rtos_create_queue_type(24, 92, 0);
    SLOT(Queue *, 0x3fcc0aa0) = empty_signal();
    SLOT(Queue *, 0x3fcc0a9c) = empty_signal();
    xTaskCreatePinnedToCore(control_pipe_task, "ctrlpipe", 4096, NULL, 13,
                            PTR(Task *, 0x3fcc0aa4), 0);
    TimerArgs drain = {.callback = control_drain_timer_callback, .name = "crdrain"};
    if (esp_timer_create(&drain, PTR(Timer *, 0x3fcc2f68)) != 0)
        SLOT(Timer *, 0x3fcc2f68) = NULL;
    link_configure_soft_receive(PTR(const u8, 0x3c046b28), 3, PTR(const u8, 0x3c046b1c), 9,
                              control_pipe_receive);
}

/* Unlike the older host, the control queue contains six 16-byte items.
 * ctrlpipe starts before ctrlwk. Creation statuses here are ignored. */
/* Native entry: 0x4203d4cc. [0x4203d4cc, 0x4203d5c4)
 * Original function-byte SHA-256:
 * fded929679a26ce837aa9cbb11e4ec8b46b3f084f7cc9e1ba2d638a6380c5787. */
void host_workers_initialize(void)
{
    Queue *mutex = rtos_create_static_mutex_type(1, PTR(StaticQueue, 0x3fcbb890));
    memw();
    SLOT(Queue *, 0x3fcbb8e4) = mutex;
    SLOT(Queue *, 0x3fcbb8f0) = rtos_create_queue_type(64, 80, 0);
    SLOT(Queue *, 0x3fcbb8ec) = empty_signal();
    xTaskCreatePinnedToCore(hid_forward_task, "hidfwd", 3072, NULL, 15, NULL, 0);
    SLOT(Queue *, 0x3fcb4b40) = rtos_create_queue_type(6, 16, 0);
    host_control_pipe_initialize();
    xTaskCreatePinnedToCore(control_worker_task, "ctrlwk", 4096, NULL, 7,
                            PTR(Task *, 0x3fcb49a4), 0);
    SLOT(Queue *, 0x3fcbb880) = empty_signal();
    xTaskCreatePinnedToCore(configuration_switch_task, "cfgswitch", 8192, NULL, 6, NULL, 0);
    TimerArgs snapshot = {.callback = snapshot_timer_callback, .name = "snap_emit"};
    esp_timer_create(&snapshot, PTR(Timer *, 0x3fcb9378));
    link_set_tx_admission(host_admit_link_frame, NULL);
}

/* Credit setup and halt polling belong to this initializer in v3.6.2. */
/* Native entry: 0x4202fce4. [0x4202fce4, 0x4202fdec)
 * Original function-byte SHA-256:
 * 5dba81cc993bfa5fa2307a6b4ec223b6e0bde41c98e21b4f71502778b9369ec1. */
void vendor_start_workers(void)
{
    SLOT(Queue *, 0x3fcbcf70) = rtos_create_queue_type(32, 80, 0);
    SLOT(Queue *, 0x3fcbcabc) = rtos_create_queue_type(16, 80, 0);
    SLOT(Queue *, 0x3fcbcab8) = empty_signal();
    SLOT(Queue *, 0x3fcbcab4) = empty_signal();
    SLOT(Queue *, 0x3fcbcab0) = rtos_create_mutex_type(1);
    xTaskCreatePinnedToCore(vendor_forward_task, "vendfwd", 3072, NULL, 6, NULL, 0);
    xTaskCreatePinnedToCore(vendor_interrupt_task, "vintr", 3072, NULL, 14, NULL, 0);
    xTaskCreatePinnedToCore(credit_task, "credit", 3072, NULL, 16, PTR(Task *, 0x3fcbc1b8), 0);
    link_configure_receive(0x40, credit_receive, NULL, 0);
    TimerArgs halt = {.callback = vendor_halt_timer_callback, .name = "halt_tick"};
    if (!esp_timer_create(&halt, PTR(Timer *, 0x3fcbc1b4)))
        esp_timer_start_periodic(SLOT(Timer *, 0x3fcbc1b4), 20000);
}

/* Native entry: 0x4200d724. [0x4200d724, 0x4200d764)
 * Original function-byte SHA-256:
 * 721f746f9d37c1faa151004f4a183c9d85721aadd9f16fbd0407fa49419d16bb. */
void out_init(void)
{
    SLOT(Queue *, 0x3fcbe1a4) = rtos_create_mutex_type(1);
    SLOT(Queue *, 0x3fcbe1a0) = empty_signal();
    xTaskCreatePinnedToCore((TaskEntry)out_worker, "outrelay", 4096, NULL, 6, NULL, 0);
}

typedef void (*MotionOutput)(int16_t, int16_t, u32);
typedef struct {
    void (*callback)(u32, int16_t, int16_t);
    u32 context, deadline_us, sum_x, sum_y;
    u8 started, pad21;
    u16 gap_samples;
    u32 pending;
    u16 pending_y, pad30;
    u32 pending_stamp_us;
} MotionBatcher;
typedef struct {
    u32 coefficient_pairs[8], fractions[8], coupled_fractions[2];
} MotionTransform;
_Static_assert(sizeof(MotionBatcher) == 36 && sizeof(MotionTransform) == 72, "motion layouts");
extern int motion_config_load(void *, const void *, size_t);
extern void motion_config_prepare(void *);
extern void motion_processing_reset(void *, void *);
extern void motion_collect_sample(u32, int16_t, int16_t);
extern void motion_filter_reset(void *);
extern void motion_complete_output(int16_t, int16_t, u32);
extern void motion_publish_status(u32);

/* The callback is published even if loading the linked ABCFIX1 data fails.
 * Neither the configuration area nor the counting semaphore is rolled back. */
/* Native entry: 0x4203ef1c. [0x4203ef1c, 0x4203ef3f)
 * [0x4203ef40, 0x4203efb4)
 * Original function-byte SHA-256:
 * ed3abb7596501789d0fb88e045be65397ecd08083be192362b2284e2594a9865. */
bool motion_start_renderer(MotionOutput output)
{
    SLOT(MotionOutput, 0x3fcc42d0) = output;
    void *config = PTR(void, 0x3fcc8d10);
    if (motion_config_load(config, PTR(const void, 0x3c046f68), 0x3c051d2c - 0x3c046f68))
        return false;
    motion_config_prepare(PTR(void, 0x3fcc8d18));
    motion_processing_reset(PTR(void, 0x3fcc7ad0), config);
    SLOT(u16, 0x3fcc43fc) = 0;
    SLOT(u8, 0x3fcc43fe) = 0;
    volatile MotionBatcher *batch = PTR(volatile MotionBatcher, 0x3fcc43d8);
    batch->callback = motion_collect_sample;
    batch->context = 0;
    batch->deadline_us = 0;
    batch->sum_x = 0;
    batch->sum_y = 0;
    batch->started = 0;
    batch->gap_samples = 0;
    batch->pending = 0;
    batch->pending_y = 0;
    batch->pending_stamp_us = 0;
    motion_filter_reset(PTR(void, 0x3fcc42d8));
    Queue *wake = xQueueCreateCountingSemaphore(4, 0);
    SLOT(Queue *, 0x3fcc42b8) = wake;
    return wake && xTaskCreatePinnedToCore(motion_render_worker, "render", 8192, NULL, 6,
                                            PTR(Task *, 0x3fcc42bc), 1) == 1;
}

/* Native entry: 0x42032540. [0x42032540, 0x42032622)
 * Original function-byte SHA-256:
 * 7d8d841a2247e39541c49981d56a9de64e1ea356aa4d1bea79bdaedc0ed82093. */
void host_motion_initialize(void)
{
    if (!SLOT(Queue *, 0x3fcc3538))
        SLOT(Queue *, 0x3fcc3538) = rtos_create_mutex_type(1);
    volatile MotionTransform *t = PTR(volatile MotionTransform, 0x3fcc3444);
    for (int i = 0; i < 8; ++i)
        t->coefficient_pairs[i] = 0x00640064U;
    for (int i = 0; i < 8; ++i)
        t->fractions[i] = 0;
    t->coupled_fractions[1] = 0;
    t->coupled_fractions[0] = 0;
    if (!motion_start_renderer(motion_complete_output))
        esp_log_write(2, "motion", "W (%lu) %s: render engine did not start\n",
                      esp_log_timestamp(), "motion");
    TimerArgs grid = {.callback = motion_grid_timer_dispatch, .name = "mgrid"};
    if (esp_timer_create(&grid, PTR(Timer *, 0x3fcc31c8)) ||
        esp_timer_start_once(SLOT(Timer *, 0x3fcc31c8), 1000))
        esp_log_write(1, "motion", "E (%lu) %s: motion grid did not start\n",
                      esp_log_timestamp(), "motion");
    motion_publish_status(1);
}
