/* Medius v3.6.2 device | esp_ptr_external_ram
 * Native entry: 0x40394870. Function-byte SHA-256:
 * c6baf21184e92ef0bb9ac5d50d4096f7792db35cca3d4b1405a903382e58d67a
 * Reviewed source: v3.4.7 device/memory/mapping.c, 0x40384318.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40384318.
 *
 * For this PSRAM-enabled image, forwards to the initialized external-memory mapping predicate.
 *
 * Calls: esp_psram_check_ptr_addr.
 *
 * Called by: esp_sha_dma, esp_restart_noos.
 *
 * Original function-byte SHA-256:
 * dad97cf9239d47221daaef106df050133cd1adf70b2ac1eb2fe607a13f1e5d86.
 */

/* For this PSRAM-enabled image, forwards to the initialized external-memory mapping predicate.
   Reference: ESP-IDF v5.4.4 components/esp_hw_support/esp_memory_utils.c. */

/*
 * pointer: Address forwarded to the PSRAM mapping predicate.
 * Returns: The PSRAM predicate's byte unchanged; nonzero means initialized PSRAM membership.
 * Requirements/effects: Does not touch pointed-to data or validate length, permissions, allocation
 *   ownership or lifetime.
 */

unsigned char esp_ptr_external_ram(void *pointer)
{
  return esp_psram_check_ptr_addr(pointer);
}
