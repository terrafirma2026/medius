#include "include/types.h"

/* Native bootloader entry: 0x403cc8a0 | bootloader_reset
 * Original-byte SHA-256: 79e92892e2ba2a95c877669aa6e657b5ecb7909060e79771bcb36516a5ab151c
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

/* Native bootloader entry: 0x403cca18 | bootloader_console_deinit
 * Original-byte SHA-256: 26441c85035a3ec022c44a575945d19ac3d19eded3501ad6990c4a3fcfb34ecc
 */
/* Flushes pending UART0 transmit bytes through mask ROM. The ROM routine
 * can wait for transmit progress; this wrapper adds no timeout or other cleanup.
 * No parameters or return value. */
void bootloader_console_deinit(void)
{
    uart_tx_flush(0);
}
