#include <stdint.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern unsigned get_4037e574(void);
extern unsigned sub_40388738(unsigned, unsigned, int, int);
extern void sub_40388624(unsigned, unsigned, uint64_t, uint64_t, uint8_t, uint8_t, unsigned);
extern unsigned sub_420186a4(uint8_t *, uint32_t, const uint32_t *);
extern unsigned app_420186dc_encode_record_words(uint8_t *, uint32_t, const uint32_t *);
extern void app_4037e5b4_relay_transfer(uint8_t, unsigned, uint8_t, const void *, uint16_t);
extern int sub_4038c9c0(const uint8_t *, const uint8_t *, const uint8_t *);
extern int app_4037e58c_submit_default_request(uint8_t, uint16_t, uint8_t);
extern unsigned set_42018714(uint8_t *, unsigned, unsigned, const uint8_t *);
#define ACTIVE (*(uint8_t **)0x3fcd3bcc)

/* 0x40389224. Deliver button, axis and contact changes by subscription.
 * Each axis bank shares one encoded message across interested routes. */
void sub_40389224(const uint8_t *before, const uint8_t *after,
                  const uint8_t *selection, unsigned stamp)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    if (!get_4037e574())
        goto done;
    unsigned disabled = *(unsigned *)(ACTIVE + 0xc18);
    uint8_t packet[31];
    if (!(disabled & (1u << 12))) {
        uint64_t old = *(const uint64_t *)before;
        uint64_t buttons = *(const uint64_t *)after;
        if (old != buttons)
            sub_40388624(12, 0, *(uint64_t *)(ACTIVE + 24), buttons,
                         buttons & ~old ? 1 : 2, 0, stamp);
    }
    unsigned routes = 0;
    if (!(disabled & (1u << 13))) {
        for (unsigned i = 0; i < 6; ++i) {
            if (!(selection[8] & (1u << i)))
                continue;
            int old = ((const int *)before)[2 + i], value = ((const int *)after)[2 + i];
            if (old != value)
                routes |= sub_40388738(13, i, old, value);
        }
        if (routes) {
            unsigned length = sub_420186a4(packet, stamp, (const uint32_t *)after);
            app_4037e5b4_relay_transfer(13, routes, 32, packet, length);
        }
    }
    routes = 0;
    for (unsigned i = 0; i < 6; ++i)
        if (selection[9] & (1u << i))
            routes |= sub_40388738(14, i, ((const int *)before)[8+i], ((const int *)after)[8+i]);
    if (routes) {
        unsigned length = app_420186dc_encode_record_words(packet, stamp, (const uint32_t *)after);
        app_4037e5b4_relay_transfer(14, routes, 32, packet, length);
    }
    if (!(disabled & (1u << 15))) {
        uint8_t old = before[56] | (before[62] << 1);
        uint8_t value = after[56] | (after[62] << 1);
        if (old != value)
            sub_40388624(15, 0, ACTIVE[34], value, value & ~old ? 1 : 2, 0, stamp);
        for (unsigned i = 0; i < 2; ++i) {
            _Alignas(4) uint8_t mask[16];
            for (unsigned j = 0; j < 4; ++j)
                ((unsigned *)mask)[j] = 0;
            mask[10] = selection[10] & (1u << i);
            if (!sub_4038c9c0(before, after, mask))
                continue;
            const uint8_t *point = after + 56 + 6*i;
            unsigned mode = before[56 + 6*i] == *point ? 255 : 2 - *point;
            int route = app_4037e58c_submit_default_request(15, i, mode);
            if (route >= 0) {
                unsigned length = set_42018714(packet, stamp, i, point);
                app_4037e5b4_relay_transfer(15, 1u << (route & 31), 32, packet, length);
            }
        }
    }
done:
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
}
