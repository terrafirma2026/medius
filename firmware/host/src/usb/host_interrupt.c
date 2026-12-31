/* DWC2 host port, channel and resume interrupts. */
#include "medius_host_usb.h"
#include <string.h>
extern int dwc2_calc_frame_interval(const HostBus *);
extern int sub_4202690c(HostBus *, unsigned, uint8_t *, HostUrb *, unsigned);
extern void sub_40382f34(HostBus *, unsigned, void *, unsigned);
extern void sub_40382fd4(HostUrb *), sub_4038f088(void), sub_4203cc18(void);
extern void sub_40382e5c(HostBus *, unsigned, void *, HostUrb *);
extern int sub_40382e20(HostBus *, unsigned, void *, HostUrb *);
extern int usbh_rearm_in_with_alignment(HostBus *, unsigned, void *, HostUrb *);
extern void dwc2_host_clock_gate(HostBus *, u8);
extern void dwc2_host_start_noncontrol(HostBus *, u32, HostUrb *, u8 *, u32);
extern void dwc2_host_start_control(HostBus *, u32, HostUrb *, UsbSetup *, u8 *, u32);
#define CONTROLLER(b) ((u8 *)0x3fcb3db4 + (b)->controller_id * 988)
#define REG(b,off) (*(volatile u32 *)((b)->register_base + (off)))
#define WORD(s,off) (*(u32 *)((s)+(off)))
#define HALF(s,off) (*(u16 *)((s)+(off)))
#define STATE(b,n) (*(volatile u8 *)(CONTROLLER(b)+(n)))

static inline __attribute__((always_inline)) void notify_root(HostBus *bus)
{
    **(volatile u8 **)((u8 *)bus + 0x320) = 2;
    usbh_notify_hub(&bus->root_hub);
}

static inline __attribute__((always_inline)) void port_change(HostBus *bus)
{
    u32 changes = REG(bus, 0x440);
    u32 clear = REG(bus, 0x440) & 0xffffff51u;
    if (changes & 2) {
        if (changes & 1) notify_root(bus);
        clear |= 2;
        STATE(bus,0) = 1;
    }
    if (changes & 8) {
        clear |= 8;
        STATE(bus,1) = 1;
        if (changes & 4) {
            if (!CONTROLLER(bus)[28]) {
                unsigned clock = ((changes >> 17) & 3) == 2 ? 2 : 1;
                if ((REG(bus,0x400) & 3) != clock)
                    REG(bus,0x400) = (REG(bus,0x400) & ~3u) | clock;
            }
            u32 interval = REG(bus,0x404) & 0xffff0000u;
            REG(bus,0x404) = interval | dwc2_calc_frame_interval(bus);
        }
    }
    if (changes & 32) {
        clear |= 32;
        STATE(bus,2) = 1;
    }
    REG(bus,0x440) = clear;
}

static inline __attribute__((always_inline)) void resume_transfer(HostBus *bus, unsigned id, HostUrb *urb, unsigned kind)
{
    if (!kind) {
        u8 *next = (u8 *)((uintptr_t)urb->buffer + urb->actual - 8);
        dwc2_host_start_control(bus, id, urb, urb->setup, next, urb->remaining);
    } else if (kind >= 2)
        dwc2_host_start_noncontrol(bus, id, urb, urb->buffer + urb->actual, urb->remaining);
}

static inline __attribute__((always_inline)) void channel_irq(HostBus *bus, unsigned id, u8 *slot)
{
    volatile u32 *regs = (volatile u32 *)(bus->register_base + 0x500 + 32 * id);
    int input = (regs[0] & 0x8000) != 0;
    unsigned has_callback = WORD(slot,36);
    unsigned status = regs[2];
    if (has_callback) {
        sub_40382f34(bus, id, slot, status);
        return;
    }
    HostUrb *urb = (HostUrb *)WORD(slot,20);
    if (sub_4202690c(bus,id,slot,urb,status) || !(status & 2)) return;
    regs[2] = status;
    HostEndpoint *ep = urb->endpoint;
    unsigned kind = ep->attributes & 3;
    int error = 0;
    if (status & 1) {
        unsigned mps = (ep->max_packet[0] | ep->max_packet[1] << 8) & 2047;
        unsigned bytes;
        if (input) {
            bytes = WORD(slot,4) - (regs[4] & 0x7ffff);
            if (WORD(slot,28)) {
                if (bytes > 64) bytes = 64;
                memcpy((void *)WORD(slot,28), (const void *)(0x3fca828c + 64*id), bytes);
                WORD(slot,28) = 0;
            }
            urb->toggle = ((regs[4] >> 29) & 3) != 0;
            urb->actual = (unsigned)urb->actual + bytes;
            urb->remaining -= bytes;
        } else {
            unsigned tail = regs[4] & 0x7ffff;
            unsigned packets = (regs[4] >> 19) & 1023;
            bytes = (HALF(slot,2) - 1u - packets) * mps + tail;
            unsigned toggle = (regs[4] >> 29) & 3;
            urb->actual = (unsigned)urb->actual + bytes;
            if (slot[0] == 2 || !urb->setup)
                urb->remaining = urb->remaining > bytes ? urb->remaining - bytes : 0;
            urb->toggle = toggle != 0;
        }
        if (slot[11]) {
            slot[11] = 0;
            regs[1] &= ~0x10000u;
        }
        int more = slot[10] && urb->remaining && (!input || bytes == mps);
        if (kind == 0) {
            if (!input && slot[0] == 0) {
                const u8 *setup = urb->setup->bytes;
                slot[0] = (setup[6] | setup[7]) ? ((setup[0] & 128) ? 1 : 2) : 3;
            } else if (slot[0] == (input ? 1 : 2)) {
                if (more) {
                    resume_transfer(bus, id, urb, kind);
                    return;
                }
                slot[0] = input ? 4 : 3;
            } else if (slot[0] == (input ? 3 : 4)) {
                slot[0] = 0;
                if (input) *(volatile u32 *)0x3fcb3db0 = bytes;
                goto finish;
            } else return;
            dwc2_host_start_control(bus, id, urb, urb->setup, urb->buffer, urb->remaining);
            return;
        }
        if (kind == 1) return;
        if (more) {
            resume_transfer(bus, id, urb, kind);
            return;
        }
    } else if (status & 4) error = -12;
    else if (status & 8) error = -8;
    else if (status & 16) {
        if (slot[10]) {
            if (kind == 1) return;
            slot[11] = 0;
            if (kind != 3) {
                resume_transfer(bus, id, urb, kind);
                return;
            }
            regs[1] &= ~0x10000u;
        } else if (input && kind == 3 && (urb->actual || WORD(slot,4) != (regs[4] & 0x7ffff))) {
            sub_40382e5c(bus, id, slot, urb);
            return;
        }
        error = -10;
    } else if (status & (32 | 64)) {
        if (slot[10]) {
            unsigned frame = (REG(bus,0x408) >> 3) & 2047;
            slot[11] = 1;
            HALF(slot,14) = frame;
            resume_transfer(bus, id, urb, kind);
            return;
        }
        if (status & 32) {
            if (input && kind == 3) sub_40382e5c(bus, id, slot, urb);
            return;
        }
        error = -10;
    } else if (status & 128) {
        if (input && kind == 3 && !slot[10] && urb->actual && slot[32] < 3) {
            ++slot[32];
            WORD(slot,28) = 0;
            if (usbh_rearm_in_with_alignment(bus, id, slot, urb)) return;
        }
        error = -12;
    } else if (status & 256) error = -9;
    else if (status & (1024 | 512)) {
        if (input && sub_40382e20(bus, id, slot, urb)) return;
        error = (status & 1024) ? -11 : -12;
    } else return;
finish:
    urb->error = error;
    /* The same Stock completion helper covers both the semaphore and the callback. */
    sub_40382fd4(urb);
}

/* 0x40381e44. Preserve the order of root hub, channel, SOF and wake events. */
void USBH_IRQHandler(unsigned index)
{
    HostBus *bus = (HostBus *)(0x3fcb41f0 + (index & 255) * 0x34c);
    u32 pending = REG(bus,20);
    pending &= REG(bus,24);
    if (!(REG(bus,20) & 1) || !pending) return;
    if (pending & (1u << 24)) port_change(bus);
    if (pending & (1u << 29)) {
        STATE(bus,0) = 1;
        notify_root(bus);
        REG(bus,20) = 1u << 29;
    }
    if (pending & (1u << 25)) {
        unsigned channels = REG(bus,0x414);
        channels &= REG(bus,0x418) & 65535;
        for (unsigned id = 0; id < ((WORD(CONTROLLER(bus),12) >> 6) & 31); ++id)
            if (channels & (1u << (id & 15)))
                channel_irq(bus, id, CONTROLLER(bus) + 92 + 56*id);
        REG(bus,20) = 1u << 25;
    }
    if (pending & 8) {
        REG(bus,20) = 8;
        sub_4038f088();
    }
    if (pending & 0x80000000u) {
        REG(bus,20) = 0x80000000u;
        REG(bus,24) &= 0x7fffffff;
        dwc2_host_clock_gate(bus, 0);
        REG(bus,0x440) = (REG(bus,0x440) & 0xffffff11u) | 64;
        sub_4203cc18();
    }
}
