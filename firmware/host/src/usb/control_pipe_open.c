#include <stdint.h>
#include <string.h>
extern void sub_40378134(void);
extern unsigned sub_40383778(unsigned, int, uintptr_t, void (*)(void), unsigned);
extern int dwc2_host_open_periodic(uint8_t, void (*)(void), unsigned);
extern void set_403770a4(void);
extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern void sub_403831b4(unsigned, int);
extern void sub_4037801c(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
#define PORT (*(uint8_t **)0x3fcc0aac)
#define HALF(p, o) (*(uint16_t *)((p) + (o)))
#define WORD(p, o) (*(unsigned *)((p) + (o)))

/* 0x40379638. Reuse a reserved channel only if it still belongs to
 * this pipe. Restore its setup when both device and packet size match. */
int sub_40379638(unsigned index, int request, unsigned sequence,
                 const uint8_t *setup, unsigned count)
{
    unsigned bus = (*(uint8_t **)(PORT + 84))[4];
    uint8_t *pipe = (uint8_t *)0x3fcc2ad0 + 168*index;
    int channel = WORD(pipe, 56);
    unsigned tag = (pipe[72] << 8) | index;
    int restore = 0;
    if (channel >= 0 && sub_40383778(bus, channel, (uintptr_t)pipe, sub_40378134, tag)) {
        restore = pipe[60] == PORT[2] && HALF(pipe, 62) == HALF(pipe, 2);
        WORD(pipe, 56) = UINT32_MAX;
    } else {
        WORD(pipe, 56) = UINT32_MAX;
        channel = dwc2_host_open_periodic(bus, sub_40378134, tag);
        if (channel < 0)
            return 0;
    }
    set_403770a4();
    memcpy((uint8_t *)0x3fcaea00 + 8*(uint16_t)index, setup, 8);
    HALF(pipe, 8) = 0;
    WORD(pipe, 4) = sequence | count << 24;
    void *lock = (void *)0x3fca60f4;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    WORD(pipe, 68) = channel;
    pipe[66] = request;
    HALF(pipe, 156) = 0;
    pipe[142] = pipe[146] = pipe[140] = pipe[141] = 0;
    HALF(pipe, 64) = 1;
    for (unsigned j = 0; j < 12; ++j)
        WORD(pipe, 76 + 4*j) = 0;
    pipe[77] = setup[0] >> 7;
    HALF(pipe, 80) = setup[6] | setup[7] << 8;
    HALF(pipe, 82) = HALF(pipe, 2) ? HALF(pipe, 2) : 8;
    for (unsigned j = 0; j < count; ++j) {
        if (pipe[87] >= 12)
            continue;
        unsigned tail = (pipe[86] + pipe[87]) % 12;
        HALF(pipe, 88 + 2*tail) = pipe[42 + j];
        ++pipe[87];
        if (pipe[76] == 3 && !pipe[78]) {
            pipe[78] = 1;
            HALF(pipe, 84) = HALF(pipe, 88 + 2*pipe[86]);
        }
    }
    pipe[76] = pipe[78] = 1;
    HALF(pipe, 84) = 8;
    unsigned head = pipe[86];
    xPortInIsrContext();
    vPortExitCritical(lock);
    if (restore)
        sub_403831b4(bus, channel);
    else
        sub_4037801c(index, 1, 0, 3, 8, head);
    return 1;
}
