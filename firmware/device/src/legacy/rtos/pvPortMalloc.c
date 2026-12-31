/* Medius v3.6.2 device | pvPortMalloc
 * Native entry: 0x40396f70. Function-byte SHA-256:
 * 6ce4fc75c421726590d4e26d28eb5738986b757fa2e6330314281048ea26604b
 * Reviewed source: v3.4.7 device/rtos/port.c, 0x40386da0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 6439f2ce62556328ae08707154e91e8488df61e70709a32193d8e00363a2f030. */
/*
 * Allocates size bytes through heap_caps_malloc with INTERNAL|8BIT (0x804).
 * size is passed unchanged as an unsigned 32-bit byte count. Returns the
 * delegate's pointer unchanged. Zero-size and allocation-failure handling are
 * delegated; no local fallback, assertion, clearing or alignment adjustment.
 * Requires the initialized capability heap; ownership passes to the caller
 * according to that allocator's contract. This wrapper itself acquires no lock.
 */
void *pvPortMalloc(unsigned int size)
{
    return heap_caps_malloc(size, MALLOC_CAP_INTERNAL | MALLOC_CAP_8BIT);
}
