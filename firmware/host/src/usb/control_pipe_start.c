#include <stdint.h>
extern void dwc2_host_channel_configure(void *, int, unsigned, unsigned,
                                        unsigned, unsigned, unsigned, unsigned);
extern uint8_t dwc2_host_halt_periodic(uint8_t, int);
extern void dwc2_host_close_periodic(uint8_t, int);
extern unsigned sub_403833bc(unsigned, int, unsigned);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int xQueueGenericSend(void *, const void *, unsigned, int);

#define WORD(p, off) (*(uint32_t *)((p) + (off)))
#define PIPES ((uint8_t *)0x3fcc2ad0)
#define ACTIVE_PORT (*(uint8_t **)0x3fcc0aac)
#define BUS_ID(p) (*(uint8_t *)(WORD(p, 84) + 4))

/* 0x40383660. Program a control transfer and save the enable word for
 * the scheduler. The channel does not start until that word is committed. */
int sub_40383660(unsigned bus, int channel, unsigned device, unsigned endpoint,
                 unsigned maximum, unsigned speed, unsigned pid, void *buffer, unsigned size)
{
    uint8_t *controller = (uint8_t *)0x3fcb41f0 + 844 * (uint8_t)bus;
    maximum = (uint16_t)maximum;
    if (channel < 0)
        return -2;
    uint8_t *data = (uint8_t *)0x3fcb3db4 + 988 * controller[12];
    if ((unsigned)channel >= ((WORD(data, 12) >> 6) & 31) || !maximum)
        return -2;
    uint8_t *slot = data + 56 * channel;
    if (!WORD(slot, 128))
        return -6;
    volatile unsigned *reg = (volatile unsigned *)(WORD(controller, 8) + 1280 + 32*channel);
    if (reg[0] & 0x80000000u)
        return -6;
    WORD(slot, 136) = size;
    dwc2_host_channel_configure(controller, channel, (uint8_t)device, (uint8_t)endpoint,
                                0, maximum, 1, (uint8_t)speed);
    unsigned packets = size ? (size - 1 + maximum) / maximum : 1;
    reg[4] = ((pid & 3) << 29) | ((packets & 1023) << 19) | (size & 0x7ffff);
    reg[5] = (uintptr_t)buffer;
    reg[3] = 2;
    WORD(slot, 140) = (reg[0] & 0x3fffffff) | 0x80000000u;
    return 0;
}

/* 0x40377d8c. Retire an active pipe, retaining its old channel only
 * when both setup submission and scheduling succeed. */
void sub_40377d8c(unsigned index)
{
    void *lock = (void *)0x3fca60f4;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    uint8_t *pipe = PIPES + 168*index;
    int channel = WORD(pipe, 68);
    *(uint16_t *)(pipe + 64) = 0;
    WORD(pipe, 68) = UINT32_MAX;
    pipe[66] = 255;
    pipe[157] = 0;
    ++pipe[72];
    vPortExitCritical(lock);
    if (channel >= 0 && ACTIVE_PORT) {
        int halted = dwc2_host_halt_periodic(BUS_ID(ACTIVE_PORT), channel);
        uint8_t *port = ACTIVE_PORT;
        if (!halted && port && pipe[0] &&
            !sub_40383660(BUS_ID(port), channel, port[2], index,
                          *(uint16_t *)(pipe + 2), port[3], 3,
                          (uint8_t *)0x3fcaea00 + 8*index, 8) &&
            sub_403833bc(BUS_ID(port), channel, (uintptr_t)(PIPES + 168*(uint16_t)index))) {
            WORD(pipe, 56) = channel;
            pipe[60] = port[2];
            *(uint16_t *)(pipe + 62) = *(uint16_t *)(pipe + 2);
        } else {
            dwc2_host_close_periodic(BUS_ID(ACTIVE_PORT), channel);
        }
    }
    if (!index && *(uint8_t *)0x3fcc0a98 == 1) {
        *(uint8_t *)0x3fcc0a98 = 2;
        *(volatile unsigned *)0x3fcc0a90 = *(unsigned *)0x3fcc0a94;
        xQueueGenericSend(*(void **)0x3fcc0a9c, 0, 0, 0);
    }
}
