#include <stdint.h>
#include <string.h>

#define REQUESTS ((uint8_t *)0x3fcc1fb0)
#define PIPE(i) ((uint8_t *)0x3fcc2ad0 + 168*(i))
#define PORT (*(uint8_t **)0x3fcc0aac)
#define WORD(p, n) (*(uint32_t *)((p) + (n)))
#define HALF(p, n) (*(uint16_t *)((p) + (n)))
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int link_send_wait100(uint8_t, uint8_t, const void *, uint16_t);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern uint64_t esp_timer_get_time(void);
extern void sub_4037801c(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern void sub_40377d8c(unsigned);
extern void sub_4202d19c(unsigned, unsigned);
extern int host_generation_is_applied(unsigned);
extern int sub_40377988(uint32_t);
extern void out_mark_through_serial(unsigned);
extern int sub_40379638(unsigned, int, unsigned, const uint8_t *, unsigned);
extern void sub_40378090(unsigned);
extern int get_42036348(void);
extern void sub_4202d630(unsigned, uint8_t *);

static void acknowledge_pipe(uint8_t *request)
{
    if (request[5] || request[7] >= 7)
        return;
    uint8_t *pipe = PIPE(request[7]);
    unsigned id = (uint8_t)((request - REQUESTS) / 1416);
    if (!pipe[64] || (int8_t)pipe[66] != (int)id || pipe[65])
        return;
    void *lock = (void *)0x3fca60f4;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    pipe[119] = request[68];
    unsigned start = 0, token = 0, packet = 0, head = 0;
    if (pipe[76] == 2 && !pipe[78] && (uint8_t)(pipe[118] - pipe[119]) < 12) {
        start = 1;
        token = pipe[116];
        head = pipe[118] & 15;
        pipe[78] = 1;
        HALF(pipe, 84) = packet = HALF(pipe, 82);
    }
    vPortExitCritical(lock);
    sub_4037801c(request[7], start, start, token, packet, head);
}

/* 0x4202d1e0. Pack whole fragments into 448-byte replies. Keep at
 * most two unacknowledged messages in flight for each request. */
void sub_4202d1e0(uint8_t *request)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcb3174;
    uint8_t *lengths = request + 55;
    uint8_t *data = request + 0x245;
    while (request[0] && (uint16_t)(HALF(request, 70) - HALF(request, 72)) < 2) {
        unsigned fragments = 0, bytes = 0;
        while (fragments < request[54] && bytes + lengths[fragments] <= 448)
            bytes += lengths[fragments++];
        int final = request[3] && fragments == request[54];
        if (!final && !fragments)
            break;
        if (final || bytes) {
            _Alignas(2) uint8_t packet[454] = {0};
            packet[0] = request[7];
            packet[1] = final ? request[8] : 0;
            packet[2] = final ? request[9] : 0;
            packet[3] = final;
            HALF(packet, 4) = HALF(request, 76);
            memcpy(packet + 6, data, bytes);
            link_send_wait100(50, request[6], packet, bytes + 6);
            ++HALF(request, 70);
            WORD(request, 76) += bytes;
            if (final) {
                void *lock = (void *)0x3fca60fc;
                xPortEnterCriticalTimeout(lock, UINT32_MAX);
                request[0] = 0;
                vPortExitCritical(lock);
                break;
            }
        }
        unsigned size = HALF(request, 52);
        if (size > 832)
            size = 832;
        unsigned remaining = bytes < size ? size - bytes : 0;
        memmove(data, data + bytes, remaining);
        HALF(request, 52) = remaining;
        unsigned tail = request[54] - fragments;
        memmove(lengths, lengths + fragments, tail);
        request[54] = tail;
        request[68] += fragments;
        acknowledge_pipe(request);
    }
    if (saved != *(volatile unsigned *)0x3fcb3174)
        __stack_chk_fail();
}

static void close_request(uint8_t *request, unsigned status, unsigned phase)
{
    request[3] = 1;
    request[4] = 0;
    request[8] = status;
    request[9] = phase;
    if (!request[5])
        *(uint64_t *)(request + 40) = esp_timer_get_time() + 1000000;
    sub_4202d1e0(request);
}

static void send_status(unsigned index, unsigned sequence, unsigned status, unsigned phase)
{
    uint8_t data[4] = {index, sequence, status, phase};
    link_send_wait100(75, 0, data, 4);
}

/* 0x4202d470. Disconnect all seven pipes and finish outstanding requests. */
void sub_4202d470(void)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcb3174;
    for (unsigned i = 0; i < 7; ++i) {
        uint8_t *pipe = PIPE(i);
        unsigned active = pipe[64], complete = pipe[65];
        int id = (int8_t)pipe[66];
        void *lock = (void *)0x3fca60f4;
        xPortEnterCriticalTimeout(lock, UINT32_MAX);
        unsigned phase = pipe[76] == 1 ? 0 : pipe[76] == 2 || pipe[76] == 3 ? 1 : 2;
        vPortExitCritical(lock);
        sub_40377d8c(i);
        if (PORT)
            sub_4202d19c(i, (*(uint8_t **)(PORT + 84))[4]);
        if (active && id >= 0)
            close_request(REQUESTS + 1416*id, 255, phase);
        else if (active && complete != 1)
            send_status(i, pipe[4], 3, phase);
        if (pipe[1])
            send_status(i, pipe[10], 3, 0);
        HALF(pipe, 0) = 0;
        pipe[41] = 0;
    }
    for (unsigned i = 0; i < 2; ++i) {
        uint8_t *request = REQUESTS + 1416*i;
        if (request[0] && request[1] && !request[3])
            close_request(request, 255, 0);
    }
    PORT = 0;
    if (saved != *(volatile unsigned *)0x3fcb3174)
        __stack_chk_fail();
}

/* 0x4202d764. Service a pending setup before selecting the oldest
 * ready request. Defer setup briefly to allow earlier OUT data to drain. */
void sub_4202d764(unsigned index)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcb3174;
    uint8_t *pipe = PIPE(index);
    while (!pipe[64] && (index || !*(uint8_t *)0x3fcc0a98)) {
        if (pipe[1]) {
            if (!host_generation_is_applied(WORD(pipe, 20)))
                break;
            *(volatile uint8_t *)0x3fcc0a89 = 1;
            if (sub_40377988(WORD(pipe, 24))) {
                uint64_t now = esp_timer_get_time();
                if (!pipe[40]) {
                    pipe[40] = 1;
                    *(uint64_t *)(pipe + 32) = now + 50000;
                    break;
                }
                if ((int64_t)now < *(int64_t *)(pipe + 32))
                    break;
                out_mark_through_serial(WORD(pipe, 24));
            }
            pipe[40] = pipe[1] = 0;
            if (!PORT || !pipe[0])
                send_status(index, pipe[10], 3, 0);
            else if (!sub_40379638(index, -1, pipe[10], pipe + 11, pipe[41]))
                send_status(index, pipe[10], 2, 0);
            else if (pipe[54])
                sub_40378090(index);
            pipe[41] = pipe[54] = 0;
            continue;
        }
        uint8_t *next = NULL;
        for (unsigned i = 0; i < 2; ++i) {
            uint8_t *r = REQUESTS + 1416*i;
            if (r[0] && r[1] && !r[2] && r[7] == index &&
                host_generation_is_applied(WORD(r, 20)) &&
                (!next || *(int64_t *)(r + 24) < *(int64_t *)(next + 24)))
                next = r;
        }
        if (!next)
            break;
        next[2] = 1;
        if (!PORT)
            close_request(next, 255, 0);
        else if (!pipe[0])
            close_request(next, 252, 0);
        else if (get_42036348())
            close_request(next, 250, 0);
        else {
            next[10] = 254;
            if (!sub_40379638(index, (next - REQUESTS) / 1416, pipe[4], next + 11, 0))
                close_request(next, 251, 0);
            else
                sub_4202d630(index, next);
        }
    }
    if (saved != *(volatile unsigned *)0x3fcb3174)
        __stack_chk_fail();
}
