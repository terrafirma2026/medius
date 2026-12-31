/* Medius device v3.6.2. DWC2 endpoint transfer state and submission.
 * Native MMIO offsets are relative to the per-bus controller pointer.
 * A register read/modify/write means two distinct fenced operations.
 */
#include "dwc2.h"

/* Native entry: 0x40390c18. */
/* SHA-256 [0x40390c18, 0x40390c23): 27f10c6cd94ddd3ae54b7735f7ef8a19377512850cd69f87a877a04e5be7fb34 */
void usb_scheduler_delay_u8(u8 ticks)
{
    vTaskDelay(ticks);
}

/* Native entry: 0x40390c24. */
/* SHA-256 [0x40390c24, 0x40390c2e): f25ab82762db2d4149dcca9e296daa4e7860c3021f41d046857ec68347646ed2 */
u32 usbd_dwc2_get_system_clock(void)
{
    return *USB_U32(0x3fcb85e8U);
}

/* Native entry: 0x4038de20. */
/* SHA-256 [0x4038de20, 0x4038de5b): 4a1688dcf837f2ce8fd8b1da6c1bf906eecda525393b15f7ab0bc5b474584e68 */
int usbd_set_address(u8 bus, u8 address)
{
    u32 cfg = base(bus) + DCFG;
    drop_bits(cfg, 0x7f0);
    add_bits(cfg, ((u32)address << 4) & 0x7f0);
    return 0;
}

/* Native entry: 0x4038de5c. */
/* SHA-256 [0x4038de5c, 0x4038dea8): 43015430b6ed8adf8dd9f5839bdc0ae938bae1101d354a45ef5b3f64f499297a */
int usbd_set_remote_wakeup(u8 bus)
{
    u32 regs = base(bus);
    if (!(read_reg(regs + DSTS) & 1)) return -1;
    add_bits(regs + DCTL, 1);
    usb_scheduler_delay_u8(10);
    drop_bits(base(bus) + DCTL, 1);
    return 0;
}

/* Native entry: 0x4038dea8. */
/* SHA-256 [0x4038dea8, 0x4038ded4): 6e2e2204d246ae938f59eeeee663409f2b584f11d4d3d41bcee93c3e21371035 */
u32 usbd_get_port_speed(u8 bus)
{
    u32 speed = read_reg(base(bus) + DSTS) & 6;
    return speed == 0 ? 3 : speed == 4 ? 1 : 2;
}

/* Native entry: 0x4038cfb4. */
/* SHA-256 [0x4038cfb4, 0x4038d028): 42e6560d6c7a554e1080902c60c859b4c8903960f0bb695cde077066a32d0d46 */
/* For a disabled, already configured OUT endpoint, synchronize the cached
 * max packet and the 11-bit DOEPCTL field. The candidate size is 1..64. */
void dwc2_update_idle_out_mps(u8 bus, u8 number, u16 size)
{
    if (!number || number > 15 || !size || size > 64) return;
    u32 ctl = out_ep(base(bus), number);
    u32 word = read_reg(ctl);
    if ((word & EP_ENABLE) || !(word & 2047) || (word & 2047) == size) return;
    write_reg(ctl, (word & ~2047U) | size);
    state(bus)->out[number].mps = size;
}

/* Native entry: 0x4038d028. */
/* SHA-256 [0x4038d028, 0x4038d050): 04c1d32abc8ec3b1db7a7e8f776bdc8f3b046e49b6a9cc2a84d7e2627339b0bb */
void dwc2_arm_setup_size(u8 bus, u8 number)
{
    if (number <= 15) write_reg(out_ep(base(bus), number) + EP_SIZE, 0x20080008U);
}

/* Native entry: 0x4038d050. */
/* SHA-256 [0x4038d050, 0x4038d085): 1596ff6d2d42ff4eddd349ed3279f2841c3eb1c066e5d3bfafa827ece5dfa57a */
u32 dwc2_test_endpoint_mask(u8 bus, u8 number)
{
    if (bus || number > 15) return 0;
    fence();
    return (*USB_U16(0x3fcd6780U) >> number) & 1;
}

/* Native entry: 0x4038d088. */
/* SHA-256 [0x4038d088, 0x4038d192): 0d34229dddc1d9844b238cb12d1a63245674b9cb08166d167ba726b94e529163 */
/* Abort an early-completed EP0 IN and flush FIFO zero only after AHB idle.
 * Poll limits in the image count register reads, independent of RTOS ticks.
 * A timeout still reaches interrupt acknowledgement and software cleanup. */
void dwc2_abort_ep0_in(u8 bus)
{
    u32 regs = base(bus);
    u32 ctl = in_ep(regs, 0);
    if (read_reg(ctl) & EP_ENABLE) {
        add_bits(ctl, 1U << 27);
        add_bits(ctl, 1U << 30);
        for (u32 i = 0; i < 50000; ++i)
            if (!(read_reg(ctl) & EP_ENABLE)) break;
        write_reg(ctl + EP_INTR, 2);
    }
    flush_tx(regs, 0);
    write_reg(ctl + EP_INTR, 1);
    enter();
    drop_bits(base(bus) + DIEPEMPMSK, 1);
    leave();
    state(bus)->in[0].length = 0;
    state(bus)->in[0].transferred = 0;
}

/* Native entry: 0x4038ed40. */
/* SHA-256 [0x4038ed40, 0x4038ee20): 16bc108873b519cdbb3224b8739999f83b27d75a8f6a33306a875549417847c1 */
/* IN clears the two enable/disable command bits along with STALL in
 * its single locked store. OUT performs a distinct second RMW for DATA0. */
int usbd_ep_clear_stall(u8 bus, u8 ep)
{
    if (ep & 0x70) return -1;
    u32 number = ep & 127;
    if (ep & 0x80) {
        enter();
        u32 ctl = in_ep(base(bus), number);
        u32 old = read_reg(ctl);
        u32 value = old & 0x3fdfffffU;
        if (!(old & EP_ENABLE) && (u8)(state(bus)->in[number].type - 2) < 2)
            value |= 1U << 28;
        write_reg(ctl, value);
        leave();
    } else {
        u32 ctl = out_ep(base(bus), number);
        drop_bits(ctl, EP_STALL);
        if ((u8)(state(bus)->out[number].type - 2) < 2)
            add_bits(ctl, 1U << 28);
    }
    return 0;
}

/* Native entry: 0x4038efb4. */
/* SHA-256 [0x4038efb4, 0x4038efff): 39715ac80b6aa5de3a502cb975ec83799b2c0ed7e188e1b0ba82d85827c61a6e */
int usbd_ep_is_stalled(u8 bus, u8 ep, u8 *stalled)
{
    if (ep & 0x70) {
        *stalled = 0;
        return -1;
    }
    u32 regs = base(bus);
    u32 ctl = ep & 0x80 ? in_ep(regs, ep & 127) : out_ep(regs, ep & 127);
    *stalled = (read_reg(ctl) >> 21) & 1;
    return 0;
}

/* Native entry: 0x4038dda0. */
/* SHA-256 [0x4038dda0, 0x4038de1d): 024da59ab0dee8b6ce806040d4eec4a775414df2ea265ab15bd325755728e547 */
u32 dwc2_in_endpoint_is_busy(u8 bus, u8 ep)
{
    if (ep & 0x70) return 0;
    u32 n = ep & 127;
    enter();
    u32 busy = 1;
    if (!(read_reg(in_ep(base(bus), n)) & EP_ENABLE)) {
        busy = dwc2_endpoint_is_queued(bus, n);
        if (!busy) busy = state(bus)->in[n].pending != 0;
    }
    leave();
    return busy;
}

/* Native entry: 0x4038d194. */
/* SHA-256 [0x4038d194, 0x4038d20e): 9e7780599036ceef56ddcd7e1a27c1e23ff7a657c7fa16bc21fceffaac83d4da */
/* The FIFO port address stays fixed. A partial word is assembled in
 * little-endian order without extending the source read past the payload. */
void dwc2_ep_write(u8 bus, u8 fifo, const volatile u8 *src, u16 length)
{
    u32 tail = length & 3;
    if (length >= 4) {
        u32 port = base(bus) + 0x1000U * (fifo + 1U);
        for (u32 i = 0; i < length / 4U; ++i, src += 4)
            write_reg(port, *(const volatile u32 *)src);
    }
    if (tail) {
        u32 value = tail >= 2 ? src[1] << 8 : 0;
        value |= src[0];
        if (tail == 3) value |= src[2] << 16;
        write_reg(base(bus) + 0x1000U * (fifo + 1U), value);
    }
}

/* Native entry: 0x4038d9f8. */
/* SHA-256 [0x4038d9f8, 0x4038da59): 671ec36bc6b745bd754518751d291dcfb1a0bfe604677b4c581850556beec0c7 */
void dwc2_ep_read(u8 bus, volatile u8 *dst, u16 length)
{
    if (length >= 4) {
        u32 port = base(bus) + 0x1000;
        for (u32 i = 0; i < length / 4U; ++i, dst += 4)
            *(volatile u32 *)dst = read_reg(port);
    }
    u32 tail = length & 3;
    if (tail) {
        u32 word = read_reg(base(bus) + 0x1000);
        dst[0] = (u8)word;
        if (tail >= 2) dst[1] = (u8)(word >> 8);
        if (tail == 3) dst[2] = (u8)(word >> 16);
    }
}

static inline void iso_frame(u32 regs, u32 ctl)
{
    if (read_reg(regs + DSTS) & 0x100) {
        drop_bits(ctl, 1U << 29);
        add_bits(ctl, 1U << 28);
    } else {
        drop_bits(ctl, 1U << 28);
        add_bits(ctl, 1U << 29);
    }
}

/* Native entry: 0x4038d210. */
/* SHA-256 [0x4038d210, 0x4038d39d): cc4fae529e71634ff3c2bcf8a887dce7e36f37baf457dd440d9c850fdf9c10c4 */
/* Cache the initial FIFO space threshold across the loop. For control
 * transfers, an RX status for a different endpoint or a pending SETUP
 * packet returns immediately, preserving the FIFO-empty interrupt mask. */
void dwc2_tx_fifo_empty_process(u32 bus, u32 number)
{
    volatile Transfer *t = &state(bus)->in[number];
    u32 done = t->transferred;
    u32 regs = base(bus);
    u32 total = t->length;
    u32 mps = t->mps;
    u32 ctl = in_ep(regs, number);
    u32 space = (u16)read_reg(ctl + EP_FREE);
    u32 first = total - done;
    if (first > mps) first = mps;
    u32 threshold = (first + 3) >> 2;
    while (space >= threshold && done < total) {
        u8 type = t->type;
        if (type == 0 && (read_reg(regs + GINTSTS) & 16)) {
            u32 status = read_reg(regs + GRXSTSR);
            if ((status & 15) != number || ((status >> 17) & 15) == 6) return;
        }
        u32 n = total - done;
        if (n > mps) n = mps;
        if (type == 1) {
            iso_frame(regs, ctl);
            drop_bits(ctl + EP_SIZE, 3U << 29);
            add_bits(ctl + EP_SIZE, 1U << 29);
        }
        u8 *cursor = t->cursor;
        dwc2_ep_write(bus, number, cursor, n);
        done = t->transferred + n;
        space = (u16)read_reg(ctl + EP_FREE);
        t->cursor = cursor + n;
        t->transferred = done;
        total = t->length;
    }
    if (done >= total) drop_bits(regs + DIEPEMPMSK, 1U << number);
}

static inline void set_packet_count(u32 reg, u32 length, u32 mps)
{
    u32 packets = (length - 1U + mps) / mps;
    add_bits(reg, (packets & 1023U) << 19);
    add_bits(reg, length & COUNT_MASK);
}

/* Native entry: 0x4038f3a0. */
/* SHA-256 [0x4038f3a0, 0x4038f594): faf333a9287c507ccc48488afaca83ee06d18b89be4f515adcb5f785d11a4872 */
/* The native driver expects aligned buffers. A set bit in the OUT mask
 * acknowledges submission without rewriting the transfer state. A length
 * of zero arms one full max-packet receive, bypassing DMA and frame setup. */
int usbd_ep_start_read(u8 bus, u8 ep, u8 *data, u32 n)
{
    if ((uintptr_t)data & 3) for (;;) {}
    if (!data && n) return -1;
    if (ep & 0x70) return -2;
    u32 number = ep & 127;
    if (number && !(read_reg(out_ep(base(bus), number)) & 2047)) return -2;
    fence();
    if ((USB_U16(0x3fcd66f4U)[bus] >> number) & 1) return 0;
    u32 regs = base(bus);
    u32 ctl = out_ep(regs, number);
    u32 size = ctl + EP_SIZE;
    volatile Transfer *t = &state(bus)->out[number];
    u32 previous = read_reg(size);
    t->transferred = 0;
    t->cursor = data;
    t->length = n;
    u8 dma = state(bus)->dma;
    write_reg(size, previous & 0xe007ffffU);
    drop_bits(size, COUNT_MASK);
    if (!n) {
        add_bits(size, ONE_PACKET);
        add_bits(size, t->mps);
    } else {
        u32 mps = t->mps;
        if (number == 0) {
            u32 old = read_reg(size);
            if (n > mps) n = mps;
            t->length = n;
            write_reg(size, old | ONE_PACKET);
            add_bits(size, n);
        } else set_packet_count(size, n, mps);
        if (dma) write_reg(ctl + EP_DMA, (u32)(uintptr_t)data);
        if (t->type == 1) iso_frame(regs, ctl);
    }
    add_bits(ctl, EP_START);
    return 0;
}

/* Native entry: 0x4038f000. */
/* SHA-256 [0x4038f000, 0x4038f39e): cba676c0d64de5f371214f8155fb88f93561b5935ee918bddb866e47ad1c529c */
/* EP0 always programs one packet. Nonzero IN has separate scheduling for
 * zero-length packets, shared FIFO mode and DMA. The software FIFO path
 * primes control/interrupt endpoints and enables further service as needed. */
int usbd_ep_start_write(u8 bus, u8 ep, const u8 *data, u32 n)
{
    if ((uintptr_t)data & 3) for (;;) {}
    if (!data && n) return -1;
    if (ep & 0x70) return -2;
    u32 regs = base(bus);
    u32 number = ep & 127;
    u32 ctl = in_ep(regs, number);
    u32 size = ctl + EP_SIZE;
    volatile Transfer *t = &state(bus)->in[number];
    bool zero_request = n == 0;
    if (!number) {
        t->cursor = (u8 *)data;
        t->original = data;
        t->reset_on_submit = 0;
        t->length = n;
        t->transferred = 0;
        if (n) {
            u32 mps = t->mps;
            if (n > mps) n = mps;
            t->length = n;
        }
        write_reg(size, ONE_PACKET | n);
    } else {
        if (!(read_reg(ctl) & 2047)) return -2;
        t->reset_on_submit = 0;
        u32 previous = read_reg(size);
        t->transferred = 0;
        t->cursor = (u8 *)data;
        t->original = data;
        t->length = n;
        write_reg(size, previous & 0xe007ffffU);
        drop_bits(size, COUNT_MASK);
        if (!n) add_bits(size, ONE_PACKET);
        else set_packet_count(size, n, t->mps);
    }
    if (zero_request) {
        enter();
        if (number && fifo_shared[bus]) dwc2_schedule_in(bus, number, 0);
        else add_bits(in_ep(base(bus), number), EP_START);
        leave();
        return 0;
    }
    u8 type = t->type;
    if (type == 1) iso_frame(regs, ctl);
    if (type == 1 || type == 3) {
        drop_bits(size, 3U << 29);
        u32 transactions = usbd_get_ep_mult(bus, ep) + 1U;
        add_bits(in_ep(base(bus), number) + EP_SIZE, (transactions & 3U) << 29);
    }
    enter();
    u8 dma = state(bus)->dma;
    if (number && fifo_shared[bus] && !dma) {
        dwc2_schedule_in(bus, number, n);
    } else {
        regs = base(bus);
        ctl = in_ep(regs, number);
        if (dma) write_reg(ctl + EP_DMA, (u32)(uintptr_t)data);
        add_bits(ctl, EP_START);
        if (!dma && n) {
            type = t->type;
            bool need_irq = true;
            if (type == 0 || type == 3) {
                dwc2_tx_fifo_empty_process(bus, number);
                u32 done = t->transferred;
                need_irq = done < t->length;
            }
            if (need_irq) add_bits(regs + DIEPEMPMSK, 1U << number);
        }
    }
    leave();
    return 0;
}
