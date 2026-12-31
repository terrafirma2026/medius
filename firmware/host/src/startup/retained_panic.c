/* Medius K4 host retained diagnostics. */
#include <stddef.h>
#include <stdint.h>

struct retained_panic {
    uint32_t header[2];
    uint32_t image, kind, core, pc, a0, address, cause;
    uint32_t returns[6];
    uint32_t count;
    uint32_t tags[2];
    uint8_t text[96];
};

_Static_assert(offsetof(struct retained_panic, returns) == 36, "return addresses");
_Static_assert(offsetof(struct retained_panic, text) == 72, "watchdog text");
#define PANIC_RECORD ((volatile struct retained_panic *)0x50000000u)

/* 0x42009d9c. The retained sum wraps at 32 bits. Include all six return
 * slots, even when the reported stack depth is smaller. */
uint32_t panic_record_checksum(void)
{
    const volatile struct retained_panic *record = PANIC_RECORD;
    uint32_t sum = record->image;
    sum += 5u * record->core;
    sum += 3u * record->kind;
    sum += record->pc;
    sum += 7u * record->a0;
    sum += record->address;
    sum += 13u * record->count;
    sum += 11u * record->cause;
    for (unsigned i = 0; i < 6; ++i)
        sum += (17u + i) * record->returns[i];
    return sum;
}

/* 0x42009e08. The upper half counts reporter callbacks, the lower half
 * holds the current text length (0..95). Only callbacks 2, 5, 8, ... carry
 * names. Keep a terminator after the separator even for a null fragment. */
void panic_append_unfed_task(void *context, const char *fragment)
{
    uint32_t *cursor = context;
    uint32_t packed = *cursor;
    unsigned ordinal = packed >> 16;
    unsigned end = packed & 0xffffu;
    if (ordinal % 3 == 2) {
        volatile uint8_t *text = PANIC_RECORD->text;
        const char *separator = ordinal == 2 ? " unfed=" : ",";
        while (*separator && end < sizeof PANIC_RECORD->text - 1)
            text[end++] = (uint8_t)*separator++;
        text[end] = 0;
        if (fragment) {
            while (*fragment && end < sizeof PANIC_RECORD->text - 1)
                text[end++] = (uint8_t)*fragment++;
        }
        text[end] = 0;
    }
    *cursor = ((ordinal + 1u) << 16) | end;
}
