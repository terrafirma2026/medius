/* Report comparison and deadlines for the four independently timed slots. */
#include <stdint.h>
#define CONTEXT (*(uint8_t **)0x3fcd3bcc)
#define U16(p, n) (*(uint16_t *)((p) + (n)))
#define S64(p, n) (*(int64_t *)((p) + (n)))
extern unsigned sub_4038bb24(const uint8_t *, const uint8_t *, unsigned);

/* 0x4038bb68. Include the packed flags after the variable fields. */
unsigned sub_4038bb68(const uint8_t *a, const uint8_t *b, unsigned mask)
{
    mask &= 0xffff;
    unsigned changes = sub_4038bb24(a, b, mask);
    return (uint16_t)(changes | (mask & (U16(a, 40) ^ U16(b, 40))));
}

/* 0x40388de8. Merge retained flags only while the previous report is current. */
unsigned sub_40388de8(int64_t now, const uint8_t *prior, const uint8_t *current)
{
    uint8_t *ctx = CONTEXT;
    unsigned enabled = (*(void ***)ctx)[17] ? U16(ctx, 36) & 0xfc0 : 0;
    unsigned saved = U16(ctx, 0x9bc) & enabled;
    unsigned other = enabled & ~saved;
    unsigned result = now < S64(ctx, 0xc20) ? 0 : U16(ctx, 0x70e) & other;
    result |= U16(ctx, 0xa4a) & enabled;
    result |= sub_4038bb68(current, ctx + 0x9bc, saved);
    result |= sub_4038bb68(current, prior, other);
    return (uint16_t)result;
}

/* 0x403883dc. Before expiry only a changed field qualifies. */
unsigned sub_403883dc(int64_t now, const uint16_t *values, unsigned requested)
{
    uint8_t *ctx = CONTEXT;
    uint8_t *ops = *(uint8_t **)ctx;
    if (!*(unsigned *)(ops + 60))
        return 0;
    unsigned changed = 0, active = 0;
    for (unsigned i = 0; i < 4; ++i) {
        unsigned value = values[i + 1];
        if (value)
            active |= 1u << i;
        if (now >= S64(ctx, 0xa08 + i * 8) ? value != 0 :
            value != U16(ctx, 0x9be + 2 * i))
            changed |= 1u << i;
    }
    if (U16(ops, 2)) {
        if (!requested)
            changed |= active & ctx[0xa42];
        else
            changed |= requested & (S64(ctx, 0xa30) ? ctx[0xa41] : 0xff);
    }
    return (uint8_t)changed;
}

/* 0x4038946c. Fast path for pending slots, otherwise require 8000 elapsed units. */
unsigned sub_4038946c(int64_t now, const uint16_t *values, unsigned requested)
{
    uint8_t *ctx = CONTEXT;
    int64_t deadline = S64(ctx, 0xa30);
    if (ctx[0xa45] < 3 && deadline && (requested || ctx[0xa44]) && now >= deadline)
        return 1;
    if (!sub_403883dc(now, values, requested))
        return 0;
    return (int64_t)((uint64_t)now - S64(ctx, 0xa28)) >= 8000;
}
