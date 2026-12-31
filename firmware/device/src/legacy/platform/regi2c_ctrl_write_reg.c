/* Medius v3.6.2 device | regi2c_ctrl_write_reg
 * Native entry: 0x40394b78. Function-byte SHA-256:
 * 5feabf8e31536a367be329efa98df0f7daad544c90c68e0e8e9e8045822c5a76
 * Reviewed source: v3.4.7 device/platform/clock.c, 0x40376c9c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40376c9c.
 *
 * Locks REGI2C, truncates block/host/register/value to eight bits, forwards one whole internal
 * analog-register write to ROM, then unlocks. It returns no status and provides no address
 * validation or retry logic.
 *
 * Calls: xPortInIsrContext, rom_i2c_writeReg, vPortExitCritical, xPortEnterCriticalTimeout.
 *
 * Called by: rtc_clk_cpu_freq_set_config.
 *
 * Original function-byte SHA-256:
 * 00f2811e0c43f2953e1835320f9c55055ee3272e05b035bbe50f9f011a42ecbf.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/regi2c_ctrl.c. */

/*
 * block: Eight-bit internal analog/I2C block identifier passed to ROM.
 * host_id: Eight-bit internal analog/I2C host selector passed to ROM.
 * reg_address: Eight-bit register index within the selected block.
 * value: Eight-bit replacement register value passed to ROM.
 * Returns: Nothing; ROM write status is not exposed.
 * Requirements/effects: Serializes one complete analog-register write with the shared analog-register mux. Caller
 *   supplies valid ROM addressing; no range validation or retry is added.
 */

void regi2c_ctrl_write_reg(uchar block,uchar host_id,uchar reg_address,uchar value)

{
  xPortInIsrContext();
  xPortEnterCriticalTimeout(REGI2C_LOCK,-1);
  rom_i2c_writeReg(block,host_id,reg_address,value);
  xPortInIsrContext();
  vPortExitCritical(REGI2C_LOCK);
  return;
}
