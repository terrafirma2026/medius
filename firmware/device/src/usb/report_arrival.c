#include <stdint.h>
extern unsigned report_resolve_endpoint(unsigned);
extern uint64_t esp_timer_get_time(void);
extern int app_4037757c_find_report_by_id(int);
extern int sub_403771fc(unsigned);
extern void sub_40377614(int, unsigned);
extern int32_t sub_40377444(uint32_t, int32_t);
extern uint8_t *report_slot_context(unsigned);

static inline __attribute__((always_inline))
void mark_endpoint(unsigned ep, uint8_t value)
{
    ((uint8_t *)0x3fcc953a)[ep] = value;
    *(uint16_t *)0x3fcc9538 |= 1u << ep;
}

/* 0x40377fb0. Record arrival time and arm an idle single-frame slot. */
void sub_40377fb0(uint8_t source, const uint8_t *packet, unsigned size, unsigned delayed)
{
    if (size < 6)
        return;
    unsigned offset = size >= 32 && (packet[5] & 1) ? 32 : 6;
    unsigned tag = offset < size ? packet[offset] : 0;
    unsigned resolved = report_resolve_endpoint(packet[0]);
    int64_t now = esp_timer_get_time();
    unsigned ep = packet[0] & 15;
    mark_endpoint(ep, source);
    if ((resolved & 15) && (resolved & 15) != ep)
        mark_endpoint(resolved & 15, source);
    int primary = app_4037757c_find_report_by_id(packet[0]);
    int alternate = -1;
    if (primary != -1) {
        for (unsigned i = 1; i < 16; ++i)
            if (((volatile int8_t *)0x3fcb84b4)[i] == primary)
                ((uint8_t *)0x3fcc953a)[i] = source;
    } else {
        alternate = sub_403771fc(packet[0]);
        if (alternate != -1)
            sub_40377614(alternate, source);
    }
    uint8_t *count = (uint8_t *)0x3fcc9518 + ep;
    if (*count < 255)
        ++*count;
    int64_t *last = (int64_t *)0x3fcc9498 + ep;
    int64_t previous = *last;
    *last = now;
    uint8_t *late = (uint8_t *)0x3fcc92fa + ep;
    if (delayed && *late < 255)
        ++*late;
    if (packet[5] & 4)
        return;

    uint8_t *slot = 0;
    if (primary != -1)
        slot = report_slot_context(primary);
    else if (alternate != -1)
        slot = (uint8_t *)0x3fcd1c90 + 1056 * (uint16_t)alternate;
    if (slot && (packet[5] & 8) && offset < size && !*(volatile uint8_t *)0x3fcc9a61 &&
        *(uint8_t *)0x3fcc9570 && sub_40377444(now, now >> 32)) {
        unsigned periodic = slot[66];
        int occupied = periodic ? slot[0x2fc] || slot[0x2f8] :
                       *(volatile uint8_t *)(slot + 76) || *(volatile uint8_t *)(slot + 0x269);
        if (!occupied) {
            int64_t next = 0;
            unsigned delay = *(uint32_t *)(slot + 32);
            if (delay) {
                next = *(int64_t *)0x3fcc9568 / 1000 + delay;
                while (next && next <= now)
                    next += 1000;
            }
            int64_t recent = *(int64_t *)(slot + 8);
            if (previous > recent)
                recent = previous;
            if (*(uint16_t *)(slot + (periodic ? 0x398 : 0x2b2)) == 1 &&
                (int64_t)((uint64_t)now - recent) >= 10000) {
                if (!next) {
                    if (now + 500)
                        *(int64_t *)(slot + 24) = now + 500;
                } else if (next - now < 200) {
                    *(int64_t *)(slot + 24) = next;
                }
            }
        }
    }
    for (int i = 0; i < 6 && i < *(int *)0x3fcd0ce4; ++i) {
        if (((uint8_t *)0x3fcd0cba)[i] != resolved)
            continue;
        uint8_t *context = report_slot_context(i);
        if (context) {
            volatile unsigned *cursor = (volatile unsigned *)(context + 0x300);
            ((int64_t *)(context + 0x308))[*cursor & 3] = now;
            context[0x328 + (*cursor & 3)] = tag;
            *(int64_t *)(context + 0x330) = now;
            ++*cursor;
        }
        break;
    }
}
