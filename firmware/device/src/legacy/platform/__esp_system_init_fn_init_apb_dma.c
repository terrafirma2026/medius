/* Medius v3.6.2 device | __esp_system_init_fn_init_apb_dma
 * Native entry: 0x420028f0. Function-byte SHA-256:
 * f6f896e05138b0defcade940303c0e57b70d3da9d1bf7cd131e9d0e1bca04a30
 * Reviewed source: v3.4.7 device/platform/component_startup.c, 0x42002980.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 2221290fd7a57ff12d4da3ac03eb60d557fec0a4df96515ce1014c4b7be0ad71. */
/* SDK SECONDARY/CPU0 priority203 APB backup-DMA initializer. Register the
 * reviewed ROM lock/unlock callbacks through esp_apb_backup_dma_lock_init,
 * then return0. This wrapper does not take their mutex, transfer data, test
 * prior registration, check a return status or add a hardware fence.
 */
int __esp_system_init_fn_init_apb_dma(void)
{
    esp_apb_backup_dma_lock_init();
    return 0;
}
