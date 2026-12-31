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

extern void usb_dc_low_level_init(uint8_t);
extern void usb_dc_low_level_deinit(uint8_t);
extern int app_40390bbc_both_queues_ready(unsigned);
extern void sub_4200dde4(uint32_t, void *);
extern void usb_scheduler_delay_u8(uint8_t);
extern int usb_low_speed_requested(unsigned);

static uintptr_t registers(unsigned bus)
{
    return ((uint32_t *)0x3fcd66e0)[2*bus+1];
}

static void layout(uintptr_t base, uint8_t *state)
{
    unsigned rx = HALF(state,40);
    REG(base,36) = rx;
    unsigned total = rx;
    unsigned count = WORD(state,32) & 15;
    for (unsigned i = 0; i <= count; ++i) {
        unsigned start = REG(base,36);
        unsigned size = HALF(state,42+2*i);
        if (!i) {
            REG(base,40) = (size << 16) | start;
        } else {
            start += REG(base,40) >> 16;
            for (unsigned j = 1; j < i; ++j)
                start += REG(base,0x100+4*j) >> 16;
            REG(base,0x100+4*i) = (size << 16) | start;
        }
        total += size;
        require(total <= WORD(state,96));
    }
    require(rx > (state[36] ? 158u : 46u));
}

/* 0x4202f5dc. */
int usb_dc_init(uint8_t bus)
{
    uint8_t *state = (uint8_t *)0x3fcc58e8 + 996*bus;
    memset(state, 0, 996);
    usb_dc_low_level_init(bus);
    if (!app_40390bbc_both_queues_ready(bus)) {
        usb_dc_low_level_deinit(bus);
        return -3;
    }
    capabilities(state+12, registers(bus));
    memset((uint8_t *)0x3fcd678c + bus*16, 0, 16);
    ((uint8_t *)0x3fcd679c)[bus] = WORD(state,32) & 15;
    ((uint32_t *)0x3fcd6788)[bus] = 0;
    sub_4200dde4(registers(bus), state+36);
    if (!state[37]) state[37] = 8;
    if (!WORD(state,96)) WORD(state,96) = (WORD(state,28) >> 12) & 65535;
    uintptr_t base = registers(bus);
    REG(base,8) &= ~1u;
    REG(base,0x804) |= 2;
    REG(base,56) = WORD(state,84);
    select_phy(base, state[36], state[37]);
    soft_reset(base, WORD(state,12));
    REG(base,12) &= 0x9fffffff;
    REG(base,12) |= 0x40000000;
    while (REG(base,20) & 1) {
        usb_scheduler_delay_u8(10);
        base = registers(bus);
    }
    if (state[92]) {
        REG(base,0) |= 64;
        REG(base,0) |= 128;
    }
    REG(base,12) |= 7;
    for (unsigned i = 0; i < 15; ++i)
        REG(base,0x104+4*i) = 0;
    REG(base,0xe00) = 0;
    REG(base,0x800) &= ~3u;
    unsigned high_speed = (WORD(state,20) >> 11) & 3;
    if (state[36]) {
        require(high_speed);
        REG(base,0x800) = REG(base,0x800);
    } else {
        int low = usb_low_speed_requested(bus);
        base = registers(bus);
        REG(base,0x800) |= low ? 2 : high_speed ? 1 : 3;
    }
    REG(base,0x810) = 0;
    REG(base,0x814) = 0;
    REG(base,0x81c) = 0;
    REG(base,24) = 0;
    REG(base,20) = 0xbfffffff;
    REG(base,24) = 0x800c3800;
    if (state[38]) {
        require(((WORD(state,20) >> 3) & 3) == 2);
        REG(base,0x800) &= 0xff7fffff;
        REG(base,8) &= ~30u;
        REG(base,8) |= 46;
    } else {
        REG(base,24) |= 16;
    }
    REG(base,0x800) |= 0x1800;
    REG(base,24) |= 0x8000;
    layout(base, state);
    int status = flush_fifos(base);
    REG(base,8) |= 1;
    REG(base,0x804) &= ~2u;
    return status;
}
