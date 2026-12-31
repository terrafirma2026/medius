/* Medius v3.6.2 host | efuse_hal_get_disable_wafer_version_major
 * Native entry: 0x40376050. Function-byte SHA-256:
 * 8d80353eafc1f600c4ab9d722a9b6fd1a017b86e01a4608b62ce5f2fdfff655e
 * Reviewed source: v3.4.7 host/platform/efuse.c, 0x40376078.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 327f290f3ba5af071250ce5e562f092178da2aad318f3cbf912ed5c07c4b6eef. */
/*
 * MEMW then samples REPEAT_DATA4 once and returns bit0 as bool. Reports the
 * major-wafer-version disable fuse; no inference about current secure-boot,
 * encryption, software policy or actual version-admission behavior.
 */
bool efuse_hal_get_disable_wafer_version_major(void)
{
    memw();
    return (EFUSE_READ_REGISTERS->rd_repeat_data4 & 1U) != 0;
}
