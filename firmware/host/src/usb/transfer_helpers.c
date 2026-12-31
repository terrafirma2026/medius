/* Host transfer cleanup, descriptor lookup and data packing. */
#include "medius_host_usb.h"
extern void sub_4037cb80(void *, void *);
extern void sub_4202fbb8(void);
extern void host_send_clone_snapshot(void);
extern void sub_4202da18(unsigned);
extern int link_send_wait100(u8, u8, const void *, u16);
extern void __stack_chk_fail(void) __attribute__((noreturn));

/* 0x4202690c. Handle an interrupt from an unbound or stale host channel. */
int host_clear_stale_channel(HostBus *bus, unsigned index, uint8_t *slot,
                             HostUrb *urb, uint32_t interrupts)
{
    if (urb && urb->channel == slot)
        return 0;
    volatile uint32_t *regs = (volatile uint32_t *)(bus->register_base + 0x500 + 32 * index);
    regs[3] = 0;
    if (urb && (regs[0] >> 31))
        regs[0] |= 0x40000000;
    regs[2] = interrupts;
    if (urb) {
        *(HostUrb **)(slot + 20) = NULL;
        *(uint32_t *)(slot + 28) = 0;
        slot[32] = 0;
        slot[9] = 0;
    }
    return 1;
}

/* 0x4203d038. Search all alternate settings for a nonzero control endpoint. */
HostEndpoint *host_find_control_endpoint(const volatile HostHubPort *port, unsigned address)
{
    unsigned number = address & 15;
    if (!number)
        return NULL;
    for (unsigned i = 0; i < 256; ++i) {
        HostInterface *interfaces = port->interfaces;
        unsigned count = port->interface_count;
        if (!interfaces || port->interfaces != interfaces || i >= count)
            continue;
        const HostInterface *interface = interfaces + i;
        for (unsigned a = 0; a < interface->alternate_count; ++a) {
            const HostAlternate *alternate = &interface->alternates[a];
            for (unsigned j = 0; j < alternate->endpoint_count; ++j) {
                HostEndpoint *ep = &alternate->endpoints[j];
                if ((ep->attributes & 3) || !(ep->address & 15))
                    continue;
                unsigned size = ep->max_packet[0] | ((ep->max_packet[1] & 7) << 8);
                if (size && number == (ep->address & 15))
                    return ep;
            }
        }
    }
    return NULL;
}

/* 0x4037d850. Store a configuration record only while the session is active. */
int host_apply_session_record(uint8_t *session, const void *record)
{
    if (!session || !*(u32 *)session || !record)
        return -1;
    if (*(u32 *)(session + 4) != 1)
        return -5;
    memcpy(session + 0x7d4, record, 40);
    sub_4037cb80(session, session + 0x7d4);
    return 0;
}

/* 0x4037f8cc. Split the packed samples into high and biased low planes. */
void host_split_sample_bytes(const uint16_t *samples, int count, unsigned capacity,
                             uint8_t *high, uint8_t *low)
{
    memset(high, 0, capacity);
    memset(low, 0, capacity);
    for (int i = 0; i < count; ++i) {
        high[i] = samples[i] >> 8;
        low[i] = samples[i] - 128;
    }
}

/* 0x4202cfe4. Split an outbound message into up to 13 packets in 832 bytes. */
void host_append_packets(uint8_t *transfer, const uint8_t *data, unsigned bytes,
                         unsigned limit, int terminate)
{
    uint16_t *used = (uint16_t *)(transfer + 52);
    uint8_t *count = transfer + 54;
    uint16_t offset = 0;
    while (offset < bytes && *count <= 12) {
        unsigned left = bytes - offset;
        unsigned chunk = (int)limit < (int)left ? limit : (uint16_t)left;
        if (*used > 832 || chunk > 832U - *used)
            break;
        memcpy(transfer + 0x245 + *used, data + offset, chunk);
        *used += chunk;
        transfer[55 + (*count)++] = chunk;
        offset += chunk;
    }
    if (terminate && *count <= 12)
        transfer[55 + (*count)++] = 0;
}

/* 0x4202dab8. Signal a slot transition to the device and advance the host state. */
void host_publish_slot_change(unsigned index)
{
    struct { u8 message[68]; volatile u32 cookie; } frame;
    frame.cookie = *(volatile u32 *)0x3fcb3174;
    frame.message[0] = index;
    frame.message[1] = ((const u8 *)0x3fcc2ad0)[168 * index + 4];
    frame.message[2] = 2;
    frame.message[3] = 1;
    for (unsigned i = 4; i < 68; ++i)
        frame.message[i] = 0;
    link_send_wait100(75, 0, frame.message, 4);
    sub_4202da18(index);
    if (frame.cookie != *(volatile u32 *)0x3fcb3174)
        __stack_chk_fail();
}

/* 0x4203ca98. Resume a pending clone snapshot after a pause. */
void host_pause_snapshot(unsigned paused)
{
    volatile u8 *pause = (volatile u8 *)0x3fcbb8ea;
    volatile u8 *pending = (volatile u8 *)0x3fcbb8e9;
    void *volatile *gate = (void *volatile *)0x3fcbb8e4;
    *pause = (u8)paused;
    if ((u8)paused) {
        sub_4202fbb8();
        (void)*gate;
        return;
    }
    void *lock = *gate;
    if (lock && xQueueSemaphoreTake(lock, 0) == 1) {
        if (*pending && *(u8 *)0x3fcbb88e) {
            if (*pause)
                *pending = 1;
            else
                host_send_clone_snapshot();
        }
        xQueueGenericSend(lock, 0, 0, 0);
    }
}
