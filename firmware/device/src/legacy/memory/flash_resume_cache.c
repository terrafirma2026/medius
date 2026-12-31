/* Medius v3.6.2 device | flash_resume_cache
 * Native entry: 0x40375a34. Function-byte SHA-256:
 * 3fa2d0e03cc587cec39e525dfa79e04a855760eae1b32d7c0bdfb3f577b2cfd5
 * Reviewed source: v3.4.7 device/memory/mmu_lookup.c, 0x4037dcfc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 9fc9d251ef501afbed9c9178162528a5360b4cb650ddbed708f7dea849f414dc. */
/* Forward directly to external-memory cache resumption. The callee uses saved
 * HAL autoload state; this wrapper restores no interrupts or scheduler state. */
void flash_resume_cache(void)
{
    esp_cache_resume_ext_mem_cache();
}
