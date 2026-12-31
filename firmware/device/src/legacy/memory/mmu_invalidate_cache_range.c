/* Medius v3.6.2 device | mmu_invalidate_cache_range
 * Native entry: 0x403877bc. Function-byte SHA-256:
 * af861c71f3c8f76af69184dae2c6679067891d237da868c79f1c6d52a311cd82
 * Reviewed source: v3.4.7 device/memory/mmu_hardware.c, 0x4037db30.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 41572758ca392b5cf33ee5565d9c09df11853bafe94f8ebc047a41ef5c6c4744. */
/* Enter the cache-sync critical section, invalidate the requested address/size,
 * discard the invalidate result, then exit. No extra range/NULL checks or status. */
void mmu_invalidate_cache_range(unsigned int virtual_address,unsigned int size)
{
    esp_cache_sync_ops_enter_critical_section();
    (void)cache_hal_invalidate_addr(virtual_address,size);
    esp_cache_sync_ops_exit_critical_section();
}
