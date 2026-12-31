/* Medius v3.6.2 host | xPortCheckValidTCBMem
 * Native entry: 0x4038a708. Function-byte SHA-256:
 * 586c413ae8da93362ab52785ca84aef4fe48c330ce4f8a6dda3f3a93c871a94f
 * Reviewed source: v3.4.7 host/rtos/port.c, 0x40382068.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40382068.
 *
 * Tests internal-region membership and byte accessibility for TCB/list storage. It checks the address, not allocation size, ownership or object lifetime.
 *
 * Calls: esp_ptr_byte_accessible.
 *
 * Called by: xTaskCreateStaticPinnedToCore, vTaskGetSnapshot.
 *
 * Original function-byte SHA-256:
 * 0c035abdee0a717abc6ead36ef2553dccb771e75db0585358cc64e6f7a02feb4.
 */

/* Tests internal-region membership and byte accessibility for TCB/list storage. It checks the address, not allocation size, ownership or object lifetime.
   Reference: ESP-IDF v5.4.4 components/freertos/heap_idf.c. */

/*
 * pointer: TCB/list starting address to admit.
 * Returns: True only when both internal-region and byte-accessibility predicates pass.
 * Requirements/effects: Checks address membership without validating allocation size, alignment,
 *   ownership or lifetime.
 */

bool xPortCheckValidTCBMem(void *pointer)
{
  uint address = (uint)pointer;
  bool internal = address + 0x9ff02000U < 0x2000U ||
                  address + 0xc0378000U < 0x758000U ||
                  address + 0xb0000000U < 0x2000U;
  if (!internal) return false;
  return esp_ptr_byte_accessible(pointer);
}
