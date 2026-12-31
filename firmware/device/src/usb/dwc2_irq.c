/* Medius device v3.6.2. USB device interrupt, native entry 0x4038f978.
 * The local helpers below split the original 4560-byte body by interrupt
 * source. All use the same pending snapshot, including after bus reset.
 */
#include "dwc2.h"
#define GINTMSK  0x18
#define GRXSTSP  0x20
#define DAINT    0x818
#define DAINTMSK 0x81c
#define DIEPMSK  0x810
#define DOEPMSK  0x814
#define setup_blocked USB_U16(0x3fcd66f4U)
#define setup_done    USB_U16(0x3fcd66f8U)
#define setup_early   USB_U16(0x3fcd6780U)
#define ep0_out_seen  USB_U8(0x3fcd677cU)
#define iso_active    USB_U32(0x3fcd6788U)
#define EP_NAK        0x08000000U
#define EP_ACTIVE     0x00008000U
#define IN_NAK_IRQ    0x2000U
#define ARM_SETUP     0x20080008U
#define FRAME_MASK    2047U

extern void dwc2_ep_read(u8, volatile u8 *, u16);
extern void dwc2_rewind_partial_in(u32, u32, u32);
extern void dwc2_promote_waiting_in(u32, u32);
extern u32 usbd_dwc2_get_system_clock(void);
extern void usbd_reset_event(u8);
extern void usbd_event_suspend_handler(u8);
extern void usbd_event_resume_handler(u8);
extern void ep0_process_setup(u8, const volatile UsbSetupPacket *);
extern void ep0_before_rx_setup(u8);
extern void ep0_rx_out_done(u8);
extern void nonzero_control_setup(u8, u8, const volatile u8 *);
extern void nonzero_control_arm_status(u8, u8);
extern u8 usb_device_ep0_stage(u8);
extern void usb_device_out_complete(u8, u8, u32);
extern void usb_device_in_complete(u8, u8, u32);
extern void usb_iso_in_complete(u8, u8);
extern void usb_in_endpoint_activity_update(u8, u32); /* 0x4037d3bc */
extern void usb_end_of_frame(u8);                     /* 0x4037eebc */

static inline u16 sample_mask(const volatile u16 *p)
{
    fence();
    return *p;
}
static inline void store_mask(volatile u16 *p, u16 value)
{
    fence();
    *p = value;
}
static inline void mask_set(volatile u16 *p, u16 bit)
{
    store_mask(p, sample_mask(p) | bit);
}
static inline void mask_clear(volatile u16 *p, u16 bit)
{
    store_mask(p, sample_mask(p) & ~bit);
}
static inline volatile u8 *setup_area(u8 bus, u32 n)
{
    if (!n) return (volatile u8 *)state(bus);
    return USB_U8(0x3fcd66fcU + (16U * bus + n) * 8U);
}
static inline void dispatch_setup(u8 bus, u32 n, u32 regs, const volatile u8 *packet)
{
    if (n) nonzero_control_setup(bus, n, packet);
    else {
        if (read_reg(in_ep(regs, 0)) & EP_ENABLE) dwc2_abort_ep0_in(bus);
        ep0_process_setup(bus, (const volatile UsbSetupPacket *)packet);
    }
}
static inline void discard_words(u32 regs, u32 received, u32 copied)
{
    u32 words = (received + 3) >> 2;
    for (u32 i = (copied + 3) >> 2; i < words; ++i)
        (void)read_reg(regs + 0x1000);
}

/* 0x403908fa. FIFO words left by a short destination are popped here.
 * The final partial word already came from dwc2_ep_read. */
static u32 receive_data(u8 bus, u32 regs, u32 n, u32 bytes)
{
    if (!bytes) return regs;
    volatile Transfer *t = &state(bus)->out[n];
    u8 *dst = t->cursor;
    u32 copied = 0;
    if (dst) {
        u32 done = t->transferred;
        u32 left = t->length - done;
        copied = bytes < left ? bytes : left;
        if (copied) {
            dwc2_ep_read(bus, dst, copied);
            u8 *cursor = t->cursor;
            done = t->transferred;
            t->cursor = cursor + copied;
            t->transferred = done + copied;
            regs = base(bus);
        }
    }
    discard_words(regs, bytes, copied);
    return regs;
}

/* 0x403903fa. Eight-byte IN or no-data OUT requests take the early path.
 * The other packets remain NAKed until the setup interrupt. */
static u32 receive_setup(u8 bus, u32 n, u32 bytes)
{
    if (!n) ep0_before_rx_setup(bus);
    volatile u8 *packet = setup_area(bus, n);
    u32 copied = bytes < 8 ? bytes : 8;
    dwc2_ep_read(bus, packet, copied);
    u32 regs = base(bus);
    discard_words(regs, bytes, copied);
    u16 bit = 1U << n;
    mask_clear(&setup_early[bus], bit);
    mask_clear(&setup_done[bus], bit);
    mask_set(&setup_blocked[bus], bit);
    if (bytes == 8 && ((packet[0] & 0x80) || (!packet[6] && !packet[7]))) {
        mask_set(&setup_early[bus], bit);
        mask_clear(&setup_blocked[bus], bit);
        if (n) write_reg(out_ep(regs, n) + EP_SIZE, ARM_SETUP);
        dispatch_setup(bus, n, regs, packet);
        regs = base(bus);
    } else add_bits(out_ep(regs, n), EP_NAK);
    return regs;
}

static void receive_fifo(u8 bus, u32 regs)
{
    drop_bits(regs + GINTMSK, 16);
    u32 status = read_reg(regs + GRXSTSP);
    u32 n = status & 15;
    u32 bytes = (status >> 4) & 2047;
    switch ((status >> 17) & 15) {
    case 2:
        regs = receive_data(bus, regs, n, bytes);
        break;
    case 3:
        if (!n) {
            shared_set(&ep0_out_seen[bus], sample_mask(&setup_early[bus]) & 1);
            ep0_rx_out_done(bus);
            regs = base(bus);
        }
        break;
    case 4:
        mask_set(&setup_done[bus], 1U << n);
        break;
    case 6:
        regs = receive_setup(bus, n, bytes);
        break;
    }
    add_bits(regs + GINTMSK, 16);
}

static inline void arm_ep0(u8 bus, u32 regs, u8 dma)
{
    u32 ctl = out_ep(regs, 0);
    write_reg(ctl + EP_SIZE, ARM_SETUP);
    if (dma) {
        write_reg(ctl + EP_DMA, (u32)(uintptr_t)state(bus));
        add_bits(ctl, 0x80008000U);
    }
}

/* 0x4038fab6. A SETUP already handled during RX must not cause an extra
 * EP0 OUT completion. Packet status 3 records the corresponding OUT. */
static int out_ep0_done(u8 bus)
{
    if ((sample_mask(&setup_early[bus]) & 1) && !shared_get(&ep0_out_seen[bus])) return -1;
    shared_set(&ep0_out_seen[bus], 0);
    if (!usb_device_ep0_stage(bus)) return -1;
    volatile Transfer *t = &state(bus)->out[0];
    u32 count = t->length;
    if (count) count -= read_reg(out_ep(base(bus), 0) + EP_SIZE) & COUNT_MASK;
    t->transferred = count;
    t->length = 0;
    usb_device_out_complete(bus, 0, count);
    if (usb_device_ep0_stage(bus)) return -1;
    u32 regs = base(bus);
    u8 dma = state(bus)->dma;
    arm_ep0(bus, regs, dma);
    return dma;
}

static inline u32 pending_endpoints(u32 regs)
{
    u32 pending = read_reg(regs + DAINT);
    return pending & read_reg(regs + DAINTMSK);
}

static void out_interrupts(u8 bus)
{
    u32 selected = pending_endpoints(base(bus)) >> 16;
    for (u32 n = 0; selected && n < 16; ++n, selected >>= 1) {
        if (!(selected & 1)) continue;
        u32 regs = base(bus), ctl = out_ep(regs, n);
        u32 raw = read_reg(ctl + EP_INTR);
        write_reg(ctl + EP_INTR, raw);
        u32 irq = raw & read_reg(regs + DOEPMSK);
        int dma = -1;
        if (irq & 1) {
            if (!n) dma = out_ep0_done(bus);
            else {
                volatile Transfer *t = &state(bus)->out[n];
                u32 remaining = read_reg(ctl + EP_SIZE) & COUNT_MASK;
                u32 count = t->length - remaining;
                t->length = 0;
                t->transferred = count;
                usb_device_out_complete(bus, n, count);
            }
        }
        if (!(irq & 8)) continue;
        if (dma < 0) dma = state(bus)->dma;
        u16 bit = 1U << n;
        if (!dma && !(sample_mask(&setup_done[bus]) & bit)) continue;
        if (sample_mask(&setup_early[bus]) & bit) {
            mask_clear(&setup_early[bus], bit);
            mask_clear(&setup_done[bus], bit);
            nonzero_control_arm_status(bus, n);
        } else {
            regs = base(bus);
            mask_clear(&setup_blocked[bus], bit);
            write_reg(out_ep(regs, n) + EP_SIZE, ARM_SETUP);
            dispatch_setup(bus, n, regs, setup_area(bus, n));
            mask_clear(&setup_done[bus], bit);
        }
    }
}

/* 0x40390213. The completion callback can immediately claim another
 * request on this FIFO. Recheck ownership under the lock before release. */
static void complete_nonzero_in(u8 bus, u32 n)
{
    if (iso_active[bus] & (1U << (n + 16))) {
        usb_iso_in_complete(bus, n | 0x80);
        return;
    }
    u32 remaining = read_reg(in_ep(base(bus), n) + EP_SIZE) & COUNT_MASK;
    volatile Transfer *t = &state(bus)->in[n];
    u32 count = t->length - remaining;
    u8 shared = fifo_shared[bus];
    t->transferred = count;
    t->length = 0;
    if (!shared) {
        usb_device_in_complete(bus, n | 0x80, count);
        return;
    }
    enter();
    u8 fifo = fifo_shared[bus] ? t->fifo : 0;
    leave();
    usb_device_in_complete(bus, n | 0x80, t->transferred);
    if (fifo) {
        enter();
        shared = fifo_shared[bus];
        t->pending = 0;
        if (shared && t->fifo == fifo && !(read_reg(in_ep(base(bus), n)) & EP_ENABLE) &&
            !dwc2_fifo_priority_eligible(bus, n)) dwc2_release_idle_fifo(bus, n);
        leave();
    }
}

static void in_interrupts(u8 bus)
{
    u32 selected = pending_endpoints(base(bus)) & 65535;
    for (u32 n = 0; selected && n < 16; ++n, selected >>= 1) {
        if (!(selected & 1)) continue;
        u32 regs = base(bus), ctl = in_ep(regs, n);
        u32 mask = read_reg(regs + DIEPMSK);
        mask |= ((read_reg(regs + DIEPEMPMSK) >> n) & 1) << 7;
        u32 raw = read_reg(ctl + EP_INTR);
        write_reg(ctl + EP_INTR, raw);
        u32 irq = raw & mask;
        if (irq & IN_NAK_IRQ) {
            if (n) dwc2_promote_waiting_in(bus, n);
            if (!(irq & 1)) usb_in_endpoint_activity_update(bus, n);
        }
        int dma = -1;
        if (irq & 1) {
            if (n) complete_nonzero_in(bus, n);
            else {
                volatile Transfer *t = &state(bus)->in[0];
                u32 remaining = read_reg(ctl + EP_SIZE) & COUNT_MASK;
                u32 count = t->length - remaining;
                t->transferred = count;
                t->length = 0;
                usb_device_in_complete(bus, 0x80, count);
                if (!usb_device_ep0_stage(bus)) {
                    regs = base(bus);
                    dma = state(bus)->dma;
                    arm_ep0(bus, regs, dma);
                }
            }
        }
        if (dma < 0) dma = state(bus)->dma;
        if (!dma && (irq & 0x80)) {
            enter();
            if (n && fifo_shared[bus] && !state(bus)->in[n].fifo)
                drop_bits(base(bus) + DIEPEMPMSK, 1U << n);
            else dwc2_tx_fifo_empty_process(bus, n);
            leave();
        }
    }
}

/* 0x4038fcda. Acknowledge reset before taking the lock. The first TX
 * idle loop reloads the binding. RX and endpoint reset use the next base. */
static void reset_device(u8 bus)
{
    u32 regs = base(bus);
    write_reg(regs + GINTSTS, 0x1000);
    drop_bits(regs + DCTL, 1);
    enter();
    for (u32 i = 0; i < 200000; ++i) {
        regs = base(bus);
        if (read_reg(regs + GRSTCTL) & 0x80000000U) {
            write_reg(regs + GRSTCTL, 0x420);
            for (u32 j = 0; j < 200000; ++j)
                if (!(read_reg(regs + GRSTCTL) & 32)) break;
            break;
        }
    }
    regs = base(bus);
    for (u32 i = 0; i < 200000; ++i) {
        if (read_reg(regs + GRSTCTL) & 0x80000000U) {
            write_reg(regs + GRSTCTL, 16);
            for (u32 j = 0; j < 200000; ++j)
                if (!(read_reg(regs + GRSTCTL) & 16)) break;
            break;
        }
    }
    u32 last = (state(bus)->hwcfg2 >> 15) & 15;
    for (u32 n = 0; n <= last; ++n) {
        u32 in = in_ep(regs, n), out = out_ep(regs, n);
        if (!n) {
            write_reg(in, EP_NAK);
            write_reg(out, EP_NAK);
        } else {
            drop_bits(in, 0xc0200000U);
            drop_bits(out, 0xc0200000U);
            write_reg(in, read_reg(in) & EP_ENABLE ? 0x48000000U : 0);
            write_reg(out, read_reg(out) & EP_ENABLE ? 0x48000000U : 0);
        }
        write_reg(in + EP_SIZE, 0);
        write_reg(in + EP_INTR, 0xfbff);
        write_reg(out + EP_SIZE, 0);
        write_reg(out + EP_INTR, 0xfbff);
    }
    add_bits(regs + DAINTMSK, 0x10001);
    write_reg(regs + DOEPMSK, 9);
    write_reg(regs + DIEPMSK, 1);
    store_mask(&setup_early[bus], 0);
    store_mask(&setup_done[bus], 0);
    fifo_in_use[bus] = 0;
    fifo_shared[bus] = 0;
    iso_active[bus] = 0;
    first_in_queue[bus].count = 0;
    store_mask(&setup_blocked[bus], 0);
    second_in_queue[bus].count = 0;
    memset((void *)state(bus)->in, 0, 448);
    memset((void *)state(bus)->out, 0, 448);
    leave();
    usbd_reset_event(bus);
}

/* 0x40390865. GUSBCFG turnaround values use contiguous half-open ranges
 * from 14.2 through 32 MHz, falling back to six outside these ranges. */
static inline u32 turnaround(u32 hz)
{
    if (hz < 14200000) return 6;
    if (hz < 15000000) return 15;
    if (hz < 16000000) return 14;
    if (hz < 17200000) return 13;
    if (hz < 18500000) return 12;
    if (hz < 20000000) return 11;
    if (hz < 21800000) return 10;
    if (hz < 24000000) return 9;
    if (hz < 27700000) return 8;
    if (hz < 32000000) return 7;
    return 6;
}

static void enumeration_done(u8 bus)
{
    write_reg(base(bus) + GINTSTS, 0x2000);
    u32 hz = usbd_dwc2_get_system_clock();
    u32 regs = base(bus);
    u32 trdt = read_reg(regs + DSTS) & 2 ? turnaround(hz) : 9;
    drop_bits(regs + 12, 0x3c00);
    add_bits(regs + 12, trdt << 10);
    add_bits(regs + DCTL, 0x100);
    arm_ep0(bus, regs, state(bus)->dma);
}

/* 0x4039026f. Promote endpoints with pending IN NAK indications before
 * scanning FIFO ownership. Entries removed in place do not advance i. */
static u32 ready_from_tokens(u8 bus)
{
    u32 regs = base(bus);
    volatile InQueue *q = &second_in_queue[bus];
    u8 count = q->count;
    u32 frame = (read_reg(regs + DSTS) >> 8) & FRAME_MASK;
    for (u8 i = 0; i < count;) {
        u8 n = q->ep[i];
        u32 intr = in_ep(regs, n) + EP_INTR;
        if (read_reg(intr) & IN_NAK_IRQ) {
            write_reg(intr, IN_NAK_IRQ);
            for (u32 k = 0; k < count; ++k) {
                if (q->ep[k] != n) continue;
                q->count = --count;
                memmove((void *)&q->ep[k], (const void *)&q->ep[k + 1], count - k);
                break;
            }
            dwc2_endpoint_queue_insert(&first_in_queue[bus], n, dwc2_fifo_priority_eligible(bus, n));
        } else ++i;
        count = q->count;
        if (i >= count) break;
        regs = base(bus);
    }
    return frame;
}

/* 0x4039054e. Compare modular 11-bit frame age with interval + 1.
 * A pending disable that finishes on a later frame resumes from the
 * controller's remaining packet count. */
static void service_owner(u8 bus, u32 n, u32 frame)
{
    volatile Transfer *t = &state(bus)->in[n];
    if (!t->fifo) return;
    u32 ctl = in_ep(base(bus), n);
    u8 packets = read_reg(ctl + EP_SIZE) >> 19;
    u32 word = read_reg(ctl);
    if (word & EP_ENABLE) {
        if (t->packets != packets) {
            t->packets = packets;
            t->frame = frame;
            return;
        }
        if (t->pending || t->reset_on_submit || !first_in_queue[bus].count ||
            dwc2_fifo_priority_eligible(bus, n)) return;
        u32 age = (frame - t->frame) & FRAME_MASK;
        if (age <= t->interval + 1U) return;
        t->pending = 1;
        add_bits(ctl, EP_NAK);
        add_bits(ctl, 0x40000000U);
        for (u32 i = 0; i < 500; ++i)
            if (!(read_reg(ctl) & EP_ENABLE)) break;
        if (read_reg(ctl) & EP_ENABLE) return;
        t->pending = 0;
        packets = read_reg(ctl + EP_SIZE) >> 19;
    } else if (t->pending) {
        t->pending = 0;
    } else {
        if (!(word & EP_ACTIVE) || !dwc2_fifo_priority_eligible(bus, n))
            dwc2_release_idle_fifo(bus, n);
        return;
    }
    if (packets) dwc2_rewind_partial_in(bus, n, packets);
}

/* 0x40390679. Return to dedicated scheduling only when the active
 * non-isochronous set fits and all missing assignments can be made. */
static void try_dedicated_fifos(u8 bus)
{
    u32 last = (state(bus)->hwcfg2 >> 15) & 15;
    u32 active = 0, regs = 0;
    for (u32 n = 1; n <= last; ++n) {
        if (state(bus)->in[n].pending) return;
        regs = base(bus);
        if ((read_reg(in_ep(regs, n)) & EP_ACTIVE) && !(iso_active[bus] & (1U << (n + 16))))
            ++active;
    }
    if (first_in_queue[bus].count || second_in_queue[bus].count) return;
    u8 count = fifo_count[bus];
    if (count < active) return;
    u32 missing = 0;
    for (u32 n = 1; n <= last; ++n)
        if ((read_reg(in_ep(regs, n)) & EP_ACTIVE) && !state(bus)->in[n].fifo &&
            !(iso_active[bus] & (1U << (n + 16)))) ++missing;
    u32 available = 0;
    if (count) {
        u8 used = fifo_in_use[bus];
        for (u8 i = 1; i <= count; ++i) if (!(used & (1U << (i & 31)))) ++available;
    }
    if (available < missing) return;
    if (last) regs = base(bus);
    for (u32 n = 1; n <= last; ++n) {
        u32 ctl = in_ep(regs, n);
        if (!(read_reg(ctl) & EP_ACTIVE) || state(bus)->in[n].fifo ||
            (iso_active[bus] & (1U << (n + 16)))) continue;
        u32 fifo = dwc2_find_free_fifo(bus, n);
        state(bus)->in[n].fifo = fifo;
        u32 old = read_reg(ctl);
        u8 used = fifo_in_use[bus];
        write_reg(ctl, (old & 0x3c3fffffU) | (fifo << 22));
        fifo_in_use[bus] = used | (1U << (fifo & 31));
    }
    fifo_shared[bus] = 0;
}

static void end_frame(u8 bus)
{
    u32 regs = base(bus);
    u8 shared = fifo_shared[bus];
    write_reg(regs + GINTSTS, 0x8000);
    if (shared) {
        enter();
        if (fifo_shared[bus]) {
            u32 frame = ready_from_tokens(bus);
            for (u32 n = 1; n <= ((state(bus)->hwcfg2 >> 15) & 15); ++n)
                service_owner(bus, n, frame);
            dwc2_drain_ready_queue(bus);
            try_dedicated_fifos(bus);
        }
        leave();
    }
    usb_end_of_frame(bus);
}

/* Native entry: 0x4038f978. */
/* SHA-256 [0x4038f978, 0x40390b4d): a69e3bd2f20d96ec4d8d07ac81d7ddeb647b6c9ff469d7df97016a55a08270b5 */
/* Always sample status twice, including the zero-pending early return.
 * Process OUT before IN and acknowledge suspend/resume before callbacks. */
void USBD_IRQHandler(u8 bus)
{
    u32 regs = base(bus);
    u32 first = read_reg(regs + GINTSTS);
    u32 mask = read_reg(regs + GINTMSK);
    u32 second = read_reg(regs + GINTSTS);
    u32 pending = first & mask;
    if (!pending || (second & 1)) return;
    if (!state(bus)->dma && (pending & 16)) receive_fifo(bus, regs);
    if (pending & 0x80000) out_interrupts(bus);
    if (pending & 0x40000) in_interrupts(bus);
    if (pending & 0x1000) reset_device(bus);
    if (pending & 0x2000) enumeration_done(bus);
    if (pending & 0x200000) write_reg(base(bus) + GINTSTS, 0x200000);
    if (pending & 0x100000) write_reg(base(bus) + GINTSTS, 0x100000);
    if (pending & 0x8000) end_frame(bus);
    if (pending & 0x800) {
        write_reg(base(bus) + GINTSTS, 0x800);
        usbd_event_suspend_handler(bus);
    }
    if (pending & 0x80000000U) {
        write_reg(base(bus) + GINTSTS, 0x80000000U);
        usbd_event_resume_handler(bus);
    }
    if (pending & 4) {
        regs = base(bus);
        u32 first_otg = read_reg(regs + 4);
        u32 second_otg = read_reg(regs + 4);
        write_reg(regs + 4, first_otg | second_otg);
    }
}

/* Native entry: 0x40390b50. */
/* SHA-256 [0x40390b50, 0x40390b5b): b885772a0036c2892ff9130b5fe8b2f189dc45044549e492ca41c09fc9cc3dab */
void usb_device_irq_trampoline(void *arg)
{
    USBD_IRQHandler((u8)(uintptr_t)arg);
}
