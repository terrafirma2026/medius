/* Medius v3.6.2 host | bootloader_debug_buffer
 * Native entry: 0x42026694. Function-byte SHA-256:
 * a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d
 * Reviewed source: v3.4.7 host/platform/image_verify.c, 0x4201eab4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d. */
/* Compiled-out bootloader debug-buffer output: native ENTRY/RET only. Accept
 * the three observed caller arguments and return without reading any input.
 * No allocation, formatting, validation or logging occurs.
 */
void bootloader_debug_buffer(const void *data,unsigned int size,const char *label)
{
    (void)data;
    (void)size;
    (void)label;
}
