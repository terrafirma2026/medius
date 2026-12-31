/* Medius v3.6.2 host | esp_flash_encryption_enabled
 * Native entry: 0x40381448. Function-byte SHA-256:
 * f7494be1fc7c9c60283fef6f9ac7c4b126cf398813bdb335ea5300f3ac28d4ca
 * Reviewed source: v3.4.7 host/platform/exception_entries.c, 0x4037bf34.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * e4679ce4b6ec2406ad6eb5b320f9650a51fec22f95034c3770159a580038a00b. */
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
