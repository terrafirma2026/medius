/* Medius v3.6.2 device | esp_psram_impl_get_physical_size
 * Native entry: 0x40396698. Function-byte SHA-256:
 * 475b3ce3f4d60de6d448f07da2a412c23bc0429f1f5206a648158c890d475c52
 * Reviewed source: v3.4.7 device/drivers/psram_sizes.c, 0x40385ce8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * f6bd37db7433ecb96c4fc430a0e8478b23efe9c90e7da0dc6b43c66a78c62947. */
/* NULL output returns0x102 before any shared-state read. Otherwise load the
 * cached physical-size WORD once and publish it even when0. Return0 for a
 * nonzero size, or0x103 for0. No initialized-BYTE check, device/MMU query,
 * reserved-space subtraction, MEMW or lock. This physical-size entry uses
 * the same cached WORD as the paired implementation query. */
int esp_psram_impl_get_physical_size(unsigned int *output)
{
    if (output==NULL) return 0x102;
    unsigned int size=PSRAM_PHYSICAL_SIZE;
    *output=size;
    return size!=0?0:0x103;
}
