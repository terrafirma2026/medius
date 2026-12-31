/* Medius v3.6.2 device | mmu_freeze_cache
 * Native entry: 0x403877b4. Function-byte SHA-256:
 * 30b03a6ef7b1924ef4b9e87c62f953b72e2ebd259e43817c4fe6a9f8c12b77cd
 * Reviewed source: v3.4.7 device/memory/mmu_hardware.c, 0x4037db28.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * ea2874c60161e8cb12cdd0b222bf3cf3bb11c9de5ba6a8a5d7e0a37d8c307432. */
/* Forward to cache freeze/interrupt-disable coordination. No local state,
 * arguments, timeout or status handling is added; its callee owns restoration. */
void mmu_freeze_cache(void)
{
    esp_cache_freeze_caches_disable_interrupts();
}
