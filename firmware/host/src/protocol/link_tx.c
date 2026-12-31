/* Medius v3.6.2 host. Link message enqueue and transmission accounting. */
#include "medius_wire.h"

extern int xQueueSemaphoreTake(void *, uint32_t);
extern int xQueueGenericSend(void *, const void *, uint32_t, int);
extern int xTaskGenericNotify(void *, uint32_t, uint32_t, int, uint32_t *);
extern void *xQueueGenericCreate(uint32_t, uint32_t, uint8_t);
extern uint32_t esp_log_timestamp(void);
extern void esp_log_write(int, const char *, const char *, ...);

#define CELL(type, addr) (*(type volatile *)(uintptr_t)(addr))
#define TX_BASE 0x3fcd5940u
#define TX_STAGE ((TxFrame *)0x3fcd531c)
#define TX_LOCKS ((void *volatile *)0x3fcd5b9c)
#define TX_TASK CELL(void *, TX_BASE - 4)
#define TX_QUEUES ((void *volatile *)TX_BASE)
#define TX_ACTIVE ((uint32_t *)(TX_BASE + 0x14))
#define TX_REMOVED ((uint32_t *)(TX_BASE + 0x24))
#define TX_ENQUEUED ((uint32_t *)(TX_BASE + 0x30))

typedef struct {
    uint16_t length;
    uint8_t bytes[520];
} TxFrame;
_Static_assert(sizeof(TxFrame) == 522, "queue item");

/* Native entry: 0x40383aa4. Body: 351 bytes in 5 range(s).
 * Original function-byte SHA-256:
 * 3bc21a9b475184d4726e6f64e332ffa3a077fbd3ae0cc8f5ed1b932091f37010.
 * Called by both send wrappers with different timeout arguments. Encodes into a queued frame. */
int link_frame_enqueue(uint8_t type, uint8_t flags, const void *p,
                       uint16_t n, uint32_t wait)
{
    unsigned index;
    switch (type) {
    case 0x10: index = 0; break;
    case 0x1c: index = 2; break;
    case 0x57: return 0;
    default: index = 1; break;
    }
    if (xQueueSemaphoreTake(TX_LOCKS[index], wait ? UINT32_MAX : 0) != 1)
        return 0;
    __atomic_fetch_add(TX_ACTIVE + index, 1, __ATOMIC_ACQ_REL);
    TxFrame *item = TX_STAGE + index;
    int size = link_frame_encode(item->bytes, sizeof item->bytes, type, flags, p, n);
    int sent = 0;
    if (size >= 0) {
        item->length = (uint16_t)size;
        if (xQueueGenericSend(TX_QUEUES[index], item, wait, 0) == 1) {
            __atomic_fetch_add(TX_ENQUEUED + index, 1, __ATOMIC_RELEASE);
            sent = 1;
        }
    }
    __atomic_fetch_sub(TX_ACTIVE + index, 1, __ATOMIC_ACQ_REL);
    xQueueGenericSend(TX_LOCKS[index], NULL, 0, 0);
    if (sent) {
        void *task = TX_TASK;
        if (task)
            xTaskGenericNotify(task, 0, 0, 2, NULL);
    } else if (wait) {
        /* The queue-full diagnostic and tag reside in internal data RAM. */
        const char *tag = (const char *)0x3fcb2b04U;
        const char *format = (const char *)0x3fcb2b0cU;
        esp_log_write(2, tag, format, (unsigned long)esp_log_timestamp(), tag, (unsigned)type);
    }
    return sent;
}

typedef int (*TxFilter)(uint8_t, uint16_t, void *);

/* Native entry: 0x42029394. Body: 15 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * c8e48bab271092227ef41873cd00389e85cfa8ce8345b4f2080e446ad33fc7b2.
 * Stores a filter and context at 0x3fcd510c and 0x3fcd5108. TX calls it on type and frame length before sending. */
void link_set_tx_filter(TxFilter hook, void *cookie)
{
    CELL(TxFilter, 0x3fcd510c) = hook;
    CELL(void *, 0x3fcd5108) = cookie;
}

/* Native entry: 0x420293a4. Body: 32 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 9c9c69f6972f7febd3318321515120bcd64dcc10023b23402364e8a439bf9ccc.
 * Ensures queue slot three is allocated with depth 3 and 522-byte items. */
int link_create_fourth_tx_queue(void)
{
    void *q = TX_QUEUES[3];
    if (!q)
        TX_QUEUES[3] = q = xQueueGenericCreate(3, sizeof(TxFrame), 0);
    return q != NULL;
}

/* Native entry: 0x420293c4. Body: 27 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * ebb259becabaac00eadb3a850ec8ba8a03476114b8079c89b3a3ee8158162119.
 * Reads all three enqueue counters from 0x3fcd5970 with fences. */
void link_snapshot_tx_counts(uint32_t *counts)
{
    for (unsigned i = 0; i < 3; ++i)
        counts[i] = __atomic_load_n(TX_ENQUEUED + i, __ATOMIC_ACQUIRE);
}

/* Native entry: 0x420293e0. Body: 40 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * ad63d9d8f07b68d88799a805d5a125e961aeb799c493ef5e4938aaa12fe69a73.
 * Checks signed modular differences of three dequeued counts relative to a caller snapshot. */
int link_tx_counts_reached(const uint32_t *target)
{
    for (unsigned i = 0; i < 3; ++i) {
        uint32_t count = __atomic_load_n(TX_REMOVED + i, __ATOMIC_ACQUIRE);
        if ((int32_t)(count - target[i]) < 0)
            return 0;
    }
    return 1;
}
