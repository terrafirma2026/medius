/* Per-profile control groups and reset regions. */
#include <stdint.h>
#define HALF(p, n) (*(uint16_t *)((p) + (n)))
extern void rom_memset(void *, int, unsigned);
extern void sub_4039db50(uint8_t *, unsigned);

/* 0x420379c8. Each enabled rule has two four-byte selectors. */
void sub_420379c8(uint8_t *profile)
{
    uint8_t *summary = profile + 0x600;
    HALF(summary, 2) = 1;
    summary[4] = 0;
    HALF(summary, 6) = 0;
    unsigned count = summary[0];
    for (unsigned i = 0; i < count; ++i) {
        uint8_t *rule = profile + i * 48;
        if (!rule[28])
            continue;
        for (unsigned j = 20; j <= 24; j += 4) {
            unsigned kind = rule[j];
            unsigned bit = 1u << (HALF(rule, j + 2) & 31);
            summary[3] |= 1u << (kind & 31);
            if (rule[j + 1] == 1)
                summary[4] |= bit;
            if (kind == 4)
                HALF(summary, 6) |= bit;
        }
    }
}

/* 0x42037b64. Reset only the selected group, then refresh derived state. */
void sub_42037b64(uint8_t *ctx, uint8_t group)
{
    switch (group) {
    case 0:
        rom_memset(ctx + 0x608, 0, 18);
        HALF(ctx, 0x61a) = 0;
        rom_memset(ctx + 0x700, 0, 144);
        *(int64_t *)(ctx + 0x798) = -9;
        break;
    case 1:
        rom_memset(ctx + 0x61c, 0, 32);
        rom_memset(ctx + 0x63c, 0, 32);
        break;
    case 2:
        rom_memset(ctx + 0x65c, 0, 16);
        rom_memset(ctx + 0x66c, 0, 16);
        break;
    case 3:
        *(uint64_t *)(ctx + 0x680) = 0;
        rom_memset(ctx + 0x690, 0, 64);
        break;
    case 4:
        rom_memset(ctx + 0x6d0, 0, 48);
        break;
    case 5:
        *(uint64_t *)(ctx + 0x688) = 0;
        break;
    }
    sub_4039db50(ctx, group);
}
