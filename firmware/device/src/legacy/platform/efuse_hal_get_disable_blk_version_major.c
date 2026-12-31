/* Medius v3.6.2 device | efuse_hal_get_disable_blk_version_major
 * Native entry: 0x403764dc. Function-byte SHA-256:
 * 45248db97aebe018010e5923fb4a6f0c4dd4d1cc5c195f2b530e3a551a9d5106
 * Reviewed source: v3.4.7 device/platform/efuse.c, 0x40376490.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 50e2e6d5f411e009675f16b88b67b99297bf89800abe64f6c38e26be59645c83. */
/*
 * MEMW then samples REPEAT_DATA4 once and returns bit1 as bool. Reports the
 * major-block-version disable fuse only; does not change eFuses or perform
 * a version check, policy transition or hardware-security verification.
 */
bool efuse_hal_get_disable_blk_version_major(void)
{
    memw();
    return ((EFUSE_READ_REGISTERS->rd_repeat_data4 >> 1) & 1U) != 0;
}
