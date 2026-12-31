/* Medius v3.6.2 device | esp_flash_encryption_enabled
 * Native entry: 0x403877a8. Function-byte SHA-256:
 * 9a29a64ccb9a27d935a01b3f67dcff31231c230cdf725defa5b3224dfed92130
 * Reviewed source: v3.4.7 device/platform/exception_entries.c, 0x4037d7cc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 98349ec0f6c8d394439a04272efdb440477159e0659141348feafd9791faa437. */
/*
 * Return the eFuse HAL's flash-encryption enable result unchanged.
 * No arguments; the result is Boolean parity of SPI_BOOT_CRYPT_CNT. The
 * callee performs the single fenced eFuse WORD read and extracts bits18..20.
 * This wrapper adds no caching, fuse write or image-integrity verification.
 */
bool esp_flash_encryption_enabled(void)
{
    return efuse_hal_flash_encryption_enabled();
}
