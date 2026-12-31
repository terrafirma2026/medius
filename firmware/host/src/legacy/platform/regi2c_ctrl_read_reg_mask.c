/* Medius v3.6.2 host | regi2c_ctrl_read_reg_mask
 * Native entry: 0x40386120. Function-byte SHA-256:
 * 3ebdc476e13950d56da1c1789530aba5966aa83bad1765004072a1c07ac3124e
 * Reviewed source: v3.4.7 host/platform/clock.c, 0x403768b0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x403768b0.
 *
 * Serializes a ROM internal analog-register masked read using the REGI2C spinlock. Forwards five
 * byte-sized block/host/register/bit-range arguments, preserves the low-byte result across
 * unlock, and returns it. This wrapper supplies no argument validation or error/timeout result.
 *
 * Calls: rom_i2c_readReg_Mask, vPortExitCritical, xPortEnterCriticalTimeout, xPortInIsrContext.
 *
 * Called by: rtc_init.
 *
 * Original function-byte SHA-256:
 * 0e93b122751724b884a679b669c80d6d9da3a806885ef690bff75f355db0a502.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/regi2c_ctrl.c. */

/*
 * block: Eight-bit internal analog/I2C block identifier passed to ROM.
 * host_id: Eight-bit internal analog/I2C host selector passed to ROM.
 * reg_address: Eight-bit register index within the selected block.
 * msb: Inclusive upper bit index for the ROM masked read.
 * lsb: Inclusive lower bit index for the ROM masked read.
 * Returns: The low byte returned by rom_i2c_readReg_Mask.
 * Requirements/effects: Serializes the ROM operation with regi2c_mux; caller supplies a valid
 *   block/register/bit range. No range validation, timeout or separate error result is provided.
 */

unsigned char regi2c_ctrl_read_reg_mask(unsigned char block, unsigned char host_id,
    unsigned char reg_address, unsigned char msb, unsigned char lsb)
{
    (void)xPortInIsrContext();
    (void)xPortEnterCriticalTimeout(REGI2C_LOCK, -1);
    unsigned char value = rom_i2c_readReg_Mask(block, host_id, reg_address, msb, lsb);
    (void)xPortInIsrContext();
    vPortExitCritical(REGI2C_LOCK);
    return value;
}
