/* Medius v3.6.2 host | mmu_freeze_cache
 * Native entry: 0x40381454. Function-byte SHA-256:
 * ed03b50f0be6d4c381a64a56e37920fd61ce9e6abf30dcbfce859b88567ad9a3
 * Reviewed source: v3.4.7 host/memory/mmu_hardware.c, 0x4037c290.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 2563b0d8cf03a7d1feda86b7860283d47e10c089e58987ee9e18773d74194d45. */
/* Forward to cache freeze/interrupt-disable coordination. No local state,
 * arguments, timeout or status handling is added; its callee owns restoration. */
void mmu_freeze_cache(void)
{
    esp_cache_freeze_caches_disable_interrupts();
}
