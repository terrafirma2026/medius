#include "include/types.h"

/* Native bootloader entry: 0x403cc89c | bootloader_reset
 * Original-byte SHA-256: dacf45d6190ad79ec3bfdac34877e8e2edbe8c99f631ef4dd13bfef7d5d77513
 */
/* Runs this image's console cleanup, waits 1,000 microseconds through ROM,
 * and requests a whole-system software reset. Spins forever if ROM returns.
 * No parameters or result; the delay allows pending console bytes to drain.
 * The host cleanup flushes UART0; the device cleanup is empty. */
void bootloader_reset(void)
{
    bootloader_console_deinit();
    esp_rom_delay_us(1000);
    esp_rom_software_reset_system();
    for (;;) {
        __asm__ volatile ("" ::: "memory");
    }
}

/* Native bootloader entry: 0x403cca14 | bootloader_console_deinit
 * Original-byte SHA-256: a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d
 */
/* Empty console cleanup in this device image. No peripheral writes,
 * parameters or return value; the caller continues immediately. */
void bootloader_console_deinit(void)
{
}
