/* Medius v3.6.2 device | regi2c_ctrl_write_reg_mask
 * Native entry: 0x40394bac. Function-byte SHA-256:
 * 1f89c758a9fa52c12d85a33de9f8e4533ea411b4fc8dec7d1025cdfb902e06d8
 * Reviewed source: v3.4.7 device/platform/clock.c, 0x40376cd4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40376cd4.
 *
 * Locks REGI2C around the ROM masked internal analog-register write, forwarding six byte-sized
 * arguments in A2 through A7. ROM performs the masked register update; this wrapper adds
 * serialization but no separate mask-range validation or status return.
 *
 * Calls: xPortInIsrContext, rom_i2c_writeReg_Mask, vPortExitCritical, xPortEnterCriticalTimeout.
 *
 * Called by: rtc_clk_cpu_freq_to_pll_mhz, rtc_clk_cpu_freq_to_xtal, rtc_clk_cpu_freq_set_config, brownout_hal_config, rtc_init.
 *
 * Original function-byte SHA-256:
 * a60bfebe93372c18dfa37560b24110b06647b4b1c54fa3e8744f1edefbc64ff4.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/regi2c_ctrl.c. */

/*
 * block: Eight-bit internal analog/I2C block identifier passed to ROM.
 * host_id: Eight-bit internal analog/I2C host selector passed to ROM.
 * reg_address: Eight-bit register index within the selected block.
 * msb: Inclusive upper bit index for the ROM update.
 * lsb: Inclusive lower bit index for the ROM update.
 * value: Eight-bit field value passed to the ROM masked update.
 * Returns: Nothing; ROM update status is not exposed.
 * Requirements/effects: Serializes the masked analog-register write with the shared analog-register mux. Caller
 *   supplies a valid bit range; masking is performed by ROM.
 */

void regi2c_ctrl_write_reg_mask
               (uchar block,uchar host_id,uchar reg_address,uchar msb,uchar lsb,uchar value)

{
  xPortInIsrContext();
  xPortEnterCriticalTimeout(REGI2C_LOCK,-1);
  rom_i2c_writeReg_Mask(block,host_id,reg_address,msb,lsb,value);
  xPortInIsrContext();
  vPortExitCritical(REGI2C_LOCK);
  return;
}
