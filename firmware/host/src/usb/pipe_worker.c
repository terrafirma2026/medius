/* Serialize the seven control pipes and the two outstanding link requests. */
#include <stdint.h>
#include <string.h>
#define REQUEST(i) ((uint8_t *)0x3fcc1fb0 + 1416*(i))
#define PIPE(i) ((uint8_t *)0x3fcc2ad0 + 168*(i))
#define BUFFER(i,j) ((uint8_t *)0x3fcace00 + 1024*(i) + 64*(j))
#define PORT (*(uint8_t **)0x3fcc0aac)
#define WORD(p,n) (*(uint32_t *)((p) + (n)))
#define HALF(p,n) (*(uint16_t *)((p) + (n)))
#define TIME(p,n) (*(int64_t *)((p) + (n)))
#define GUARD (*(volatile unsigned *)0x3fcb3174)
#define LOCK ((void *)0x3fca60f4)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int link_send_wait100(uint8_t, uint8_t, const void *, uint16_t);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int64_t esp_timer_get_time(void);
extern void sub_4037801c(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern void sub_40377d8c(unsigned), sub_4202d764(unsigned);
extern void sub_4202d1e0(uint8_t *), sub_4202d080(uint8_t *);
extern void sub_4202d630(unsigned, uint8_t *);
#define VALUE(a) (*(volatile unsigned *)(a))
#define FLAG(a) (*(volatile uint8_t *)(a))
#define HANDLE(a) (*(void **)(a))
extern int64_t __divdi3(int64_t, int64_t);
extern int xTaskGenericNotifyWait(unsigned, unsigned, unsigned, unsigned *, unsigned);
extern int xQueueReceive(void *, void *, unsigned), xQueueGenericSend(void *, const void *, unsigned, unsigned);
extern void sub_4202da18(unsigned), sub_4202db24(unsigned, unsigned);
extern void sub_40378090(unsigned), sub_4202d470(void), sub_4202d19c(unsigned, unsigned);
extern uint8_t *sub_4203d038(const void *, unsigned);
extern void sub_40379888(unsigned), sub_4202dab8(unsigned);
extern int esp_timer_stop(void *), esp_timer_start_once(void *, uint64_t);
typedef struct {
    uint16_t valid;
    uint8_t type, reserved;
    uint16_t size;
    uint8_t slot, tail[7];
} PeriodicRequest;
extern PeriodicRequest sub_4202dbd8(uint8_t *, unsigned);

static inline __attribute__((always_inline)) unsigned wait_ticks(void)
{
    int64_t deadline = INT64_MAX;
    for (unsigned i = 0; i < 2; ++i) {
        uint8_t *r = REQUEST(i);
        if (!r[0] || !r[1]) continue;
        int64_t due = r[3] || r[4] ? TIME(r, 40) : TIME(r, 24);
        if (due < deadline) deadline = due;
    }
    int64_t now = esp_timer_get_time();
    for (unsigned i = 0; i < 7; ++i) {
        uint8_t *p = PIPE(i);
        if (p[1] && p[40]) {
            int64_t due = TIME(p, 32);
            if (due < now + 1000) due = now + 1000;
            if (due < deadline) deadline = due;
        }
        if (p[157] && TIME(p, 160) + 1499 < deadline) deadline = TIME(p, 160) + 1500;
    }
    if (deadline == INT64_MAX) return UINT32_MAX;
    if (deadline <= now) return 0;
    unsigned ms = __divdi3(deadline - now, 1000);
    return (ms * 1000u) / 1000 + 1;
}

static inline __attribute__((always_inline)) void acknowledge(unsigned index, unsigned cursor, int force)
{
    uint8_t *p = PIPE(index);
    unsigned start = 0, token = 0, bytes = 0, slot = 0;
    xPortEnterCriticalTimeout(LOCK, -1);
    if (force) cursor = p[8];
    if ((uint8_t)(cursor-p[119]) <= (uint8_t)(p[8]-p[119])) {
        p[119] = cursor;
        if (p[76] == 2 && !p[78] && (uint8_t)(p[118]-cursor) < 12) {
            p[78] = start = 1;
            token = p[116];
            HALF(p, 84) = bytes = HALF(p, 82);
            slot = p[118] & 15;
        }
    }
    vPortExitCritical(LOCK);
    sub_4037801c(index, start, start, token, bytes, slot);
}

static inline __attribute__((always_inline)) void handle_frame(uint8_t *msg)
{
    uint8_t *data = msg + 24;
    unsigned index = data[0], tag = data[1], sequence = data[2], size = HALF(msg, 4);
    if (index >= 7) return;
    uint8_t *p = PIPE(index);
    int pending = p[1] && p[10] == tag;
    int active = p[64] && !p[65] && (int8_t)p[66] < 0 && p[4] == tag;
    switch (msg[1]) {
    case 69:
        if (size < 10) return;
        p[10] = tag;
        p[1] = 1;
        p[41] = p[54] = 0;
        memcpy(p+11, data+2, 8);
        WORD(p, 20) = WORD(msg, 8);
        WORD(p, 24) = WORD(msg, 12);
        p[40] = 0;
        if (p[64] && (int8_t)p[66] >= 0) {
            if (!p[65]) {
                REQUEST(p[66])[10] = 249;
                sub_4202da18(index);
            }
        } else sub_4202db24(index, p[4]);
        sub_4202d764(index);
        return;
    case 70:
    case 76:
        if (size < 3 || (msg[1] == 70 && size > 67)) return;
        size -= 3;
        if (pending) {
            if (sequence != p[41] || (msg[1] == 70 && sequence >= 12)) {
                p[1] = p[41] = 0;
                uint8_t response[68];
                for (unsigned i = 4; i < 68; ++i) ((volatile uint8_t *)response)[i] = 0;
                response[0] = index;
                response[1] = tag;
                response[2] = 2;
                response[3] = 1;
                link_send_wait100(75, 0, response, 4);
                sub_4202d764(index);
            } else if (msg[1] == 76) p[54] = 1;
            else {
                memcpy((void *)(0x3fcc0ab0 + (12 * index + sequence) * 64), data+3, size);
                p[42 + p[41]++] = size;
            }
        } else if (active) {
            if (sequence != p[7]) sub_4202dab8(index);
            else if (msg[1] == 76) sub_40378090(index);
            else {
                ++p[7];
                xPortEnterCriticalTimeout(LOCK, -1);
                if (p[87] >= 12) {
                    vPortExitCritical(LOCK);
                    sub_4202dab8(index);
                    return;
                }
                unsigned offset = 12 * index + (p[86]+p[87]) % 12;
                memcpy((void *)(0x3fcc0ab0 + offset * 64), data+3, size);
                PeriodicRequest r = sub_4202dbd8(p+76, size);
                vPortExitCritical(LOCK);
                sub_4037801c(index, r.valid & 255, r.valid >> 8, r.type, r.size, r.slot);
            }
        }
        return;
    case 71:
        if (size >= 3 && active) acknowledge(index, sequence, 0);
        return;
    case 72:
        if (size < 2) return;
        if (pending) p[1] = p[41] = p[54] = 0;
        sub_4202db24(index, tag);
        sub_4202d764(index);
        return;
    }
}

static inline __attribute__((always_inline)) void handle_event(uint8_t *msg)
{
    uint8_t *port = (uint8_t *)WORD(msg, 20);
    switch (msg[0]) {
    case 1:
        if (!port) {
            sub_4202d470();
            return;
        }
        for (unsigned i = 0; i < 7; ++i) {
            uint8_t *device = PORT ? PORT : port;
            sub_4202d19c(i, ((uint8_t *)WORD(device,84))[4]);
        }
        PORT = port;
        for (unsigned i = 0; i < 7; ++i) {
            uint8_t *p = PIPE(i);
            unsigned limit = port[14];
            p[0] = 1;
            if (i) {
                uint8_t *desc = sub_4203d038(port, i);
                p[0] = desc != 0;
                limit = desc ? (desc[4] | desc[5] << 8) & 2047 : 8;
            }
            HALF(p, 2) = limit > 64 ? 64 : limit ? limit : 8;
        }
        return;
    case 2:
        sub_4202d470();
        xQueueGenericSend(HANDLE(0x3fcc0aa0), 0, 0, 0);
        return;
    case 3: {
        uint8_t *p = PIPE(0);
        FLAG(0x3fcc0a98) = 1;
        VALUE(0x3fcc0a94) = WORD(msg, 16);
        if (!p[64]) {
            FLAG(0x3fcc0a98) = 2;
            VALUE(0x3fcc0a90) = WORD(msg, 16);
            xQueueGenericSend(HANDLE(0x3fcc0a9c), 0, 0, 0);
        } else if (msg[2]) {
            if ((int8_t)p[66] < 0) sub_4202db24(0, p[4]);
            else if (!p[65]) {
                REQUEST(p[66])[10] = 249;
                sub_4202da18(0);
            }
        }
        return;
    }
    case 4:
        FLAG(0x3fcc0a98) = 0;
        sub_4202d764(0);
        return;
    case 5: {
        uint8_t *r = REQUEST(msg[1]);
        r[1] = 1;
        if (r[7] < 7) sub_4202d764(r[7]);
        return;
    }
    case 6:
        if (HALF(msg, 4) < 3) return;
        for (unsigned i = 0; i < 2; ++i) {
            uint8_t *r = REQUEST(i);
            if (!r[0] || !r[1] || r[6] != msg[1] || r[7] != msg[24]) continue;
            unsigned ack = msg[25] | msg[26] << 8;
            unsigned base = HALF(r, 72);
            if ((uint16_t)(ack-base) <= (uint16_t)(HALF(r,70)-base)) HALF(r,72) = ack;
            TIME(r,40) = esp_timer_get_time() + 1000000;
            sub_4202d1e0(r);
            sub_4202d080(r);
        }
        return;
    default:
        handle_frame(msg);
    }
}

static inline __attribute__((always_inline)) void expire_requests(int64_t now)
{
    for (unsigned i = 0; i < 2; ++i) {
        uint8_t *r = REQUEST(i);
        if (!r[0] || !r[1]) continue;
        unsigned index = r[7];
        uint8_t *p = PIPE(index);
        if (r[3] || r[4]) {
            if (now < TIME(r,40)) continue;
            if (r[3]) {
                xPortEnterCriticalTimeout((void *)0x3fca60fc, -1);
                r[0] = 0;
                vPortExitCritical((void *)0x3fca60fc);
            } else {
                r[4] = 0;
                TIME(r,24) += esp_timer_get_time() - TIME(r,32);
                if (index < 7 && p[64] && p[66] == i && !p[65]) {
                    r[5] = 1;
                    acknowledge(index, 0, 1);
                }
            }
        } else if (now >= TIME(r,24)) {
            if (!r[2]) {
                r[4] = 0;
                r[3] = 1;
                HALF(r,8) = 249;
                if (!r[5]) TIME(r,40) = esp_timer_get_time() + 1000000;
                sub_4202d1e0(r);
            } else {
                if (index < 7 && p[64] && p[66] == i && !p[65]) {
                    r[10] = 254;
                    sub_4202da18(index);
                    if (r[3]) continue;
                }
                TIME(r,24) = now + 50000;
            }
        }
    }
}

/* 0x4038c270. Process queued messages before consuming completion notifications. */
void sub_4038c270(void *argument)
{
    (void)argument;
    struct {
        unsigned events;
        uint8_t message[92];
        volatile unsigned guard;
    } frame;
    frame.guard = GUARD;
    for (;;) {
        frame.events = 0;
        unsigned ticks = wait_ticks();
        FLAG(0x3fcc0a88) = 1;
        xTaskGenericNotifyWait(0, 0, UINT32_MAX, &frame.events, ticks);
        FLAG(0x3fcc0a88) = 0;
        while (xQueueReceive(HANDLE(0x3fcc0aa8), frame.message, 0) == 1)
            handle_event(frame.message);
        for (unsigned i = 0; i < 7; ++i)
            if (frame.events & (1u << i)) sub_40379888(i);
        unsigned mask = 0, waiting = 0;
        for (unsigned i = 0; i < 7; ++i) {
            uint8_t *p = PIPE(i);
            if ((frame.events & 128) || (p[1] && p[40])) sub_4202d764(i);
            if (p[1]) waiting |= p[40];
            else if (!p[64] || (int8_t)p[66] >= 0) continue;
            mask |= 1u << i;
        }
        FLAG(0x3fcc0a89) = waiting;
        VALUE(0x3fcc0a84) = mask;
        int64_t now = esp_timer_get_time(), next = INT64_MAX;
        for (unsigned i = 0; i < 7; ++i) {
            uint8_t *p = PIPE(i);
            if (!p[157] || p[65]) continue;
            int64_t deadline = TIME(p,160) + 1500;
            if (now >= deadline) sub_4202da18(i);
            else if (deadline < next) next = deadline;
        }
        if (next != INT64_MAX && HANDLE(0x3fcc2f68)) {
            esp_timer_stop(HANDLE(0x3fcc2f68));
            esp_timer_start_once(HANDLE(0x3fcc2f68), next - now < 50 ? 50 : next - now);
        }
        expire_requests(esp_timer_get_time());
    }
}
