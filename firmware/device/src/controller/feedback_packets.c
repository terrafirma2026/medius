/* Read and write controller feedback records. Lengths are supplied by the transport. */
#include <stdint.h>
#define FLAGS(p) (*(uint16_t *)(p))
extern void rom_memset(void *, int, unsigned);
extern void rom_memcpy(void *, const void *, unsigned);

/* 0x42019238. Map the two 8-bit amplitudes to the full unsigned 16-bit range. */
int sub_42019238(void *unused, const uint8_t *packet, uint16_t size, uint8_t *out)
{
    (void)unused;
    rom_memset(out, 0, 44);
    if (size >= 6 && packet[0] == 5) {
        if (packet[1] & 1) {
            FLAGS(out) |= 3;
            FLAGS(out + 4) = 257u * packet[4];
            FLAGS(out + 2) = 257u * packet[5];
            FLAGS(out + 10) = UINT16_MAX;
        }
        if ((packet[1] & 2) && size >= 9) {
            FLAGS(out) |= 0x100;
            out[34] = packet[6];
            out[35] = packet[7];
            out[36] = packet[8];
        }
    }
    return 1;
}

/* 0x420195e0. Sequence numbers run from 1 to 255. Expire stale acknowledgements. */
unsigned sub_420195e0(uint8_t *ctx, uint16_t *pending, const uint8_t *report,
                       uint8_t *packet, uint16_t capacity)
{
    if (!(*pending & 0x800) || capacity < 7)
        return 0;
    *pending &= ~0x800;
    packet[0] = 10;
    packet[1] = 32;
    unsigned sequence = ctx[183] == 255 ? 1 : ctx[183] + 1;
    packet[2] = sequence;
    packet[3] = 3;
    ctx[183] = sequence;
    for (unsigned i = 185; i < 193; ++i)
        if ((sequence + 255 - ctx[i]) % 255 > 64)
            ctx[i] = 0;
    unsigned slot = ctx[193]++ & 7;
    ctx[185 + slot] = packet[2];
    unsigned count = ctx[184] + 1;
    ctx[184] = count + count / 255;
    if (*(const uint16_t *)(report + 40) & 0x800) {
        rom_memcpy(packet + 4, ctx + 180, 3);
    } else {
        packet[4] = 0;
        packet[5] = report[39] != 0;
        packet[6] = report[39] < 47 ? report[39] : 47;
    }
    return 7;
}
