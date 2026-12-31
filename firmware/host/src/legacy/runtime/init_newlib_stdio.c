/* Medius v3.6.2 host | init_newlib_stdio
 * Native entry: 0x42007f2c. Function-byte SHA-256:
 * a56691370c464236bfbe8898d5f592be14890d647118a1f7a64c0dc9c18c6344
 * Reviewed source: v3.4.7 host/runtime/init.c, 0x4200719c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Recovered host libc/ROM startup, global stdio and signal-abort adapters. */

/* Original function-byte SHA-256:
 * 0326fb91578d13b5391dff7004c2c95b0a11d90265c31f7e078fea635632c13f. */
/* Core startup wrapper: initializes global stdio against /dev/console and
 * returns0. Individual open/setup failures are not converted to a status here. */
int init_newlib_stdio(void)
{
    esp_newlib_init_global_stdio(REVIEWED_STRING(0x3c040194U, "/dev/console"));
    return 0;
}
