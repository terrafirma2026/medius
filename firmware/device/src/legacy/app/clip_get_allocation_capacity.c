/* Medius v3.6.2 device | clip_get_allocation_capacity
 * Native entry: 0x4204bb9c. Function-byte SHA-256:
 * 37924a9951291781217c0ac7473cd04873c1ff94ce7388a09365d778331adfb5
 * Reviewed source: v3.4.7 device/app/clip.c, 0x420370f0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * d8701fec7b0e0339a876743ffa4f9a7f355f9cf268bd9d7e6ba44cfddbbf57a7. */
/*
 * Read the configured clip-ring allocation capacity WORD once, with NO MEMW.
 * Worker initialization publishes 65536/16384/8192 bytes on allocation success
 * or 0 when all attempts fail; this accessor does not validate or recompute it.
 * app_main uses it for storage diagnostics. No allocation, free-space/used-byte
 * calculation, locking, retry or synchronization of ring initialization.
 */

unsigned int clip_get_allocation_capacity(void)
{
    return CLIP_ALLOCATION_CAPACITY;
}
