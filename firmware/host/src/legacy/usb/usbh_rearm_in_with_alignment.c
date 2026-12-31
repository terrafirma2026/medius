/* Medius v3.6.2 host | usbh_rearm_in_with_alignment
 * Native entry: 0x40382dcc. Function-byte SHA-256:
 * 22995a70c4b6855543b12e1ff2dbf2d53ac4a411086eba13f1d062027ca29b74
 * Reviewed source: v3.4.7 host/usb/transfers.c, 0x4037f198.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 8291d4a8704a4848cd6226d458e69dd2486b920631d0ea216b1797a505831ce3. */
/* Rearm remaining input at wrapping32(buffer+actual), reading actual first.
 * Aligned destinations go directly to start_noncontrol, including MPS0; no
 * bounce pointer is cleared on this path. Unaligned destinations read MPS
 * HIGH then LOW once. MPS0 returns0 before reading remaining. Otherwise require
 * unsigned32((remaining-1+MPS) - ((remaining-1+MPS)%MPS))<=64. This arithmetic
 * intentionally wraps and can accept an enormous remaining value as size0.
 * Save bounce_destination and substitute bounce_base+FULL32(channel)*64.
 * Return1 after start_noncontrol,0 on either rejection, without local locking,
 * buffer-capacity validation or overflow repair. */
int usbh_rearm_in_with_alignment(HostBusPrefix *bus,unsigned int channel,
    HostChannel *state,HostUrb *urb)
{
    const volatile HostUrb *live = urb;
    unsigned int actual = live->actual;
    unsigned int base = (unsigned int)(uintptr_t)live->buffer;
    unsigned char *destination = (unsigned char *)(uintptr_t)(base+actual);
    unsigned char *dma = destination;
    unsigned int length;
    if (((unsigned int)(uintptr_t)destination & 3U) == 0) {
        length = live->remaining;
    } else {
        const volatile HostEndpointDescriptor *endpoint = (const volatile void *)live->endpoint;
        unsigned int high = endpoint->max_packet[1];
        unsigned int low = endpoint->max_packet[0];
        unsigned int max_packet = ((high << 8) | low) & 2047U;
        if (max_packet == 0)
            return 0;
        length = live->remaining;
        unsigned int rounded = length-1U+max_packet;
        rounded -= rounded % max_packet;
        if (rounded > 64)
            return 0;
        ((volatile HostChannel *)state)->bounce_destination = destination;
        dma = (unsigned char *)(uintptr_t)((unsigned int)(uintptr_t)HOST_IN_BOUNCE_BASE+channel*64U);
    }
    dwc2_host_start_noncontrol(bus,channel,urb,dma,length);
    return 1;
}
