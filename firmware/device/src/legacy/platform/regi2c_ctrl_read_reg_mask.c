/* Medius v3.6.2 device | regi2c_ctrl_read_reg_mask
 * Native entry: 0x40394b3c. Function-byte SHA-256:
 * 19e2f37da34260b20909c01359f100895b4097f4e06c1e972d9ca46d6a274f54
 * Reviewed source: v3.4.7 device/platform/clock.c, 0x40376c60.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x40376c60.
 *
 * Serializes a ROM internal analog-register masked read using the REGI2C spinlock. Forwards five
 * byte-sized block/host/register/bit-range arguments, preserves the low-byte result across
 * unlock, and returns it. This wrapper supplies no argument validation or error/timeout result.
 *
 * Calls: xPortInIsrContext, rom_i2c_readReg_Mask, vPortExitCritical, xPortEnterCriticalTimeout.
 *
 * Called by: rtc_init.
 *
 * Original function-byte SHA-256:
 * 346cbfd48e406149da471555cfc452a0fc612bffecf0a8bd26a219b96b0cda2f.
 */

/* Reference: ESP-IDF v5.4.4 components/esp_hw_support/regi2c_ctrl.c. */

/*
 * block: Eight-bit internal analog/I2C block identifier passed to ROM.
 * host_id: Eight-bit internal analog/I2C host selector passed to ROM.
 * reg_address: Eight-bit register index within the selected block.
 * msb: Inclusive upper bit index for the ROM masked read.
 * lsb: Inclusive lower bit index for the ROM masked read.
 * Returns: The low byte returned by rom_i2c_readReg_Mask.
 * Requirements/effects: Serializes the ROM operation with the shared analog-register mux; caller supplies a valid
 *   block/register/bit range. No range validation, timeout or separate error result is provided.
 */

uchar regi2c_ctrl_read_reg_mask(uchar block,uchar host_id,uchar reg_address,uchar msb,uchar lsb)

{
  uchar value;

  xPortInIsrContext();
  xPortEnterCriticalTimeout(REGI2C_LOCK,-1);
  value = rom_i2c_readReg_Mask(block,host_id,reg_address,msb,lsb);
  xPortInIsrContext();
  vPortExitCritical(REGI2C_LOCK);
  return value;
}
