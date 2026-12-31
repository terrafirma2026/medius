/* Medius v3.6.2 host | regi2c_ctrl_write_reg_mask
 * Native entry: 0x40386194. Function-byte SHA-256:
 * d34d3e41914899351ab69a7f618bc98e4b09cbb53b1c0f44f2f3b752d08ae58b
 * Reviewed source: v3.4.7 host/platform/clock.c, 0x40376924.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x40376924.
 *
 * Locks REGI2C around the ROM masked internal analog-register write, forwarding six byte-sized
 * arguments in A2 through A7. ROM performs the masked register update; this wrapper adds
 * serialization but no separate mask-range validation or status return.
 *
 * Calls: rom_i2c_writeReg_Mask, vPortExitCritical, xPortEnterCriticalTimeout, xPortInIsrContext.
 *
 * Called by: rtc_clk_cpu_freq_to_pll_mhz, rtc_clk_cpu_freq_to_xtal, rtc_clk_cpu_freq_set_config, brownout_hal_config, rtc_init.
 *
 * Original function-byte SHA-256:
 * 77877ed3189baf5f1621aa6705b536d442decd88bfef35d1020efd12355b5345.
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
 * Requirements/effects: Serializes the masked analog-register write with regi2c_mux. Caller
 *   supplies a valid bit range; masking is performed by ROM.
 */

void regi2c_ctrl_write_reg_mask(unsigned char block, unsigned char host_id,
    unsigned char reg_address, unsigned char msb, unsigned char lsb, unsigned char value)
{
    (void)xPortInIsrContext();
    (void)xPortEnterCriticalTimeout(REGI2C_LOCK, -1);
    rom_i2c_writeReg_Mask(block, host_id, reg_address, msb, lsb, value);
    (void)xPortInIsrContext();
    vPortExitCritical(REGI2C_LOCK);
}
