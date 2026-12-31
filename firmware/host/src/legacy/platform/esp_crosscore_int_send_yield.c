/* Medius v3.6.2 host | esp_crosscore_int_send_yield
 * Native entry: 0x403819c8. Function-byte SHA-256:
 * 7c521c839fafe9bfdc0e286d4a31a680a03e68cc0ed16261443e4e0fecabf709
 * Reviewed source: v3.4.7 host/platform/interrupts.c, 0x4037d35c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037d35c.
 *
 * Requests a scheduler yield using cross-core interrupt reason bit 0.
 *
 * Calls: esp_crosscore_int_send.
 *
 * Called by: prvSendAcquireGeneric, prvReceiveGeneric, vRingbufferReturnItem, xQueueGenericReset, vPortYieldOtherCore, prvAddNewTaskToReadyList,
 * vTaskDelete, vTaskDelay, vTaskPrioritySet, xTaskResumeAll, ulTaskGenericNotifyTake, xTaskGenericNotify,
 * xQueueGenericSend, xQueuePeek, xQueueReceive, xQueueSemaphoreTake.
 *
 * Original function-byte SHA-256:
 * 7c521c839fafe9bfdc0e286d4a31a680a03e68cc0ed16261443e4e0fecabf709.
 */

/* Requests a scheduler yield using cross-core interrupt reason bit 0.
   SDK match: ESP-IDF v5.4.4 components/esp_system/crosscore_int.c.
   Recovered types/control flow retain the original function bytes and non-returning assertion paths. */

/*
 * core_id: Target CPU0 or CPU1 forwarded to the shared cross-core send helper.
 * Returns: Nothing.
 * Requirements/effects: Requests scheduler yield bit0 through the same locked reason-
 *   word/interrupt-trigger path. Caller supplies a valid CPU; completion is asynchronous.
 */

void esp_crosscore_int_send_yield(int core_id)

{
  esp_crosscore_int_send(core_id,1);
  return;
}
