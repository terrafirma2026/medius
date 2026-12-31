/* Medius v3.6.2 device | xPortcheckValidStackMem
 * Native entry: 0x4203397c. Function-byte SHA-256:
 * dc54e2e6383c6bbacbfa4c22bfbab4076f87ee5802337dcbce55711d15667b6e
 * Reviewed source: v3.4.7 device/rtos/port.c, 0x40386e04.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 6ba06d0f62de1bb079b5262c62381523ffc878221945170f8ca96e04a958710d. */
/*
 * pointer: Starting stack address to admit.
 * Returns: Result of byte-accessibility classification.
 * Requirements/effects: Device build permits mapped PSRAM stacks. No total-size or alignment
 *   validation is performed by this predicate.
 */
unsigned char xPortcheckValidStackMem(void *pointer)

{
  return esp_ptr_byte_accessible(pointer);
}
