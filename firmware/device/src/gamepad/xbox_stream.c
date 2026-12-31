/* Renumber Xbox messages and assemble the optional descriptor across
 * packets. All offsets refer to the driver area of the active gamepad. */
#include "drivers.h"
extern void sub_420296ac(uint8_t *, unsigned);
extern void leaf_42028b7c_refresh_flags(gamepad_device *);
extern void sub_42019d38(uint8_t *, uint8_t *);
extern unsigned sub_420294f0(void *, unsigned, unsigned, unsigned);

static void identify(gamepad_device *pad, const uint8_t *data, unsigned size, unsigned seq)
{
    uint8_t *dev = (uint8_t *)pad;
    unsigned previous = dev[356] ? dev[46] : dev[43];
    if (previous && seq != (previous == 255 ? 1 : previous + 1))
        rom_memset(dev + 40, 0, 196);
    if (size < 16)
        return;
    unsigned vendor = driver_u16(data+8), product = driver_u16(data+10);
    unsigned version = (driver_u16(data+12) << 8) | driver_u16(data+14);
    unsigned model = 1;
    if (vendor == 0x45e) {
        if (product == 0xb00)
            model = version > 0x50a ? 3 : 2;
        else if (product == 739)
            model = 2;
    }
    dev[359] = model;
    sub_42019cbc(pad, dev+40);
}

static void add_descriptor(uint8_t *dev, const uint8_t *data, unsigned size,
                           unsigned flags, unsigned sequence, unsigned optional)
{
    unsigned total = driver_u16(dev+364), used = driver_u16(dev+366);
    unsigned offset = 0;
    if ((flags & 0xc0) == 0x80) {
        offset = optional;
        if (dev[362] != sequence || offset > used ||
            offset + size > total || offset + size <= used)
            return;
    } else {
        unsigned expected = (flags & 0x80) ? optional : size;
        if (expected > 512)
            expected = 0;
        if (total != expected || dev[362] != sequence) {
            total = expected;
            used = 0;
            driver_put_u16(dev+366, 0);
            driver_put_u16(dev+364, total);
            dev[362] = sequence;
        }
        if (used >= size || total < size)
            return;
    }
    rom_memcpy(dev+368+offset, data, size);
    driver_put_u16(dev+366, offset+size);
    if (driver_u16(dev+364) == offset+size)
        sub_42019d38(dev, dev+40);
}

static void remap_ack(const uint8_t *dev, uint8_t *sequence, const uint8_t *data, unsigned size)
{
    if (!*sequence || size < 2 || data[1] >= 32 || !((0x80000530u >> data[1]) & 1))
        return;
    unsigned ahead = 0;
    for (unsigned i = 0; i < 8; ++i) {
        unsigned past = dev[185+i];
        unsigned distance = (255 + past - *sequence) % 255;
        if (past && distance >= 1 && distance <= 64)
            ++ahead;
    }
    *sequence = 1 + (*sequence - 1 + 255 + ahead - dev[184]) % 255;
}

static int remap_extended(uint8_t *dev, uint8_t *report, unsigned length,
                          const gamepad_xbox_packet *h, unsigned prior)
{
    if (h->payload_length > 16) {
        uint8_t *p = report + h->payload_offset;
        unsigned model = dev[359], n = dev[360];
        int known = model >= 2 && (n == 29 || n == 34 || n == 47 || (model == 2 && n == 46));
        int changed = !known && p[14] != dev[227];
        if (!h->header_offset && h->next_offset == 21) {
            rom_memcpy(dev+209, report, 21);
            dev[230] = 1;
        }
        dev[231] = 0;
        const uint8_t *a = dev + 144, *b = dev + 194;
        for (unsigned i = 0; i < 15; ++i) {
            if (i < 2 || i == 14) {
                uint8_t mask = a[i] ^ b[i];
                p[i] = (p[i] & ~mask) | (a[i] & mask);
            }
        }
        for (unsigned i = 2; i < 14; i += 2)
            if (driver_u16(a+i) != driver_u16(b+i))
                rom_memcpy(p+i, a+i, 2);
        if (dev[42] && dev[41])
            report[h->header_offset+2] = dev[41];
        if (!changed && (dev[232] || prior == 3) && !h->header_offset && h->next_offset >= length) {
            dev[159] = prior;
            return 0;
        }
    }
    dev[159] = 2;
    return 1;
}

/* 0x4201a3d0. */
int sub_4201a3d0(gamepad_device *pad, uint8_t *report, uint16_t length)
{
    uint8_t *dev = (uint8_t *)pad;
    sub_420296ac(dev+40, 0);
    sub_420296ac(dev+40, 1);
    unsigned prior = dev[13] ? 1 : dev[159];
    dev[159] = prior == 1;
    int deliver = 1;
    gamepad_xbox_packet h = {0};
    unsigned offset = 0;
    while (sub_420293b8(report, length, offset, &h)) {
        offset = h.next_offset;
        unsigned command = h.command_flags & 255, flags = h.command_flags >> 8;
        uint8_t *seq = report + h.header_offset + 2;
        uint8_t *p = report + h.payload_offset;
        if (flags & 7)
            continue;
        switch (command) {
        case 1:
            remap_ack(dev, seq, p, h.payload_length);
            continue;
        case 2:
            identify(pad, p, h.payload_length, *seq);
            break;
        case 4:
            add_descriptor(dev, p, h.payload_length, flags, *seq, h.optional_value);
            break;
        case 12:
            if (!(flags & 0xa0))
                deliver = remap_extended(dev, report, length, &h, prior);
            continue;
        case 32:
            if (flags & 128)
                continue;
            break;
        case 3:
        case 7:
            break;
        default:
            continue;
        }
        *seq = sub_420294f0(dev+40, command, *seq, 0);
    }
    leaf_42028b7c_refresh_flags(pad);
    return deliver;
}
