#include <stdint.h>

extern void input_state_lock(void);
extern void input_state_unlock(void);
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int leaf_42037638_get_weight(const void *, unsigned, unsigned);
extern unsigned sub_420407b4(uint8_t *, unsigned, unsigned, unsigned, const int16_t *);
extern unsigned sub_42040884(uint8_t *, unsigned, unsigned, unsigned, unsigned);
extern unsigned leaf_420376d0_load_byte_at_772(const void *);
extern unsigned leaf_420376dc_load_byte_at_822(const void *);
extern unsigned sub_42037770(const void *, uint16_t *, uint8_t *, uint8_t);
extern unsigned sub_4203771c(const void *, uint16_t *, uint8_t *, uint8_t);
extern unsigned app_420130c0_encode_state_fields(void *, uint16_t);
unsigned sub_42010a6c(const uint8_t *, uint8_t *, uint16_t);

#define GUARD (*(volatile uint32_t *)0x3fcc68c8)

static uint16_t append_lock(uint8_t *out, uint16_t at, unsigned key, unsigned side)
{
    if (out[1] >= 85)
        return at;
    out[at] = 17;
    out[at + 1] = key;
    out[at + 2] = 0;
    out[at + 3] = side;
    out[at + 4] = out[at + 5] = 0;
    ++out[1];
    return at + 6;
}

/* 0x42010a6c. Combine the shared and per-side bit masks.
 * A zero side encodes a lock applying to both sides. */
unsigned sub_42010a6c(const uint8_t *state, uint8_t *out, uint16_t pos)
{
    volatile uint32_t saved = GUARD;
    const uint64_t *masks = (const uint64_t *)(state + 0x170);
    uint64_t remaining = masks[0] | masks[1] | masks[2];
    while (remaining) {
        unsigned bit = __builtin_ctzll(remaining);
        uint64_t flag = UINT64_C(1) << bit;
        int left = ((masks[0] | masks[1]) & flag) != 0;
        int right = ((masks[0] | masks[2]) & flag) != 0;
        if (left || right)
            pos = append_lock(out, pos, bit, left == right ? 0 : left ? 1 : 2);
        remaining &= remaining - 1;
    }
    if (saved != GUARD)
        __stack_chk_fail();
    return pos;
}

/* 0x4204bea0. The 85-entry packet budget is shared by axes, keyboard,
 * auxiliary controls and the controller-specific fields. */
unsigned locks_encode(uint8_t *out)
{
    volatile uint32_t saved = GUARD;
    uint8_t *primary = (uint8_t *)0x3fcb7668;
    const uint8_t *keyboard = (const uint8_t *)0x3fcb7ae0;
    const uint8_t *aux = (const uint8_t *)0x3fcb7f50;
    uint16_t keys[85];
    uint8_t sources[85];
    unsigned pos = 2;
    out[0] = 6;
    out[1] = 0;
    input_state_lock();
    if (primary[4]) {
        for (unsigned axis = 0; axis < 20; ++axis) {
            int16_t scale[4];
            for (unsigned side = 0; side < 4; ++side) {
                int value = leaf_42037638_get_weight(primary + 8, axis, side);
                if (*(volatile uint8_t *)0x3fccbaf8 == 1 && side >= 2 && axis < 2) {
                    int peer = leaf_42037638_get_weight(primary + 8, axis ^ 1, side);
                    if (peer < value)
                        value = peer;
                }
                scale[side] = value;
            }
            pos = sub_420407b4(out, pos, axis < 4 ? 3 : 0, axis < 4 ? axis : axis - 4, scale);
        }
    }
    if (primary[0x474])
        pos = sub_42040884(out, pos, 1, 0xffff, leaf_420376d0_load_byte_at_772(keyboard));
    if (primary[0x8e4]) {
        pos = sub_42040884(out, pos, 2, 0xffff, leaf_420376dc_load_byte_at_822(aux));
        unsigned count = sub_42037770(aux, keys, sources, 85);
        for (unsigned i = 0; i < count && i < 85; ++i)
            pos = sub_42040884(out, pos, 2, keys[i], sources[i]);
    }
    pos = sub_42010a6c((const uint8_t *)0x3fccc478, out, pos);
    pos = app_420130c0_encode_state_fields(out, pos);
    if (primary[0x474]) {
        unsigned count = sub_4203771c(keyboard, keys, sources, 85 - out[1]);
        for (unsigned i = 0; i < count && i < 85; ++i)
            pos = sub_42040884(out, pos, 1, keys[i], sources[i]);
    }
    input_state_unlock();
    if (saved != GUARD)
        __stack_chk_fail();
    return pos;
}
