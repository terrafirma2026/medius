/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4203273c. 0 conflicting call view(s).
 * SHA-256 6904ff62b4694cffae22cfea194b508ec4cd1f19f1a2f3ff77f43115c265ef2d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203273c FUN_4203273c */

void fw_gpio_hal_iomux_in(int *param_1, uint param_2, uint param_3, int param_4)
{
  int iVar1;
  uint uVar2;
  uint *puVar3;

  iVar1 = (param_4 + 0x54) * 4 + *param_1;
  memw();
  uVar2 = *(uint *)(iVar1 + 4);
  memw();
  *(uint *)(iVar1 + 4) = uVar2 & 0xffffff7f;
  puVar3 = (uint *)((param_2 + 0x18002401) * 4);
  memw();
  uVar2 = *puVar3;
  memw();
  *puVar3 = uVar2 | 0x200;
  if ((param_2 - 0x13 & 0xff) < 2) {
    memw();
    uVar2 = USB_SERIAL_JTAG_CONF0_REG;
    memw();
    USB_SERIAL_JTAG_CONF0_REG = uVar2 & 0xffffbfff;
  }
  puVar3 = (uint *)(((param_2 & 0xff) + 0x18002401) * 4);
  memw();
  uVar2 = *puVar3;
  memw();
  *puVar3 = (param_3 & 7) << 0xc | uVar2 & 0xffff8fff;
  return;
}

/* Native entry 0x420327b8. 0 conflicting call view(s).
 * SHA-256 28b5319484af51a09bc09339f645655fd3a79669f21be984acbab3b6847fdbef */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420327b8 FUN_420327b8 */

void fw_gpio_hal_iomux_out(undefined4 param_1, byte param_2, uint param_3)
{
  uint uVar1;

  if ((byte)(param_2 - 0x13) < 2) {
    memw();
    uVar1 = USB_SERIAL_JTAG_CONF0_REG;
    memw();
    USB_SERIAL_JTAG_CONF0_REG = uVar1 & 0xffffbfff;
  }
  memw();
  uVar1 = *(uint *)(&DAT_60009004 + (uint)param_2 * 4);
  memw();
  *(uint *)(&DAT_60009004 + (uint)param_2 * 4) = (param_3 & 7) << 0xc | uVar1 & 0xffff8fff;
  return;
}

/* Native entry 0x42032804. 0 conflicting call view(s).
 * SHA-256 374294adcdf4044d699ba13dbe4962e676e5d13d46e2adc5fbbe754be0787beb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032804 FUN_42032804 */

void fw_gpio_hal_matrix_in(undefined4 param_1, uint param_2, undefined4 param_3, undefined1 param_4)
{
  uint uVar1;

  if (param_2 < 0x31) {
    memw();
    uVar1 = *(uint *)(&DAT_60009004 + param_2 * 4);
    memw();
    *(uint *)(&DAT_60009004 + param_2 * 4) = uVar1 | 0x200;
  }
  rom_gpio_matrix_in(param_2,param_3,param_4);
  return;
}

/* Native entry 0x42032834. 0 conflicting call view(s).
 * SHA-256 6be30c61708b16978d59b7ad25e1bc91b1ada54f45a441942bf5932eb5ba0836 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032834 FUN_42032834 */

void fw_gpio_hal_matrix_out(
    undefined4 param_1, uint param_2, undefined4 param_3, undefined1 param_4,
    undefined1 param_5)
{
  uint uVar1;

  if ((param_2 - 0x13 & 0xff) < 2) {
    memw();
    uVar1 = USB_SERIAL_JTAG_CONF0_REG;
    memw();
    USB_SERIAL_JTAG_CONF0_REG = uVar1 & 0xffffbfff;
  }
  memw();
  uVar1 = *(uint *)(&DAT_60009004 + (param_2 & 0xff) * 4);
  memw();
  *(uint *)(&DAT_60009004 + (param_2 & 0xff) * 4) = uVar1 & 0xffff8fff | 0x1000;
  rom_gpio_matrix_out(param_2,param_3,param_4,param_5);
  return;
}

