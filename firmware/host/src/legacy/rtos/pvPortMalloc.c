/* Medius v3.6.2 host | pvPortMalloc
 * Native entry: 0x4038a6e8. Function-byte SHA-256:
 * 2be2f34115b5929fc0d2a5301673d1c62f033146a41f9ac171a04ccb134c4129
 * Reviewed source: v3.4.7 host/rtos/port.c, 0x40382048.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40382048.
 *
 * Allocates FreeRTOS memory from internal byte-addressable RAM.
 *
 * Calls: heap_caps_malloc.
 *
 * Called by: vApplicationGetIdleTaskMemory, usb_osal_timer_create, xQueueCreateMutex, xQueueGenericCreate,
 * xTaskCreatePinnedToCore.
 *
 * Original function-byte SHA-256:
 * 11908a26bd27541788ea3a157a5cbcd757e33dea2a48ba44d833d872ff9c9bc7.
 */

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
