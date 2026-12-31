/* Medius v3.6.2 device | efuse_hal_chip_revision
 * Native entry: 0x4037648c. Function-byte SHA-256:
 * dd61e4a65c6dd0d9aabbde40ea7a4498f6a71fc73055dc3fdeba4f7f6f71ec9e
 * Reviewed source: v3.4.7 device/platform/efuse.c, 0x40376440.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 1e89d5ba2c1e740b5761eabe7b73e5843e9d8434fff889881dedfb776c2a74c0. */
/*
 * Calls major-chip reader, then minor-chip reader, returning major*100+minor.
 * These are separate readback sequences; no shared snapshot or lock joins
 * them. Does not read disable-version flags or validate revision support.
 */
unsigned int efuse_hal_chip_revision(void)
{
    unsigned int major = efuse_hal_get_major_chip_version();
    unsigned int minor = efuse_hal_get_minor_chip_version();
    return major * 100U + minor;
}
