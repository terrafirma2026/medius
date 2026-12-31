#include <stdint.h>

/* Flush each FIFO independently. A timeout waiting for an idle bus skips
 * just that request. The other FIFO still gets a full polling interval. */
static void flush_fifo(volatile unsigned *reset, unsigned command, unsigned busy)
{
    volatile unsigned spins = 0;
    while (++spins <= 200000) {
        if (!(*reset & 0x80000000u))
            continue;
        spins = 0;
        *reset = command;
        while (++spins <= 200000 && (*reset & busy)) {}
        break;
    }
}

extern void usb_osal_msleep(unsigned);
extern void usb_osal_sem_delete(void *);
extern void usb_hc_low_level_deinit(void *);

static uint8_t *bus_state(const uint8_t *controller)
{
    return (uint8_t *)0x3fcb3db4 + 988*controller[12];
}
static unsigned channel_count(const uint8_t *controller)
{
    return (*(unsigned *)(bus_state(controller) + 12) >> 6) & 31;
}

/* 0x42027b3c. Stop host channels, acknowledge interrupts and remove
 * port power before deleting the per-channel semaphores. */
int usb_hc_deinit(uint8_t *controller)
{
    volatile unsigned *regs = *(volatile unsigned **)(controller + 8);
    regs[2] &= ~1u;
    flush_fifo(regs + 4, 0x420, 32);
    flush_fifo(regs + 4, 16, 16);
    unsigned count = channel_count(controller);
    for (unsigned i = 0; i < count; ++i) {
        volatile unsigned *channel = regs + 0x500/4 + 8*i;
        unsigned enabled = channel[0] >> 31;
        volatile unsigned spins = 0;
        if ((regs[2] & 32) && !enabled)
            continue;
        channel[3] = 0;
        channel[0] |= 0xc0000000u;
        while (++spins <= 200000 && (channel[0] >> 31)) {}
        channel[2] = channel[2];
    }
    regs[6] = 0;
    regs[0x414/4] = UINT32_MAX;
    regs[5] = UINT32_MAX;
    unsigned port = regs[0x440/4] & ~46u;
    if (port & 4096)
        regs[0x440/4] = port & ~4096u;
    usb_osal_msleep(200);
    for (unsigned i = 0; i < channel_count(controller); ++i)
        usb_osal_sem_delete(*(void **)(bus_state(controller) + 108 + 56*i));
    usb_hc_low_level_deinit(controller);
    return 0;
}
