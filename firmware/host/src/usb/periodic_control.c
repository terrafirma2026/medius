/* Periodic channel cancellation, restart and pending input. */
#include <stdint.h>
#define CHANNELS ((uint8_t (*)[168])0x3fcc2ad0)
#define HOST (*(uint8_t *volatile *)0x3fcc0aac)
#define LOCK ((void *)0x3fca60f4)
#define HALF(base,offset) (*(uint16_t *)((base) + (offset)))
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int xPortInIsrContext(void);
extern void dwc2_host_halt_periodic(unsigned, unsigned);
extern void sub_40379888(unsigned);
extern void sub_4037801c(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern int motion_pending(void);
extern unsigned motion_input_program_ready(void);
extern void motion_publish_status(unsigned);

/* 0x4202da18. Arrange either a hardware halt or a software cancellation. */
void sub_4202da18(unsigned index)
{
    uint8_t *channel = CHANNELS[index];
    if (!channel[64] || channel[65])
        return;
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    if (channel[78] && HOST) {
        channel[65] = 1;
        vPortExitCritical(LOCK);
        uint8_t *port = *(uint8_t **)(HOST + 84);
        dwc2_host_halt_periodic(port[4], *(unsigned *)(channel + 68));
        return;
    }
    channel[65] = 1;
    channel[146] = 1;
    *(int *)(channel + 148) = -13;
    *(unsigned *)(channel + 152) = 0;
    vPortExitCritical(LOCK);
    sub_40379888(index);
}

/* 0x40378090. Snapshot the transfer parameters under lock before dispatching. */
void sub_40378090(unsigned index)
{
    unsigned start = 0, mode = 0, type = 0, bytes = 0, slot = 0;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(LOCK, UINT32_MAX);
    uint8_t *channel = CHANNELS[index];
    if (!channel[77] && HALF(channel,80)) {
        channel[120] = 1;
        if (channel[76] == 3 && !channel[78]) {
            start = 1;
            if (!channel[87]) {
                bytes = HALF(channel,82);
                slot = channel[118] & 15;
                channel[76] = 4;
                type = 2;
                mode = 1;
            } else {
                slot = channel[86];
                type = channel[116];
                bytes = HALF(channel,88 + 2 * slot);
            }
            channel[78] = 1;
            HALF(channel,84) = bytes;
        }
    }
    xPortInIsrContext();
    vPortExitCritical(LOCK);
    sub_4037801c(index, start, mode, type, bytes, slot);
}

/* 0x420335e8. Account for pending motion and both groups of input flags. */
unsigned sub_420335e8(void)
{
    int pending = motion_pending();
    unsigned ready = motion_input_program_ready();
    void *lock = (void *)0x3fca6110;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    unsigned mask = *(volatile uint16_t *)0x3fcc3526;
    unsigned result = pending ? (uint8_t)(ready | !mask) :
                                 (!mask && *(volatile uint8_t *)0x3fcc3400);
    volatile unsigned *flags = (volatile unsigned *)0x3fcc3420;
    for (unsigned i = 0; !result && i < 4; ++i)
        result = flags[i] || (!mask && flags[i + 4]);
    vPortExitCritical(lock);
    return result;
}

/* 0x420324b4. Only the last reference can consume the deferred notification. */
void sub_420324b4(void)
{
    if (!__atomic_sub_fetch((unsigned *)0x3fcc31e4, 1, __ATOMIC_RELAXED) &&
        __atomic_exchange_n((uint8_t *)0x3fcc31e0, 0, __ATOMIC_RELAXED))
        motion_publish_status(0);
}
