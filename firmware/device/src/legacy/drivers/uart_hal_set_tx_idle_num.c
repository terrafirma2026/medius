/* Medius v3.6.2 device | uart_hal_set_tx_idle_num
 * Native entry: 0x42025b18. Function-byte SHA-256:
 * 4bd09dcf0d1ed234886489c60fe95ba914735a7f4a1844dea42deddde3c1c743
 * Reviewed source: v3.4.7 device/drivers/uart_hal.c, 0x42017934.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x42017934.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 5e33ec2a7288665bf4c4ced0ee52871e49257f4b14e8458c1d538987c49cf5f4.
 */

/* Replace IDLE_CONF bits10..19 with low10 bits of requested TX-idle register
 * count. One cached peripheral and read/modify/write, MEMW before both accesses.
 * No range validation, clock/baud conversion, delay or synchronization lock. */
void uart_hal_set_tx_idle_num(UartHal *hal,unsigned int idle_count)
{
    UartRegisterView *uart=hal->dev;
    memw(); unsigned int setting=uart->idle_conf;
    memw(); uart->idle_conf=(setting&0xfff003ffU)|((idle_count&0x3ffU)<<10);
}
