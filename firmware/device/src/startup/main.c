/* Medius v3.6.2 device. Service bootstrap and clone-event loop.
 * SHA-256 covers native bytes in listed [start, end) spans, in order.
 * Static helpers without a separate native entry factor app_main's inlined
 * paths. The canonical section order and repeated state queries are deliberate. */
#include "native.h"

typedef struct {
    u8 *section[19];
    u8 *section17;
    u16 capacity17;
    u16 length[19], state_a[19], state_b[19];
    u8 present[19], unknown215[2], retry, unknown218[6];
} CloneAssembly;
typedef struct {
    u32 timeout_low, timeout_high;
    u32 activity_low, activity_high;
    u32 last_stamp;
    union {
        struct { u8 seen, up; };
        u16 flags;
    };
} LinkMonitor;
typedef struct {
    u8 *storage;
    u32 capacity, head, tail, first_sequence, next_sequence;
} LogRing;
typedef struct {
    u8 count, pad1[3];
    u32 pending[4];
    u8 query, pad21[3];
    u32 query_key;
} DeviceIdWork;
typedef struct {
    u32 configured, refresh, pending, request_count;
    u32 iteration, last_refresh, notice_threshold, generation;
    u32 previously_up;
    u64 last_periodic, last_quick_retry;
} MainState;
typedef struct { u8 *data; u16 length; } Section;
typedef struct { u32 opaque[24]; } HashOperation;
typedef void (*LogSessionHook)(u8, u8);
_Static_assert(sizeof(CloneAssembly) == 224 && offsetof(CloneAssembly, section17) == 76 &&
    offsetof(CloneAssembly, length) == 82 && offsetof(CloneAssembly, present) == 196 &&
    offsetof(CloneAssembly, retry) == 217, "clone state offsets");
_Static_assert(offsetof(LinkMonitor, flags) == 20 && sizeof(LogRing) == 24, "app state");
_Static_assert(offsetof(DeviceIdWork, query_key) == 24, "ID queue");

#define ASSEMBLY PTR(CloneAssembly, 0x3fcd3e98)
#define MONITOR PTR(volatile LinkMonitor, 0x3fcd3e50)
#define EVENT_QUEUE SLOT(Queue *, 0x3fcd3e68)
#define DIGEST PTR(u8, 0x3fcd3e6c)
#define TEMPORARY_STORAGE SLOT(u8 *, 0x3fcd3c00)
#define REFRESH_REQUESTED SLOT(u8, 0x3fcd3e8c)
#define SNAPSHOT_STARTED PTR(volatile u32, 0x3fcd3e90)
#define INCOMPLETE PTR(volatile u8, 0x3fcd3e94)
#define RETRY_FLAG PTR(volatile u8, 0x3fcd3e95)
#define PSRAM_BYTES SLOT(u32, 0x3fcd3c04)
#define PSRAM_ERROR SLOT(u32, 0x3fcd3be0)
#define BANNER PTR(char, 0x3fcd3cc0)
#define NOTICE_COUNT SLOT(u32, 0x3fcd3cbc)

extern u32 esp_psram_get_size(void);
extern int esp_psram_init(void);
extern int esp_psram_extram_add_to_heap_allocator(void);
extern void mspi_timing_change_speed_mode_cache_safe(u32);
extern void control_uart_init(void);
extern void identity_initialize(void);
extern void control_protocol_init(void);
extern void device_update_session_init(void);
extern void device_log_session_changed(u8, u8);
extern void control_send_initial_version(void);
extern void device_workers_init(void);
extern void device_log_hook(void);
extern void esp_log_set_vprintf(Callback);
extern const char *device_version_string(void);
extern int newlib_snprintf(char *, size_t, const char *, ...);
extern void device_link_message_boundary(u8, u8, u8 *, u16, void *);
extern u32 report_get_normalization_epoch(void);
extern void vTaskPrioritySet(Task *, u32);
extern void watch_current_task(void);
extern void feed_current_task_watchdog(void);
extern int xQueueReceive(Queue *, void *, u32);
extern void profile_flush_pending(void);
extern void session_reset(void);
extern void clone_reset_and_notify_host(void);
extern int psa_hash_setup(HashOperation *, u32);
extern int psa_hash_update(HashOperation *, const u8 *, size_t);
extern int psa_hash_finish(HashOperation *, u8 *, size_t, size_t *);
extern int psa_hash_abort(HashOperation *);
extern void usb_accept_section17(u8 *, u16, u32);
extern void usb_borrow_section17(const u8 *, u16, u32);
extern void usb_apply_section18(const u8 *, u16);
extern u32 usb_clone_configure(u8 *, u16, u8 *, u16, u8 *, u16, u8 *, u16,
                              char *, char *, char *, u8 *, u16, u8 *, u16,
                              u8 *, u16, u8, u8, u8 *, u16, u8 *, u16);
extern int ota_running_image_is_pending(void);
extern void ota_fail_probation(const char *);
extern void drain_device_logs(void);
extern u8 atomic_exchange_byte(volatile u8 *, u8, int);
extern int atomic_compare_exchange_word(volatile u32 *, u32 *, u32, int, int);
extern u8 device_id_is_stored(u16, u16);
extern int device_id_store(u16, u16);
extern int storage_window_available(void);
extern u32 usbd_get_unaligned_write_count(void);
extern void usbd_read_last_unaligned_write(u8 *, u32 *, u32 *);
extern u8 link_read_activity(u32 *);
extern void motion_reset_host_session(void);
extern void link_publish_poll_interval(void);
extern void update_set_host_link_state(u32);
extern void update_service(u64);
extern int confirm_running_image(void);
extern int clone_is_configured(void);
extern void control_service_led_expiry(u64, u32);
extern void profile_persistence_service(void);
extern u32 descriptor_service_patch_refresh(void);
extern void device_relay_current_configuration(void);
extern void request_power_state_publish(void);
extern void profile_refresh_capture_flag(void);
extern int profile_request_baseline(u8 *, u8 *, u16 *);
extern void control_forward_pending_generation(void);

/* Native entry: 0x42013ef4. [0x42013ef4, 0x42013efe)
 * Original function-byte SHA-256:
 * a5fd8879f01baacc695e694c4b39fa28ea71fed1ac9e3e60140ca515775a47d0. */
void control_set_log_session_hook(LogSessionHook hook)
{
    SLOT(LogSessionHook, 0x3fcd4180) = hook;
}

/* Native entry: 0x42013ed8. [0x42013ed8, 0x42013ee2)
 * Original function-byte SHA-256:
 * c4160fa5d7596802758796242b7c499bc06315ae82954046ed3f06ff4c7d0bc3. */
void control_set_first_frame_hook(Callback hook)
{
    SLOT(Callback, 0x3fcd4184) = hook;
}

/* Native entry: 0x42013ec4. [0x42013ec4, 0x42013ed5)
 * Original function-byte SHA-256:
 * 1bedfcc9d734044d0c2c2a7f1f4a65f42f611b6e57aa5b72352386d88a1971f0. */
u8 control_pc_has_sent_frame(void)
{
    memw();
    return SLOT(u8, 0x3fcd41a8);
}

/* Native entry: 0x4204bb9c. [0x4204bb9c, 0x4204bba6)
 * Original function-byte SHA-256:
 * 37924a9951291781217c0ac7473cd04873c1ff94ce7388a09365d778331adfb5. */
u32 clip_get_allocation_capacity(void)
{
    return SLOT(u32, 0x3fccac88);
}

/* Native entry: 0x42015928. [0x42015928, 0x42015933)
 * Original function-byte SHA-256:
 * c7e240c07f43a39a0d40694e70c1a80ad5be7fffb50ad04d90ca78bbcdc68bef. */
u8 update_clone_is_suspended(void)
{
    return SLOT(u8, 0x3fcd56cd);
}

/* Native entry: 0x420158e4. [0x420158e4, 0x42015908)
 * Original function-byte SHA-256:
 * e9d0cd8651121e121b488ece0a5a95ea236701e17a45d5258c650fa26fb9bb23. */
u8 update_take_reclone_request(void)
{
    void *lock = PTR(void, 0x3fcb8590);
    xPortEnterCriticalTimeout(lock, FOREVER);
    u8 request = SLOT(u8, 0x3fcd56cc);
    SLOT(u8, 0x3fcd56cc) = 0;
    vPortExitCritical(lock);
    return request;
}

/* Native entry: 0x420144f8. [0x420144f8, 0x4201450f)
 * Original function-byte SHA-256:
 * 4ead8946a42444c90fe4e00ac76ce47552b1f66aba0f531f91690a3eaedf94d3. */
void control_publish_link_and_interface_state(u32 up, u32 selected)
{
    memw();
    SLOT(u8, 0x3fcd568b) = (u8)up;
    memw();
    SLOT(u8, 0x3fcd568a) = (u8)selected;
}

/* Native entry: 0x4204d62c. [0x4204d62c, 0x4204d63b)
 * Original function-byte SHA-256:
 * d7bd7b14235b0863ddc9414468ec0acbc4c32c183c22173a6680ec0c64b752ef. */
u32 primary_input_interface_is_selected(void)
{
    return SLOT(i32, 0x3fcb7668) >= 0;
}

/* Native entry: 0x420465c8. [0x420465c8, 0x420465e9)
 * Original function-byte SHA-256:
 * 63cf7897335321ad1ef5cc7dc81d9cc4f8aaeb16730716e84adac1895dd5069a. */
void clear_snapshot_auxiliary_state(void)
{
    void *lock = PTR(void, 0x3fcb8490);
    xPortEnterCriticalTimeout(lock, FOREVER);
    SLOT(u16, 0x3fcd1c8c) = 0;
    vPortExitCritical(lock);
}

/* The 19 owned pointers and the borrowed section-17 area have different
 * lifetimes. Only the latter survives this reset. */
/* Native entry: 0x4201d000. [0x4201d000, 0x4201d030)
 * Original function-byte SHA-256:
 * 26dc73b4e5c0fbdaab2031b867e9bfcc5ac99202c91b45a27493cb22007e1cf1. */
void clone_assembly_reset(CloneAssembly *a)
{
    u8 *storage = a->section17;
    u16 capacity = a->capacity17;
    for (unsigned i = 0; i < 19; ++i)
        heap_caps_free(a->section[i]);
    memset(a, 0, sizeof *a);
    a->section17 = storage;
    a->capacity17 = capacity;
}

/* Native entry: 0x42028ff0. [0x42028ff0, 0x4202900f)
 * Original function-byte SHA-256:
 * 95cdacc4cdf63cc24f0c02dd8f45ed4ccbbdb453f3cbd46ba652494052460be0. */
void clone_set_section17_storage(CloneAssembly *a, u8 *storage, u16 capacity)
{
    a->section17 = storage;
    a->capacity17 = storage ? capacity : 0;
    a->present[17] = 0;
    a->length[17] = 0;
    a->state_b[17] = 0;
    a->state_a[17] = 0;
}

/* Native entry: 0x42029010. [0x42029010, 0x4202904b)
 * Original function-byte SHA-256:
 * e6ca74a577a379f9b7c58fa82ef06ee8837366180dbfc5e2881969cac64d2f8f. */
u8 *clone_section_get(CloneAssembly *a, u8 id, u16 *length)
{
    if (id > 18 || !a->present[id]) {
        if (length)
            *length = 0;
        return NULL;
    }
    if (length)
        *length = a->length[id];
    return id == 17 ? a->section17 : a->section[id];
}

/* Message 0x15 now has a one-byte payload, even for a retry with value 0. */
/* Native entry: 0x42038384. [0x42038384, 0x420383be)
 * Original function-byte SHA-256:
 * 5761a95fb85e193e1ece6df8902d0f77a961b33510d6f26815f51fd980be43f8. */
void clone_request(u8 mode)
{
    link_send_wait100(0x15, 0, &mode, 1);
}

/* Native entry: 0x420384e4. [0x420384e4, 0x42038533)
 * Original function-byte SHA-256:
 * 86c24b23c924ebceae388b533f805c6ac4a0e1d1d0f400134333236efc02dec0. */
u8 clone_release_assembly(u32 request_if_pending)
{
    clone_assembly_reset(ASSEMBLY);
    void *lock = PTR(void, 0x3fcb8570);
    xPortEnterCriticalTimeout(lock, FOREVER);
    memw();
    u8 pending = SLOT(u8, 0x3fcd3e96);
    memw();
    SLOT(u8, 0x3fcd3e96) = 0;
    ASSEMBLY->retry = pending;
    memw();
    SLOT(u8, 0x3fcd3e97) = 0;
    vPortExitCritical(lock);
    if (pending && request_if_pending)
        clone_request(0);
    return pending;
}

/* Native entry: 0x42038534. [0x42038534, 0x42038555)
 * Original function-byte SHA-256:
 * 1c38fc45745cb4d24e1350b74c682292f698f483fc0eb792bde32e29ad1c3ab4. */
void clone_free_temporary_storage(void)
{
    if (TEMPORARY_STORAGE) {
        clone_set_section17_storage(ASSEMBLY, NULL, 0);
        heap_caps_free(TEMPORARY_STORAGE);
        TEMPORARY_STORAGE = NULL;
    }
}

/* Transfer ownership only when this is the saved temporary allocation. */
/* Native entry: 0x42038558. [0x42038558, 0x420385e9)
 * Original function-byte SHA-256:
 * 4ffc089df0b6f3d485e15c411345b2b0452fc3fdfbb6b3c0d7a18bc46b3d1989. */
void clone_publish_section17(void)
{
    u16 speed_size, size;
    u8 *speed = clone_section_get(ASSEMBLY, 10, &speed_size);
    u8 *section = clone_section_get(ASSEMBLY, 17, &size);
    u32 speed_is_one = speed && speed_size && speed[0] == 1;
    if (section && section == TEMPORARY_STORAGE) {
        clone_set_section17_storage(ASSEMBLY, NULL, 0);
        TEMPORARY_STORAGE = NULL;
        usb_accept_section17(section, size, speed_is_one);
    } else {
        usb_borrow_section17(section, section ? size : 0, speed_is_one);
    }
}

/* 0x42038b32..0x42038b7a and the out-of-line PSRAM paths at 0x42038ecf. */
static void prepare_log_storage(void)
{
    u32 size = esp_psram_get_size();
    PSRAM_BYTES = size;
    if (!size) {
        int status = esp_psram_init();
        PSRAM_ERROR = (u32)status;
        if (!status) {
            esp_psram_extram_add_to_heap_allocator();
            PSRAM_BYTES = esp_psram_get_size();
        } else {
            void *lock = PTR(void, 0x3fcb8558);
            xPortEnterCriticalTimeout(lock, FOREVER);
            mspi_timing_change_speed_mode_cache_safe(0);
            vPortExitCritical(lock);
        }
        size = PSRAM_BYTES;
    }
    u8 *storage = NULL;
    u32 capacity = 16384;
    if (size)
        storage = heap_caps_malloc(capacity, 0x404);
    if (!storage) {
        capacity = 3840;
        storage = heap_caps_malloc(capacity, 0x804);
    }
    LogRing *log = PTR(LogRing, 0x3fcd3e38);
    memset(log, 0, sizeof *log);
    log->storage = storage;
    log->capacity = storage ? capacity : 0;
}

static void log_startup(void)
{
    char diagnostics[256];
    int retained = boot_read_previous_panic(diagnostics, sizeof diagnostics);
    const char *version = device_version_string();
    int reason = esp_reset_reason();
    newlib_snprintf(BANNER, 320, "medius device %s starting, reset=%d%s%s",
                    version, reason, retained ? " | " : "", retained ? diagnostics : "");
    esp_log_write(3, "device", "I (%lu) %s: %s\n", esp_log_timestamp(), "device", BANNER);
    u32 size = clip_get_allocation_capacity();
    const char *kind = size == 65536 ? "psram" : size ? "internal" : "none";
    if (PSRAM_BYTES) {
        u32 timestamp = esp_log_timestamp();
        esp_log_write(3, "device", "I (%lu) %s: psram: %u bytes, clip ring %u (%s)\n",
                      timestamp, "device", PSRAM_BYTES, size, kind);
    } else {
        u32 timestamp = esp_log_timestamp();
        esp_log_write(2, "device", "W (%lu) %s: psram: none (err 0x%x), clip ring %u (%s)\n",
                      timestamp, "device", PSRAM_ERROR, size, kind);
    }
}

static Section get_section(u8 id)
{
    Section section;
    section.data = clone_section_get(ASSEMBLY, id, &section.length);
    return section;
}

static u8 first_byte(Section section)
{
    return section.data && section.length ? *(volatile u8 *)section.data : 0;
}

/* 0x42038f61..0x42039011. The digest API is external. Each included
 * section contributes a three-byte header, including when it is absent. */
static void snapshot_digest(u8 digest[32])
{
    HashOperation op = {0};
    (void)psa_hash_setup(&op, 0x02000009);
    for (u32 id = 0; id < 19; ++id) {
        if (id == 6 || id == 17)
            continue;
        u16 length = 0;
        u8 *data = clone_section_get(ASSEMBLY, id, &length);
        u8 header[3] = {data != NULL, (u8)length, (u8)(length >> 8)};
        (void)psa_hash_update(&op, header, 3);
        if (data && length)
            (void)psa_hash_update(&op, data, length);
    }
    size_t written = 0;
    if (psa_hash_finish(&op, digest, 32, &written)) {
        psa_hash_abort(&op);
        memset(digest, 0, 32);
    }
}

/* 0x420390a8..0x42039254. The missing-pointer path returns the native
 * predicate value 1. It still replaces the cached digest in the caller. */
static u32 configure_snapshot(void)
{
    Section device = get_section(0);
    Section config = get_section(1);
    Section report = get_section(2);
    Section maker = get_section(3);
    Section product = get_section(4);
    Section serial = get_section(5);
    Section s7 = get_section(7);
    Section s13 = get_section(13);
    Section s14 = get_section(14);
    u8 speed = first_byte(get_section(10));
    Section s11 = get_section(11);
    u8 value = first_byte(get_section(12));
    if (!device.data || !config.data) {
        esp_log_write(1, "device", "E (%lu) %s: snapshot missing device/config\n",
                      esp_log_timestamp(), "device");
        return 1;
    }
    Section s15 = get_section(15);
    Section s16 = get_section(16);
    Section s18 = get_section(18);
    usb_apply_section18(s18.data, s18.data ? s18.length : 0);
    clone_publish_section17();
    return usb_clone_configure(device.data, device.length, config.data, config.length,
        s11.data, s11.length, report.data, report.length,
        (char *)maker.data, (char *)product.data, (char *)serial.data,
        s7.data, s7.length, s13.data, s13.length, s14.data, s14.length,
        speed, value, s15.data, s15.length, s16.data, s16.length);
}

static void handle_snapshot(MainState *state)
{
    clear_snapshot_auxiliary_state();
    u8 digest[32];
    snapshot_digest(digest);
    state->configured = (u8)(state->configured & (state->refresh ^ 1U));
    if (state->configured && !memcmp(digest, DIGEST, 32)) {
        esp_log_write(3, "device", "I (%lu) %s: re-attach identical (unchanged)\n",
                      esp_log_timestamp(), "device");
        clone_publish_section17();
    } else {
        state->configured = configure_snapshot();
        memcpy(DIGEST, digest, 32);
    }
    clone_free_temporary_storage();
    state->pending = clone_release_assembly(1);
    state->refresh = 0;
    if (!state->configured && ota_running_image_is_pending()) {
        for (int i = 0; i < 100; ++i) {
            if (control_pc_has_sent_frame() && !SLOT(u8, 0x3fcd3e25)) {
                memw();
                if (!SLOT(u8, 0x3fcd3e12))
                    break;
            }
            feed_current_task_watchdog();
            drain_device_logs();
            vTaskDelay(50);
        }
        ota_fail_probation("the clone cannot start");
    }
}

static void set_refresh(u8 value)
{
    memw();
    memw();
    REFRESH_REQUESTED = value;
}

static void service_event(MainState *state)
{
    u8 event;
    feed_current_task_watchdog();
    if (!xQueueReceive(EVENT_QUEUE, &event, 50))
        return;
    if (update_clone_is_suspended()) {
        if (event == 1) {
            clone_free_temporary_storage();
            (void)clone_release_assembly(0);
        }
    } else if (event == 2) {
        profile_flush_pending();
        session_reset();
        clone_reset_and_notify_host();
        memset(DIGEST, 0, 32);
        set_refresh(0);
        state->configured = 0;
        state->refresh = 0;
    } else if (event == 1) {
        handle_snapshot(state);
    }
}

/* 0x42038d38..0x42038e30. The receiver enqueues at most four ID pairs.
 * Snapshot query and head under one lock, perform storage I/O outside it,
 * and reacquire it before shifting the then-current queue. */
static void service_device_ids(void)
{
    volatile DeviceIdWork *work = PTR(volatile DeviceIdWork, 0x3fcd3be4);
    void *lock = PTR(void, 0x3fcb8560);
    xPortEnterCriticalTimeout(lock, FOREVER);
    u32 key = work->query_key;
    u8 query = work->query;
    work->query = 0;
    u8 count = work->count;
    bool queued = false;
    for (u8 i = 0; i != count; ++i)
        queued |= work->pending[i] == key;
    u32 head = count ? work->pending[0] : 0;
    vPortExitCritical(lock);

    if (query) {
        u16 vendor = (u16)(key >> 16), product = (u16)key;
        u8 found = queued ? 1 : device_id_is_stored(vendor, product);
        u8 reply[5] = {(u8)vendor, (u8)(vendor >> 8), (u8)product, (u8)(product >> 8), found};
        link_send_wait100(0x54, 0, reply, sizeof reply);
    }
    if (!head || !storage_window_available())
        return;
    u16 vendor = (u16)(head >> 16), product = (u16)head;
    if (!device_id_store(vendor, product)) {
        u8 failures = (u8)(SLOT(u8, 0x3fcd3bd8) + 1);
        SLOT(u8, 0x3fcd3bd8) = failures;
        if (failures < 8)
            return;
        esp_log_write(2, "device",
                      "W (%lu) %s: %04x:%04x: not kept in flash, so asked again after a restart\n",
                      esp_log_timestamp(), "device", vendor, product);
    }
    SLOT(u8, 0x3fcd3bd8) = 0;
    xPortEnterCriticalTimeout(lock, FOREVER);
    count = work->count;
    for (u8 i = 1; i < count; ++i)
        work->pending[i - 1] = work->pending[i];
    if (count)
        work->count = (u8)(count - 1);
    vPortExitCritical(lock);
}

static void service_bounce_log(void)
{
    u32 total = usbd_get_unaligned_write_count();
    if (SLOT(u32, 0x3fcd3bdc) != total) {
        u8 endpoint;
        u32 pointer, length;
        SLOT(u32, 0x3fcd3bdc) = total;
        usbd_read_last_unaligned_write(&endpoint, &pointer, &length);
        esp_log_write(2, "device",
            "W (%lu) %s: unaligned USB transfer bounced (%u so far, last ep=%02x ptr=0x%08x len=%u)\n",
            esp_log_timestamp(), "device", total, endpoint, pointer, length);
    }
}

static u64 join_words(u32 low, u32 high)
{
    return ((u64)high << 32) | low;
}

/* 0x42038e7b..0x42038ecc, 0x4203927a and 0x42039637. The RX side
 * publishes a low word only. Infer the preceding wrap when it exceeds the
 * local low word. Repeated stamps preserve the previously reconstructed time. */
static u32 sample_link(u64 *time)
{
    volatile LinkMonitor *monitor = MONITOR;
    u32 stamp;
    u8 valid = link_read_activity(&stamp);
    u64 now = (u64)esp_timer_get_time();
    *time = now;
    u8 suspended = update_clone_is_suspended();
    if (valid && (!monitor->seen || stamp != monitor->last_stamp)) {
        monitor->last_stamp = stamp;
        monitor->activity_low = stamp;
        monitor->activity_high = (u32)(now >> 32) - ((u32)now < stamp);
        monitor->seen = 1;
    }
    u64 timeout = 15000000;
    if (!suspended) {
        u32 low = monitor->timeout_low;
        u32 high = monitor->timeout_high;
        timeout = join_words(low, high);
    }
    u32 up = 0;
    if ((valid && suspended) || monitor->seen) {
        u32 low = monitor->activity_low;
        u32 high = monitor->activity_high;
        up = (i64)(now - join_words(low, high)) < (i64)timeout;
    }
    if (up && !monitor->up) {
        monitor->up = 1;
        esp_log_write(3, "device", "I (%lu) %s: inter-chip link up\n",
                      esp_log_timestamp(), "device");
        link_publish_poll_interval();
    } else if (!up && monitor->up) {
        monitor->up = 0;
        motion_reset_host_session();
        session_reset();
        esp_log_write(2, "device", "W (%lu) %s: inter-chip link lost -> safety clear\n",
                      esp_log_timestamp(), "device");
    }
    return up;
}

static void service_update(MainState *state, u64 now, u32 up)
{
    u32 selected = state->configured ? primary_input_interface_is_selected() : 0;
    control_publish_link_and_interface_state(up, selected);
    update_set_host_link_state(up);
    update_service(now); /* Both words are passed. The service uses the low word. */
    if (update_take_reclone_request()) {
        memset(DIGEST, 0, 32);
        set_refresh(0);
        clone_request(1);
        state->request_count = 0;
        state->refresh = 0;
        state->configured = 0;
    }
    /* The low-word compares at 0x42039327 and 0x42039335 are both
     * reachable for high word zero. Sample the window even beyond 25 s. */
    if ((i64)now > 10000000) {
        int ready = storage_window_available();
        if ((i64)now > 25000000 || ready)
            confirm_running_image();
    }
    if (!update_clone_is_suspended()) {
        u32 level = up;
        if (up && state->configured && clone_is_configured())
            level = 2;
        led_set_status(level);
    }
    control_service_led_expiry(now, up);
    profile_persistence_service();
}

static u8 take_incomplete_snapshot(u32 now_low)
{
    memw();
    u32 started = *SNAPSHOT_STARTED;
    memw();
    u32 expected = started;
    if (started && (i32)(now_low - started) > 300000 &&
        atomic_compare_exchange_word(SNAPSHOT_STARTED, &expected, 0, 4, 2)) {
        memw();
        memw();
        *INCOMPLETE = 1;
    }
    return atomic_exchange_byte(INCOMPLETE, 0, 4);
}

/* 0x42039361..0x4203950b with the refresh tail at 0x420395fb.
 * A fast retry does not bypass the normal cadence or refresh evaluation.
 * The three suspension queries can observe different states. */
static void service_requests(MainState *s, u64 now, u32 up, u32 next, u8 retry)
{
    if (!s->previously_up && up)
        s->request_count = 0;
    u32 unconfigured = s->configured ^ 1U;
    u8 mode = (u8)(s->refresh | unconfigured);
    if (take_incomplete_snapshot((u32)now)) {
        esp_log_write(2, "device", "W (%lu) %s: snapshot not whole; asked again\n",
                      esp_log_timestamp(), "device");
        s->pending = 1;
        if (up && !update_clone_is_suspended() &&
            (i64)(now - s->last_quick_retry) > 199999) {
            clone_request(mode);
            s->last_quick_retry = now;
        }
    } else {
        s->pending = (u8)(s->pending | (retry != 0));
        if ((u8)(s->pending | unconfigured) == 0)
            s->pending = 0;
    }
    if (!up)
        return;
    if ((u8)(s->pending | unconfigured) && !update_clone_is_suspended()) {
        bool fast = (i32)s->request_count < 6;
        if ((fast && next % 3U == 0) || next % 16U == 0) {
            clone_request(mode);
            if (fast)
                ++s->request_count;
        }
    }
    if (update_clone_is_suspended())
        return;
    u8 refresh = (u8)(s->configured & descriptor_service_patch_refresh());
    if (refresh) {
        set_refresh(1);
        clone_request(1);
        s->last_refresh = next;
        s->refresh = refresh;
    } else if (s->refresh && s->configured) {
        s->refresh = s->configured;
        if ((i32)(next - s->last_refresh) > 15) {
            set_refresh(1);
            clone_request(1);
            s->last_refresh = next;
        }
    }
}

static void service_notices(MainState *s, u64 now, u32 next)
{
    if ((i64)(now - s->last_periodic) > 1000000) {
        link_publish_poll_interval();
        if (!update_clone_is_suspended()) {
            device_relay_current_configuration();
            request_power_state_publish();
        }
        s->last_periodic = now;
    }
    u32 generation = report_get_normalization_epoch();
    if (generation != s->generation) {
        NOTICE_COUNT = 0;
        s->notice_threshold = s->iteration + 11U;
        profile_refresh_capture_flag();
    }
    if (s->configured && (i32)NOTICE_COUNT <= 0 &&
        (i32)next >= (i32)s->notice_threshold && next % 10U == 0) {
        u8 interface, report;
        u16 length;
        if (profile_request_baseline(&interface, &report, &length)) {
            u8 payload[4] = {interface, report, (u8)length, (u8)(length >> 8)};
            control_forward_pending_generation();
            link_send_wait100(0x16, 0, payload, sizeof payload);
            NOTICE_COUNT = NOTICE_COUNT + 1U;
        }
    }
    s->generation = generation;
}

/* Runs in the scheduler's main task. Startup publishes resources as it goes.
 * Queue and most service results are unchecked, as in the native routine.
 * The main loop receives one byte per pass and never returns normally. */
/* Native entry: 0x42038b18. [0x42038b18, 0x42039459)
 * [0x4203945c, 0x42039642)
 * Original function-byte SHA-256:
 * fcb554d7e9b8afd67239058d619554c3bbacd01cfc0f2da396320b8609cc91c0. */
void app_main(void)
{
    prepare_log_storage();
    control_set_log_session_hook(device_log_session_changed);
    control_uart_init();
    identity_initialize();
    ota_start_grace(30000);
    control_protocol_init();
    device_update_session_init();
    control_set_first_frame_hook(control_send_initial_version);
    device_workers_init();
    led_initialize(9, 1);

    EVENT_QUEUE = rtos_create_queue_type(8, 1, 0);
    clone_assembly_reset(ASSEMBLY);
    u8 *storage = PSRAM_BYTES ? heap_caps_malloc(12288, 0x404) : NULL;
    clone_set_section17_storage(ASSEMBLY, storage, storage ? 12288 : 0);
    SLOT(u8 *, 0x3fcd3c08) = storage;
    MONITOR->timeout_low = 500000;
    MONITOR->timeout_high = 0;
    MONITOR->activity_low = 0;
    MONITOR->activity_high = 0;
    MONITOR->last_stamp = 0;
    MONITOR->flags = 0;
    esp_log_set_vprintf(device_log_hook);
    log_startup();
    control_send_initial_version();
    link_set_frame_handler(device_link_message_boundary, NULL);
    link_init(0);
    link_start_sync_task(1);
    clone_request(1);

    MainState state = {.request_count = 1, .last_quick_retry = 0xc000000000000000ULL};
    state.generation = report_get_normalization_epoch();
    state.last_periodic = (u64)esp_timer_get_time();
    vTaskPrioritySet(NULL, 14);
    watch_current_task();
    for (;;) {
        service_event(&state);
        u8 retry = atomic_exchange_byte(RETRY_FLAG, 0, 4);
        drain_device_logs();
        service_device_ids();
        service_bounce_log();
        u64 now;
        u32 up = sample_link(&now);
        service_update(&state, now, up);
        u32 next = state.iteration + 1U;
        service_requests(&state, now, up, next, retry);
        service_notices(&state, now, next);
        state.iteration = next;
        state.previously_up = up;
    }
}
