/* Medius v3.6.2 host. 32-bit Xtensa windowed ABI.
 * Only fields touched here are named. Import names are functional labels.
 * Callback is also used as an opaque type for externally handled callbacks. */
#ifndef MEDIUS_START_NATIVE_H
#define MEDIUS_START_NATIVE_H
#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include <string.h>

typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef uint64_t u64;
typedef int32_t i32;
typedef int64_t i64;
typedef void (*Callback)(void);
typedef void (*TaskEntry)(void *);
typedef void (*FrameHandler)(u8, u8, u8 *, u16, void *);
typedef void (*Observer)(u8, u8, u8 *, u16);
typedef int (*DirectHandler)(u8, u8 *, u16, bool);
typedef int (*SoftHandler)(u8, u8 *, u16);
typedef u16 (*FastHandler)(u8 *, u8 *, u16);
typedef int (*Admission)(u8, u16, void *);
typedef struct HostBus HostBus;
typedef void (*HostEventHandler)(u8, u8, u8, u8, u8);
typedef struct Queue Queue;
typedef struct Timer Timer;
typedef struct Task Task;
typedef struct List List;
typedef struct ListLink {
    u32 value;
    struct ListLink *next, *previous;
} ListLink;
typedef struct {
    ListLink links;
    Task *owner;
    List *container;
} ListItem;
struct List {
    u32 count;
    ListLink *index;
    ListLink end;
};
struct Task {
    u8 *top_of_stack;
    ListItem state, event;
    u32 priority;
    u8 *stack;
    char name[16];
    u32 affinity;
    u8 *stack_end;
    u32 base_priority;
    u32 unknown80;
    void *local_storage;
    void (*local_storage_cleanup)(int, void *);
    u32 notification;
    u8 notification_state;
    u8 allocation_mode;
    u8 tail[2];
};
typedef struct { u32 words[21]; } StaticQueue;
typedef struct {
    void (*callback)(void *);
    void *argument;
    u32 dispatch;
    const char *name;
    u32 skip_and_padding;
} TimerArgs;
_Static_assert(sizeof(List) == 20 && sizeof(ListItem) == 20 && offsetof(List, end) == 8, "list layouts");
_Static_assert(offsetof(Task, priority) == 44 && offsetof(Task, stack) == 48 &&
               offsetof(Task, affinity) == 68 && offsetof(Task, base_priority) == 76, "task offsets");
_Static_assert(sizeof(void *) == 4 && sizeof(Task) == 100, "Xtensa TCB");
_Static_assert(offsetof(Task, allocation_mode) == 97, "TCB allocation byte");
_Static_assert(sizeof(TimerArgs) == 20 && sizeof(StaticQueue) == 84, "IDF layouts");

/* Absolute data views refer to this role's original linked image. */
#define PTR(T, address) ((T *)(uintptr_t)(address))
#define SLOT(T, address) (*(T volatile *)(uintptr_t)(address))
#define ANY_CPU 0x7fffffffU
#define FOREVER 0xffffffffU
#define EARLY_LOG_LEVEL SLOT(u32, 0x3fca5bc0)
#define SCHEDULER_RUNNING PTR(volatile u32, 0x3fcb36b8)
#define DISPATCH_STARTED PTR(volatile u32, 0x3fcb3698)

static inline void memw(void) { __asm__ volatile ("memw" ::: "memory"); }
static inline u32 core_id(void)
{
    u32 prid;
    __asm__ volatile ("rsr.prid %0" : "=a"(prid));
    return (prid >> 13) & 1U;
}
static inline void reg_update(uintptr_t addr, u32 clear, u32 set)
{
    memw();
    u32 old = SLOT(u32, addr);
    memw();
    SLOT(u32, addr) = (old & ~clear) | set;
}

_Noreturn void abort(void);
_Noreturn void __assert_func(const char *, int, const char *, const char *);
static inline void require(int ok)
{
    if (!ok)
        __assert_func(NULL, 0, NULL, NULL);
}
u32 esp_log_timestamp(void);
void esp_log_write(int, const char *, const char *, ...);
void ets_printf(const char *, ...);
i64 esp_timer_get_time(void);
void *heap_caps_malloc(size_t, u32);
void heap_caps_free(void *);
int esp_timer_create(const TimerArgs *, Timer **);
int esp_timer_start_periodic(Timer *, u64);
int esp_timer_start_once(Timer *, u64);
int xPortEnterCriticalTimeout(void *, u32);
void vPortExitCritical(void *);
void vTaskDelay(u32);
void vTaskDelete(Task *);
Queue *rtos_create_queue_type(u32, u32, u32);
Queue *rtos_create_mutex_type(u32);
Queue *rtos_create_static_mutex_type(u32, StaticQueue *);
Queue *rtos_create_static_queue(u32, u32, void *, StaticQueue *, u32);
static inline Queue *empty_signal(void) { return rtos_create_queue_type(1, 0, 3); }
int xTaskCreatePinnedToCore(TaskEntry, const char *, u32, void *, u32, Task **, u32);
Task *xTaskCreateStaticPinnedToCore(TaskEntry, const char *, u32, void *, u32, void *, Task *, u32);
void vTaskStartScheduler(void);
int xPortStartScheduler(void);
void esp_startup_start_app(void);
void esp_startup_start_app_other_cores(void);
void main_task(void *);
void app_main(void);
void link_init(u32 role);
void link_start_sync_task(u32 role);
void link_configure_receive(u8, DirectHandler, const u8 *, u8);
void link_configure_soft_receive(const u8 *, u8, const u8 *, u8, SoftHandler);
void link_set_frame_handler(FrameHandler, void *);
void ota_start_grace(u32);
void led_initialize(u32, u32);
void led_set_status(u32);
int boot_read_previous_panic(char *, size_t);
int esp_reset_reason(void);
int link_send_wait100(u32, u32, const void *, u32);
void esp_rom_delay_us(u32);
#endif
