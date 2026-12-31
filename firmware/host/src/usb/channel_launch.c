#include <stdint.h>
#include <string.h>

extern void dwc2_host_channel_configure(void *, int, unsigned, unsigned,
                                        unsigned, unsigned, unsigned, unsigned);
extern unsigned usbh_critical_enter(void);
extern void usbh_critical_exit(unsigned);
extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int64_t esp_timer_get_time(void);

#define WORD(p, off) (*(uint32_t *)((p) + (off)))
#define BUS_DATA(port) ((uint8_t *)0x3fcb3db4 + 988 * (port)[12])

static inline __attribute__((always_inline))
int launch_channel(uint8_t bus, int channel, uint8_t device, uint8_t endpoint,
                 uint16_t packet, uint8_t speed, unsigned pid, void *buffer, unsigned size,
                 int periodic)
{
    if (channel < 0 || (periodic && size > packet))
        return -2;
    uint8_t *port = (uint8_t *)0x3fcb41f0 + 0x34c * bus;
    uint8_t *data = BUS_DATA(port);
    if ((unsigned)channel >= ((WORD(data, 12) >> 6) & 31) || !packet)
        return -2;
    uint8_t *slot = data + 56 * channel;
    if (!WORD(slot, 128))
        return -6;
    unsigned offset = 0x500 + 32 * channel;
    volatile uint32_t *reg = (volatile uint32_t *)(WORD(port, 8) + offset);
    if (reg[0] & 0x80000000u)
        return -6;
    WORD(slot, 136) = size;
    dwc2_host_channel_configure(port, channel, device, periodic ? endpoint | 128 : endpoint,
                                periodic ? 3 : 0, packet, 1, speed);
    if (periodic)
        slot[125] = 0;
    unsigned packets = size ? (size + packet - 1) / packet : 1;
    reg[4] = ((pid & 3) << 29) | ((packets & 1023) << 19) | (size & 0x7ffff);
    reg[5] = (uintptr_t)buffer;
    unsigned key = usbh_critical_enter();
    unsigned base = WORD(port, 8);
    reg = (volatile uint32_t *)(base + offset);
    reg[3] = 2;
    slot = BUS_DATA(port) + 56 * channel;
    unsigned frame = *(volatile unsigned *)(base + 0x408) & 1;
    if (slot[125])
        slot[125] = 0;
    else
        frame ^= 1;
    reg[0] &= ~(1u << 29);
    reg[0] |= frame << 29;
    reg[0] = (reg[0] & ~(1u << 30)) | (1u << 31);
    usbh_critical_exit(key);
    return 0;
}

/* 0x40383024. Launch a control transfer, including zero-length status packets. */
int sub_40383024(uint8_t bus, int channel, uint8_t device, uint8_t endpoint,
                 uint16_t packet, uint8_t speed, unsigned pid, void *buffer, unsigned size)
{
    return launch_channel(bus, channel, device, endpoint, packet, speed, pid, buffer, size, 0);
}

/* 0x403834ec. Interrupt IN requests are limited to a single packet. */
int sub_403834ec(uint8_t bus, int channel, uint8_t device, uint8_t endpoint,
                 uint16_t packet, uint8_t speed, unsigned pid, void *buffer, unsigned size)
{
    return launch_channel(bus, channel, device, endpoint, packet, speed, pid, buffer, size, 1);
}

/* 0x40377e9c. Submit one of seven endpoints, or retain its failure status. */
int sub_40377e9c(unsigned ep, unsigned in, unsigned pid, unsigned size, unsigned index)
{
    if (ep >= 7)
        return 1;
    uint8_t *device = *(uint8_t **)0x3fcc0aac;
    uint8_t *slot = (uint8_t *)0x3fcc2ad0 + ep * 168;
    uint8_t *buffer;
    int valid = size <= 64;
    if (pid == 3) {
        valid = size <= 8;
        buffer = (uint8_t *)0x3fcaea00 + 8 * ep;
    } else if (in) {
        buffer = (uint8_t *)0x3fcace00 + 64 * (16 * ep + index);
    } else {
        buffer = (uint8_t *)0x3fcacc40 + 64 * ep;
        if (valid && size)
            memcpy(buffer, (uint8_t *)0x3fcc0ab0 + 64 * (12 * ep + index), size);
    }
    if (device && valid) {
        uint8_t *bus = *(uint8_t **)(device + 84);
        if (!sub_40383024(bus[4], WORD(slot, 68), device[2], ep | ((in & 1) << 7),
                          *(uint16_t *)(slot + 2), device[3], pid, buffer, size))
            return 1;
    }
    void *lock = (void *)0x3fca60f4;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(lock, ~0u);
    unsigned state = slot[76];
    unsigned phase = state == 1 ? 0 : (state == 2 || state == 3 ? 1 : 2);
    slot[76] = slot[78] = 0;
    int64_t now = esp_timer_get_time();
    *(volatile int64_t *)0x3fcc2ac0 = now;
    if (!ep)
        *(volatile int64_t *)0x3fcc2ac8 = now;
    slot[142] = 1;
    slot[143] = device ? 2 : 3;
    slot[144] = phase;
    slot[145] = 0;
    xPortInIsrContext();
    vPortExitCritical(lock);
    return 0;
}
