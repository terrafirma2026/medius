/* Medius v3.6.2 host | spi_flash_op_block_func
 * Native entry: 0x40375534. Function-byte SHA-256:
 * d1c0005ec2742d066dab2fc94c002eefc027ddd1d5680586d301cebf4dc444e2
 * Reviewed source: v3.4.7 host/drivers/flash.c, 0x4037c46c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037c46c.
 *
 * Peer-CPU IPC callback: suspends scheduling, masks non-IRAM interrupts, clears completion and
 * publishes ready, then polls volatile completion. Restores caches and interrupts before resuming
 * scheduling. The compiled S3 cache restore consumes no CPU/save-state argument. This valid
 * return path was lost in the old nonvolatile export.
 *
 * Calls: esp_intr_noniram_disable, esp_intr_noniram_enable, spi_flash_restore_cache, vTaskSuspendAll, xTaskResumeAll.
 *
 * Original function-byte SHA-256:
 * 3c0259942f4d700cbafe34af5c2b68d6bff5fed0fb01feeb9c216ca82374fbac.
 */

/* Reference: ESP-IDF v5.4.4 components/spi_flash/cache_utils.c. Volatile global data settings fix
   the loop centrally in the ESP32-S3 Ghidra profile; the restored return is present in the native
   instructions. */

/*
 * unused_cpu_argument: Unused IPC context; CPU ownership is not read from this pointer.
 * Returns: Nothing after the volatile completion handshake.
 * Requirements/effects: Peer-CPU IPC context. Suspends scheduling, masks non-IRAM interrupts,
 *   publishes readiness and waits without timeout. Restores cache/interrupt state before scheduler
 *   resume; caller must eventually publish completion.
 */

void spi_flash_op_block_func(void *unused_cpu_argument)
{
    (void)unused_cpu_argument;
    vTaskSuspendAll();
    esp_intr_noniram_disable();
    memw();
    FLASH_OPERATION_COMPLETE = 0;
    memw();
    FLASH_OPERATION_PEER_READY = 1;
    do {
        memw();
    } while (FLASH_OPERATION_COMPLETE == 0);
    spi_flash_restore_cache();
    esp_intr_noniram_enable();
    xTaskResumeAll();
}
