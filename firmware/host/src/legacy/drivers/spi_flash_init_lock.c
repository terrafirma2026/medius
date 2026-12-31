/* Medius v3.6.2 host | spi_flash_init_lock
 * Native entry: 0x42002d90. Function-byte SHA-256:
 * c62f9201a1e4c5e4dee6b0dfc29eae7739926fd7955ef50d59314beb4a615c5c
 * Reviewed source: v3.4.7 host/drivers/flash.c, 0x420127ec.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x420127ec.
 *
 * Creates the recursive flash-operation mutex and asserts allocation success. The source queue-
 * type4 argument is unconsumed by this build optimized xQueueCreateMutex specialization.
 * Reinitialization is not guarded and would overwrite the global handle.
 *
 * Calls: __assert_func, xQueueCreateMutex.
 *
 * Called by: esp_flash_app_init.
 *
 * Original function-byte SHA-256:
 * 50ec2dd1588d286cacd139b1e3c06be190d2a55d71cf7255ee82f0689b98361e.
 */

/* Reference: ESP-IDF v5.4.4 components/spi_flash/cache_utils.c. */

/*
 * Returns: Nothing; mutex-allocation failure asserts.
 * Requirements/effects: Initialization creates the recursive flash-operation mutex. No repeated-
 *   initialization guard exists, so a later call can overwrite the previous global handle.
 */

void spi_flash_init_lock(void)
{
    RtosQueue *flash_mutex = rtos_create_mutex_type(4);
    FLASH_OPERATION_MUTEX = flash_mutex;
    if (flash_mutex == 0)
        __assert_func(0,0,0,0);
}
