/* Medius v3.6.2 host | uart_hal_set_hw_flow_ctrl
 * Native entry: 0x4201f474. Function-byte SHA-256:
 * 75f790e3975813c29bc09e64acba979d1f3046713763e8f6c6eaae30642fcf62
 * Reviewed source: v3.4.7 host/drivers/uart_hal.c, 0x4201386c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4201386c.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * 9802ea2c2c831dc72e39e77815ed3cadfa1dc71db1269b5f9ecee34ceb4c58a9.
 */

/* Interpret mode bit0 as RX/RTS flow and bit1 as TX/CTS flow, ignoring higher
 * bits. RX enabled: replace MEM_CONF bits7..16 with zero-extended threshold byte,
 * then separately set CONF1 bit22. RX disabled: clear CONF1 bit22 without touching
 * threshold. Then freshly read CONF0 and set/clear bit15 from mode bit1. Cache
 * peripheral; MEMW precedes each MMIO read/write. No range check, lock or wait. */
void uart_hal_set_hw_flow_ctrl(UartHal *hal,unsigned int flow_control,unsigned char rx_flow_threshold)
{
    UartRegisterView *uart_registers=hal->dev;
    unsigned int register_value;
    if (flow_control&1U) {
        memw(); register_value=uart_registers->mem_conf;
        memw(); uart_registers->mem_conf=(register_value&0xfffe007fU)|((unsigned int)rx_flow_threshold<<7);
        memw(); register_value=uart_registers->conf1;
        memw(); uart_registers->conf1=register_value|0x400000U;
    } else {
        memw(); register_value=uart_registers->conf1;
        memw(); uart_registers->conf1=register_value&0xffbfffffU;
    }
    memw(); register_value=uart_registers->conf0;
    register_value=(flow_control&2U) ? register_value|0x8000U : register_value&0xffff7fffU;
    memw(); uart_registers->conf0=register_value;
}
