/* Each 16-bit change carries a six-bit key, a direction and two flags. */
#include <stdint.h>
#define WORD(p, off) (*(uint32_t *)((p) + (off)))
#define RING(p) ((uint16_t *)((p) + 0x4b0))
extern void sub_4038af24(uint8_t *);

static inline __attribute__((always_inline))
int change_pair(uint8_t *pair, unsigned key, unsigned direction)
{
    unsigned lane = (key & 32) >> 3;
    uint32_t bit = 1u << (key & 31);
    uint32_t a = WORD(pair, lane), b = WORD(pair, lane + 8);
    uint32_t next_a = direction == 1 ? a | bit : a & ~bit;
    uint32_t next_b = direction == 2 ? b | bit : b & ~bit;
    WORD(pair, lane) = next_a;
    WORD(pair, lane + 8) = next_b;
    return a != next_a || b != next_b;
}

/* 0x4038b9d8. Consume the oldest change, including overflow evictions. */
void sub_4038b9d8(uint8_t *ctx)
{
    unsigned head = ctx[0x4ad];
    unsigned entry = RING(ctx)[head];
    unsigned direction = (entry >> 6) & 3;
    ctx[0x4ad] = (head + 1) % 160;
    --ctx[0x4ae];
    if (entry & 0x200) {
        uint32_t *word = &WORD(ctx, 0x2b8 + ((entry & 32) >> 3));
        unsigned mask = 1u << (entry & 31);
        *word = direction == 1 ? *word | mask : *word & ~mask;
        --ctx[0x4af];
    } else {
        change_pair(ctx + 0x298, entry, direction);
        if (!(entry & 0x100))
            change_pair(ctx + 0x3d0, entry, direction);
        sub_4038af24(ctx);
    }
}

/* 0x42016c44. An unchanged release can amend an existing change in place. */
int sub_42016c44(uint8_t *ctx, unsigned key, unsigned direction, unsigned held)
{
    if (change_pair(ctx + 0x2a8, key, direction)) {
        if (ctx[0x4ae] == 160)
            sub_4038b9d8(ctx);
        unsigned slot = (ctx[0x4ad] + ctx[0x4ae]) % 160;
        ++ctx[0x4ae];
        RING(ctx)[slot] = key | (direction << 6) | (held << 8);
        return 1;
    }
    if (!held) {
        for (unsigned i = ctx[0x4ae]; i;) {
            unsigned slot = (ctx[0x4ad] + --i) % 160;
            if ((RING(ctx)[slot] & 0x23f) == key) {
                RING(ctx)[slot] &= ~0x100;
                return 0;
            }
        }
        change_pair(ctx + 0x3d0, key, direction);
    }
    return 0;
}
