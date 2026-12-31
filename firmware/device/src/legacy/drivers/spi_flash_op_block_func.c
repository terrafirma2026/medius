/* Medius v3.6.2 device | spi_flash_op_block_func
 * Native entry: 0x40375a3c. Function-byte SHA-256:
 * 0a63f33540113eb0b847efd7bf493e3d4fffe0b638d958be779dce55b552cf14
 * Reviewed source: v3.4.7 device/drivers/flash.c, 0x4037dd04.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4037dd04.
 *
 * Peer-CPU IPC callback: suspends scheduling, masks non-IRAM interrupts, clears completion and
 * publishes ready, then polls volatile completion. Restores caches and interrupts before resuming
 * scheduling. The compiled S3 cache restore consumes no CPU/save-state argument. This valid
 * return path was lost in the old nonvolatile export.
 *
 * Calls: esp_intr_noniram_disable, esp_intr_noniram_enable, spi_flash_restore_cache, vTaskSuspendAll, xTaskResumeAll.
 *
 * Original function-byte SHA-256:
 * b65469fe51867eb67143b1ae772e3d9c10294e3ab7eaf08d1f9967e6cbcea8a5.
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
  bool operation_complete;

  vTaskSuspendAll();
  esp_intr_noniram_disable();
  memw();
  s_flash_op_complete = false;
  memw();
  s_flash_op_can_start = true;
  do {
    memw();
    operation_complete = s_flash_op_complete;
  } while (operation_complete == false);
  spi_flash_restore_cache();
  esp_intr_noniram_enable();
  xTaskResumeAll();
  return;
}
