/* Apply directional events against the currently enabled control map. */
#include <stdint.h>
extern void rom_memcpy(void *, const void *, unsigned);
extern int sub_4038bc84(uint8_t *);
extern uint64_t sub_4038b1c0(uint8_t *, const uint8_t *);
extern int sub_42016c44(uint8_t *, unsigned, unsigned, unsigned);
extern int leaf_420287fc_bit_index(uint8_t *, unsigned, unsigned);
extern unsigned sub_4203824c(unsigned, unsigned);

static void prime_axes(uint8_t *ctx, const uint8_t *report)
{
    if (!sub_4038bc84(ctx)) {
        sub_4038b1c0(ctx, report);
        rom_memcpy(ctx + 0x44a, report + 56, 12);
        ctx[0x457] = 0;
    }
}

static int apply_axis(uint8_t *ctx, uint8_t kind, uint16_t id, uint8_t action,
                      const uint8_t *report, int pressed)
{
    const uint8_t *map = *(const uint8_t **)ctx;
    if (kind == 12 && id < 64) {
        if ((id >= 26 && id < 32) || !(((const unsigned *)map)[2 + id / 32] &
                                        (1u << (id & 31))))
            return 0;
    } else if (kind == 15 && id < 2 && (map[18] & (1u << id))) {
        id += 26;
    } else {
        return 0;
    }
    if (action >= 3)
        return 0;
    prime_axes(ctx, report);
    return sub_42016c44(ctx, id, action, pressed);
}

/* 0x420178dc. Apply the active transition. */
int sub_420178dc(uint8_t *ctx, unsigned kind, unsigned id, unsigned action, const uint8_t *report)
{
    return apply_axis(ctx, kind, id, action, report, 1);
}

/* 0x420179ac. Apply the inactive transition. */
int sub_420179ac(uint8_t *ctx, unsigned kind, unsigned id, unsigned action, const uint8_t *report)
{
    return apply_axis(ctx, kind, id, action, report, 0);
}

/* 0x420176c8. Keep separate directional levels for each signed axis. */
void sub_420176c8(uint8_t *ctx, uint8_t kind, uint16_t id, int level, const uint8_t *report)
{
    prime_axes(ctx, report);
    int bit = leaf_420287fc_bit_index(ctx, kind, id);
    unsigned route = sub_4203824c(kind, id);
    unsigned axis = route >> 16;
    if (level && (uint16_t)route == 0x203 && axis < 16)
        ((int *)(ctx + 0x310))[2 * axis + (level < 0)] = level;
    uint64_t pending = bit == -1 ? 0 : UINT64_C(1) << (bit & 63);
    pending &= ~(*(uint64_t *)(ctx + 0x2c0) | *(uint64_t *)(ctx + 0x2c8));
    *(uint64_t *)(ctx + 0x2d0) &= ~pending;
    *(uint64_t *)(ctx + 0x308) |= pending;
}
