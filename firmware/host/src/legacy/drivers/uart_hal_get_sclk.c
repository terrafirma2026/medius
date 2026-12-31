/* Medius v3.6.2 host | uart_hal_get_sclk
 * Native entry: 0x420265ac. Function-byte SHA-256:
 * d41301e76681f7ea32c8bfdbd9b525f0dac93febb399b14fc3c9e16f9499094f
 * Reviewed source: v3.4.7 host/drivers/uart_hal.c, 0x4201eabc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4201eabc.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * d41301e76681f7ea32c8bfdbd9b525f0dac93febb399b14fc3c9e16f9499094f.
 */

/* After MEMW read CLK_CONF bits20..21 once. Encode selection2 as RTC clock9,
 * selection3 as XTAL11, otherwise APB4 (including selection0). Write unchecked
 * 32-bit output. No frequency lookup, validation or synchronization lock. */
void uart_hal_get_sclk(UartHal *hal,unsigned int *source_clock_out)
{
    UartRegisterView *uart_registers=hal->dev;
    memw();
    unsigned int clock_selection=(uart_registers->clk_conf>>20)&3U;
    *(volatile unsigned int *)source_clock_out=clock_selection==2 ? 9U : (clock_selection==3 ? 11U : 4U);
}
