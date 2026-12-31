/* USB descriptor accounting. Alternate settings share the same interface budget. */
#include <stdint.h>
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void rom_memset(void *, int, unsigned);

static unsigned endpoint_total(const uint8_t *data, unsigned bytes, unsigned kinds, int use_rom)
{
    struct { uint8_t peak[256]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    if (use_rom)
        rom_memset(frame.peak, 0, sizeof frame.peak);
    else
        for (unsigned i = 0; i < 256; ++i)
            frame.peak[i] = 0;
    int interface = -1;
    uint8_t count = 0;
    unsigned pos = 0;
    while (pos + 2 <= bytes) {
        const uint8_t *item = data + pos;
        unsigned size = item[0];
        if (size < 2 || (int)bytes < (int)(pos + size))
            break;
        if (item[1] == 4 && size >= 9) {
            if (interface >= 0 && count > frame.peak[interface])
                frame.peak[interface] = count;
            interface = item[2];
            count = 0;
        } else if (item[1] == 5 && size >= 7 && interface >= 0 && (item[2] & 127) < 7) {
            unsigned type = item[3] & 3;
            unsigned in = item[2] >> 7;
            unsigned kind = type == 1 ? (in ? 2 : 4) : (!type || in);
            if (kind & kinds)
                ++count;
        }
        pos = (uint16_t)(pos + size);
    }
    if (interface >= 0 && count > frame.peak[interface])
        frame.peak[interface] = count;
    unsigned total = 0;
    for (unsigned i = 0; i < 256; ++i)
        total += frame.peak[i];
    if (frame.cookie != GUARD)
        __stack_chk_fail();
    return total < 255 ? total : 255;
}

/* 0x4203a2cc. Count active endpoint classes during descriptor review. */
unsigned sub_4203a2cc(const uint8_t *data, unsigned bytes, unsigned kinds)
{
    return endpoint_total(data, bytes, kinds, 0);
}

/* 0x4203adf4. Count the same endpoint classes during FIFO configuration. */
unsigned sub_4203adf4(const uint8_t *data, unsigned bytes, unsigned kinds)
{
    return endpoint_total(data, bytes, kinds, 1);
}

/* 0x4203aef8. Partition the 200-word FIFO if the custom layout fits. */
void sub_4203aef8(uint8_t *ctx, const uint8_t *data, unsigned bytes, unsigned rx, unsigned tx)
{
    unsigned regular = sub_4203adf4(data, bytes, 1);
    if (ctx[37] < regular)
        ctx[37] = regular;
    const uint16_t *defaults = (const uint16_t *)0x3c058a4a;
    uint16_t *fifo = (uint16_t *)(ctx + 40);
    for (unsigned i = 0; i < 3; ++i)
        fifo[i] = defaults[i];
    if (!ctx[54])
        return;
    fifo[3] = rx;
    fifo[4] = tx;
    ctx[51] = regular;
    unsigned iso = sub_4203adf4(data, bytes, 6);
    ctx[50] = iso;
    ctx[54] = !iso || iso + regular + 2 <= 8;
    int tx_words = (int)(tx + 3) >> 2;
    unsigned rx_words = ((int)(rx + 3) >> 2) + 3;
    if (tx_words <= 60 && rx_words <= 80)
        return;
    if (rx_words < 35)
        rx_words = 35;
    if (rx > 511 || (int)(rx_words + tx_words + 32) > 200) {
        ctx[54] = 0;
        return;
    }
    fifo[0] = 200 - (tx_words + 32);
    fifo[1] = 16;
    fifo[2] = tx_words + 16;
}
