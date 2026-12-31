/* Medius v3.6.2 device | esp_apb_backup_dma_lock_init
 * Native entry: 0x420031a8. Function-byte SHA-256:
 * 6f66e7be014d24d079c29825835fbfc2694fc2eacab3ea2116a4eebcc1f4b323
 * Reviewed source: v3.4.7 device/drivers/apb_backup.c, 0x42002f54.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x42002f54.
 *
 * Registers the APB backup DMA lock and unlock callbacks with the ESP32-S3 ROM.
 *
 * Calls: ets_apb_backup_init_lock_func.
 *
 * Called by: __esp_system_init_fn_init_apb_dma.
 *
 * Original function-byte SHA-256:
 * b4a746e2c55384ac22de708c4dda5395fe6ed9e99d567b577594c09d6e8606d1.
 */

/*
 * Returns: No value.
 * Requirements/effects: Passes two void(void) function pointers to ROM address 0x40000630, lock
 *   first and unlock second. Both callbacks share the same 8-byte static portMUX. This routine
 *   does not itself acquire or release that mux, test prior registration, or initialize/reset mux
 *   storage. Any registration lifetime, DMA use or callback invocation is supplied by ROM.
 */

void esp_apb_backup_dma_lock_init(void)
{
    ets_apb_backup_init_lock_func(apb_backup_dma_lock, apb_backup_dma_unlock);
}
