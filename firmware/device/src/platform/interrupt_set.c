#include <stdint.h>

/* 0x403a6dd0. INTSET is a write-only Xtensa special register. */
void set_pending_interrupts(uint32_t mask)
{
    __asm__ volatile ("wsr.intset %0" :: "a"(mask) : "memory");
}
