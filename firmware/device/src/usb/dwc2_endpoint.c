/* Medius device v3.6.2. Per-endpoint control, stall and frame handling.
 * The software isochronous mask uses OUT bits 0..15 and IN bits 16..31.
 * Hardware interrupt masks use the reverse direction order.
 */
#include "dwc2.h"
#define iso_closing USB_U32(0x3fcd6784U)
#define iso_active  USB_U32(0x3fcd6788U)
#define iso_fifo    USB_U8(0x3fcd678cU)
#define EP_NAK      (1U << 27)
#define EP_DISABLE  (1U << 30)
#define DAINTMSK    0x81c
#define DEACHMSK    0x83c
#define FRAME_MASK  2047U
extern void dwc2_ep_write(u8 bus, u8 fifo, const volatile u8 *src, u16 length);

static inline void wait_mask(u32 reg, u32 mask, bool set, u32 limit)
{
    for (u32 i = 0; i < limit; ++i)
        if (((read_reg(reg) & mask) != 0) == set) break;
}
static inline void disable_in(u32 ctl)
{
    add_bits(ctl, EP_NAK);
    add_bits(ctl, EP_DISABLE);
    wait_mask(ctl, EP_ENABLE, false, 50000);
}

/* Native entry: 0x4038ccd8. */
/* SHA-256 [0x4038ccd8, 0x4038cd1d): 435e876a49780017169472a70065ad872cf8297df3ffb0ce12f3f9876150e816 */
void dwc2_wait_in_nak(u32 bus, u32 number)
{
    u32 ctl = in_ep(base(bus), number);
    for (u32 i = 0; i < 5000; ++i) {
        if (read_reg(ctl + EP_INTR) & 64) break;
        if (!(read_reg(ctl) & EP_ENABLE)) break;
    }
}

/* Native entry: 0x4038ce18. */
/* SHA-256 [0x4038ce18, 0x4038cee6): b26d2ef9361dbcf6b3be7a561df7309a3d93b83c2360b3a05464a929466eb93c */
/* A final enabled sample fails the operation. FIFO flush timeout does
 * not change the successful return once disable has been observed. */
u32 dwc2_stop_iso_in(u32 bus, u32 number)
{
    u32 regs = base(bus);
    u32 ctl = in_ep(regs, number);
    if (read_reg(ctl) & EP_ENABLE) {
        add_bits(ctl, EP_NAK | EP_DISABLE);
        wait_mask(ctl, EP_ENABLE, false, 5000);
        if (read_reg(ctl) & EP_ENABLE) return 0;
    }
    write_reg(ctl + EP_INTR, 66);
    flush_tx(regs, iso_fifo[16 * bus + number]);
    return 1;
}

/* Native entry: 0x4038cee8. */
/* SHA-256 [0x4038cee8, 0x4038cfb1): b013135416c59bddeedad2aed25f0e2b359d06d6e98511ba8b0cfb1ace2f3d72 */
/* The closing bit protects the interval where the port lock is dropped
 * to wait for IN NAK. Clear both software masks on every exit. */
void dwc2_close_iso_in(u32 bus, u32 number)
{
    u32 bit = 1U << (number + 16);
    enter();
    u32 closing = iso_closing[bus];
    u32 active = iso_active[bus];
    bool stop = false;
    if (active & bit) {
        u32 ctl = in_ep(base(bus), number);
        if (read_reg(ctl) & EP_ENABLE) {
            write_reg(ctl + EP_INTR, 64);
            u32 old = read_reg(ctl);
            iso_closing[bus] = closing | bit;
            write_reg(ctl, old | EP_NAK);
            stop = true;
        }
    }
    if (!stop) iso_closing[bus] = closing | bit;
    leave();
    if (stop) dwc2_wait_in_nak(bus, number);
    enter();
    if (stop) dwc2_stop_iso_in(bus, number);
    active = iso_active[bus];
    closing = iso_closing[bus];
    iso_active[bus] = active & ~bit;
    iso_closing[bus] = closing & ~bit;
    leave();
}

static inline void clear_control(u32 regs, u32 ctl, u32 bit)
{
    drop_bits(regs + DEACHMSK, bit);
    drop_bits(regs + DAINTMSK, bit);
    drop_bits(ctl, 0xc0200000U);
    write_reg(ctl, 0);
}

/* Native entry: 0x4038e7f0. */
/* SHA-256 [0x4038e7f0, 0x4038ea34): c4fa93f991b43fa34e1da3669be519648f25b4b57d653747555fe7073cc98ac3 */
/* The controller mask updates retain only three endpoint bits here.
 * OUT releases global NAK only when it requested NAK itself. */
int usbd_ep_close(u8 bus, u8 ep)
{
    if (ep & 0x70) return -1;
    u32 n = ep & 127;
    if (ep & 0x80) {
        dwc2_close_iso_in(bus, n);
        enter();
        u32 regs = base(bus), ctl = in_ep(regs, n);
        if (read_reg(ctl) & EP_ENABLE) {
            disable_in(ctl);
            write_reg(ctl + EP_INTR, 2);
        }
        clear_control(regs, ctl, 1U << (n & 7));
        if (n) dwc2_remove_scheduled_transfer(bus, n, 1);
        leave();
    } else {
        enter();
        iso_active[bus] &= ~(1U << n);
        leave();
        u32 regs = base(bus), ctl = out_ep(regs, n);
        if (read_reg(ctl) & EP_ENABLE) {
            bool global_nak = read_reg(regs + GINTSTS) & 0x80;
            if (!global_nak) {
                add_bits(regs + DCTL, 0x200);
                wait_mask(regs + GINTSTS, 0x80, true, 50000);
            }
            add_bits(ctl, EP_NAK);
            add_bits(ctl, EP_DISABLE);
            wait_mask(ctl + EP_INTR, 2, true, 50000);
            write_reg(ctl + EP_INTR, 2);
            if (!global_nak) add_bits(regs + DCTL, 0x400);
        }
        clear_control(regs, ctl, 0x10000U << (n & 7));
    }
    return 0;
}

static inline void zero_in(u8 bus, u32 n)
{
    state(bus)->in[n].length = 0;
    state(bus)->in[n].transferred = 0;
}

/* Native entry: 0x4038ea34. */
/* SHA-256 [0x4038ea34, 0x4038ed40): 99ba5670cbcbb518fd79e63c26ae20be4c81296b5c33f9087b500cf8c49e8bad */
/* Nonzero IN endpoints can own a shared or dedicated FIFO. Re-read the
 * enable bit after scheduled removal. DMA EP0 re-arms OUT SETUP after
 * stalling either control direction, outside the IN critical section. */
int usbd_ep_set_stall(u8 bus, u8 ep)
{
    if (ep & 0x70) return -1;
    u32 n = ep & 127;
    if (ep & 0x80) {
        enter();
        u32 regs = base(bus), ctl = in_ep(regs, n);
        bool enabled = read_reg(ctl) & EP_ENABLE;
        if (!n) {
            (void)read_reg(ctl);
        } else {
            if (enabled) disable_in(ctl);
            u8 shared = fifo_shared[bus];
            if (enabled) write_reg(ctl + EP_INTR, 2);
            if (shared) {
                dwc2_remove_scheduled_transfer(bus, n, 0);
                ctl = in_ep(base(bus), n);
            } else if (enabled) {
                u32 fifo = (read_reg(ctl) >> 22) & 15;
                flush_tx(regs, fifo);
                drop_bits(regs + DIEPEMPMSK, 1U << n);
            }
            u32 after = read_reg(ctl);
            if (enabled) zero_in(bus, n);
            if (!(after & EP_ENABLE)) drop_bits(ctl, EP_DISABLE);
        }
        add_bits(ctl, EP_STALL);
        leave();
    } else {
        u32 ctl = out_ep(base(bus), n);
        if (!(read_reg(ctl) & EP_ENABLE) && n) drop_bits(ctl, EP_DISABLE);
        add_bits(ctl, EP_STALL);
    }
    if (!n && state(bus)->dma) {
        u32 out = out_ep(base(bus), 0);
        write_reg(out + EP_SIZE, 0x20080008U);
        write_reg(out + EP_DMA, (u32)(uintptr_t)state(bus));
        add_bits(out, 0x80008000U);
    }
    return 0;
}

/* Native entry: 0x4038ee20. */
/* SHA-256 [0x4038ee20, 0x4038efb2): 69b5b13257535be82fde66263b3836b8522c37f2ca705aaec328aa7bcb2c098f */
void dwc2_in_fifo_cancel(u8 bus, u8 ep)
{
    if (ep & 0x70) return;
    u32 n = ep & 127;
    if (!n) {
        (void)read_reg(in_ep(base(bus), 0));
        return;
    }
    if (fifo_shared[bus]) {
        enter();
        if (fifo_shared[bus] && !(read_reg(in_ep(base(bus), n)) & EP_ENABLE)) {
            dwc2_remove_scheduled_transfer(bus, n, 0);
            zero_in(bus, n);
            leave();
            return;
        }
        leave();
    }
    u32 ctl = in_ep(base(bus), n);
    u32 fifo = (read_reg(ctl) >> 22) & 15;
    if (!fifo || (read_reg(ctl) & EP_ENABLE)) return;
    enter();
    u32 regs = base(bus);
    flush_tx(regs, fifo);
    drop_bits(regs + DIEPEMPMSK, 1U << n);
    leave();
    zero_in(bus, n);
}

/* Native entry: 0x4038f594. */
/* SHA-256 [0x4038f594, 0x4038f644): 7050c0038970bde2c5501e91cab2907dab674eb9cf9b05a089f5c0b0b39b1b2e */
/* A return of 1 asks the caller to use its fallback path. The transfer
 * record is populated before testing whether a SETUP slot remains. */
int dwc2_try_arm_setup_out(u8 bus, u8 number, u8 *dst, u32 length)
{
    if (number > 15) return 1;
    fence();
    u16 blocked = USB_U16(0x3fcd66f4U)[bus];
    fence();
    blocked |= USB_U16(0x3fcd66f8U)[bus];
    if ((blocked >> number) & 1) return 1;
    u32 ctl = out_ep(base(bus), number);
    u32 size = read_reg(ctl + EP_SIZE);
    volatile Transfer *t = &state(bus)->out[number];
    t->cursor = dst;
    t->length = length;
    t->transferred = 0;
    if (!(size & 0x60000000U)) return 1;
    write_reg(ctl + EP_SIZE, 0x20080000U | length);
    add_bits(ctl, EP_START);
    if (read_reg(ctl + EP_SIZE) & 0x60000000U) return 0;
    add_bits(ctl, EP_NAK);
    return 1;
}

static inline bool iso_in_active(u8 bus, u32 n)
{
    u32 mask = iso_active[bus];
    return (mask & ~iso_closing[bus]) & (1U << (n + 16));
}
static inline u32 parity(u32 frame) { return frame & 1 ? 1U << 29 : 1U << 28; }

/* Native entry: 0x4038f644. */
/* SHA-256 [0x4038f644, 0x4038f70f): d81b7d8c3e33572b5cc7fef3188292ebdf5b302dfa1dbebc4391f6e4c489e0f7 */
int dwc2_check_iso_in_frame(u8 bus, u8 ep, int frame)
{
    if (ep & 0x70) return -1;
    u32 n = ep & 127;
    int rc = -1;
    enter();
    if (iso_in_active(bus, n)) {
        u32 regs = base(bus), ctl = in_ep(regs, n);
        rc = 1;
        if (read_reg(ctl) & EP_ENABLE) {
            rc = 0;
            if (frame >= 0 && ((read_reg(regs + DSTS) >> 8) & FRAME_MASK) == (u32)frame &&
                state(bus)->in[n].frame != ((frame + 1) & FRAME_MASK)) {
                write_reg(ctl + EP_INTR, 64);
                add_bits(ctl, EP_NAK);
                dwc2_wait_in_nak(bus, n);
                rc = dwc2_stop_iso_in(bus, n);
            }
        }
    }
    leave();
    return rc;
}

/* Native entry: 0x4038f710. */
/* SHA-256 [0x4038f710, 0x4038f7d3): 63dad3f38119d599af14c3b814f430237c8bb4dfd794a3a7767ded44b9bb8a87 */
void dwc2_send_iso_in_frame(u8 bus, u8 ep, const u8 *src, u16 length)
{
    if (ep & 0x70) return;
    u32 n = ep & 127;
    enter();
    volatile Transfer *t = &state(bus)->in[n];
    if (iso_in_active(bus, n) && length <= t->mps) {
        u32 regs = base(bus), ctl = in_ep(regs, n);
        u32 old = read_reg(ctl);
        u32 frame = ((read_reg(regs + DSTS) >> 8) + 1) & FRAME_MASK;
        t->frame = frame;
        write_reg(ctl + EP_SIZE, 0x20080000U | length);
        write_reg(ctl, (old & 0x0fffffffU) | parity(frame) | EP_START);
        dwc2_ep_write(bus, n, src, length);
    }
    leave();
}

/* Native entry: 0x4038f7d4. */
/* SHA-256 [0x4038f7d4, 0x4038f817): e364eef29528cda3d52855c291beabd5744f0c4ee17cdaa5514cf6373176b895 */
u32 dwc2_is_iso_endpoint(u8 bus, u8 ep)
{
    if (ep & 0x70) return 0;
    unsigned bit = (ep & 127) + (ep & 0x80 ? 16 : 0);
    return (iso_active[bus] >> bit) & 1;
}

/* Native entry: 0x4038f818. */
/* SHA-256 [0x4038f818, 0x4038f977): b80311e61d2cce946ff7ba4f75227d35b42b8249928169c3dce68e9d0aabf5b2 */
/* Frames wrap modulo 2048. A negative hint allows the current frame
 * immediately after the last one. Enabled OUT endpoints only update
 * parity when the hint matches the controller's current frame. */
void dwc2_arm_iso_out_frame(u8 bus, u8 ep, u8 *dst, int hint)
{
    if (ep & 0x70) return;
    u32 n = ep & 127;
    enter();
    u32 regs = base(bus), ctl = out_ep(regs, n);
    u32 mask = iso_active[bus];
    u32 frame = (read_reg(regs + DSTS) >> 8) & FRAME_MASK;
    u32 old = read_reg(ctl);
    volatile Transfer *t = &state(bus)->out[n];
    if (mask & (1U << n)) {
        u32 next = (frame + 1) & FRAME_MASK;
        if (old & EP_ENABLE) {
            if (frame == (u32)hint && t->frame != next) {
                t->frame = next;
                write_reg(ctl, (old & 0x0fffffffU) | parity(next));
            }
        } else if (!t->length) {
            if (hint < 0 && ((frame - t->frame) & FRAME_MASK) == 1) next = frame;
            u32 length = (t->mps + 3U) & ~3U;
            t->frame = next;
            t->transferred = 0;
            t->length = length;
            t->cursor = dst;
            write_reg(ctl + EP_SIZE, ONE_PACKET | length);
            write_reg(ctl, (old & 0x0fffffffU) | parity(next) | EP_START);
        }
    }
    leave();
}

static inline u32 ep0_size_code(u32 n)
{
    return n == 8 ? 3 : n == 16 ? 2 : n == 32 ? 1 : 0;
}
static inline void prepare_shared_pool(u8 bus, u32 regs)
{
    fifo_shared[bus] = 1;
    u32 last = (state(bus)->hwcfg2 >> 15) & 15;
    u16 frame = (read_reg(regs + DSTS) >> 8) & FRAME_MASK;
    for (u32 i = 1; i <= last; ++i) {
        volatile Transfer *t = &state(bus)->in[i];
        u8 fifo = t->fifo;
        if (!fifo) continue;
        u32 ctl = in_ep(regs, i);
        if (read_reg(ctl) & EP_ENABLE) {
            u32 size = read_reg(ctl + EP_SIZE);
            t->frame = frame;
            t->packets = size >> 19;
        } else if (!dwc2_fifo_priority_eligible(bus, i)) {
            flush_tx(regs, fifo);
            u32 mask = read_reg(regs + DIEPEMPMSK);
            u8 used = fifo_in_use[bus];
            write_reg(regs + DIEPEMPMSK, mask & ~(1U << i));
            t->fifo = 0;
            fifo_in_use[bus] = used & ~(1U << (fifo & 31));
        }
    }
}

static inline void open_out(u8 bus, u32 n, const volatile u8 *d)
{
    volatile Transfer *t = &state(bus)->out[n];
    u32 high = d[5];
    u32 mps = ((high << 8) | d[4]) & 2047;
    t->mps = mps;
    u32 type = d[3] & 3;
    t->type = type;
    u32 regs = base(bus);
    u32 ctl = out_ep(regs, n);
    add_bits(regs + DAINTMSK, 1U << (n + 16));
    if (n) {
        if ((read_reg(ctl) & 0xc0000000U) == 0xc0000000U) {
            bool global_nak = read_reg(regs + GINTSTS) & 0x80;
            if (!global_nak) {
                add_bits(regs + DCTL, 0x200);
                wait_mask(regs + GINTSTS, 0x80, true, 50000);
            }
            add_bits(ctl, EP_NAK | EP_DISABLE);
            wait_mask(ctl + EP_INTR, 2, true, 50000);
            write_reg(ctl + EP_INTR, 2);
            if (!global_nak) add_bits(regs + DCTL, 0x400);
        }
        drop_bits(ctl, 0xc0200000U);
    }
    add_bits(ctl, 0x10008000U | (type << 18) | (n ? mps : ep0_size_code(mps)));
    if (n && !type && !(read_reg(ctl) & EP_ENABLE)) write_reg(ctl + EP_SIZE, 0x20080008U);
    enter();
    if (type == 1) {
        if (!(read_reg(out_ep(base(bus), n)) & EP_ENABLE)) t->length = 0;
        iso_active[bus] |= 1U << n;
    } else iso_active[bus] &= ~(1U << n);
    leave();
}

/* Native entry: 0x4038ded4. */
/* SHA-256 [0x4038ded4, 0x4038e7ee): 5903a7bd065acc80ff5f3d4aea81d9de46864cf27954c4ac9311340b984c181c */
/* Enter shared scheduling when no dedicated IN FIFO remains. Active FIFO
 * owners retain frame and packet snapshots during that transition. The
 * controller reserves isochronous FIFOs separately. At 0x4038e4f4 the
 * image deliberately spins when a FIFO cannot hold one max packet. */
int usbd_ep_open(u8 bus, const volatile u8 *d)
{
    u8 address = d[2];
    u32 n = address & 127;
    if (((state(bus)->hwcfg2 >> 15) & 15) < n || (address & 0x70)) return -1;
    enter();
    fence();
    u16 blocked = USB_U16(0x3fcd66f4U)[bus];
    fence();
    USB_U16(0x3fcd66f4U)[bus] = blocked & ~(1U << n);
    leave();
    if (!(d[2] & 0x80)) {
        open_out(bus, n, d);
        return 0;
    }

    dwc2_close_iso_in(bus, n);
    enter();
    volatile Transfer *t = &state(bus)->in[n];
    u32 type = d[3] & 3;
    u32 bits = type;
    u32 fifo;
    if (type == 1) {
        fifo = iso_fifo[16 * bus + n];
        if (!fifo) {
            leave();
            return -1;
        }
        t->interval = d[6];
    } else {
        fifo = t->fifo;
        if (n && !fifo) {
            bool changed = false;
            if (!fifo_shared[bus]) {
                fifo = dwc2_find_free_fifo(bus, n);
                if (!fifo) {
                    prepare_shared_pool(bus, base(bus));
                    changed = true;
                }
            }
            if (!fifo && dwc2_fifo_priority_eligible(bus, n))
                fifo = dwc2_find_free_fifo(bus, n);
            if (fifo) {
                u8 used = fifo_in_use[bus] | (1U << (fifo & 31));
                u16 pair = fifo | ((u16)d[6] << 8);
                if (changed) fifo_in_use[bus] = used;
                t->fifo_and_interval = pair;
                if (!changed) fifo_in_use[bus] = used;
            } else t->interval = d[6];
        } else t->interval = d[6];
    }

    u32 regs = base(bus);
    u32 high = d[5];
    u32 depth, mps;
    if (n) {
        depth = read_reg(regs + 0x100 + 4 * (fifo ? fifo : 1)) >> 16;
        mps = ((high << 8) | d[4]) & 2047;
    } else {
        mps = ((high << 8) | d[4]) & 2047;
        depth = read_reg(regs + 0x28) >> 16;
    }
    if (4 * depth < mps) for (;;) {}
    u32 encoded = mps;
    if (n) {
        t->type = type;
        regs = base(bus);
        u32 mask = read_reg(regs + DAINTMSK);
        t->mps = mps;
        write_reg(regs + DAINTMSK, mask | (1U << n));
        u32 ctl = in_ep(regs, n);
        if (read_reg(ctl) & EP_ENABLE) {
            disable_in(ctl);
            write_reg(ctl + EP_INTR, 2);
        }
        drop_bits(ctl, 0xc3e00000U);
        if (type == 1 || fifo_shared[bus]) {
            dwc2_remove_scheduled_transfer(bus, n, type == 1);
            if (type != 1) fifo = t->fifo;
            regs = base(bus);
            bits = d[3] & 3;
        }
    } else {
        t->mps = mps;
        t->type = type;
        encoded = ep0_size_code(mps);
        add_bits(regs + DAINTMSK, 1);
    }
    add_bits(in_ep(regs, n), 0x10008000U | (fifo << 22) | (bits << 18) | encoded);
    if (fifo || !n) flush_tx(regs, fifo);
    u32 bit = 1U << (n + 16);
    u32 active = iso_active[bus];
    iso_active[bus] = type == 1 ? active | bit : active & ~bit;
    leave();
    return 0;
}
