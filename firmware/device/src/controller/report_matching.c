/* Queue the latest two report IDs and acknowledge matching output slots. */
#include <stdint.h>
#define CTX (*(uint8_t *volatile *)0x3fcd3bcc)
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern void rom_memcpy(void *, const void *, unsigned);
extern int sub_40388ab4(unsigned, const void *, unsigned, unsigned);
extern void invoke_42046a9c(void);
extern void sub_40389954(void);
extern int64_t esp_timer_get_time(void);
extern unsigned sub_40388d0c(int64_t);
extern void unlock_40388e64(void);
typedef unsigned (*ReadSlot)(void *, unsigned, void *, unsigned);
typedef struct { uint8_t data[64], size, reserved[3]; unsigned stamp; } Record;

/* 0x42011a48. The two nibbles are one-based slot numbers. Update a matching record in place. */
void sub_42011a48(const uint8_t *data, uint16_t bytes, unsigned stamp)
{
    unsigned offset = *(volatile uint8_t *)0x3fcb8550;
    if ((offset >= bytes && offset != 255) || bytes > 64)
        return;
    void *lock = (void *)0x3fcb8544;
    xPortEnterCriticalTimeout(lock, ~0u);
    Record *records = (Record *)0x3fcd3b38;
    volatile uint8_t *order = (volatile uint8_t *)0x3fcd3b34;
    unsigned first = *order & 15;
    unsigned second = *order >> 4;
    unsigned slot;
    if (!first) {
        if (second && records[second - 1].data[offset] == data[offset])
            slot = second - 1;
        else {
            *order = 1;
            slot = 0;
        }
    } else if (offset == 255 || records[first - 1].data[offset] == data[offset]) {
        slot = first - 1;
        *order = second ? (first << 4) | second : first;
    } else if (!second) {
        slot = first & 1;
        *order = first | ((slot + 1) << 4);
    } else if (records[second - 1].data[offset] == data[offset]) {
        slot = second - 1;
    } else {
        slot = first - 1;
        *order = (first << 4) | second;
    }
    rom_memcpy(records[slot].data, data, bytes);
    records[slot].size = bytes;
    records[slot].stamp = stamp;
    vPortExitCritical(lock);
}

/* 0x42012838. Compare both cached slots, consulting the driver when a slot is empty. */
void sub_42012838(uint8_t address, const uint8_t *data, uint16_t bytes, uint8_t flag)
{
    struct { uint8_t scratch[64]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    if (CTX && (*(volatile uint16_t *)0x3fcb854c & (1u << (address & 15))) &&
        sub_40388ab4(address, data, bytes, flag) && CTX) {
        volatile uint8_t *enabled = (volatile uint8_t *)0x3fcb854e;
        if (!*enabled) {
            *enabled = 1;
            invoke_42046a9c();
        }
        sub_40389954();
        unsigned offset = CTX[7];
        for (unsigned i = 0; i < 2; ++i) {
            uint8_t *ctx = CTX;
            unsigned size = ctx[0xbc0 + i];
            uint8_t *packet = ctx + 0xb40 + 64 * i;
            if (!size) {
                ReadSlot read = (*(ReadSlot **)ctx)[6];
                if (!read || !(size = read(ctx, i, frame.scratch, 64)))
                    continue;
                packet = frame.scratch;
            }
            if (offset != 255 && (offset >= bytes || offset >= size || data[offset] != packet[offset]))
                continue;
            ctx = CTX;
            unsigned bit = 1u << i;
            ctx[0xc08] &= ~bit;
            ctx[0xc09] |= bit;
            if (flag)
                ctx[0xc0a] |= bit;
            else
                ctx[0xc0a] &= ~bit;
            if (ctx[0xc0d] == i)
                ctx[0x986] = 0;
        }
        *(volatile uint8_t *)0x3fcd3bc9 = sub_40388d0c(esp_timer_get_time());
        unlock_40388e64();
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}
