#pragma once
#include "medius_wire.h"
#include <stdbool.h>

/* Medius K4 3.6.2 host. Protected by the ordered work spinlock. */
typedef struct {
    uint32_t serial;
    uint8_t op, first, second, reserved;
    uint16_t tag, extra;
} OrderedRequest;
typedef struct {
    uint8_t count, head, last_status, reserved;
    OrderedRequest slots[32];
} OrderedQueue;
_Static_assert(sizeof(OrderedRequest) == 12 && offsetof(OrderedRequest, tag) == 8,
               "ordered record");
_Static_assert(offsetof(OrderedQueue, slots) == 4, "ordered slot base");

#define ORDERED_CELL(type, addr) (*(type volatile *)(uintptr_t)(addr))
#define ORDERED_LOCK ((void *)0x3fca60b0u)
#define ORDERED_QUEUE ((volatile OrderedQueue *)0x3fcb49b0u)
#define ORDERED_EPOCH ORDERED_CELL(uint32_t, 0x3fcb497c)
#define ORDERED_WORKER ORDERED_CELL(void *, 0x3fcb49a4)
#define ORDERED_SERIAL ORDERED_CELL(uint32_t, 0x3fcb49ac)

int xPortEnterCriticalTimeout(void *, uint32_t);
void vPortExitCritical(void *);
int xTaskGenericNotify(void *, uint32_t, uint32_t, uint32_t, uint32_t *);
void ordered_request_enqueue(uint8_t, uint8_t, uint8_t, uint16_t, uint16_t);

static inline void wake_ordered_worker(void)
{
    void *task = ORDERED_WORKER;
    if (task) xTaskGenericNotify(task, 0, 0, 2, NULL);
}

static inline bool configuration_op(uint8_t op)
{
    return op <= 246 || op == 250;
}
