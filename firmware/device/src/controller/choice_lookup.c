/* Lookup and refresh packed per-input alternatives. */
#include <stdint.h>
#define TABLE(a) (*(uint8_t **)(a))
#define COUNT (*(uint16_t *)0x3fcd1b6e)
#define SIDE (*(uint8_t *)0x3fcd1b64)
#define LOCK ((void *)0x3fcb84dc)
extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern unsigned get_403843e4(void);
extern void sub_40380688(unsigned, unsigned);
extern unsigned sub_40380618(unsigned, unsigned, unsigned);

static inline __attribute__((always_inline)) unsigned read_key(const uint8_t *p)
{
    return p[0] | (p[1] << 8) | (p[2] << 16) | ((unsigned)p[3] << 24);
}

/* 0x4038040c. Probe the 256-entry index, stopping at an empty or invalid slot. */
uint8_t *sub_4038040c(unsigned first, unsigned second, unsigned kind)
{
    unsigned hash = first * 0x9e3779b1u ^ second * 0x85ebca77u ^ (-kind & 0xc2b2ae3du);
    unsigned start = ((hash ^ (hash >> 15)) * 0x27d4eb2fu) >> 24;
    uint8_t *index = TABLE(0x3fcd1b94);
    uint8_t *records = TABLE(0x3fcd1ba4);
    unsigned size = *(uint16_t *)0x3fcd1ba8;
    for (unsigned i = 0; i < 256; ++i) {
        unsigned number = index[(uint8_t)(start + i)];
        if (!number || number > size)
            break;
        uint8_t *record = records + 20 * (number - 1);
        if (record[14] == kind && read_key(record) == first && read_key(record + 4) == second)
            return record;
    }
    return 0;
}

/* 0x40380518. Encode the nearest level, resolving midpoint ties upward. */
unsigned sub_40380518(unsigned value)
{
    if (value < 128)
        return value;
    unsigned *levels = *(unsigned **)0x3fcd1ba0;
    if (levels) {
        if (value >= levels[127])
            return 255;
        unsigned lo = 0, hi = 127;
        while (lo < hi) {
            unsigned mid = (lo + hi) / 2;
            if (levels[mid] < value)
                lo = mid + 1;
            else
                hi = mid;
        }
        if (lo && value - levels[lo - 1] < levels[lo] - value)
            --lo;
        return 128 + lo;
    }
    /* Base 65536 keeps the product local to IRAM. The upper word before
       the final shift is the expanded value for this level. */
    unsigned low = 0x800000, high = 0, prior = 128;
    for (unsigned code = 129; code <= 255; ++code) {
        unsigned carry = (uint16_t)low * 0x12b9u;
        unsigned middle = (low >> 16) * 0x12b9u + (carry >> 16) + (uint16_t)low;
        unsigned top = high * 0x112b9u + (low >> 16) + (middle >> 16);
        if (value < top)
            return (uint64_t)(value - prior) * 2 < top - prior ? code - 1 : code;
        prior = top;
        low = (top << 16) | (uint16_t)middle;
        high = top >> 16;
    }
    return 255;
}

/* 0x403833fc. Re-evaluate all groups on a side change and consume a pending selection. */
void sub_403833fc(void)
{
    if (!COUNT || (!TABLE(0x3fcd1b68) && get_403843e4() == SIDE))
        return;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(LOCK, ~0u);
    if (COUNT) {
        unsigned side = get_403843e4();
        if (SIDE != side) {
            SIDE = side;
            unsigned size = COUNT;
            uint8_t *groups = TABLE(0x3fcd1b78);
            for (unsigned i = 0; i < size; ++i)
                if (groups[i] != 255)
                    sub_40380688(i, side);
        }
        uint8_t *record = TABLE(0x3fcd1b68);
        if (record) {
            unsigned distance = (uintptr_t)record - (uintptr_t)TABLE(0x3fcd1ba4);
            unsigned input = (uint16_t)((distance >> 2) * 0xcccccccdu);
            TABLE(0x3fcd1b68) = 0;
            if (input < COUNT) {
                unsigned group = TABLE(0x3fcd1b78)[input];
                if (group != 255) {
                    unsigned options = record[15] & 7;
                    sub_40380618(group, 0, options);
                    sub_40380618(group, 1, options);
                    sub_40380688(input, side);
                }
            }
        }
    }
    xPortInIsrContext();
    vPortExitCritical(LOCK);
}
