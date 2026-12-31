/* Medius v3.6.2 host | mmu_invalidate_cache_range
 * Native entry: 0x4038145c. Function-byte SHA-256:
 * 9d762176829be45a974511f5ed5f383635ed1f9ecfd39282eb85fb2c323f74b9
 * Reviewed source: v3.4.7 host/memory/mmu_hardware.c, 0x4037c298.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * cda73fc29beb985d4f3fe485c2454554a5b2fd40274b9e30019c2b4e57cc9c14. */
/* Enter the cache-sync critical section, invalidate the requested address/size,
 * discard the invalidate result, then exit. No extra range/NULL checks or status. */
void mmu_invalidate_cache_range(unsigned int virtual_address,unsigned int size)
{
    esp_cache_sync_ops_enter_critical_section();
    (void)cache_hal_invalidate_addr(virtual_address,size);
    esp_cache_sync_ops_exit_critical_section();
}
