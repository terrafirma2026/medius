/* Medius v3.6.2 host | esp_ptr_executable
 * Native entry: 0x40385e74. Function-byte SHA-256:
 * 30fad6b894d9b8a6d18a307247ed092001dfd54d1818242b464a48e01c21ea0a
 * Reviewed source: v3.4.7 host/memory/mapping.c, 0x4037fa38.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * c901e7d17bdb014c90367367d407b7736e0f51b42441aed83c657993a72c9e8a. */
/*
 * Classify one address without reading the pointed-to bytes. pointer may be
 * NULL or unaligned; neither is specially rejected beyond region membership.
 * Returns a C bool. Unsigned 32-bit subtraction implements half-open ranges:
 * IROM [0x42000000,0x44000000), IRAM [0x40370000,0x403e0000), ROM
 * [0x40000000,0x40060000), and RTC fast memory [0x600fe000,0x60100000).
 * No instruction decoding, execute-permission lookup, cache readiness, buffer
 * extent or allocation/lifetime validation is performed. Membership can admit
 * data bytes or an invalid function start within one of those address ranges.
 * This host build has no PSRAM helper call or mapping-state reads. There
 * are no callees, target-memory reads, state writes, locks or allocations.
 * Matches the linked ESP-IDF v5.4.4 esp_memory_utils.c implementation.
 */
bool esp_ptr_executable(const void *pointer)
{
  unsigned int address = (unsigned int)pointer;
  return address - 0x42000000U < 0x2000000U ||
         address - 0x40370000U < 0x70000U ||
         address - 0x40000000U < 0x60000U ||
         address - 0x600fe000U < 0x2000U;
}
