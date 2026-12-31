#include <stdint.h>

typedef struct {
    uint8_t address, kind;
    uint16_t size;
    uint8_t unused[2], slot, interval, flags, moved;
} Pipe;
typedef struct { Pipe entries[12]; int count; } PipeList;
typedef struct { uint8_t address, kind; uint16_t size; uint8_t interval, flags; } Prior;
extern void __stack_chk_fail(void) __attribute__((noreturn));
#define GUARD (*(volatile uint32_t *)0x3fcc68c8)

/* 0x42039b0c. Reuse matching IN pipes before assigning free slots.
 * The output endpoint budget is checked separately. */
int sub_42039b0c(PipeList *list, const uint8_t *wanted, int count)
{
    volatile uint32_t saved = GUARD;
    uint8_t *reset = (uint8_t *)0x3fcd1c72;
    int reuse = *reset != 1;
    *reset = 0;
    uint8_t *allocated = reset + 1, *slots = reset + 2;
    uint8_t reserved = 0;
    for (int i = 0; i < 6; ++i) {
        int8_t slot = -1;
        if (i < count && reuse && wanted[i])
            slot = ((const int8_t *)0x3fcb84f8)[i];
        if (slot >= 0)
            reserved |= 1u << (slot & 31);
        slots[i] = slot < 0 ? 255 : slot;
    }
    Prior prior[6] = {0};
    if (reuse) {
        for (unsigned i = 0; i < 6; ++i) {
            const uint8_t *p = (const uint8_t *)0x3fcd1cc8 + i * 0x420;
            if (!p[10])
                prior[i] = (Prior){p[4], p[5], *(const uint16_t *)p, p[7], p[8]};
        }
    }
    unsigned inputs = 0, outputs = 0;
    for (int i = 0; i < list->count; ++i) {
        Pipe *p = list->entries + i;
        p->slot = 255;
        if (p->address & 128)
            ++inputs;
        else
            ++outputs;
    }
    *allocated = 0;
    uint8_t taken = 0;
    for (int i = 0; i < list->count; ++i) {
        Pipe *p = list->entries + i;
        p->moved = 0;
        if (!(p->address & 128))
            continue;
        for (unsigned j = 0; j < 6; ++j) {
            Prior *old = prior + j;
            if (((taken | reserved) & (1u << j)) || !old->address)
                continue;
            if (old->interval == p->interval && old->kind == p->kind &&
                old->flags == p->flags && old->size == p->size) {
                p->slot = j;
                p->moved = old->address != p->address;
                taken |= 1u << j;
                break;
            }
        }
    }
    for (int i = 0; i < list->count; ++i) {
        Pipe *p = list->entries + i;
        if (!(p->address & 128) || p->slot != 255)
            continue;
        for (unsigned j = 0; j < 6; ++j) {
            if (!((taken | reserved) & (1u << j))) {
                p->slot = j;
                taken |= 1u << j;
                *allocated |= 1u << j;
                break;
            }
        }
    }
    int ok = outputs <= 6 && inputs + __builtin_popcount(reserved) <= 6;
    for (int i = 0; i < count && i < 6; ++i) {
        if (!wanted[i] || !(slots[i] & 128))
            continue;
        unsigned j = 0;
        while (j < 6 && ((taken | reserved) & (1u << j)))
            ++j;
        if (j == 6) {
            ok = 0;
        } else {
            reserved |= 1u << j;
            *allocated |= 1u << j;
            slots[i] = j;
        }
    }
    if (saved != GUARD)
        __stack_chk_fail();
    return ok;
}
