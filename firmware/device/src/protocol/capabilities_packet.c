#include <stdint.h>
extern void rom_memset(void *, int, unsigned);
extern unsigned leaf_4039a570_is_aligned(const void *);
extern unsigned leaf_4039a5d4_check_aligned_half(const void *);
extern const uint8_t *extended_caps_pointer(void);
typedef struct { uint16_t offset; uint8_t width, enabled; unsigned rest[2]; } Field;
extern Field sub_4204dc18(const void *, unsigned);
#define HALF(p, o) (*(uint16_t *)((p) + (o)))
#define WORD(p, o) (*(unsigned *)((p) + (o)))

/* 0x4203d1c4. Combine the default profile and up to six report descriptors. */
void sub_4203d1c4(uint8_t *out)
{
    uint64_t mask = *(uint64_t *)0x3fccc5d0;
    rom_memset(out, 0, 32);
    *(uint64_t *)(out + 24) = mask;
    uint8_t *config = (uint8_t *)0x3fcb7668;
    for (int i = -1; i < 6 && i < *(int *)0x3fccdc9c; ++i) {
        if (i < 0 && !config[4])
            continue;
        uint8_t *entry = i < 0 ? config + 8 : (uint8_t *)0x3fccdca8 + i * 0x410;
        const uint8_t *map = *(const uint8_t **)entry;
        if (!map)
            continue;
        unsigned count = map[202] > 16 ? 16 : map[202];
        HALF(out, 0) |= (1u << count) - 1;
        for (unsigned j = 0; j < 4; ++j)
            if (sub_4204dc18(map, j).enabled)
                out[6] |= 1u << j;
    }
    if (config[0x474])
        out[7] = leaf_4039a570_is_aligned(*(uint8_t **)(config + 0x478) + 218);
    if (config[0x8e4])
        out[8] = leaf_4039a5d4_check_aligned_half(*(uint8_t **)(config + 0x8e8) + 286);
    const uint8_t *caps = extended_caps_pointer();
    if (caps) {
        unsigned extra = caps[18];
        WORD(out, 16) = WORD(caps, 8) | (extra << 26);
        WORD(out, 20) = WORD(caps, 12) | (extra >> 6);
        HALF(out, 2) = caps[16] | (caps[17] << 6);
        for (unsigned i = 0; i < 4; ++i)
            if (extra & (1u << (i / 2)))
                HALF(out, 2) |= 1u << (12 + i);
        HALF(out, 4) = HALF(caps, 20);
    }
}
