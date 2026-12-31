#include "include/types.h"

/* Native bootloader entry: 0x403c8f0c | bootloader_console_init
 * Original-byte SHA-256: e62712fadf741d80c89fa62969bb2755fb1667ba04803cc88310b1b2e8a93069
 */
/* Installs ROM UART printing, drains UART0 TX and retains the native APB
 * frequency read even though this build uses XTAL MHz for UART timing. Forms a
 * wrapping 32-bit clock_hz=XTAL*1000000, then calls ROM unsigned 64-bit division
 * for ceil(clock_hz/471859200). Only prescalers 1..256 update UART0 registers.
 * Uses wrapping(clock_hz<<4)/(prescaler*115200), stores integer/fractional
 * divider fields in separate RMWs, then stores prescaler-1 via the original
 * MEMW/volatile stack scratch sequence. No parameters/result, measured baud
 * guarantee, added timeout or error recovery. Nominal baud is 115200. */
void bootloader_console_init(void)
{
    esp_rom_install_uart_printf();
    uart_tx_wait_idle(0);
    (void)rtc_clk_apb_freq_get();
    uint32_t clock_hz=rtc_clk_xtal_freq_get()*1000000U;
    uint32_t prescaler=(uint32_t)rom_unsigned_divide_u64((uint64_t)clock_hz+471859199ULL,471859200ULL);
    if (prescaler-1U>255U) return;
    uint32_t divisor=(clock_hz<<4)/(prescaler*115200U);
    uint32_t value=boot_reg_read(0x60000014U);
    boot_reg_write(0x60000014U,(value&0xfffff000U)|((divisor>>4)&0xfffU));
    value=boot_reg_read(0x60000014U);
    boot_reg_write(0x60000014U,(value&0xff0fffffU)|((divisor&15U)<<20));
    volatile uint32_t scratch;
    value=boot_reg_read(0x60000078U);
    __asm__ volatile ("memw" ::: "memory");
    scratch=value;
    __asm__ volatile ("memw" ::: "memory");
    value=scratch;
    value=(value&0xfff00fffU)|(((prescaler-1U)&0xffU)<<12);
    __asm__ volatile ("memw" ::: "memory");
    scratch=value;
    __asm__ volatile ("memw" ::: "memory");
    value=scratch;
    boot_reg_write(0x60000078U,value);
}

/* Native bootloader entry: 0x403c90fc | esp_rom_install_uart_printf
 * Original-byte SHA-256: 26c5fc1f4471db02c2e3c6e015a0269e5e22b009625c88773477e02f68e2e5a5
 */
/* Caches the ROM UART character callback, sets ROM UART-print then USB-print
 * flags to 1, and invokes the ROM UART printf installer. This is the SDK ROM
 * printf workaround; it can re-enable printing after ROM-silent state. No
 * parameters/result or write to the private channel-2 cache in this body. */
void esp_rom_install_uart_printf(void)
{
    bootloader_putc1_cache=ets_write_char_uart;
    g_uart_print=1;
    g_usb_print=1;
    ets_install_uart_printf();
}
