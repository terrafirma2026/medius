/* Medius v3.6.2 host | __esp_system_init_fn_init_apb_dma
 * Native entry: 0x420035e4. Function-byte SHA-256:
 * d77b558c68f1e8d54bc10ed4e46eed511042849093aa0d1ba7800fe9502e3025
 * Reviewed source: v3.4.7 host/platform/component_startup.c, 0x420022b8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 8b22be6b848656d058baef3ce8e46ee186f7735d55b242bddbbff848beeccf61. */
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
