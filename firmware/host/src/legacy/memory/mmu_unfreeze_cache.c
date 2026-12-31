/* Medius v3.6.2 host | mmu_unfreeze_cache
 * Native entry: 0x40381470. Function-byte SHA-256:
 * 85751832e4148714641ad6e39d8c1e2e673100d855be0fbb0f040b3d8dd6579d
 * Reviewed source: v3.4.7 host/memory/mmu_hardware.c, 0x4037c2ac.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 67e9822d57a9c2a25f0a5ef5170b4f57e0feb7e04a43f5ed90fcd5f974a4dbbe. */
/* Forward to cache unfreeze/interrupt restoration; no local checks or result. */
void mmu_unfreeze_cache(void)
{
    esp_cache_unfreeze_caches_enable_interrupts();
}
