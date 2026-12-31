#include "ordered_queue.h"

/* 0x4203d96c. Direction matters. A new configuration replaces stale
 * interface settings. A pending halt or epoch marker remains distinct. */
bool ordered_supersedes(const volatile OrderedRequest *newer,
                        const volatile OrderedRequest *older)
{
    uint8_t op = newer->op;
    switch (older->op) {
    case 247: return op == 247;
    case 248:
        return op == 248 && newer->first == older->first && newer->second == older->second;
    case 249:
        if (op != 249 || newer->first != older->first || newer->second != older->second)
            return configuration_op(op);
        return older->second != 10 || (uint8_t)newer->extra == (uint8_t)older->extra;
    case 251: return op == 251;
    case 252: return op == 252;
    case 253: return configuration_op(op) || (op == 253 && newer->first == older->first);
    case 254: case 255: return false;
    default: return configuration_op(op);
    }
}

static volatile OrderedRequest *slot(unsigned head, unsigned offset)
{
    return &ORDERED_QUEUE->slots[(head + offset) & 31];
}

static void remove_at(unsigned head, unsigned offset)
{
    for (unsigned i = offset; i < 31; ++i)
        *slot(head, i) = *slot(head, i + 1);
}

static unsigned replacement_slot(unsigned head, const OrderedRequest *incoming)
{
    /* Discard an older operation superseded by the incoming operation
     * or by another already waiting behind it. */
    for (unsigned i = 0; i < 32; ++i) {
        volatile OrderedRequest *old = slot(head, i);
        if (ordered_supersedes(incoming, old)) return i;
        for (unsigned j = i + 1; j < 32; ++j)
            if (ordered_supersedes(slot(head, j), old)) return i;
    }
    for (unsigned i = 0; i < 32; ++i)
        if (slot(head, i)->op == 248) return i;
    for (unsigned i = 31; i; --i)
        if (slot(head, i)->op != 254) return i;
    return 0;
}

/* 0x42034790. Preserve the newest epoch boundary on overflow. Repeated
 * adjacent power settings consume neither a serial nor a notification. */
void ordered_request_enqueue(uint8_t op, uint8_t first, uint8_t second, uint16_t tag, uint16_t extra)
{
    xPortEnterCriticalTimeout(ORDERED_LOCK, UINT32_MAX);
    volatile OrderedQueue *q = ORDERED_QUEUE;
    unsigned count = q->count, head = q->head;
    if (op == 252 && count) {
        volatile OrderedRequest *last = slot(head, count - 1);
        if (last->op == op && last->first == first && last->second == second) {
            vPortExitCritical(ORDERED_LOCK);
            return;
        }
    }
    if (count == 32) {
        unsigned i = 0;
        while (i < 32 && slot(head, i)->op != 252) ++i;
        if (i < 32) {
            remove_at(head, i);
            q->count = count = 31;
        } else if (op == 255) {
            count = 0;
            q->head = head;
        } else {
            i = 31;
            while (i && slot(head, i)->op != 255) --i;
            if (i) {
                head = (head + i) & 31;
                q->head = head;
                count = 32 - i;
            } else {
                OrderedRequest incoming = {.op=op, .first=first, .second=second, .extra=extra};
                remove_at(head, replacement_slot(head, &incoming));
                count = 31;
            }
        }
    }
    volatile OrderedRequest *entry = slot(head, count);
    entry->serial = ORDERED_SERIAL;
    uint32_t serial = ORDERED_SERIAL;
    q->count = count + 1;
    entry->op = op;
    entry->first = first;
    entry->second = second;
    ORDERED_SERIAL = serial + 1;
    entry->tag = tag;
    entry->extra = extra;
    if (op == 255) ++ORDERED_EPOCH;
    vPortExitCritical(ORDERED_LOCK);
    wake_ordered_worker();
}
