#include "include/types.h"

/* Native bootloader entry: 0x403c8f04 | bootloader_console_init
 * Original-byte SHA-256: 4c98b1c6f3ff1b1afb7231c1f9ddb164780fd9bc1ef096cc642d9e486f90f32f
 */
/* This device build disables the console. Drains ROM UART0 TX, releases TX43
 * by the native GPIO W1TC read/mask/write, selects GPIO function 1 for pin 43,
 * reads UART0 RX's matrix signal from the constant table and ties it to constant
 * one input 56 without inversion. Finally clears output callbacks 1 then 2.
 * No parameters, return, USB-console setup, log output or additional pin checks. */
void bootloader_console_init(void)
{
    uart_tx_wait_idle(0);
    uint32_t value=boot_reg_read(0x60004034U);
    boot_reg_write(0x60004034U,(value&0xffc00000U)|0x800U);
    value=boot_reg_read(0x600090b0U);
    boot_reg_write(0x600090b0U,(value&0xffff8fffU)|0x1000U);
    uint32_t rx=bootloader_uart_signals[0].pins[1]>>20;
    esp_rom_gpio_connect_in_signal(56,rx,false);
    esp_rom_install_channel_putc(1,NULL);
    esp_rom_install_channel_putc(2,NULL);
}

/* Native bootloader entry: 0x403c90a8 | esp_rom_install_channel_putc
 * Original-byte SHA-256: 26f399b09e4a94e2eb385eace89005e5d4ed22f263a2359ca1f68bbd80c4dd2e
 */
/* For exact channel 1 or 2, stores the borrowed callback (possibly NULL) in
 * the selected private cache BEFORE calling its ROM installer. Other channel
 * words do nothing. Does not invoke/copy the callback, validate its address,
 * change the other slot, lock or return a status; lifetime belongs to caller. */
void esp_rom_install_channel_putc(int channel,BootRomPutc putc)
{
    if (channel==1) {
        bootloader_putc1_cache=putc;
        ets_install_putc1(putc);
    } else if (channel==2) {
        bootloader_putc2_cache=putc;
        ets_install_putc2(putc);
    }
}
