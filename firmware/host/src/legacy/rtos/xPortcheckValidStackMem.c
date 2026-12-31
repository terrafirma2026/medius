/* Medius v3.6.2 host | xPortcheckValidStackMem
 * Native entry: 0x4038a74c. Function-byte SHA-256:
 * 5069968e0f5772e6166952abdb96b90450c255465ccd9ef4c63ea632204f04f6
 * Reviewed source: v3.4.7 host/rtos/port.c, 0x403820ac.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x403820ac.
 *
 * Host static stacks require both internal-region membership and byte accessibility. This is address admission, not a bounds check.
 *
 * Calls: esp_ptr_byte_accessible.
 *
 * Called by: xTaskCreateStaticPinnedToCore.
 *
 * Original function-byte SHA-256:
 * 781d483237becda5a6072a4358e5920da7a22a7054ff0a7f5754a86b21a4e8bd.
 */

/* Host static stacks require both internal-region membership and byte accessibility. This is address admission, not a bounds check.
   Reference: ESP-IDF v5.4.4 components/freertos/heap_idf.c. */

/*
 * pointer: Starting stack address to admit.
 * Returns: True only for an internal, byte-accessible address.
 * Requirements/effects: Host build requires internal memory. This address predicate does not
 *   validate full stack length, alignment or lifetime.
 */

bool xPortcheckValidStackMem(void *pointer)
{
  uint address = (uint)pointer;
  bool internal = address + 0x9ff02000U < 0x2000U ||
                  address + 0xc0378000U < 0x758000U ||
                  address + 0xb0000000U < 0x2000U;
  if (!internal) return false;
  return esp_ptr_byte_accessible(pointer);
}
