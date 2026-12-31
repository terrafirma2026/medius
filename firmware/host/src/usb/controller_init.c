/* DWC2 initialization. Pack the hardware capability words in the same
 * layout used by the controller's transfer and interrupt routines. */
#include <stdint.h>
#include <string.h>
#define REG(p,n) (*(volatile uint32_t *)((uintptr_t)(p)+(n)))
#define WORD(p,n) (*(uint32_t *)((p)+(n)))
#define HALF(p,n) (*(uint16_t *)((p)+(n)))

static void capabilities(uint8_t *caps, uintptr_t base)
{
    uint32_t revision = REG(base,0x40);
    uint32_t directions = REG(base,0x44);
    uint32_t a = REG(base,0x48), b = REG(base,0x4c), c = REG(base,0x50);
    WORD(caps,0) = revision;
    WORD(caps,4) = directions;
    WORD(caps,8) = (WORD(caps,8) & 0xc0000000) |
        (a & 31) | ((a >> 19) & 1) << 5 | (((a >> 14) & 15) + 1) << 6 |
        ((a >> 6) & 3) << 11 | ((a >> 8) & 3) << 13 | ((a >> 10) & 15) << 15 |
        ((a >> 22) & 3) << 20 | ((a >> 24) & 3) << 23 | ((a >> 26) & 31) << 25;
    WORD(caps,12) = (WORD(caps,12) & 0xfc000000) | ((1u << (11 + (b & 15))) - 1);
    WORD(caps,16) = (WORD(caps,16) & 0xc0000000) |
        ((1u << (4 + ((b >> 4) & 7))) - 1) | ((b >> 8) & 1) << 11 |
        (b >> 16) << 12 | ((b >> 15) & 1) << 28 | ((c >> 25) & 1) << 29;
    HALF(caps,20) = ((c >> 26) & 15) | (c & 15) << 4 |
        ((c >> 30) & 1) << 8 | ((c >> 4) & 1) << 9 | ((c >> 6) & 1) << 10 |
        ((c >> 14) & 3) << 11 | ((c >> 12) & 1) << 13 |
        ((c >> 11) & 1) << 14 | ((c >> 10) & 1) << 15;
}

static void select_phy(uintptr_t base, unsigned phy, unsigned width)
{
    uint32_t control = REG(base,12);
    switch (phy) {
    case 0: control |= 64; break;
    case 1: control = (control & 0xffc5ffa7) | (width == 16 ? 8 : 0); break;
    case 2: control = (control & 0xffc5ff37) | 16; break;
    default: control &= 0xffc5ffbf; break;
    }
    REG(base,12) = control;
}

static int wait_reset(uintptr_t base, uint32_t mask, uint32_t wanted)
{
    volatile unsigned spins = 0;
    while (++spins <= 200000)
        if ((REG(base,16) & mask) == wanted)
            return 1;
    return 0;
}

static void soft_reset(uintptr_t base, uint32_t revision)
{
    if (!wait_reset(base, 0x80000000, 0x80000000))
        return;
    REG(base,16) |= 1;
    if (revision <= 0x4f544209) {
        wait_reset(base, 1, 0);
    } else if (wait_reset(base, 0x20000000, 0x20000000)) {
        REG(base,16) &= ~1u;
        REG(base,16) |= 0x20000000;
    }
}

static int flush_fifos(uintptr_t base)
{
    if (wait_reset(base, 0x80000000, 0x80000000)) {
        REG(base,16) = 0x420;
        wait_reset(base, 32, 0);
    }
    if (!wait_reset(base, 0x80000000, 0x80000000))
        return -1;
    REG(base,16) = 16;
    return wait_reset(base, 16, 0) ? 0 : -1;
}

/* Unsupported hardware settings halt in place in this release. */
static void require(int ok)
{
    if (!ok)
        for (;;) {}
}

#include "medius_host_usb.h"
extern void usb_hc_low_level_init(HostBus *);
extern void dwc2_get_user_params(uint32_t, void *);

static uint8_t *controller(HostBus *bus)
{
    return (uint8_t *)0x3fcb3db4 + bus->controller_id * 988;
}

/* 0x420274d4. */
int usb_hc_init(HostBus *bus)
{
    memset(controller(bus), 0, 988);
    usb_hc_low_level_init(bus);
    uintptr_t base = bus->register_base;
    uint8_t *s = controller(bus);
    capabilities(s+4, base);
    dwc2_get_user_params(base, s+28);
    s = controller(bus);
    if (!s[29]) s[29] = 8;
    if (!WORD(s,88)) WORD(s,88) = (WORD(s,20) >> 12) & 65535;
    for (unsigned i = 0; i < ((WORD(s,12) >> 6) & 31); ++i) {
        *(void **)(s+108+i*56) = usb_osal_sem_create(0);
        s = controller(bus);
    }
    require(((WORD(s,12) >> 3) & 3) == 2);
    require(WORD(s,88) >= (unsigned)HALF(s,68)+HALF(s,70)+HALF(s,72));
    base = bus->register_base;
    REG(base,8) &= ~1u;
    REG(base,56) = WORD(s,80);
    require(!s[28] || ((WORD(s,12) >> 11) & 3));
    select_phy(base, s[28], s[29]);
    soft_reset(base, WORD(s,4));
    REG(base,12) &= 0x9fffffff;
    REG(base,12) |= 0x20000000;
    while (!(REG(base,20) & 1)) {
        usb_osal_msleep(10);
        base = bus->register_base;
    }
    s = controller(bus);
    unsigned rx = HALF(s,68), nonperiodic = HALF(s,70), periodic = HALF(s,72);
    require((REG(base,36) & 65535) >= rx);
    require((REG(base,40) >> 16) >= nonperiodic);
    require((REG(base,0x100) >> 16) >= periodic);
    REG(base,0) &= ~64u;
    REG(base,0) &= ~128u;
    REG(base,12) |= 7;
    REG(base,0xe00) = 0;
    REG(base,0x400) &= ~4u;
    REG(base,0x400) &= ~3u;
    bus->root_hub.speed = s[28] ? 3 : 2;
    REG(base,0x400) |= !s[28];
    if (WORD(s,4) > 0x4f54292a)
        REG(base,0x404) |= 0x10000;
    unsigned channels = (WORD(s,12) >> 6) & 31;
    for (unsigned i = 0; i < channels; ++i) {
        REG(base,0x508+i*32) = UINT32_MAX;
        REG(base,0x50c+i*32) = 0;
    }
    REG(base,24) = 0;
    REG(base,20) = UINT32_MAX;
    REG(base,36) = rx;
    REG(base,40) = (nonperiodic << 16) | rx;
    REG(base,0x100) = (periodic << 16) | (rx+nonperiodic);
    int status = flush_fifos(base);
    REG(base,8) &= ~30u;
    REG(base,8) |= 14;
    REG(base,8) |= 32;
    REG(base,24) |= 0x23000000;
    volatile uint32_t port = REG(base,0x440);
    port &= ~46u;
    if (!(port & 0x1000))
        REG(base,0x440) = port | 0x1000;
    (void)port;
    usb_osal_msleep(200);
    REG(bus->register_base,8) |= 1;
    return status;
}
