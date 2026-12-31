/* Medius v3.6.2 host | regi2c_ctrl_write_reg
 * Native entry: 0x4038615c. Function-byte SHA-256:
 * a39a4968426058eb50bb3f3826fe74e5db8ebdcd479b47592785cc71d183120c
 * Reviewed source: v3.4.7 host/platform/clock.c, 0x403768ec.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x403768ec.
 *
 * Locks REGI2C, truncates block/host/register/value to eight bits, forwards one whole internal
 * analog-register write to ROM, then unlocks. It returns no status and provides no address
 * validation or retry logic.
 *
 * Calls: rom_i2c_writeReg, vPortExitCritical, xPortEnterCriticalTimeout, xPortInIsrContext.
 *
 * Called by: rtc_clk_cpu_freq_set_config.
 *
 * Original function-byte SHA-256:
 * a5fe45e916bf211248b063df9acd71e7b7ea4cd54ca74260febb9cefd18e923d.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/regi2c_ctrl.c. */

/*
 * block: Eight-bit internal analog/I2C block identifier passed to ROM.
 * host_id: Eight-bit internal analog/I2C host selector passed to ROM.
 * reg_address: Eight-bit register index within the selected block.
 * value: Eight-bit replacement register value passed to ROM.
 * Returns: Nothing; ROM write status is not exposed.
 * Requirements/effects: Serializes one complete analog-register write with regi2c_mux. Caller
 *   supplies valid ROM addressing; no range validation or retry is added.
 */

void regi2c_ctrl_write_reg(unsigned char block, unsigned char host_id,
                          unsigned char reg_address, unsigned char value)
{
    (void)xPortInIsrContext();
    (void)xPortEnterCriticalTimeout(REGI2C_LOCK, -1);
    rom_i2c_writeReg(block, host_id, reg_address, value);
    (void)xPortInIsrContext();
    vPortExitCritical(REGI2C_LOCK);
}
