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
#define REG(base, offset) USB_VAR(u32, (base) + (offset))
#define CH_REGS(base, index) (&((volatile DwcRegisters *)(uintptr_t)((base) + 0x500u))[(index)])
#define ENABLED 0x80000000u

static inline u32 sample_word(const volatile u32 *value)
{
    usb_fence();
    return *value;
}

static inline u32 channel_count(const volatile DwcHost *hc)
{
    return (hc->capabilities >> 6) & 31;
}

/* Native entry: 0x40382bcc. */
/* Native body 260 bytes, ranges in spans.json, SHA-256 d8dd75d00ed07b1af4f68c676cd39b70a4f38889116a128e9b2a070f8c4ff45b */
/* Prefer an unallocated channel. Second pass reclaims an inactive channel
 * explicitly marked for reuse. Reset the split state after unlocking. */
int dwc2_host_claim_channel(HostBus *owner)
{
    volatile HostBus *bus = owner;
    u32 token = usbh_critical_enter();
    volatile DwcHost *hc = DWC(bus->controller_id);
    u32 count = channel_count(hc);
    for (u32 i = 0; i < count; ++i) {
        volatile DwcChannel *s = &hc->channel[i];
        if (s->allocated) continue;
        volatile DwcRegisters *r = CH_REGS(bus->register_base, i);
        if (sample_word(&r->characteristics) & ENABLED) continue;
        s->allocated = 1;
        usbh_critical_exit(token);
        DWC(bus->controller_id)->channel[i].split_word = 0;
        return (int)i;
    }
    for (u32 i = 0; i < count; ++i) {
        volatile DwcChannel *s = &hc->channel[i];
        if (!s->allocated || !s->reclaimable) continue;
        volatile DwcRegisters *r = CH_REGS(bus->register_base, i);
        if (sample_word(&r->characteristics) & ENABLED) continue;
        USB_PUBLISH(r->mask, 0);
        s->callback = NULL;
        s->reclaimable = 0;
        s->context = NULL;
        usbh_critical_exit(token);
        s->split_word = 0;
        return (int)i;
    }
    usbh_critical_exit(token);
    return -1;
}

/* Native entry: 0x40382cd0. */
/* Native body 251 bytes, ranges in spans.json, SHA-256 877ceb84f57f1d052eae54abe60823018803c8a0a251a280352b94e9483aec00 */
/* Program the per-channel interrupt and split routing registers. Arguments
 * seven and eight arrive on the caller stack in the windowed ABI. */
void dwc2_host_channel_configure(HostBus *owner, u32 channel, u32 device,
                                 u32 endpoint, u32 type, u32 maximum,
                                 u8 multiplier, u8 speed)
{
    volatile HostBus *bus = owner;
    u32 base = bus->register_base;
    volatile DwcRegisters *r = CH_REGS(base, channel);
    USB_PUBLISH(r->mask, 0);
    USB_PUBLISH(r->status, UINT32_MAX);
    u32 mask = sample_word(&REG(base, 0x418));
    u32 value = ((multiplier & 3u) << 20) | (maximum & 0x7ff) | (type << 18)
              | ((endpoint & 15) << 11) | ((device & 127) << 22);
    USB_PUBLISH(REG(base, 0x418), mask | (1u << (channel & 15)));
    if (endpoint & 128) value |= 0x8000;
    if (speed == 1) {
        volatile u32 sample;
        USB_PUBLISH(sample, 0);
        u32 port = sample_word(&REG(base, 0x440));
        USB_PUBLISH(sample, port);
        if (((sample_word(&sample) >> 17) & 3) != 2) value |= 0x20000;
    }
    if (type == 3) value |= 0x20000000u;
    USB_PUBLISH(r->characteristics, value);
    const volatile DwcChannel *s = &DWC(bus->controller_id)->channel[channel];
    u32 split = s->split_enabled;
    if (split) {
        u32 hub = s->hub;
        u32 position = s->split_position;
        u32 port = s->port;
        split = ENABLED | (hub << 7) | (position << 16) | port;
    }
    USB_PUBLISH(r->split, split);
}

/* Native entry: 0x40383458. */
/* Native body 75 bytes, ranges in spans.json, SHA-256 93e2a19d6485ee25f6592678cdb0bc4c27cd53a1e5f5408be8e4a1664cec4ae8 */
int dwc2_host_open_periodic(u8 id, HostPeriodicCallback callback, void *context)
{
    HostBus *bus = BUS(id);
    int index = dwc2_host_claim_channel(bus);
    if (index == -1) return -6;
    volatile DwcChannel *s = &DWC(bus->controller_id)->channel[index];
    s->context = context;
    s->callback = callback;
    return index;
}

/* Native entry: 0x40383204. */
/* Native body 64 bytes, ranges in spans.json, SHA-256 1a3bcabedc7886b70b906f2d4e0ed6ca744ef460684f6c2f595b3116faf2c207 */
/* Return whether the channel was enabled at the time of the halt request. */
u8 dwc2_host_halt_periodic(u8 id, int index)
{
    u32 token = usbh_critical_enter();
    volatile DwcRegisters *r = CH_REGS(BUS(id)->register_base, index);
    u32 flags = sample_word(&r->characteristics);
    if (flags & ENABLED) {
        USB_PUBLISH(r->mask, 2);
        USB_PUBLISH(r->characteristics, flags | 0x40000000u);
    }
    usbh_critical_exit(token);
    return (u8)(flags >> 31);
}

/* Native entry: 0x42027438. */
/* Native body 154 bytes, ranges in spans.json, SHA-256 8d171d841ad5f763feba5690a3b8d634ce165ca8472fd5e18f89b7fe08442e33 */
/* First remove the periodic callback. The remaining cleanup is a second
 * critical section shared with ordinary URB release. */
void dwc2_host_close_periodic(u8 id, int index)
{
    volatile HostBus *bus = BUS(id);
    volatile DwcChannel *s = &DWC(bus->controller_id)->channel[index];
    u32 token = usbh_critical_enter();
    volatile DwcRegisters *r = CH_REGS(bus->register_base, index);
    USB_PUBLISH(r->mask, 0);
    s->reclaimable = 0;
    s->callback = NULL;
    s->context = NULL;
    usbh_critical_exit(token);
    token = usbh_critical_enter();
    volatile HostUrb *urb = s->urb;
    s->state = 0;
    s->state32 = 0;
    if (urb) {
        urb->channel = NULL;
        s->urb = NULL;
    }
    s->allocated = 0;
    usbh_critical_exit(token);
}

/* Inlined in every control stage, bulk, interrupt and ISO submission. */
static void enable_transfer(volatile HostBus *live, u32 index)
{
    u32 token = usbh_critical_enter();
    u32 base = live->register_base;
    volatile DwcRegisters *r = CH_REGS(base, index);
    USB_PUBLISH(r->mask, 2);
    volatile DwcChannel *s = &DWC(live->controller_id)->channel[index];
    u32 odd = sample_word(&REG(base, 0x408)) & 1;
    if (s->use_current_frame) s->use_current_frame = 0;
    else odd ^= 1;
    u32 value = sample_word(&r->characteristics);
    USB_PUBLISH(r->characteristics, value & ~0x20000000u);
    value = sample_word(&r->characteristics);
    USB_PUBLISH(r->characteristics, value | (odd << 29));
    volatile u32 enable;
    value = sample_word(&r->characteristics);
    USB_PUBLISH(enable, value);
    value = sample_word(&enable);
    USB_PUBLISH(enable, value & ~0x40000000u);
    value = sample_word(&enable);
    USB_PUBLISH(enable, value | ENABLED);
    value = sample_word(&enable);
    USB_PUBLISH(r->characteristics, value);
    usbh_critical_exit(token);
}

/* Native entry: 0x40383244. */
/* Native body 372 bytes, ranges in spans.json, SHA-256 aa187952ed04ae500b8487848f8cc093e699766ad7a903cbe6a420d0822bc961 */
/* Single packet per transaction. The frame bit normally selects the next
 * frame. The one-shot override requests the currently sampled frame. */
int dwc2_host_submit_iso(u8 id, int index, u8 device, u8 endpoint, u16 maximum,
                        u8 speed, u8 *data, u32 length)
{
    if (index < 0) return -2;
    HostBus *bus = BUS(id);
    volatile HostBus *live = bus;
    volatile DwcHost *hc = DWC(live->controller_id);
    if (!maximum || maximum < length || (u32)index >= channel_count(hc)) return -2;
    if (!(endpoint & 128) && hc->periodic_words * 4u < length) return -2;
    volatile DwcChannel *s = &hc->channel[index];
    if (!s->callback) return -6;
    volatile DwcRegisters *r = CH_REGS(live->register_base, index);
    if (sample_word(&r->characteristics) & ENABLED) return -6;
    s->length = length;
    dwc2_host_channel_configure(bus, index, device, endpoint, 1, maximum, 1, speed);
    s->use_current_frame = 0;
    USB_PUBLISH(r->transfer_size, length | 0x80000);
    USB_PUBLISH(r->dma, (u32)(uintptr_t)data);
    enable_transfer(bus, index);
    return 0;
}

static void flush_fifo(u32 base, u32 command, u32 pending)
{
    volatile u32 counter;
    USB_PUBLISH(counter, 0);
    for (;;) {
        u32 step = sample_word(&counter) + 1;
        USB_PUBLISH(counter, step);
        if (step > 200000) return;
        if (sample_word(&REG(base, 16)) & ENABLED) break;
    }
    USB_PUBLISH(counter, 0);
    USB_PUBLISH(REG(base, 16), command);
    for (;;) {
        u32 step = sample_word(&counter) + 1;
        USB_PUBLISH(counter, step);
        if (step > 200000 || !(sample_word(&REG(base, 16)) & pending)) return;
    }
}

/* Native entry: 0x42027290. */
/* Native body 417 bytes, ranges in spans.json, SHA-256 630ecbe1e60b09bf6f49f28e27b97e35fd9f7801569022de5e0a99f74a91445d */
/* While any channel is active the requested split can succeed only if it
 * is already installed. Both FIFO flushes have bounded polling loops. */
u8 dwc2_host_split_fifos(u8 id, u16 rx, u16 nonperiodic, u16 periodic)
{
    volatile HostBus *bus = BUS(id);
    volatile DwcHost *hc = DWC(bus->controller_id);
    u8 same = hc->rx_words == rx && hc->nonperiodic_words == nonperiodic &&
              hc->periodic_words == periodic;
    if ((u32)rx + nonperiodic + periodic > hc->fifo_capacity) return 0;
    u32 token = usbh_critical_enter();
    volatile DwcHost *current = DWC(bus->controller_id);
    u32 base = bus->register_base;
    u32 count = channel_count(current);
    for (u32 i = 0; i < count; ++i) {
        if (sample_word(&CH_REGS(base, i)->characteristics) & ENABLED) {
            usbh_critical_exit(token);
            return same;
        }
    }
    u32 combined = ((u32)nonperiodic << 16) | rx;
    hc->rx_nonperiodic = combined;
    hc->periodic_words = periodic;
    USB_PUBLISH(REG(base, 36), rx);
    USB_PUBLISH(REG(base, 40), combined);
    USB_PUBLISH(REG(base, 0x100), ((u32)periodic << 16) | (rx + nonperiodic));
    flush_fifo(base, 0x420, 32);
    flush_fifo(base, 16, 16);
    usbh_critical_exit(token);
    return 1;
}


/* Native entry: 0x420282f0. */
/* Native body 86 bytes, ranges in spans.json, SHA-256 2684c806353bf936647e1a85cd6d96293d2d7fdae4eb715b76d59faac6f981e6 */
void dwc2_host_clock_gate(HostBus *bus, u8 gated)
{
    u32 base = bus->register_base;
    u32 previous = sample_word(&REG(base, 0xe00));
    if (gated) USB_PUBLISH(REG(base, 0xe00), previous | 1u);
    else if (previous & 1) {
        u32 latest = sample_word(&REG(base, 0xe00));
        USB_PUBLISH(REG(base, 0xe00), latest & ~1u);
        volatile u32 delay;
        USB_PUBLISH(delay, 0);
        while (sample_word(&delay) <= 149) {
            u32 next = sample_word(&delay) + 1;
            USB_PUBLISH(delay, next);
        }
    }
}

/* Native entry: 0x42027ea8. */
/* Native body 97 bytes, ranges in spans.json, SHA-256 76f62720f68eb8876367525a4fc1a566de75ecf23f45c665dbab759e8ddf93f3 */
void dwc2_host_gate_suspended_clock(u8 id, u8 gated)
{
    HostBus *bus = BUS(id);
    if (!gated) {
        dwc2_host_clock_gate(bus, 0);
        return;
    }
    u32 token = usbh_critical_enter();
    u32 base = bus->register_base;
    if ((sample_word(&REG(base, 24)) & ENABLED) && (sample_word(&REG(base, 0x440)) & 128))
        dwc2_host_clock_gate(bus, 1);
    usbh_critical_exit(token);
}

/* Native entry: 0x42027e88. */
/* Native body 31 bytes, ranges in spans.json, SHA-256 a09e44eb66014ab5368b24a40822b9b7ae6003b7307684233fbbace9ca66ed80 */
u32 dwc2_host_port_raw(u8 id)
{
    u32 base = BUS(id)->register_base;
    return sample_word(&REG(base, 0x440));
}

/* Native entry: 0x42027d80. */
/* Native body 100 bytes, ranges in spans.json, SHA-256 85b6abbbf72eb07ddd29fcb2ad1d3199f3c3833ac8a048df3f6f214462f4a011 */
int dwc2_host_suspend(u8 id)
{
    u32 token = usbh_critical_enter();
    u32 base = BUS(id)->register_base;
    u32 port = sample_word(&REG(base, 0x440));
    if ((port & 5) != 5) {
        usbh_critical_exit(token);
        return -4;
    }
    USB_PUBLISH(REG(base, 20), ENABLED);
    u32 mask = sample_word(&REG(base, 24));
    USB_PUBLISH(REG(base, 24), mask | ENABLED);
    USB_PUBLISH(REG(base, 0x440), (port & ~0xeeu) | 0x80u);
    usbh_critical_exit(token);
    return 0;
}

/* Native entry: 0x42027de4. */
/* Native body 164 bytes, ranges in spans.json, SHA-256 bf37ab32724700f1491abae2ad3683af197b261ad2177b8cba7dfd930edceb3e */
void dwc2_host_resume_control(u32 bus_id, u32 asserted)
{
    HostBus *bus = BUS((u8)bus_id);
    dwc2_host_clock_gate(bus, 0);
    u32 token = usbh_critical_enter();
    u32 base = bus->register_base;
    u32 mask = sample_word(&REG(base, 24));
    USB_PUBLISH(REG(base, 24), mask & ~ENABLED);
    USB_PUBLISH(REG(base, 20), ENABLED);
    u32 port = sample_word(&REG(base, 0x440)) & ~0xeeu;
    if ((u8)asserted) port |= 0x40;
    USB_PUBLISH(REG(base, 0x440), port);
    usbh_critical_exit(token);
}


static inline volatile u32 *port_register(volatile HostBus *bus)
{
    return &REG(bus->register_base, 0x440);
}

/* Native entry: 0x42027f0c. */
/* Native body 946 bytes, ranges in spans.json, SHA-256 3ff116f5929e7b71a38125386557358e1bb6fdf878b87784a93e44d171858984 */
/* The single root port is addressed through the low byte of wIndex.
 * GET_STATUS returns USB hub status in the low halfword and changes in
 * the high halfword. Suspend feature changes are accepted as no-ops here. */
int usbh_roothub_control(HostBus *bus, UsbSetup *setup, void *output)
{
    volatile HostBus *live = bus;
    volatile u8 *request = setup->bytes;
    if (!(request[0] & 3)) return 0;
    u8 operation = request[1];
    u8 index = request[4];
    if (operation != 0 && operation != 1 && operation != 3) return 0;
    if (index != 1) return -2;
    if (operation == 0) {
        volatile DwcHost *hc = DWC(live->controller_id);
        volatile u32 *reg = port_register(live);
        u32 status = sample_word(reg), data = 0;
        if (usb_sample_byte(&hc->changed[0])) data |= 0x10000;
        if (usb_sample_byte(&hc->changed[1])) data |= 0x20000;
        if (usb_sample_byte(&hc->changed[2])) data |= 0x80000;
        if (status & 1) data |= 1;
        if (status & 4) {
            data |= 2;
            if (((sample_word(reg) >> 17) & 3) == 2) data |= 0x200;
            else if (((sample_word(reg) >> 17) & 3) == 0) data |= 0x400;
        }
        if (status & 16) data |= 8;
        if (status & 256) data |= 16;
        if (status & 4096) data |= 256;
        memcpy(output, &data, 4);
        return 0;
    }
    u16 feature = usb_le16(request + 2);
    if (operation == 1) {
        switch (feature) {
        case 1: {
            volatile u32 *reg = port_register(live);
            u32 value = sample_word(reg);
            USB_PUBLISH(*reg, value & ~4u);
            return 0;
        }
        case 2: case 18: case 20:
            return 0;
        case 8: {
            volatile u32 *reg = port_register(live);
            u32 value = sample_word(reg) & ~0x2eu;
            if (value & 0x1000) USB_PUBLISH(*reg, value & ~0x1000u);
            return 0;
        }
        case 16: case 17: case 19: {
            u32 bit = feature == 19 ? 2 : feature - 16;
            volatile DwcHost *hc = DWC(live->controller_id);
            USB_PUBLISH(hc->changed[bit], 0);
            return 0;
        }
        default: return -5;
        }
    }
    if (feature == 2) return 0;
    if (feature == 8) {
        volatile u32 *reg = port_register(live);
        u32 value = sample_word(reg) & ~0x2eu;
        if (!(value & 0x1000)) USB_PUBLISH(*reg, value | 0x1000u);
        return 0;
    }
    if (feature != 4) return -5;
    volatile u32 *reg = port_register(live);
    u32 saved = sample_word(reg) & ~0xeeu;
    USB_PUBLISH(*reg, saved | 0x100);
    usb_osal_msleep(51);
    reg = port_register(live);
    USB_PUBLISH(*reg, saved & ~0x100u);
    usb_osal_msleep(10);
    for (u32 tries = 0; ; ++tries) {
        reg = port_register(live);
        if (sample_word(reg) & 4) return 0;
        if (!(sample_word(reg) & 1)) return -4;
        if (tries == 10) return -14;
        usb_osal_msleep(10);
    }
}

static inline u16 transfer_packets(u32 maximum, u32 length)
{
    if (!length) return 1;
    u16 count = (u16)((maximum - 1 + length) / maximum);
    return count > 1023 ? 1023 : count;
}

static inline void program_transfer(HostBus *bus, u32 index, u32 bytes,
                                    u32 packets, u32 pid, const void *data)
{
    volatile DwcRegisters *r = CH_REGS(((volatile HostBus *)bus)->register_base, index);
    USB_PUBLISH(r->transfer_size, (pid << 29) | (packets << 19) | (bytes & 0x7ffffu));
    USB_PUBLISH(r->dma, (u32)(uintptr_t)data);
    enable_transfer(bus, index);
}

/* Native entry: 0x40382a58. */
/* Native body 371 bytes, ranges in spans.json, SHA-256 e3bfbc5778cebd9ba0eb70469aef4ea4c74eb7bf188deb3cbfe6bb437292d131 */
/* Bulk and interrupt transfers. A split transaction is limited to one
 * max packet. IN DMA lengths are rounded up to whole packets. */
void dwc2_host_start_noncontrol(HostBus *bus, u32 index, HostUrb *urb, u8 *data, u32 length)
{
    volatile DwcChannel *s = &DWC(bus->controller_id)->channel[index];
    const volatile HostEndpoint *ep = urb->endpoint;
    u32 raw = usb_le16(ep->max_packet), maximum = raw & 0x7ff;
    if (s->split_enabled && length > maximum) length = maximum;
    u8 address = ep->address;
    u16 packets = transfer_packets(maximum, length);
    if (address & 128) length = maximum * packets;
    const volatile HostHubPort *port = urb->port;
    s->programmed_bytes = length;
    s->initial_packets = packets;
    u32 type = ep->attributes & 3;
    u8 speed = port->speed;
    dwc2_host_channel_configure(bus, index, port->address, address, type, maximum,
                                (u8)(((raw >> 11) & 3) + 1), speed);
    u32 pid = ((volatile HostUrb *)urb)->toggle ? 2 : 0;
    program_transfer(bus, index, length, packets, pid, data);
}

/* Native entry: 0x42026ba0. */
/* Native body 1585 bytes, ranges in spans.json, SHA-256 09bcaf821948e3bd2631d656199e3f61ba1f3eb737f1179399b3f87bfbef51b4 */
/* Control stages are SETUP, DATA IN, DATA OUT, STATUS IN and STATUS OUT.
 * The STATUS IN DMA area has its own 256-byte ceiling and actual counter. */
void dwc2_host_start_control(HostBus *bus, u32 index, HostUrb *urb,
                            UsbSetup *setup, u8 *data, u32 length)
{
    volatile DwcChannel *s = &DWC(bus->controller_id)->channel[index];
    const volatile HostEndpoint *ep = urb->endpoint;
    u8 address = ep->address & 15;
    u8 split = s->split_enabled;
    u8 stage = s->stage;
    if (stage > 4) return;
    u32 maximum = usb_le16(ep->max_packet) & 0x7ff;
    u32 pid = 2, packets = 1;
    const void *dma = data;
    switch (stage) {
    case 0:
        length = 8;
        packets = transfer_packets(maximum, length);
        pid = 3;
        dma = setup;
        break;
    case 1: case 2:
        if (split) {
            pid = urb->toggle ? 2 : 0;
            if (length > maximum) length = maximum;
        }
        packets = transfer_packets(maximum, length);
        if (stage == 1) {
            address |= 128;
            length = packets * maximum;
        }
        break;
    case 3:
        length = maximum;
        address |= 128;
        dma = (u8 *)0x3fca868cu;
        break;
    case 4:
        length = 0;
        dma = NULL;
        break;
    }
    const volatile HostHubPort *port = urb->port;
    s->programmed_bytes = length;
    s->initial_packets = packets;
    u8 speed = port->speed;
    dwc2_host_channel_configure(bus, index, port->address, address, 0, maximum, 1, speed);
    if (stage == 3) {
        if (length > 256) s->programmed_bytes = length = 256;
        USB_PUBLISH(USB_VAR(u32, 0x3fcb3db0u), 0);
    }
    program_transfer(bus, index, length, packets, pid, dma);
}


static void release_urb_channel(volatile DwcChannel *s)
{
    u32 token = usbh_critical_enter();
    volatile HostUrb *urb = s->urb;
    s->state = 0;
    s->state32 = 0;
    if (urb) {
        urb->channel = NULL;
        s->urb = NULL;
    }
    s->allocated = 0;
    usbh_critical_exit(token);
}

/* Native entry: 0x403837f8. */
/* Native body 643 bytes, ranges in spans.json, SHA-256 5e8d3ecd58be7b9a35177d40d3b21863e4ed52eb37bef3c08fa3633e4622a697 */
/* The alignment trap and the two OUT FIFO capacity checks are present in
 * the original. A zero timeout selects asynchronous submission. */
int usbh_submit_urb(HostUrb *urb)
{
    volatile HostUrb *u = urb;
    if (!u) return -2;
    volatile HostHubPort *port = u->port;
    if (!port) return -2;
    const volatile HostEndpoint *ep = u->endpoint;
    if (!ep) return -2;
    HostBus *bus = port->bus;
    if (!bus) return -2;
    if (((uintptr_t)u->setup & 3) || ((uintptr_t)u->buffer & 3))
        for (;;) __asm__ volatile ("" ::: "memory");
    volatile u32 *reg = port_register(bus);
    if (!(sample_word(reg) & 1) || !(sample_word(reg) & 4) || !port->connected) return -4;
    if (u->error == -6) return -6;
    u32 packet = usb_le16(ep->max_packet) & 0x7ff;
    if (!packet) return -7;
    u8 address = ep->address;
    volatile DwcHost *hc = DWC(bus->controller_id);
    if (address & 128) {
        if (hc->rx_words * 4u < packet) return -7;
    } else {
        if ((ep->attributes & 1) && hc->periodic_words * 4u < packet) return -7;
        if (hc->nonperiodic_words * 4u < packet) return -7;
    }
    int index = dwc2_host_claim_channel(bus);
    if (index == -1) return -1;
    u32 token = usbh_critical_enter();
    hc = DWC(((volatile HostBus *)bus)->controller_id);
    volatile DwcChannel *s = &hc->channel[index];
    s->index = (u8)index;
    port = u->port;
    s->urb = urb;
    s->split_enabled = 0;
    if (port->speed != 3 && ((sample_word(port_register(bus)) >> 17) & 3) == 0) {
        s->split_word = 1;
        volatile HostHub *parent = port->parent;
        u8 number = port->number;
        s->route = parent->address | (u16)(number << 8);
    }
    u->channel = (void *)s;
    u->error = -6;
    u->actual = 0;
    usbh_critical_exit(token);

    u8 type = u->endpoint->attributes & 3;
    if (type == 0) {
        s->stage = 0;
        dwc2_host_start_control(bus, index, urb, u->setup, u->buffer, u->remaining);
    } else if (type == 2 || type == 3) {
        s->use_current_frame = type == 3 ? u->flags & 1 : 0;
        dwc2_host_start_noncontrol(bus, index, urb, u->buffer, u->remaining);
    }
    u32 timeout = u->timeout;
    if (!timeout) return 0;
    int rc = usb_osal_sem_take(s->done, timeout);
    if (rc < 0) {
        u->timeout = 0;
        usbh_cancel_urb(urb, NULL);
        return rc;
    }
    rc = u->error;
    u->timeout = 0;
    release_urb_channel(s);
    return rc;
}

static void wait_halt(volatile DwcChannel *s, volatile HostBus *bus)
{
    u8 index = s->index;
    u32 base = bus->register_base;
    volatile DwcRegisters *r = CH_REGS(base, index);
    u16 previous = (u16)sample_word(&REG(base, 0x408));
    u32 elapsed = 0, budget = 20001;
    while (sample_word(&r->characteristics) & ENABLED) {
        u32 port = sample_word(&REG(base, 0x440));
        if (!(port & 4) || (port & 128) || !--budget) break;
        u16 current = (u16)sample_word(&REG(base, 0x408));
        if (current != previous && ++elapsed >= 3) break;
        previous = current;
    }
}

static inline u32 packets_left(volatile DwcRegisters *r)
{
    return (sample_word(&r->transfer_size) >> 19) & 1023;
}

static void recover_partial(volatile HostUrb *u, volatile DwcChannel *s,
                            volatile HostBus *bus, volatile DwcRegisters *r, u32 *actual)
{
    const volatile HostEndpoint *ep = u->endpoint;
    u8 address = ep->address;
    u8 type = ep->attributes & 3;
    if (address & 128) {
        if (type & 2) {
            u32 size = sample_word(&r->transfer_size);
            u32 programmed = s->programmed_bytes;
            u32 transferred = programmed - (size & 0x7ffff);
            if (!transferred) goto toggle;
            if ((size >> 19) & 1023) {
                u32 packet = usb_le16(ep->max_packet) & 0x7ff;
                if (!packet || transferred % packet == 0) goto toggle;
            }
            size = sample_word(&r->transfer_size);
            u8 *destination = s->bounce_destination;
            transferred = programmed - (size & 0x7ffff);
            u32 previous = (u32)u->actual;
            if (destination) {
                if (transferred > 64) transferred = 64;
                memcpy(destination, (const u8 *)0x3fca828cu + 64u * s->index, transferred);
                ep = u->endpoint;
                s->bounce_destination = NULL;
                type = ep->attributes & 3;
            }
            *actual = previous + transferred;
            r = CH_REGS(bus->register_base, s->index);
        }
    } else {
        u32 programmed = s->programmed_bytes;
        if (programmed && !packets_left(r)) *actual = programmed;
    }
    if (!type) return;
toggle:
    if (packets_left(r) < s->initial_packets)
        u->toggle = ((sample_word(&r->transfer_size) >> 29) & 3) != 0;
}

/* Native entry: 0x42026978. */
/* Native body 546 bytes, ranges in spans.json, SHA-256 eaf55eeeb92d8d55b2c67afd9251ae3caa7ec4ec0e1d662e0392635126388035 */
/* Serialize concurrent cancellations, mask the channel, wait for a halt
 * and optionally collect partial progress. Synchronous callers reclaim
 * the channel after waking. Asynchronous calls release it here. */
int usbh_cancel_urb(HostUrb *urb, u32 *actual)
{
    volatile HostUrb *u = urb;
    if (!u) return -2;
    volatile DwcChannel *s;
    volatile HostBus *bus;
    u32 token;
    for (;;) {
        token = usbh_critical_enter();
        s = u->channel;
        if (!s || !u->port || !(bus = u->port->bus)) {
            usbh_critical_exit(token);
            return -2;
        }
        if (!s->cancelling) break;
        usbh_critical_exit(token);
        usb_osal_msleep(1);
    }
    volatile DwcRegisters *r = CH_REGS(bus->register_base, s->index);
    s->cancelling = 1;
    USB_PUBLISH(r->mask, 0);
    u32 flags = sample_word(&r->characteristics);
    if (flags & ENABLED) USB_PUBLISH(r->characteristics, flags | 0x40000000u);
    usbh_critical_exit(token);
    wait_halt(s, bus);
    token = usbh_critical_enter();
    r = CH_REGS(bus->register_base, s->index);
    s->cancelling = 0;
    if (actual) recover_partial(u, s, bus, r, actual);
    USB_PUBLISH(r->mask, 0);
    USB_PUBLISH(r->status, UINT32_MAX);
    u->error = -13;
    if (u->timeout) usb_osal_sem_give(s->done);
    else release_urb_channel(s);
    void (*done)(void *, int) = u->complete;
    if (done) done(u->context, u->error);
    usbh_critical_exit(token);
    return 0;
}

