/* Medius v3.6.2 host | esp_mmu_paddr_find_caps
 * Native entry: 0x40381564. Function-byte SHA-256:
 * c6aa60e1019d94444f11f9a41f5c6fcc36ae9587ce4bb6182af4f3351a639ea1
 * Reviewed source: v3.4.7 host/memory/mmu_hardware.c, 0x4037c37c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 0874124999613a780e0b82180f4c770e11ad91a4b4ba2f2afaf0183f1e7281e2. */
/* Find capabilities of a tracked block containing physical_address, without a
 * lock or target filter. NULL output returns0x102. Uninitialized/empty context
 * or no match returns0x105 without changing output. Only region0 is inspected,
 * even if num_regions is larger. Cache its first node and tail-next-link once;
 * advance before testing, skip both dummy nodes and compare [start,end).
 * Native TAILQ_LAST dereferences tail_link+4 and then that pointer on each
 * candidate. Corrupt lists can fault or cycle. Return0 and store caps on match. */
int esp_mmu_paddr_find_caps(unsigned int physical_address,unsigned int *caps)
{
    if (caps == NULL)
        return 0x102;
    if (MMU_CONTEXT->num_regions == 0)
        return 0x105;
    MmuBlock *first = MMU_CONTEXT->regions[0].blocks_first;
    if (first == NULL)
        return 0x105;
    MmuBlock **tail_link = MMU_CONTEXT->regions[0].blocks_last;
    volatile MmuBlock *block = first;
    for (;;) {
        block = block->next;
        if (block == NULL)
            return 0x105;
        if (block == first)
            continue;
        MmuBlock **previous_link =
            *(MmuBlock **volatile *)((uintptr_t)tail_link + 4U);
        if (block == *(MmuBlock *volatile *)previous_link)
            continue;
        if (physical_address < block->physical_start || physical_address >= block->physical_end)
            continue;
        *(volatile unsigned int *)caps = block->caps;
        return 0;
    }
}
