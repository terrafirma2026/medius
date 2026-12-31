/* Report queues, parser lifetime, and deferred transfer dispatch. */
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)
#define FLAG(address) (*(volatile uint8_t *)(address))
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void sub_4204dad8(void);
extern int sub_42018a58(void *, unsigned, unsigned, unsigned, unsigned,
                       void (*)(void), void *, uint8_t *);
extern int sub_403a36e8(unsigned, const void *, unsigned, void *, const void **, uint16_t *);
extern int sub_4037d96c(unsigned, const void *, unsigned, unsigned, unsigned, unsigned,
                       unsigned, unsigned, unsigned, unsigned, void *, unsigned, int);
extern unsigned sub_420408e0(unsigned, unsigned, void *);
extern void sub_4203c920(unsigned);
extern void sub_4203c880(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int64_t esp_timer_get_time(void);
extern int64_t __divdi3(int64_t, int64_t);
extern void sub_4203f494(unsigned, unsigned);
extern int sub_4203b468(void);
extern unsigned sub_42011c68(unsigned, uint8_t *, unsigned);
extern void sub_4203bce8(void *, unsigned, unsigned, unsigned, unsigned, const void *, unsigned);
extern int sub_4203ca28(void);
extern void sub_42011d74(unsigned);

struct report_ring {
    uint8_t *base;
    uint16_t stride, capacity, head, pending;
};

/* 0x4203bda8. Copy the oldest record, including its four-byte header. */
int sub_4203bda8(struct report_ring *queue, void *output)
{
    struct { uint16_t spare, length; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    int copied = 0;
    if (queue->pending) {
        uint16_t index = (queue->head + queue->capacity - queue->pending) % queue->capacity;
        const uint8_t *record = queue->base + (unsigned)index * queue->stride;
        memcpy(&frame.length, record + 2, 2);
        if (frame.length + 4 > queue->stride)
            frame.length = queue->stride - 4;
        memcpy(output, record, frame.length + 4);
        --queue->pending;
        copied = 1;
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
    return copied;
}

/* 0x4203ce18. Decode the identifier pair only when the descriptor covers both fields. */
unsigned sub_4203ce18(const uint8_t *descriptor, unsigned bytes, unsigned data, unsigned length,
                      unsigned context, unsigned option)
{
    struct { unsigned args[2]; uint8_t spare[11], status; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    frame.args[0] = context;
    frame.args[1] = option;
    unsigned result = 0;
    void *parser = bytes >= 12 ? calloc(1, 0x370) : NULL;
    if (parser) {
        unsigned vendor = descriptor[8] | (descriptor[9] << 8);
        unsigned product = descriptor[10] | (descriptor[11] << 8);
        result = sub_42018a58(parser, vendor, product, data, length,
                              sub_4204dad8, frame.args, &frame.status);
    }
    free(parser);
    if (frame.cookie != GUARD)
        __stack_chk_fail();
    return result & 1;
}

/* 0x4204474c. Submit a translated report unless a comparison buffer already matches. */
void sub_4204474c(unsigned slot, const void *input, unsigned bytes, const void *previous)
{
    struct {
        uint16_t spare, count;
        const void *packet;
        uint8_t temp[64];
        volatile uint32_t cookie;
    } frame;
    frame.cookie = GUARD;
    if (sub_403a36e8(slot, input, bytes, frame.temp, &frame.packet, &frame.count) != 1 &&
        (!previous || (frame.count <= 64 && memcmp(frame.packet, previous, frame.count)))) {
        sub_4037d96c(slot, frame.packet, frame.count, 0, 1, frame.packet == input ? 0 : 128,
                      0, 0, 0, 0, (void *)0x3fcc92f8, 0, -1);
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x420447e0. Track the last generated value for each enabled interface. */
void sub_420447e0(unsigned port)
{
    struct { uint8_t report[64]; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    volatile uint8_t *mask = (volatile uint8_t *)(0x3fcc9e6cu + port - 1);
    if (*mask) {
        uint8_t *record = (uint8_t *)0x3fcc9e70 + 624u * (uint16_t)(port - 1);
        for (int i = 0; i < *(volatile int *)0x3fcd0ce4 && i != 6; ++i, record += 104) {
            if (!(*mask & (1u << i)))
                continue;
            unsigned next = sub_420408e0(port, i, frame.report);
            unsigned *saved = (unsigned *)(record + 68);
            if (*saved != next) {
                sub_4204474c(i, frame.report, *(uint16_t *)(record + 64), NULL);
                *saved = next;
            }
        }
        sub_4203c920(port);
        if (FLAG(0x3fcccc60))
            sub_4203c880();
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x42046ae8. Strip a zero ID before queueing the control report. */
void sub_42046ae8(const uint8_t *request)
{
    struct { uint8_t spare[3], data[65]; volatile uint32_t cookie; } frame;
    frame.cookie = GUARD;
    if (request[5]) {
        sub_4203f494(request[5], 1);
    } else if (request[8] && sub_4203b468()) {
        unsigned count = sub_42011c68(0, frame.data, 65);
        if ((uint16_t)(count - 1) <= 64) {
            unsigned skip = !frame.data[0];
            sub_4203bce8(*(void **)0x3fccaa14, 1, request[6], request[9] + 2,
                         frame.data[0], frame.data + skip, (uint16_t)(count - skip));
            if (!sub_4203ca28())
                sub_42011d74(249);
        }
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x4204700c. Limit the sleep by the next deadline, rounding up one millisecond. */
unsigned sub_4204700c(unsigned limit)
{
    void *lock = (void *)0x3fcb7600;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    int active = FLAG(0x3fcc99da) && !FLAG(0x3fcc962f);
    uint64_t deadline = *(volatile uint64_t *)0x3fcc99d0;
    uint64_t now = esp_timer_get_time();
    vPortExitCritical(lock);
    if (!active)
        return limit;
    int64_t delta = (int64_t)(deadline - now);
    unsigned wait = delta < 0 ? 0 : (unsigned)__divdi3(delta, 1000) + 1;
    return wait < limit ? wait : limit;
}
