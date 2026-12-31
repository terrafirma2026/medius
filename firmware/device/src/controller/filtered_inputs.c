/* Swap the pending report with a filtered snapshot for the next frame. */
#include <stdint.h>
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern void rom_memcpy(void *, const void *, unsigned);
extern void sub_4039c364(uint8_t *, const void *, unsigned, void *, void *);
extern void leaf_4039dcf4_merge_mask(void *, const void *);
extern unsigned sub_4039c5ec(uint8_t *, const void *, unsigned, void *, void *);
extern void sub_4039cbcc(void *, const void *, unsigned);
extern unsigned sub_4039c7c8(uint8_t *, const void *, unsigned, void *, void *);
extern void leaf_4039dcc0_merge_flags(void *, unsigned, unsigned);

/* 0x42036cf4. List mode replaces only the first sixteen bytes of the caller's buffer. */
void sub_42036cf4(uint8_t *ctx, uint8_t list, void *data)
{
    struct { union { unsigned bits[8]; uint16_t items[16]; } incoming; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    rom_memcpy(&frame.incoming, data, 32);
    if (!list) {
        unsigned *saved = (unsigned *)(ctx + 0x2e4);
        unsigned *reject = (unsigned *)(ctx + 0x2a4);
        unsigned all = -(unsigned)(ctx[0x304] & 1);
        rom_memcpy(data, saved, 32);
        for (unsigned i = 0; i < 8; ++i)
            saved[i] = frame.incoming.bits[i] & ~(reject[i] | all);
    } else {
        uint16_t *saved = (uint16_t *)(ctx + 0x326);
        uint16_t *reject = (uint16_t *)(ctx + 0x306);
        rom_memcpy(data, saved, 16);
        unsigned clear = ctx[0x336] & 1;
        for (unsigned i = 0; i < 8; ++i) {
            unsigned value = clear ? 0 : frame.incoming.items[i];
            for (unsigned j = 0; j < 8 && value; ++j)
                if (reject[j] == value)
                    value = 0;
            saved[i] = value;
        }
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x42036f94. Match the first enabled format with a compatible report ID. */
void sub_42036f94(uint8_t *ctx, const uint8_t *packet, uint16_t size)
{
    struct { uint16_t first, second; unsigned raw[8], bits[8]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    uint8_t *map = *(uint8_t **)ctx;
    void *sink = *(void **)(ctx + 0x338);
    unsigned limit = size < 64 ? size : 64;
    if (map && sink) {
        if (map[155] && (!map[4] || packet[0] == map[4])) {
            unsigned length = *(uint16_t *)(map + 2);
            unsigned channel = ctx[0x33c];
            unsigned flags = sub_4039c7c8(ctx, packet, length < limit ? length : limit,
                                           &frame.first, &frame.second);
            leaf_4039dcc0_merge_flags(sink, channel, flags);
        } else if (map[218] && (!map[219] || packet[0] == map[219])) {
            unsigned length = *(uint16_t *)(map + 220);
            sub_4039c364(ctx, packet, length < limit ? length : limit, frame.raw, frame.bits);
            leaf_4039dcf4_merge_mask(*(void **)(ctx + 0x338), frame.bits);
        } else if (map[286] && (!map[287] || packet[0] == map[287])) {
            unsigned length = *(uint16_t *)(map + 288);
            unsigned count = sub_4039c5ec(ctx, packet, length < limit ? length : limit,
                                           frame.bits, &frame.second);
            sub_4039cbcc(*(void **)(ctx + 0x338), frame.bits, count);
        }
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}
