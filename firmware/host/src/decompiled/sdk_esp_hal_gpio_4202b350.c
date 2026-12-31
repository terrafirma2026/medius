/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4202b350. 0 conflicting call view(s).
 * SHA-256 127c3b188cfdf8fe5263b7c2041b48682ca928cd6f4a3113c47c8013f827ecf0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b350 FUN_4202b350 */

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

/* Native entry 0x4202b3c8. 0 conflicting call view(s).
 * SHA-256 c662ce3699b2cfe6fa4629ed5c83080794ecf984ae4a21e8856a0656ff936e7f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b3c8 FUN_4202b3c8 */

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

/* Native entry 0x4202b410. 0 conflicting call view(s).
 * SHA-256 04ee2b367d02abe8a23530376cff654d90eb02ca2c3f5037a470b173dc91fbb7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b410 FUN_4202b410 */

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

/* Native entry 0x4202b440. 0 conflicting call view(s).
 * SHA-256 6dd4530eb71b430070292d9265bece79848ec69d62a04ddf887bcbbbe305d0c8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b440 FUN_4202b440 */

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

