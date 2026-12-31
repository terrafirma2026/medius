/* Medius v3.6.2 host | brownout_hal_config
 * Native entry: 0x42021668. Function-byte SHA-256:
 * 212e48c429885736342a0898348ae3277c55ddc90b128d189775bb6e826093f1
 * Reviewed source: v3.4.7 host/platform/reset.c, 0x42003938.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42003938.
 *
 * Disables analog hardware reset through FIB_SEL and BROWN_OUT, sets interrupt wait2, applies
 * flash/RF shutdown flags, pulses counter-clear, sets reset wait0x3ff/system level and reset-
 * enable flag, writes threshold through REGI2C block0x61/host1/register5 bits2..0, then applies
 * detector enable. Preserves separate volatile reads/writes and barriers; pointer/fields are not
 * validated.
 *
 * Calls: regi2c_ctrl_write_reg_mask.
 *
 * Called by: esp_brownout_init.
 *
 * Original function-byte SHA-256:
 * f999c7901bef9a15d87f51ebaac9422cd7873035c6a3aa458edeec30e4f352df.
 */

/* Reference: ESP-IDF v5.4.4 components/hal/brownout_hal.c and
   components/hal/esp32s3/include/hal/brownout_ll.h. */

/*
 * configuration: Readable5-byte threshold/enabled/reset-enabled/flash-power-down/RF-power-down
 *   configuration.
 * Returns: Nothing.
 * Requirements/effects: Raw flag bytes contribute bit0 only. Programs
 *   FIB_SEL/BROWN_OUT and analog REGI2C threshold in the documented order, preserving RMW
 *   barriers; takes no lock or pointer validation.
 *   Reads flash/RF bytes before their register reads, reset-enabled during the reset-wait
 *   RMW and detector-enabled after the threshold call; does not snapshot the configuration.
 */

void brownout_hal_config(const BrownoutConfig *configuration)

{
  uint register_value;
  const volatile BrownoutConfig *fields = configuration;
  unsigned char flag;
  unsigned char reset_enabled;

  memw();
  register_value = RTC_FIB_SELECT_REGISTER;
  memw();
  RTC_FIB_SELECT_REGISTER = register_value & 0xfffffffd;
  memw();
  register_value = RTC_BROWNOUT_REGISTER;
  memw();
  RTC_BROWNOUT_REGISTER = register_value & 0xefffffff;
  memw();
  register_value = RTC_BROWNOUT_REGISTER;
  memw();
  RTC_BROWNOUT_REGISTER = register_value & 0xffffc00f | 0x20;
  flag = fields->flash_power_down;
  memw();
  register_value = RTC_BROWNOUT_REGISTER;
  memw();
  RTC_BROWNOUT_REGISTER = (register_value & 0xffffbfffU) | ((uint)(flag & 1U) << 14);
  flag = fields->rf_power_down;
  memw();
  register_value = RTC_BROWNOUT_REGISTER;
  memw();
  RTC_BROWNOUT_REGISTER = (register_value & 0xffff7fffU) | ((uint)(flag & 1U) << 15);
  memw();
  register_value = RTC_BROWNOUT_REGISTER;
  memw();
  RTC_BROWNOUT_REGISTER = register_value | 0x20000000;
  memw();
  register_value = RTC_BROWNOUT_REGISTER;
  memw();
  RTC_BROWNOUT_REGISTER = register_value & 0xdfffffff;
  memw();
  register_value = RTC_BROWNOUT_REGISTER;
  reset_enabled = fields->reset_enabled;
  memw();
  RTC_BROWNOUT_REGISTER = register_value | 0x3ff0000;
  memw();
  register_value = RTC_BROWNOUT_REGISTER;
  memw();
  RTC_BROWNOUT_REGISTER = (register_value & 0xfbffffffU) | ((uint)(reset_enabled & 1U) << 26);
  memw();
  register_value = RTC_BROWNOUT_REGISTER;
  memw();
  RTC_BROWNOUT_REGISTER = register_value | 0x8000000;
  regi2c_ctrl_write_reg_mask(0x61, 1, 5, 2, 0, fields->threshold);
  flag = fields->enabled;
  memw();
  register_value = RTC_BROWNOUT_REGISTER;
  memw();
  RTC_BROWNOUT_REGISTER = (register_value & 0xbfffffffU) | ((uint)(flag & 1U) << 30);
  return;
}
