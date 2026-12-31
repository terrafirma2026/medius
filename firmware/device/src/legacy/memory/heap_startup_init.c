/* Medius v3.6.2 device | heap_startup_init
 * Native entry: 0x42003e58. Function-byte SHA-256:
 * e675290547a63a73a82a0fcf627e61fa9f1ed8bdba25fd05cc373ef9f0c89305
 * Reviewed source: v3.4.7 device/memory/heap_bootstrap.c, 0x4200421c.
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
