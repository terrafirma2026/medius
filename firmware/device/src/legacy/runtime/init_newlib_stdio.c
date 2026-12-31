/* Medius v3.6.2 device | init_newlib_stdio
 * Native entry: 0x4200756c. Function-byte SHA-256:
 * 0def92ee88a578726e81fe7adb3e13c04e0921438fde8faf73605a6b90991194
 * Reviewed source: v3.4.7 device/runtime/init.c, 0x420075d0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Recovered device libc/ROM startup, global stdio and signal-abort adapters. */

/* Original function-byte SHA-256:
 * 91840e5fc0805ba738db913a980b96cd686547aaf015ae383664bef2bb3c0e28. */
/* Core startup wrapper: initializes global stdio against /dev/console and
 * returns0. Individual open/setup failures are not converted to a status here. */
int init_newlib_stdio(void)
{
    esp_newlib_init_global_stdio(REVIEWED_STRING(0x3c05018eU, "/dev/console"));
    return 0;
}
