#include <stdint.h>
#include <string.h>

typedef struct HostChannel HostChannel;
typedef struct Transfer Transfer;
struct Transfer {
    uint32_t reserved;
    HostChannel *channel;
    uint32_t setup[2];
    uint8_t toggle;
    uint8_t control[15];
    uint32_t remaining, options, actual, timeout;
    int32_t status;
    uint32_t reserved2[2];
    void (*complete)(void *, int32_t);
    void *arg;
};
struct HostChannel {
    uint32_t number, requested;
    uint8_t direction, busy, private[6];
    void *semaphore;
    Transfer *active;
    uint32_t flags;
    void *unaligned;
    uint8_t pending;
};
typedef struct {
    uint32_t private[9];
    void (*complete)(void *, int, uint32_t);
    void *arg;
    uint32_t requested;
} AsyncTransfer;

extern void usbh_critical_enter(void);
extern void usbh_critical_exit(void);
extern int usb_osal_sem_give(void *);
extern int usbh_rearm_in_with_alignment(void *, unsigned, HostChannel *, Transfer *);

static inline __attribute__((always_inline)) void finish_transfer(Transfer *transfer)
{
    HostChannel *channel = transfer->channel;
    if (transfer->timeout) {
        usb_osal_sem_give(channel->semaphore);
    } else {
        usbh_critical_enter();
        channel->unaligned = NULL;
        channel->pending = 0;
        if (channel->active) {
            channel->active->channel = NULL;
            channel->active = NULL;
        }
        channel->busy = 0;
        usbh_critical_exit();
    }
    if (transfer->complete) {
        int status = transfer->status;
        transfer->complete(transfer->arg, status < 0 ? status : (int)transfer->actual);
    }
}

/* 0x40382fd4. Complete a synchronous or asynchronous host transfer. */
void host_channel_finish(Transfer *transfer)
{
    finish_transfer(transfer);
}

/* 0x40382e5c. Account for the IN packet before rearming the channel. */
void host_channel_in_done(uint32_t *bus, unsigned id, HostChannel *channel, Transfer *transfer)
{
    uint32_t offset = 0x510 + 32 * id;
    uint32_t left = *(volatile uint32_t *)(bus[2] + offset) & 0x7ffffu;
    uint32_t bytes = channel->requested - left;
    if (channel->unaligned) {
        if (bytes > 64)
            bytes = 64;
        memcpy(channel->unaligned, (const void *)(0x3fca828cu + 64 * (uint16_t)id), bytes);
        channel->unaligned = NULL;
    }
    if (bytes) {
        uint32_t state = *(volatile uint32_t *)(bus[2] + offset);
        transfer->toggle = (state & 0x60000000u) != 0;
        transfer->actual += bytes;
        transfer->remaining -= bytes;
        channel->pending = 0;
    }
    if (transfer->remaining && usbh_rearm_in_with_alignment(bus, id, channel, transfer))
        return;
    transfer->status = transfer->remaining ? -12 : 0;
    finish_transfer(transfer);
}

/* 0x40382f34. Acknowledge all interrupts and report halted channels in priority order. */
void host_async_interrupt(uint32_t *bus, unsigned id, AsyncTransfer *transfer, uint32_t flags)
{
    volatile uint32_t *regs = (volatile uint32_t *)(bus[2] + 0x500 + 32 * id);
    regs[2] = flags;
    if (!(flags & 2))
        return;
    uint32_t done = 0;
    if (regs[0] & 0x8000)
        done = transfer->requested - (regs[4] & 0x7ffffu);
    int status;
    if (flags & 1) {
        if (!(regs[0] & 0x8000))
            done = transfer->requested;
        status = 0;
    } else if (flags & 8)
        status = -8;
    else if (flags & 0x100)
        status = -9;
    else if (flags & 0x400)
        status = -11;
    else if ((flags & 16) && (regs[0] & 0xc0000) == 0xc0000)
        status = -10;
    else if (flags & 0x200)
        status = (regs[0] & 0xc0000) == 0x40000 ? -14 : -12;
    else
        status = flags & 0x284 ? -12 : -13;
    transfer->complete(transfer->arg, status, done);
}
