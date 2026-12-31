/* Medius v3.6.2 device. Link message enqueue and transmission accounting. */
#include "medius_wire.h"

extern int xQueueSemaphoreTake(void *, uint32_t);
extern int xQueueGenericSend(void *, const void *, uint32_t, int);
extern int xTaskGenericNotify(void *, uint32_t, uint32_t, int, uint32_t *);
extern void *xQueueGenericCreate(uint32_t, uint32_t, uint8_t);
extern uint32_t esp_log_timestamp(void);
extern void esp_log_write(int, const char *, const char *, ...);

#define CELL(type, addr) (*(type volatile *)(uintptr_t)(addr))
#define TX_BASE 0x3fcd62bcu
#define TX_STAGE ((TxFrame *)0x3fcd5c98)
#define TX_LOCKS ((void *volatile *)0x3fcd6518)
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

/* Native entry: 0x40392478. Body: 297 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * d86b8074bf22e1fbf7e59d80137413d5dddc0cc9ecc216d67ddd5b93c5852572.
 * Link send wrapper passes a timeout here. Encodes into a queued frame. */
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
        const char *tag = (const char *)0x3fcc5d44U;
        const char *format = (const char *)0x3fcc5d4cU;
        esp_log_write(2, tag, format, (unsigned long)esp_log_timestamp(), tag, (unsigned)type);
    }
    return sent;
}

typedef int (*FastTxHook)(uint8_t *, uint8_t *, uint32_t);

/* Native entry: 0x420311f4. Body: 10 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 1f6587c794d83f5c466069867a0001f3d1a46e473ec5c81051abf21af8faf299.
 * Stores function pointer read by link_tx at 0x40386be6. */
void link_set_fast_tx_hook(FastTxHook hook)
{
    CELL(FastTxHook, 0x3fcd5a80) = hook;
}
