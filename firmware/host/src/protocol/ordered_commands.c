#include "ordered_queue.h"

extern uint32_t host_get_current_generation(void);
extern void host_send_clone_snapshot(void);
extern int link_send_wait100(uint8_t, uint8_t, const void *, uint16_t);
extern int xQueueSemaphoreTake(void *, uint32_t);
extern int xQueueGenericSend(void *, const void *, uint32_t, int);

typedef struct {
    uint32_t generation, stream_epoch;
    uint8_t interface, valid, reserved[2];
} InterfaceMark;

#define INTERFACE_LOCK ((void *)0x3fca60d8u)
#define MARKS ((volatile InterfaceMark *)0x3fcbc1ecu)
#define CLONE_STATE ORDERED_CELL(uint32_t, 0x3fcb499c)
#define CLONE_READY ORDERED_CELL(uint32_t, 0x3fcb4b3c)
#define CLONE_ACTIVE ORDERED_CELL(uint8_t, 0x3fcbb8ea)

/* 0x42030c9c. Update an existing interface before reusing an expired
 * entry. If all 16 marks are live, replace the oldest generation. */
void host_mark_interface(uint8_t interface, uint32_t generation)
{
    uint32_t current = host_get_current_generation();
    xPortEnterCriticalTimeout(INTERFACE_LOCK, UINT32_MAX);
    uint32_t epoch = ORDERED_CELL(uint32_t, 0x3fcbca80);
    volatile InterfaceMark *mark = NULL;
    for (unsigned i = 0; i < 16; ++i) {
        if (MARKS[i].valid && MARKS[i].interface == interface) {
            mark = &MARKS[i];
            break;
        }
    }
    if (!mark) {
        for (unsigned i = 0; i < 16; ++i) {
            if (!MARKS[i].valid || (int32_t)(MARKS[i].generation - current) < 0) {
                mark = &MARKS[i];
                break;
            }
        }
    }
    if (!mark) {
        mark = MARKS;
        for (unsigned i = 1; i < 16; ++i)
            if ((int32_t)(MARKS[i].generation - mark->generation) < 0) mark = &MARKS[i];
    }
    mark->interface = mark->valid = mark->reserved[0] = mark->reserved[1] = 0;
    mark->generation = generation;
    mark->stream_epoch = epoch;
    mark->interface = interface;
    mark->valid = 1;
    volatile uint8_t *stream = (volatile uint8_t *)0x3fcbd38c;
    for (unsigned i = 0; i < 15; ++i, stream += 200)
        if (stream[14] && stream[0] == interface) stream[35] = 1;
    vPortExitCritical(INTERFACE_LOCK);
}

/* 0x4203cb70. Requests from the link may be deferred to the ordered
 * worker. Snapshot publication on the direct path takes a nonblocking lock. */
void clone_publish_request(uint8_t defer)
{
    if (CLONE_STATE == 2) return;
    if (defer && CLONE_STATE == 1 && CLONE_READY) {
        if (!CLONE_ACTIVE) ordered_request_enqueue(247, 0, 0, UINT16_MAX, 0);
        return;
    }
    void *lock = ORDERED_CELL(void *, 0x3fcbb8e4);
    if (!lock || xQueueSemaphoreTake(lock, 0) != 1) return;
    if (CLONE_READY && ORDERED_CELL(uint8_t, 0x3fcbb88e)) {
        if (CLONE_ACTIVE) ORDERED_CELL(uint8_t, 0x3fcbb8e9) = 1;
        else host_send_clone_snapshot();
    }
    xQueueGenericSend(lock, NULL, 0, 0);
}

/* 0x4203d0fc. Flag bit zero selects a single pending configuration
 * bound to the current epoch. The queued form accepts an optional tag. */
void ordered_configuration_request(uint8_t *p, uint16_t length)
{
    if (!length || !configuration_op(p[0])) return;
    if (length > 1 && (p[1] & 1)) {
        if (p[0] == 250) return;
        xPortEnterCriticalTimeout(ORDERED_LOCK, UINT32_MAX);
        uint16_t code = p[0] + 1;
        uint32_t epoch = ORDERED_EPOCH;
        ORDERED_CELL(uint16_t, 0x3fcb4984) = code;
        ORDERED_CELL(uint32_t, 0x3fcb4980) = epoch;
        vPortExitCritical(ORDERED_LOCK);
        wake_ordered_worker();
        return;
    }
    ordered_request_enqueue(p[0], 0, 0, length > 2 ? p[2] : UINT16_MAX, 0);
}

/* 0x4203d300. Ignore an in-flight or queued duplicate. A repeated
 * completed request can be answered using the saved status byte. */
void ordered_endpoint_halt_request(uint8_t *p, uint16_t length)
{
    if (length < 3) return;
    xPortEnterCriticalTimeout(ORDERED_LOCK, UINT32_MAX);
    uint8_t tag = p[2];
    bool pending = ORDERED_CELL(int16_t, 0x3fca60ba) == tag;
    if (!pending) {
        unsigned head = ORDERED_QUEUE->head, count = ORDERED_QUEUE->count;
        for (unsigned i = 0; i < count; ++i) {
            volatile OrderedRequest *r = &ORDERED_QUEUE->slots[(head + i) & 31];
            if (r->op == 254 && r->tag == tag) {
                pending = true;
                break;
            }
        }
    }
    if (pending) {
        vPortExitCritical(ORDERED_LOCK);
    } else if (ORDERED_CELL(int16_t, 0x3fca60b8) == tag) {
        uint8_t status = ORDERED_QUEUE->last_status;
        vPortExitCritical(ORDERED_LOCK);
        uint8_t response[2] = {p[2], status};
        link_send_wait100(68, 0, response, 2);
    } else {
        vPortExitCritical(ORDERED_LOCK);
        ordered_request_enqueue(254, p[0], p[1], p[2], 0);
    }
}
