/* Medius v3.6.2 host. UART1 delivery paths shared by the parser, software
 * interrupt and worker. Layouts checked against 32-bit accesses and strides. */
#include "medius_wire.h"

extern uint64_t esp_timer_get_time(void);
extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);
extern void *xQueueGenericCreate(uint32_t, uint32_t, uint8_t);
extern int xQueueGenericSend(void *, const void *, uint32_t, int);
extern int xQueueGenericSendFromISR(void *, const void *, int *, int);
extern int xQueueReceive(void *, void *, uint32_t);
extern uint32_t uxQueueMessagesWaitingFromISR(void *);
extern int xTaskGenericNotify(void *, uint32_t, uint32_t, int, uint32_t *);
extern void vTaskGenericNotifyGiveFromISR(void *, uint32_t, int *);
extern uint32_t ulTaskGenericNotifyTake(uint32_t, int, uint32_t);
extern void _frxt_setup_switch(void);
extern void xthal_set_intclear(uint32_t);
extern void xthal_set_intset(uint32_t);
extern int spi_flash_cache_enabled(void);
extern void link_frame_dispatch(uint32_t, uint32_t, uint8_t *, uint32_t, uint32_t);

typedef struct {
    uint8_t type, reserved;
    uint16_t length;
    uint8_t payload[72];
} DeferredItem;
typedef struct {
    uint8_t type, flags;
    uint16_t length;
    uint8_t blocks_deferred;
    uint8_t payload[96];
} ShortItem;
typedef struct {
    uint8_t type, flags;
    uint16_t length, offset;
    uint32_t timestamp;
    uint8_t blocks_direct, blocks_priority, blocks_deferred;
} RxDescriptor;
typedef int (*DeferredReceiver)(uint8_t, uint8_t *, uint16_t);
typedef int (*DirectReceiver)(uint8_t, uint8_t *, uint16_t, int);
typedef void (*ReportHook)(uint8_t, uint8_t, uint8_t *, uint16_t);
_Static_assert(sizeof(DeferredItem) == 76, "software interrupt ring");
_Static_assert(sizeof(ShortItem) == 102, "short queue item");
_Static_assert(sizeof(RxDescriptor) == 16, "descriptor");
_Static_assert(offsetof(RxDescriptor, timestamp) == 8, "timestamp");
_Static_assert(offsetof(ShortItem, payload) == 5, "priority payload");

#define CELL(type, addr) (*(type volatile *)(uintptr_t)(addr))
#define CONFIG 0x3fcafc58u
#define STATE 0x3fcd5bd0u
#define RX_LOCK ((void *)0x3fca6170)

#define FALLBACK ((ShortItem *)(CONFIG - 0x68))
#define INTERRUPT_MASK CELL(uint32_t, CONFIG)
#define DEFERRED_EXEMPT ((uint32_t *)(CONFIG + 4))
#define DEFERRED_TYPES ((uint32_t *)(CONFIG + 0x24))
#define DEFERRED_CB CELL(DeferredReceiver, CONFIG + 0x44)
#define DEFERRED_RING ((DeferredItem *)(CONFIG + 0x48))
#define SHORT_TX ((ShortItem *)(CONFIG + 0x178))
#define PRIORITY_ENABLED CELL(uint8_t, CONFIG + 0x1de)
#define PRIORITY_EXEMPT ((uint32_t *)(CONFIG + 0x1e0))
#define PRIORITY_TYPES ((uint32_t *)(CONFIG + 0x200))
#define DIRECT_ENABLED CELL(uint8_t, CONFIG + 0x220)
#define DIRECT_EXEMPT ((uint32_t *)(CONFIG + 0x224))
#define DIRECT_TYPE CELL(uint8_t, CONFIG + 0x244)
#define DIRECT_CB CELL(DirectReceiver, CONFIG + 0x248)
#define REPORT_HOOK CELL(ReportHook, CONFIG + 0x24c)
#define DESCRIPTORS ((RxDescriptor *)(CONFIG + 0x250))
#define RX_DATA ((uint8_t *)(CONFIG + 0x850))

#define SHORT_RX ((ShortItem *)(STATE - 0xe28))
#define PROBE_INHIBIT CELL(uint8_t, STATE - 0x20)
#define ACTIVE CELL(uint8_t, STATE - 0x1f)
#define LAST_RX CELL(uint32_t, STATE - 0x1c)
#define DEFERRED_BLOCKED CELL(uint32_t, STATE)
#define DEFERRED_READ CELL(uint32_t, STATE + 8)
#define DEFERRED_WRITE CELL(uint32_t, STATE + 12)
#define PRIORITY_BLOCKED CELL(uint32_t, STATE + 16)
#define RX_TASK CELL(void *, STATE + 20)
#define SHORT_QUEUE CELL(void *, STATE + 24)
#define DIRECT_BLOCKED CELL(uint32_t, STATE + 28)
#define DROPPED_OTHER CELL(uint32_t, STATE + 40)
#define DROPPED_SELECTED CELL(uint32_t, STATE + 44)
#define DATA_READ CELL(uint32_t, STATE + 48)
#define DATA_WRITE CELL(uint32_t, STATE + 52)
#define DESC_READ CELL(uint32_t, STATE + 56)
#define DESC_WRITE CELL(uint32_t, STATE + 60)

static inline int matches(const uint32_t *mask, uint8_t type)
{
    return (mask[type >> 5] & (1u << (type & 31))) != 0;
}

static inline void record_activity(void)
{
    uint32_t stamp = (uint32_t)esp_timer_get_time();
    wire_fence();
    LAST_RX = stamp;
    wire_fence();
    ACTIVE = 1;
}

static inline void count_drop(uint8_t type)
{
    volatile uint32_t *count = &DROPPED_OTHER;
    if (type == 0x10 || type == 0x36 || type == 0x39 || type == 0x3a)
        count = &DROPPED_SELECTED;
    wire_fence();
    uint32_t value = *count;
    wire_fence();
    *count = value + 1;
}

static inline void notify_rx(int *wake)
{
    void *task = RX_TASK;
    if (task)
        vTaskGenericNotifyGiveFromISR(task, 0, wake);
    if (*wake)
        _frxt_setup_switch();
}

static inline void adjust_deferred(int change)
{
    xPortEnterCriticalTimeout(RX_LOCK, UINT32_MAX);
    wire_fence();
    uint32_t count = DEFERRED_BLOCKED;
    wire_fence();
    DEFERRED_BLOCKED = count + change;
    vPortExitCritical(RX_LOCK);
}

/* Native entry: 0x4038014c. Body: 1079 bytes in 8 range(s).
 * Original function-byte SHA-256:
 * be64466e9bb84669870d42d380168c5b2e88e1129a48744e45beb4dda6e88b32.
 * UART1 parser callback registered by 0x42029450 with parser at 0x3fcd5980. */
void link_receive_publish(uint8_t type, uint8_t flags, uint8_t *p,
                          uint16_t n, void *context)
{
    (void)context;
    DirectReceiver direct = DIRECT_CB;
    if (direct && DIRECT_TYPE == type) {
        wire_fence();
        if (direct(flags, p, n, DIRECT_BLOCKED != 0)) {
            record_activity();
            return;
        }
    }
    if (INTERRUPT_MASK && matches(DEFERRED_TYPES, type) && !DEFERRED_BLOCKED &&
        n <= 72 && DEFERRED_WRITE - DEFERRED_READ < 4) {
        DeferredItem *item = DEFERRED_RING + (DEFERRED_WRITE & 3u);
        item->type = type;
        item->length = n;
        if (n)
            memcpy(item->payload, p, n);
        wire_fence();
        ++DEFERRED_WRITE;
        record_activity();
        xthal_set_intset(INTERRUPT_MASK);
        return;
    }
    int priority = matches(PRIORITY_TYPES, type);
    if (priority && !PRIORITY_BLOCKED && n <= 96 && SHORT_QUEUE &&
        uxQueueMessagesWaitingFromISR(SHORT_QUEUE) < 4) {
        ShortItem *item = SHORT_TX;
        item->type = type;
        item->flags = flags;
        item->length = n;
        item->blocks_deferred = DEFERRED_CB && !matches(DEFERRED_EXEMPT, type);
        if (n)
            memcpy(item->payload, p, n);
        int wake = 0;
        if (xQueueGenericSendFromISR(SHORT_QUEUE, item, &wake, 0) == 1) {
            if (item->blocks_deferred) {
                wire_fence();
                ++DEFERRED_BLOCKED;
            }
            record_activity();
            notify_rx(&wake);
            return;
        }
    }
    wire_fence();
    uint32_t write = DESC_WRITE;
    uint32_t next = (write + 1) % 96;
    wire_fence();
    if (DESC_READ == next)
        goto drop;
    uint32_t start = DATA_WRITE;
    uint32_t used = (start - DATA_READ) & 8191;
    if (start + n > 8192) {
        used += 8192 - start;
        start = 0;
    }
    if (used + n >= 8192)
        goto drop;
    wire_fence();
    DATA_WRITE = (start + n) & 8191;
    if ((int32_t)start < 0)
        goto drop;
    if (n)
        memcpy(RX_DATA + start, p, n);
    RxDescriptor *desc = DESCRIPTORS + write;
    desc->type = type;
    desc->flags = flags;
    desc->length = n;
    desc->offset = start;
    desc->timestamp = (type == 0x25 || type == 2) ? (uint32_t)esp_timer_get_time() : 0;
    uint8_t blocked = DIRECT_ENABLED;
    if (blocked) {
        if (type == DIRECT_TYPE || matches(DIRECT_EXEMPT, type))
            blocked = 0;
        else {
            wire_fence();
            ++DIRECT_BLOCKED;
        }
    }
    desc->blocks_direct = blocked;
    desc->blocks_priority = PRIORITY_ENABLED && (priority || !matches(PRIORITY_EXEMPT, type));
    if (desc->blocks_priority) {
        wire_fence();
        ++PRIORITY_BLOCKED;
    }
    blocked = DEFERRED_CB && !matches(DEFERRED_EXEMPT, type);
    if (blocked) {
        wire_fence();
        ++DEFERRED_BLOCKED;
    }
    ReportHook hook = REPORT_HOOK;
    wire_fence();
    uint32_t read = DESC_READ;
    desc->blocks_deferred = blocked;
    if (hook && ((type == 0x10 && n >= 6) || (type == 0x1c && n >= 8)))
        hook(type, flags, p, n);
    wire_fence();
    DESC_WRITE = next;
    record_activity();
    if (read == write) {
        int wake = 0;
        notify_rx(&wake);
    }
    return;
drop:
    count_drop(type);
}

/* Native entry: 0x4037ff78. Body: 462 bytes in 4 range(s).
 * Original function-byte SHA-256:
 * 9279efb36668299b4e8b0648b3cdc916bb48cb9d197a4a2fe8bc3b866ef348b6.
 * Registered in link_init. Drains buffered RX data and wakes the receive worker. */
void link_receive_deferred_isr(void *context)
{
    (void)context;
    xthal_set_intclear(INTERRUPT_MASK);
    int wake = 0;
    for (;;) {
        wire_fence();
        uint32_t read = DEFERRED_READ;
        wire_fence();
        if (read == DEFERRED_WRITE)
            return;
        DeferredItem *item = DEFERRED_RING + (read & 3u);
        if (!DEFERRED_CB || !spi_flash_cache_enabled() ||
            !DEFERRED_CB(item->type, item->payload, item->length))
            break;
        wire_fence();
        ++DEFERRED_READ;
    }
    xPortEnterCriticalTimeout(RX_LOCK, UINT32_MAX);
    uint32_t end = DEFERRED_WRITE;
    uint32_t begin = DEFERRED_READ;
    DEFERRED_BLOCKED += end - begin;
    vPortExitCritical(RX_LOCK);
    /* Reverse traversal plus front insertion retains arrival order. */
    for (uint32_t i = end; i != begin; ) {
        DeferredItem *item = DEFERRED_RING + (--i & 3u);
        uint16_t n = item->length;
        if (n <= 72 && SHORT_QUEUE) {
            ShortItem *out = FALLBACK;
            out->type = item->type;
            out->flags = 0;
            out->blocks_deferred = 1;
            out->length = n;
            memcpy(out->payload, item->payload, n);
            if (xQueueGenericSendFromISR(SHORT_QUEUE, out, &wake, 1) == 1)
                continue;
        }
        adjust_deferred(-1);
        count_drop(item->type);
    }
    wire_fence();
    DEFERRED_READ = end;
    notify_rx(&wake);
}

/* Native entry: 0x40383d74. Body: 508 bytes in 7 range(s).
 * Original function-byte SHA-256:
 * 5915a132ea25ecda543f2bb7db4aee387924ab5d883be29203960f7cf9cc0a5b.
 * Registered as link_rx by link_init. Drains priority and descriptor queues and calls link_frame_dispatch for contiguous payloads. */
void link_receive_task(void *context)
{
    (void)context;
    for (;;) {
        ulTaskGenericNotifyTake(0, 1, 100);
        for (;;) {
            void *queue = SHORT_QUEUE;
            if (queue && xQueueReceive(queue, SHORT_RX, 0) == 1) {
                ShortItem *m = SHORT_RX;
                if (m->length <= 96)
                    link_frame_dispatch(m->type, m->flags, m->payload, m->length, 0);
                else
                    count_drop(m->type);
                if (m->blocks_deferred)
                    adjust_deferred(-1);
                continue;
            }
            wire_fence();
            if (DESC_READ == DESC_WRITE)
                break;
            if (queue && SHORT_QUEUE && uxQueueMessagesWaitingFromISR(SHORT_QUEUE))
                continue;
            wire_fence();
            uint32_t read = DESC_READ;
            RxDescriptor *d = DESCRIPTORS + read;
            if (d->offset + d->length <= 8192)
                link_frame_dispatch(d->type, d->flags, RX_DATA + d->offset,
                                    d->length, d->timestamp);
            else
                count_drop(d->type);
            if (d->blocks_direct || d->blocks_priority || d->blocks_deferred) {
                xPortEnterCriticalTimeout(RX_LOCK, UINT32_MAX);
                if (d->blocks_direct)
                    --DIRECT_BLOCKED;
                if (d->blocks_priority)
                    --PRIORITY_BLOCKED;
                if (d->blocks_deferred)
                    --DEFERRED_BLOCKED;
                vPortExitCritical(RX_LOCK);
            }
            DATA_READ = (d->offset + d->length) & 8191;
            wire_fence();
            DESC_READ = (read + 1) % 96;
            wire_fence();
        }
    }
}

/* Native entry: 0x42029408. Body: 56 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * fe52732816b14ca2f35bad7f7c55c7af5a60bbd1edcdb1ad27906de5dd0cdc99.
 * On leaving inhibition resets last RX time and activity flag. Called by host update handlers. */
void link_set_baud_probe_inhibit(uint8_t inhibit)
{
    if (!inhibit && PROBE_INHIBIT) {
        uint32_t stamp = (uint32_t)esp_timer_get_time();
        wire_fence();
        LAST_RX = stamp;
        wire_fence();
        ACTIVE = 0;
    }
    wire_fence();
    PROBE_INHIBIT = inhibit;
}
