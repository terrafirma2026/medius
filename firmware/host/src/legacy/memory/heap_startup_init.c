/* Medius v3.6.2 host | heap_startup_init
 * Native entry: 0x42004ca8. Function-byte SHA-256:
 * 57ec3d5e3531fd0aa5a07dd1d4993d8418db859fcd2424ea6c932d781d9589d9
 * Reviewed source: v3.4.7 host/memory/heap_bootstrap.c, 0x42003f1c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 6c90666a2d4d126dca5b67e25edb30e34244c6f685524d2034890fc22c5f9ca9. */
/* Startup-table hook: initialize all capability heaps, then return 0.
 * No parameters, extra hardware work or error conversion; fatal assertions
 * in heap_caps_init prevent this return. */
int heap_startup_init(void)
{
    heap_caps_init();
    return 0;
}
