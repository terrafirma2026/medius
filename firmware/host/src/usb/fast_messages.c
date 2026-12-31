#include <stdint.h>
#include <string.h>

typedef struct {
    uint16_t valid;
    uint8_t type, reserved;
    uint16_t size;
    uint8_t slot, tail[7];
} PeriodicRequest;
extern uint64_t esp_timer_get_time(void);
extern unsigned uxQueueMessagesWaitingFromISR(void *);
extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern PeriodicRequest sub_4202dbd8(uint8_t *, unsigned);
extern void sub_4037801c(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern void sub_40378090(unsigned);
extern unsigned host_get_queued_generation(void);
extern uint8_t host_generation_is_applied(unsigned);
extern unsigned get_4037797c(void);
extern int sub_40377988(unsigned);
extern int sub_40379638(unsigned, int, unsigned, const uint8_t *, unsigned);
#define LOCK ((void *)0x3fca60f4)

/* 0x40379de8. Accept setup, data and release messages when the worker queue is idle. */
int sub_40379de8(uint8_t kind, const uint8_t *message, uint16_t length)
{
    *(volatile uint64_t *)0x3fcc2ac0 = esp_timer_get_time();
    if (kind == 70) {
        if ((uint16_t)(length - 3) > 64)
            return 0;
    } else if (kind == 76) {
        if (length < 3)
            return 0;
    } else if (kind != 69 || length < 10) {
        return 0;
    }
    unsigned index = message[0];
    if (index >= 7 || !*(volatile uint8_t *)0x3fcc0a88)
        return 0;
    void *queue = *(void **)0x3fcc0aa8;
    if (!queue || uxQueueMessagesWaitingFromISR(queue))
        return 0;
    uint8_t *pipe = (uint8_t *)0x3fcc2ad0 + index * 168;
    if (kind == 69) {
        if (!*(void **)0x3fcc0aac || !pipe[0] || pipe[64] || pipe[1] ||
            (!index && *(uint8_t *)0x3fcc0a98))
            return 0;
        if (!host_generation_is_applied(host_get_queued_generation()) ||
            sub_40377988(get_4037797c()) || !sub_40379638(index, -1, message[1], message + 2, 0))
            return 0;
        __atomic_fetch_or((uint32_t *)0x3fcc0a84, 1u << index, __ATOMIC_RELAXED);
        return 1;
    }
    unsigned active = pipe[64];
    if (!active || pipe[65] || !(pipe[66] & 128) || pipe[1] ||
        pipe[4] != message[1] || pipe[7] != message[2])
        return 0;
    if (kind == 76) {
        sub_40378090(index);
        return 1;
    }
    xPortInIsrContext();
    xPortEnterCriticalTimeout(LOCK, ~0u);
    if (pipe[87] >= 12) {
        xPortInIsrContext();
        vPortExitCritical(LOCK);
        return 0;
    }
    unsigned pos = 12 * index + (pipe[86] + pipe[87]) % 12;
    memcpy((uint8_t *)0x3fcc0ab0 + 64 * pos, message + 3, length - 3);
    PeriodicRequest req = sub_4202dbd8(pipe + 76, length - 3);
    xPortInIsrContext();
    vPortExitCritical(LOCK);
    ++pipe[7];
    sub_4037801c(index, req.valid & 255, req.valid >> 8, req.type, req.size, req.slot);
    return active;
}
