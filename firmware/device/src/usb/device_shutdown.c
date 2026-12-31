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

extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern void usb_dc_low_level_deinit(uint8_t);

/* 0x4202f470. Disconnect the device, clear endpoint interrupt flags,
 * flush pending data and release the low-level driver. */
int usb_dc_deinit(uint8_t bus)
{
    volatile unsigned *regs = ((volatile unsigned **)0x3fcd66e0)[bus*2 + 1];
    regs[2] &= ~1u;
    regs[0x804/4] |= 2;
    for (unsigned i = 0; i < 15; ++i) {
        regs[0x908/4 + 8*i] = 0xfb7f;
        regs[0xb08/4 + 8*i] = 0xfb7f;
    }
    regs[0x810/4] = 0;
    regs[0x814/4] = 0;
    regs[0x81c/4] = 0;
    regs[6] = 0;
    regs[5] = 0xbfffffff;
    flush_fifo(regs + 4, 0x420, 32);
    flush_fifo(regs + 4, 16, 16);
    void *lock = (void *)0x3fcb85e0;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    ((uint8_t *)0x3fcd67cc)[bus] = 0;
    ((uint8_t *)0x3fcd67d0)[bus] = 0;
    ((uint8_t *)0x3fcd67b8)[17*bus + 16] = 0;
    ((uint8_t *)0x3fcd67a4)[17*bus + 16] = 0;
    ((unsigned *)0x3fcd6788)[bus] = 0;
    xPortInIsrContext();
    vPortExitCritical(lock);
    usb_dc_low_level_deinit(bus);
    return 0;
}
