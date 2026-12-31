/* Medius v3.6.2 host | esp_apb_backup_dma_lock_init
 * Native entry: 0x42003fa0. Function-byte SHA-256:
 * 16236b26e691b4d51ccba9b498eb956f79f560fe45fa1529e197467f0ed0abe8
 * Reviewed source: v3.4.7 host/drivers/apb_backup.c, 0x42002894.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42002894.
 *
 * Registers the APB backup DMA lock and unlock callbacks with the ESP32-S3 ROM.
 *
 * Calls: ets_apb_backup_init_lock_func.
 *
 * Called by: __esp_system_init_fn_init_apb_dma.
 *
 * Original function-byte SHA-256:
 * b3ed7fe1af791b82aa08e7d8c0e3e131305a5fa8fc61f21bacf41a4724d5f074.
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
