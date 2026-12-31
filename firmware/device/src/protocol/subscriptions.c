#include <stdint.h>
#include <string.h>

typedef struct {
    uint16_t id;
    uint8_t channel, direction, options, reserved;
} Subscription;
typedef struct {
    Subscription entries[32];
    uint16_t counters[32];
    uint32_t mask;
    uint8_t count, overflow, reserved[2];
} Subscriptions;
typedef struct {
    void *data;
    uint16_t depth, width, head, tail;
} Queue;
_Static_assert(sizeof(Subscriptions) == 264 && sizeof(Queue) == 12, "capture state layout");

#define TABLE ((Subscriptions *)0x3fcc9cd0)
#define COUNTS ((volatile uint16_t *)0x3fcc9a7c)
#define AVAILABLE (*(uint8_t *)0x3fcc9a74)
#define TABLE_LOCK ((void *)0x3fcb7640)
#define QUEUE_LOCK ((void *)0x3fcb7638)
extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern void input_state_lock(void);
extern void input_state_unlock(void);
extern void *heap_caps_malloc(unsigned, unsigned);
extern void heap_caps_free(void *);
extern void esp_log(unsigned, const char *, const char *, ...);
extern unsigned esp_log_timestamp(void);
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_4203ec7c(void);
extern void sub_4203b23c(void);
extern void sub_42041d7c(unsigned);
extern void sub_42012370(unsigned);
extern void sub_4203d904(void);

static int find_subscription(unsigned channel, unsigned id, unsigned direction)
{
    for (unsigned i = 0; i < TABLE->count && i < 32; ++i) {
        Subscription *row = &TABLE->entries[i];
        if (row->channel == channel && row->id == id && row->direction == direction)
            return i;
    }
    return -1;
}

static int allocate_queues(void)
{
    Queue *queues = (Queue *)0x3fcb7608;
    void *buffers[4];
    for (unsigned i = 0; i < 4; ++i) {
        buffers[i] = heap_caps_malloc((unsigned)queues[i].depth * queues[i].width, 0x804);
        if (!buffers[i]) {
            while (i)
                heap_caps_free(buffers[--i]);
            const char *tag = (const char *)0x3c0522b9;
            esp_log(2, tag, (const char *)0x3c052f4f, esp_log_timestamp(), tag, 0x2aa0);
            return 0;
        }
    }
    xPortInIsrContext();
    xPortEnterCriticalTimeout(QUEUE_LOCK, UINT32_MAX);
    for (unsigned i = 0; i < 4; ++i) {
        queues[i].data = buffers[i];
        queues[i].head = queues[i].tail = 0;
    }
    xPortInIsrContext();
    vPortExitCritical(QUEUE_LOCK);
    AVAILABLE = 1;
    return 1;
}

/* 0x4204c074. Allocate all four queues before publishing
 * the first subscription. Remove counters together with their owning row. */
void capture_subscription_update(uint8_t channel, uint16_t id, uint8_t direction,
                                 uint8_t enable, uint8_t options)
{
    volatile uint32_t saved = *(volatile uint32_t *)0x3fcc68c8;
    xPortEnterCriticalTimeout(TABLE_LOCK, UINT32_MAX);
    int existing = enable ? find_subscription(channel, id, direction) : -1;
    int same = existing >= 0 && TABLE->entries[existing].options == options;
    vPortExitCritical(TABLE_LOCK);
    __asm__ volatile ("memw" ::: "memory");
    if (same && !*(volatile uint8_t *)0x3fcc90a2)
        goto done;
    if (enable && !AVAILABLE && !allocate_queues())
        goto done;

    input_state_lock();
    xPortEnterCriticalTimeout(TABLE_LOCK, UINT32_MAX);
    unsigned before = TABLE->count;
    if (channel == 255 && !enable && id == 0xffff && direction <= 2) {
        memset(TABLE, 0, sizeof *TABLE);
        for (unsigned i = 0; i < 32; ++i)
            COUNTS[i] = 0;
    } else if ((channel < 18 || (channel == 255 && id == 0xffff)) && direction <= 2) {
        int found = find_subscription(channel, id, direction);
        if (enable) {
            if (found < 0 && before >= 32) {
                TABLE->overflow = 1;
            } else {
                if (found < 0) {
                    found = before;
                    ++TABLE->count;
                    TABLE->counters[found] = 0;
                }
                Subscription *item = &TABLE->entries[found];
                item->channel = channel;
                item->id = id;
                item->direction = direction;
                item->options = options;
                sub_4203ec7c();
            }
        } else if (found >= 0 && before <= 32) {
            for (unsigned i = found; i + 1 < before; ++i) {
                TABLE->entries[i] = TABLE->entries[i + 1];
                TABLE->counters[i] = TABLE->counters[i + 1];
            }
            unsigned last = --TABLE->count;
            memset(&TABLE->entries[last], 0, sizeof(Subscription));
            TABLE->counters[last] = 0;
            sub_4203ec7c();
            for (unsigned i = found; i < 31; ++i)
                COUNTS[i] = COUNTS[i + 1];
            COUNTS[31] = 0;
        }
    }
    sub_4203b23c();
    unsigned after = TABLE->count;
    vPortExitCritical(TABLE_LOCK);
    if (after > before) {
        sub_42041d7c(channel);
        input_state_unlock();
    } else {
        sub_42012370(0);
        input_state_unlock();
        if (!after && AVAILABLE)
            sub_4203d904();
    }
done:
    if (saved != *(volatile uint32_t *)0x3fcc68c8)
        __stack_chk_fail();
}
