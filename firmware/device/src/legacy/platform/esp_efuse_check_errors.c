/* Medius v3.6.2 device | esp_efuse_check_errors
 * Native entry: 0x42001cd8. Function-byte SHA-256:
 * 57897cf6e8555ba43ae7624eb0fefce2444ba03f6f2df478e98887e385792c77
 * Reviewed source: v3.4.7 device/platform/efuse.c, 0x42002634.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 060b4de0bf39998b17dbde94868868fdeefa2e5cfc064a319673d1787ac4a97e. */
/* Public SDK eFuse error-check wrapper. Delegate once and return the complete
 * signed status WORD unchanged. No register access, lock, retry or translation
 * in this body. Its ESP32-S3 utility callee returns0 without checking hardware.
 */
int esp_efuse_check_errors(void)
{
    return esp_efuse_utility_check_errors();
}
