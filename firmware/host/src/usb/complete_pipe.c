#include "transaction.h"
#include <string.h>

#define LOCK ((void *)0x3fca60f4)
#define GUARD (*(volatile unsigned *)0x3fcb3174)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *), _frxt_setup_switch(void);
extern int64_t esp_timer_get_time(void);
extern int link_try_direct_frame(uint8_t, const void *, uint16_t);
extern int sub_40377e9c(unsigned, unsigned, unsigned, unsigned, unsigned);
extern int xTaskGenericNotifyFromISR(void *, unsigned, unsigned, unsigned, void *, int *);

static inline __attribute__((always_inline))
void forward_events(uint8_t *pipe, unsigned ep)
{
    uint8_t *frame = (void *)0x3fcacbfc;
    uint8_t *buffer = (uint8_t *)0x3fcace00 + ep * 1024;
    while (pipe[8] != pipe[118]) {
        unsigned slot = pipe[8] & 15;
        unsigned size = pipe[124+slot] < 64 ? pipe[124+slot] : 64;
        frame[0] = ep;
        frame[1] = pipe[4];
        frame[2] = pipe[5];
        frame[3] = pipe[140] && (uint8_t)(pipe[8]+1) == pipe[118];
        memcpy(frame+4, buffer+64*slot, size);
        if (!link_try_direct_frame(73, frame, size+4))
            return;
        pipe[5]++;
        pipe[8]++;
    }
    while (pipe[9] != pipe[141]) {
        uint8_t ack[3] = {ep, pipe[4], pipe[6]};
        if (!link_try_direct_frame(74, ack, 3))
            return;
        pipe[6]++;
        pipe[9]++;
    }
    if (pipe[142] && !pipe[156]) {
        unsigned size = pipe[145] < 64 ? pipe[145] : 64;
        frame[0] = ep;
        frame[1] = pipe[4];
        frame[2] = pipe[143];
        frame[3] = pipe[144];
        if (size)
            memcpy(frame+4, buffer, size);
        if (link_try_direct_frame(75, frame, size+4))
            pipe[156] = 1;
    }
}

/* 0x40378134. Publish completion only if the cookie still names this pipe generation. */
void sub_40378134(unsigned cookie, int status, unsigned bytes)
{
    volatile unsigned guard = GUARD;
    unsigned ep = cookie & 255;
    if (ep >= 7)
        goto done;
    uint8_t *p = (uint8_t *)0x3fcc2ad0 + 168*ep;
    xPortEnterCriticalTimeout(LOCK, ~0u);
    if (!p[64] || p[72] != (uint8_t)(cookie >> 8)) {
        vPortExitCritical(LOCK);
        goto done;
    }
    ControlTransfer *s = (void *)(p+76);
    if (p[65]) {
        s->busy = 0;
        p[146] = 1;
        *(int *)(p+148) = status;
        *(unsigned *)(p+152) = bytes;
        vPortExitCritical(LOCK);
        goto notify;
    }
    ControlAction a = complete_packet(s, status, bytes);
    if (a.event == 1) {
        p[140] = a.last;
        p[124 + ((s->produced-1)&15)] = a.bytes;
    } else if (a.event == 2) {
        p[141]++;
    }
    if (a.action == FINISH) {
        int64_t now = esp_timer_get_time();
        *(volatile int64_t *)0x3fcc2ac0 = now;
        if (!ep)
            *(volatile int64_t *)0x3fcc2ac8 = now;
        p[142] = 1;
        p[143] = a.code;
        p[144] = a.phase;
        p[145] = s->input && s->length ? 0 : a.bytes;
    } else if (p[157]) {
        if (!status)
            *(int64_t *)(p+160) = esp_timer_get_time();
        if (a.action != SUBMIT || s->stage != DATA_OUT) {
            p[146] = p[65] = 1;
            *(int *)(p+148) = -13;
            *(unsigned *)(p+152) = 0;
            a.action = WAIT;
        }
    }
    if (*(volatile uint8_t *)0x3fcc0a88 && (p[66]&128) && !p[65] && !p[157])
        forward_events(p, ep);
    int wake = p[65] || p[146] || p[142] || !(p[66]&128) || p[157] ||
               p[8] != p[118] || p[9] != p[141];
    vPortExitCritical(LOCK);
    if (a.action == SUBMIT && !sub_40377e9c(ep, a.in, a.pid, a.size, a.slot))
        wake = 1;
    if (!wake)
        goto done;
notify:;
    int yield = 0;
    xTaskGenericNotifyFromISR(*(void **)0x3fcc0aa4, 0, 1u << ep, 1, 0, &yield);
    if (yield)
        _frxt_setup_switch();
done:
    if (guard != GUARD)
        __stack_chk_fail();
}
