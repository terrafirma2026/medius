/* Medius v3.6.2 host | efuse_hal_get_disable_blk_version_major
 * Native entry: 0x40376064. Function-byte SHA-256:
 * 1fa482de72872a30665522c12306fc9485c41eeb04ba07647942113733a3c9f9
 * Reviewed source: v3.4.7 host/platform/efuse.c, 0x4037608c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 9b5fd9ddb6135948ad085eef4ac626e09c7f4001ed3585fd5e7c2e702c347bf7. */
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
