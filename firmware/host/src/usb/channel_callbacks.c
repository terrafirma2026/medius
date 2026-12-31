/* Medius host 3.6.2. DWC2 host channels, FIFO partition and port state.
 * The v3.6.2 channel stride is 56 bytes. The v3.4.7 layout is incompatible.
 * These absolute MMIO references describe the original firmware target. */
#include "medius_host_usb.h"

typedef struct {
    u8 stage, reserved1;
    u16 initial_packets;
    u32 programmed_bytes;
    u8 index, allocated;
    union { u16 split_word; struct { u8 split_enabled, split_position; }; };
    union { u16 route; struct { u8 hub, port; }; };
    u8 reserved14[2];
    void *done;
    HostUrb *urb;
    u32 reserved24;
    union { u32 state; u8 *bounce_destination; };
    u8 state32, use_current_frame, cancelling, reserved35;
    HostPeriodicCallback callback;
    void *context;
    u32 length, reserved48, reclaimable;
} DwcChannel;

typedef struct {
    u8 changed[3], reserved3[9];
    u32 capabilities;
    u8 reserved16[52];
    union { u32 rx_nonperiodic; struct { u16 rx_words, nonperiodic_words; }; };
    u16 periodic_words;
    u8 reserved74[14];
    u32 fifo_capacity;
    DwcChannel channel[16];
} DwcHost;

typedef struct {
    u32 characteristics, split, status, mask, transfer_size, dma;
    u32 reserved24[2];
} DwcRegisters;

USB_SIZE(DwcChannel, 56);
USB_SIZE(DwcHost, 988);
USB_SIZE(DwcRegisters, 32);
USB_OFFSET(DwcHost, fifo_capacity, 88);
USB_OFFSET(DwcHost, channel, 92);
USB_OFFSET(DwcChannel, allocated, 9);
USB_OFFSET(DwcChannel, urb, 20);
USB_OFFSET(DwcChannel, callback, 36);
USB_OFFSET(DwcChannel, reclaimable, 52);
#define BUS(id) (&((HostBus *)0x3fcb41f0u)[(id)])
#define DWC(id) (&((volatile DwcHost *)0x3fcb3db4u)[(id)])
#define REGS(bus, index) ((volatile DwcRegisters *)((bus)->register_base + 0x500U + 32 * (index)))
#define CHANNELS(hc) (((hc)->capabilities >> 6) & 31)
extern int usbh_rearm_in_with_alignment(HostBus *, unsigned, DwcChannel *, HostUrb *);

/* 0x403831b4. Restore the saved channel characteristics register. */
void host_restore_channel(unsigned id, int channel)
{
    if (channel < 0)
        return;
    HostBus *bus = BUS((u8)id);
    volatile DwcHost *hc = DWC(bus->controller_id);
    if ((unsigned)channel < CHANNELS(hc))
        REGS(bus, channel)->characteristics = hc->channel[channel].reserved48;
}

/* 0x403834a4. Read the controller's current packet identifier. */
unsigned host_channel_pid(unsigned id, int channel)
{
    if (channel < 0)
        return 0;
    HostBus *bus = BUS((u8)id);
    volatile DwcHost *hc = DWC(bus->controller_id);
    if ((unsigned)channel >= CHANNELS(hc))
        return 0;
    return (REGS(bus, channel)->transfer_size >> 29) & 3;
}

/* 0x403833bc. Offer a new owner only while a periodic channel is idle. */
unsigned host_offer_channel(unsigned id, int channel, u32 owner)
{
    if (channel < 0)
        return 0;
    HostBus *bus = BUS((u8)id);
    volatile DwcHost *hc = DWC(bus->controller_id);
    if ((unsigned)channel >= CHANNELS(hc) || !owner)
        return 0;
    u32 token = usbh_critical_enter();
    volatile DwcChannel *slot = &hc->channel[channel];
    unsigned accepted = slot->allocated;
    if (accepted && slot->callback && !(REGS(bus, channel)->characteristics & 0x80000000U))
        slot->reclaimable = owner;
    else
        accepted = 0;
    usbh_critical_exit(token);
    return accepted;
}

/* 0x40383778. Change a periodic callback only for the expected owner. */
unsigned host_take_channel(unsigned id, int channel, u32 owner,
                           HostPeriodicCallback callback, void *context)
{
    if (channel < 0)
        return 0;
    volatile DwcHost *hc = DWC(BUS((u8)id)->controller_id);
    if ((unsigned)channel >= CHANNELS(hc) || !owner || !callback)
        return 0;
    u32 token = usbh_critical_enter();
    volatile DwcChannel *slot = &hc->channel[channel];
    unsigned accepted = slot->allocated;
    if (accepted && slot->reclaimable == owner) {
        slot->reclaimable = 0;
        slot->callback = callback;
        slot->context = context;
    } else {
        accepted = 0;
    }
    usbh_critical_exit(token);
    return accepted;
}

/* 0x40382e20. Retry a partially received interrupt transfer up to three times. */
int host_retry_interrupt_read(HostBus *bus, unsigned channel, DwcChannel *state, HostUrb *urb)
{
    if ((((const u8 *)urb->endpoint)[3] & 3) != 3 || state->split_enabled ||
        !urb->actual || state->state32 >= 3)
        return 0;
    state->bounce_destination = NULL;
    ++state->state32;
    return usbh_rearm_in_with_alignment(bus, channel, state, urb);
}
