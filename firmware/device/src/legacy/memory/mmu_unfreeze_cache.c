/* Medius v3.6.2 device | mmu_unfreeze_cache
 * Native entry: 0x403877d0. Function-byte SHA-256:
 * e0fd75c380d0924d59689dc0756b53346f1fab37a8908521dd0a6ec0e38d5675
 * Reviewed source: v3.4.7 device/memory/mmu_hardware.c, 0x4037db44.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * f7c97efd7410a4808ab76f4dec19fb17114cdc5361d3786568ae0c893f89d7b0. */
/* Forward to cache unfreeze/interrupt restoration; no local checks or result. */
void mmu_unfreeze_cache(void)
{
    esp_cache_unfreeze_caches_enable_interrupts();
}
