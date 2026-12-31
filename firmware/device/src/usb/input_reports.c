/* Pending HID input reports and endpoint selection. */
#include <stdint.h>
#include <string.h>
#define LOCK ((void *)0x3fcb8490)
#define SLOTS ((uint8_t (*)[1056])0x3fcd1c90)
#define PENDING (*(volatile uint32_t *)0x3fccdc58)
extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);
extern uint8_t *report_slot_context(unsigned);
extern int sub_40377498(unsigned);
extern int sub_4037ab00(unsigned, unsigned);
extern unsigned sub_40384044(unsigned);
extern void sub_40383e74(unsigned, const void *, unsigned, unsigned);
extern void sub_40377090(uint8_t *, unsigned);
extern unsigned sub_4203b39c(unsigned, unsigned);

typedef struct {
    uint8_t data[64], size, type, tail[18];
} PendingReport;

/* 0x40377614. Mark all endpoint aliases of a slot, including the current mapping. */
void sub_40377614(int slot, unsigned value)
{
    const int8_t *map = (const int8_t *)0x3fcb84e8;
    for (unsigned i = 1; i < 16; ++i)
        if (map[i] == slot)
            ((uint8_t *)0x3fcc953a)[i] = value;
    *(uint16_t *)0x3fcc9538 |= 1U << (SLOTS[slot][60] & 15);
}

/* 0x4037772c. Match the report ID only on interfaces that use numbered reports. */
PendingReport *sub_4037772c(int slot, const uint8_t *payload)
{
    if (slot == -1)
        return 0;
    uint8_t *state = report_slot_context(slot);
    if (!state)
        return 0;
    PendingReport *queue = (PendingReport *)(state + 88);
    unsigned count = state[0x2f8];
    for (unsigned i = 0; i < count && i < 8; ++i) {
        if (queue[i].type == 1 && (!sub_40377498(slot) || queue[i].data[0] == payload[0]))
            return &queue[i];
    }
    return 0;
}

/* 0x40384088. Clear the direct endpoint's pending flag, returning its old value. */
unsigned sub_40384088(unsigned endpoint)
{
    if (!(endpoint & 0x80))
        return 0;
    for (unsigned i = 0; i < 6; ++i) {
        uint8_t *slot = SLOTS[i];
        if (slot[60] == (uint8_t)endpoint) {
            if (slot[66])
                return 0;
            unsigned old = slot[0x2b1];
            if (old)
                slot[0x2b1] = 0;
            return old;
        }
    }
    return 0;
}

/* 0x4037e6f4. Check if a pending report can be replaced. */
unsigned sub_4037e6f4(const uint8_t *route, const uint8_t *data)
{
    if (route[8] && (*(uint8_t *)0x3fccdc52 || *(uint8_t *)0x3fcca828))
        return 0;
    int slot = sub_4037ab00(route[4], route[8]);
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    unsigned found = route[8] ? sub_4037772c(slot, data) != 0 : sub_40384044(route[4]);
    vPortExitCritical(LOCK);
    return found;
}

/* 0x4037e74c. Preserve the queued payload length during replacement. */
int sub_4037e74c(const uint8_t *route, const uint8_t *data, unsigned size)
{
    int slot = sub_4037ab00(route[4], route[8]);
    size = (uint8_t)size;
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    int updated = 0;
    if (route[8]) {
        PendingReport *report = sub_4037772c(slot, data);
        if (report && report->size == size && size <= 64) {
            memcpy(report->data, data, size);
            updated = 1;
        }
    } else if (sub_40384044(route[4])) {
        sub_40383e74(route[4], data, size, 1);
        updated = 1;
    }
    vPortExitCritical(LOCK);
    return updated;
}

/* 0x4037e7c4. Remove a queued or direct report before updating the global count. */
unsigned sub_4037e7c4(const uint8_t *route, const uint8_t *data)
{
    int slot = sub_4037ab00(route[4], route[8]);
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    unsigned removed = route[8];
    if (removed) {
        PendingReport *report = sub_4037772c(slot, data);
        if (report) {
            uint8_t *queue = report_slot_context(slot) + 88;
            sub_40377090(queue, (uint8_t)(((uintptr_t)report - (uintptr_t)queue) / sizeof(*report)));
        } else {
            removed = 0;
        }
    } else {
        removed = sub_40384088(route[4]);
    }
    vPortExitCritical(LOCK);
    if (removed)
        --PENDING;
    return removed;
}

/* 0x4037e524. Emit three bytes per active endpoint. */
int sub_4037e524(uint8_t *dest, int limit)
{
    int used = 0;
    for (int i = 0; i < *(int *)0x3fcd0ce4 && i < 6 && used < limit; ++i) {
        unsigned endpoint = ((uint8_t *)0x3fcd0cba)[i];
        if (endpoint) {
            unsigned interface = ((uint8_t *)0x3fcd0cc0)[i];
            dest[3 * used + 2] = sub_4203b39c(interface, 0);
            dest[3 * used] = interface;
            dest[3 * used + 1] = endpoint;
            ++used;
        }
    }
    return used;
}
