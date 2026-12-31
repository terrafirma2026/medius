/* Drain completed transfers, then either rearm the pipe or finish its request. */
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
extern void sub_4202cfe4(uint8_t *, const uint8_t *, unsigned, unsigned, int);

static inline __attribute__((always_inline)) unsigned final_status(unsigned index,
                uint8_t *pipe, uint8_t *request, unsigned *phase, int reply)
{
    if (request[5]) {
        *phase = 1;
        return 254;
    }
    if (reply) {
        unsigned size = pipe[145], code = pipe[143];
        if (size) sub_4202cfe4(request, BUFFER(index, 0), size > 64 ? 64 : size, 64, 0);
        if (request[5]) {
            *phase = 1;
            return 254;
        }
        return code == 0 ? 0 : code == 1 ? 253 : code == 3 ? 255 : 251;
    }
    unsigned kind = pipe[76];
    int result = WORD(pipe, 148);
    *phase = kind == 1 ? 0 : kind == 2 || kind == 3 ? 1 : 2;
    if (result == -8) return 253;
    unsigned bytes = WORD(pipe, 152);
    if (kind == 2) {
        unsigned limit = HALF(pipe, 2);
        if (result) bytes -= bytes % limit;
        if (bytes) sub_4202cfe4(request, BUFFER(index, pipe[118] & 15), bytes > 64 ? 64 : bytes, limit, 0);
    } else if (!result && (kind == 4 || kind == 5)) {
        if (kind == 4 && bytes)
            sub_4202cfe4(request, BUFFER(index, 0), bytes > 64 ? 64 : bytes, 64, 0);
        if (!request[5]) return 0;
    }
    if (request[5]) {
        *phase = 1;
        return 254;
    }
    return request[10];
}

/* 0x40379888. Cursor arithmetic deliberately wraps at 256. */
void sub_40379888(unsigned index)
{
    unsigned guard = GUARD;
    uint8_t *pipe = PIPE(index);
    if (!pipe[64]) goto done;
    xPortEnterCriticalTimeout(LOCK, -1);
    unsigned end = pipe[118], terminal = pipe[140], ack_end = pipe[141];
    unsigned reply = pipe[142], finished = pipe[146];
    vPortExitCritical(LOCK);
    int id = (int8_t)pipe[66];
    uint8_t *request = id >= 0 ? REQUEST(id) : 0;
    int suppress_data = !request && (pipe[65] || pipe[157]);
    int suppress_ack = !request && !pipe[65] && pipe[157];
    while (pipe[8] != end) {
        unsigned slot = pipe[8] & 15, size = pipe[124 + slot];
        if (size > 64) size = 64;
        if (request) {
            if (!request[5]) sub_4202cfe4(request, BUFFER(index, slot), size, HALF(pipe, 2), size == 0);
        } else if (!suppress_data) {
            uint8_t frame[68];
            for (unsigned i = 4; i < 68; ++i) ((volatile uint8_t *)frame)[i] = 0;
            frame[0] = index;
            frame[1] = pipe[4];
            frame[2] = pipe[5]++;
            frame[3] = terminal && (uint8_t)(pipe[8]+1) == end;
            memcpy(frame + 4, BUFFER(index, slot), size);
            link_send_wait100(73, 0, frame, size + 4);
        }
        ++pipe[8];
    }
    while (pipe[9] != ack_end) {
        if (!request && !suppress_ack) {
            uint8_t ack[3] = {index, pipe[4], pipe[6]++};
            link_send_wait100(74, 0, ack, 3);
        }
        ++pipe[9];
    }
    if (reply || finished) {
        if (request) {
            unsigned phase = pipe[144];
            unsigned code = final_status(index, pipe, request, &phase, reply);
            sub_40377d8c(index);
            request[3] = 1;
            request[4] = 0;
            request[8] = code;
            request[9] = phase;
            if (!request[5]) TIME(request, 40) = esp_timer_get_time() + 1000000;
            sub_4202d1e0(request);
        } else {
            if (reply && !pipe[65] && !pipe[157] && !pipe[156]) {
                unsigned size = pipe[145] > 64 ? 64 : pipe[145];
                uint8_t response[68];
                for (unsigned i = 4; i < 68; ++i) ((volatile uint8_t *)response)[i] = 0;
                response[0] = index;
                response[1] = pipe[4];
                response[2] = pipe[143];
                response[3] = pipe[144];
                if (size) memcpy(response+4, BUFFER(index, 0), size);
                link_send_wait100(75, 0, response, size + 4);
            }
            sub_40377d8c(index);
        }
        sub_4202d764(index);
    } else if (request) {
        if (!pipe[65]) {
            if (request[5]) {
                unsigned start = 0, token = 0, packet = 0, head = 0;
                xPortEnterCriticalTimeout(LOCK, -1);
                pipe[119] = pipe[8];
                if (pipe[76] == 2 && !pipe[78] && (uint8_t)(pipe[118] - pipe[119]) < 12) {
                    pipe[78] = start = 1;
                    HALF(pipe, 84) = packet = HALF(pipe, 82);
                    token = pipe[116];
                    head = pipe[118] & 15;
                }
                vPortExitCritical(LOCK);
                sub_4037801c(index, start, start, token, packet, head);
            }
            sub_4202d630(index, request);
            sub_4202d1e0(request);
        }
        sub_4202d080(request);
    }
done:
    if (guard != GUARD) __stack_chk_fail();
}
