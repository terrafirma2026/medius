#include <stdint.h>
#include <string.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));

static inline __attribute__((always_inline))
int contains_usage(const uint16_t *list, uint16_t value)
{
    #pragma GCC unroll 8
    for (unsigned i = 0; i < 8; ++i)
        if (list[i] == value)
            return 1;
    return 0;
}

/* 0x4039c5ec. Keep up to eight distinct 16-bit usages. The count
 * returned includes retained entries, while fresh counts new report entries. */
unsigned sub_4039c5ec(uint8_t *state, const uint8_t *data, unsigned length,
                      uint16_t *output, uint8_t *fresh)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    const uint8_t *layout = *(const uint8_t **)state;
    uint16_t seen[8];
    for (unsigned i = 0; i < 8; ++i)
        seen[i] = 0;
    unsigned count = 0, distinct = 0;
    memset(output, 0, 16);
    const uint16_t *reject = (const uint16_t *)(state + 0x306);
    const uint16_t *retain = (const uint16_t *)(state + 0x316);
    uint16_t *previous = (uint16_t *)(state + 0x326);
    unsigned start = *(const uint16_t *)(layout + 290);
    if (layout[292] == 16 && !(start & 7)) {
        for (unsigned i = 0; i < layout[293] && distinct < 8; ++i) {
            unsigned offset = (start >> 3) + 2*i;
            if (offset + 1 >= length)
                break;
            uint16_t usage = data[offset] | data[offset + 1] << 8;
            if (!usage || contains_usage(seen, usage))
                continue;
            seen[distinct++] = usage;
            if (contains_usage(previous, usage) ||
                (!(state[0x336] & 1) && !contains_usage(reject, usage)))
                output[count++] = usage;
        }
    }
    *fresh = count;
    for (unsigned i = 0; i < 8 && count < 8; ++i) {
        unsigned usage = previous[i];
        if (usage && !contains_usage(seen, usage) &&
            ((state[0x336] & 2) || contains_usage(retain, usage)))
            output[count++] = usage;
    }
    memcpy(previous, output, 16);
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
    return count;
}
