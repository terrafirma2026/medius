/* Medius v3.6.2 device | efuse_hal_get_disable_wafer_version_major
 * Native entry: 0x403764c8. Function-byte SHA-256:
 * 5b869652b1d1e543042dc5bc57bca21ab86a9fd53120ddae43c133d3538b084e
 * Reviewed source: v3.4.7 device/platform/efuse.c, 0x4037647c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 186b132f32f9d6eae3d0d902e6e87a62ea6cbd9b3a8c67398915dcb6012e9e0c. */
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
