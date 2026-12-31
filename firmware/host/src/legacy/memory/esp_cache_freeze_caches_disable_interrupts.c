/* Medius v3.6.2 host | esp_cache_freeze_caches_disable_interrupts
 * Native entry: 0x40387330. Function-byte SHA-256:
 * 4b52e32c6584f3d9447cf6a646ff2175b1940cfcf08ea36f403f4c2ebc0b7f4c
 * Reviewed source: v3.4.7 host/memory/cache.c, 0x40380ca4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 53a5bc3b6c46684c640123f63191130518a358fa4e4719e1eeb38d4cbedd4b03. */
/* Require current post-prologue SP in internal DRAM [3fc88000,3fcfffff] or RTC
 * fast DRAM [600fe000,600fffff], using unsigned32 range subtraction; else fatal
 * assert. These are address tests, not enormous decompiler stack allocations.
 * Probe ISR context, acquire freeze mux indefinitely, disable non-IRAM IRQs
 * on this CPU, then freeze instruction/data level1 caches in that order.
 * Retain mux until matching unfreeze/enable call. Lock/probe results ignored;
 * no timeout, writeback, rollback or explicit other-CPU stall in this body. */
void esp_cache_freeze_caches_disable_interrupts(void)
{
    unsigned int stack_address;
    __asm__ volatile ("mov %0,a1" : "=a"(stack_address));
    if (stack_address - 0x3fc88000U > 0x77fffU &&
        stack_address - 0x600fe000U > 0x1fffU)
        __assert_func(0,0,0,0);
    (void)xPortInIsrContext();
    (void)xPortEnterCriticalTimeout(CACHE_FREEZE_LOCK,-1);
    esp_intr_noniram_disable();
    cache_hal_freeze(1,CACHE_TYPE_ALL);
}
