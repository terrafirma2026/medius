#include <stdint.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));

typedef struct { uint8_t kind, mode; uint16_t index; } Button;
typedef struct {
    uint8_t operation, reserved[19];
    Button ends[2];
    uint8_t enabled, pressed, rest[18];
} Rule;
_Static_assert(sizeof(Rule) == 48, "button mapping stride");

/* 0x4039c95c. Accumulate removals and insertions before applying any
 * mapping. A swap must observe the original bits on both sides. */
void sub_4039c95c(void *block, unsigned kind, const uint32_t *allowed,
                  uint32_t *data, unsigned words)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    uint32_t remove[8], add[8];
    for (unsigned i = 0; i < 8; ++i)
        remove[i] = 0;
    for (unsigned i = 0; i < 8; ++i)
        add[i] = 0;
    unsigned bits = words == 2 ? 64 : 256;
    const Rule *rules = block;
    unsigned count = ((uint8_t *)block)[0x600];
    for (unsigned i = 0; i < count; ++i) {
        const Rule *r = rules + i;
        if (!r->enabled)
            continue;
        for (unsigned side = 0; side <= (r->operation == 1); ++side) {
            const Button *from = r->ends + side;
            const Button *to = r->ends + (side ^ 1);
            if (from->kind != kind || (!from->mode && from->index >= bits))
                continue;
            unsigned src = from->index / 32, dst = to->index / 32;
            unsigned src_mask = 1u << (from->index & 31);
            unsigned dst_mask = 1u << (to->index & 31);
            if (to->kind != kind || to->mode) {
                if (!from->mode && r->operation != 2)
                    remove[src] |= src_mask;
                continue;
            }
            if (to->index >= bits || !(allowed[dst] & dst_mask))
                continue;
            if (from->mode) {
                if (from->mode == 2 && r->pressed)
                    add[dst] |= dst_mask;
            } else {
                if (r->operation != 2)
                    remove[src] |= src_mask;
                if (data[src] & src_mask)
                    add[dst] |= dst_mask;
            }
        }
    }
    unsigned i = 0;
    do {
        data[i] = (data[i] & ~remove[i]) | add[i];
    } while (++i < words && i < 8);
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
}
