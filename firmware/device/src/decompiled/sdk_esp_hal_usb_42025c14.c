/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42025c14. 0 conflicting call view(s).
 * SHA-256 9f5c5c8472739b65431f4c3e551fc4ee0018a09d0a80c31bff2b1ecae075fe3f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025c14 FUN_42025c14 */

void fw__usb_wrap_hal_init(undefined4 *param_1)
{
  uint uVar1;

  *param_1 = &DR_REG_USB_WRAP_BASE;
  memw();
  uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
  memw();
  SYSTEM_PERIP_CLK_EN0_REG = uVar1 | 0x800000;
  memw();
  uVar1 = SYSTEM_PERIP_RST_EN0_REG;
  memw();
  SYSTEM_PERIP_RST_EN0_REG = uVar1 | 0x800000;
  memw();
  uVar1 = SYSTEM_PERIP_RST_EN0_REG;
  memw();
  SYSTEM_PERIP_RST_EN0_REG = uVar1 & 0xff7fffff;
  memw();
  uVar1 = DR_REG_USB_WRAP_BASE;
  memw();
  DR_REG_USB_WRAP_BASE = uVar1 & 0xfff7ffff;
  memw();
  uVar1 = DR_REG_USB_WRAP_BASE;
  memw();
  DR_REG_USB_WRAP_BASE = uVar1 & 0xffefffff;
  return;
}

/* Native entry 0x42025c70. 0 conflicting call view(s).
 * SHA-256 ad667fb236d34b6a296b31325be84d8f00f6f3d858412e32567d0a90c41a5717 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025c70 FUN_42025c70 */

void fw_usb_wrap_hal_phy_set_external(undefined4 *param_1, char param_2)
{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)*param_1;
  memw();
  uVar2 = *puVar1;
  if (param_2 == '\0') {
    memw();
    *puVar1 = uVar2 & 0xfffffffb;
    memw();
    uVar2 = DAT_60008120;
    memw();
    DAT_60008120 = uVar2 | 0x100000;
    memw();
    uVar2 = DAT_60008120;
    memw();
    DAT_60008120 = uVar2 | 0x80000;
    memw();
    uVar2 = *puVar1;
    memw();
    *puVar1 = uVar2 | 0x40000;
  }
  else {
    memw();
    *puVar1 = uVar2 | 4;
    memw();
    uVar2 = DAT_60008120;
    memw();
    DAT_60008120 = uVar2 | 0x100000;
    memw();
    uVar2 = DAT_60008120;
    memw();
    DAT_60008120 = uVar2 & 0xfff7ffff;
  }
  return;
}

/* Native entry 0x42025cf8. 0 conflicting call view(s).
 * SHA-256 49463f7fac8955ed71f56514ce1e9bbb011a8a5c902c5c0b3469b885408e56b4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025cf8 FUN_42025cf8 */

void fw_usb_serial_jtag_hal_phy_set_external(undefined4 param_1, char param_2)
{
  uint uVar1;

  memw();
  uVar1 = USB_SERIAL_JTAG_CONF0_REG;
  if (param_2 == '\0') {
    memw();
    USB_SERIAL_JTAG_CONF0_REG = uVar1 & 0xfffffffe;
    memw();
    uVar1 = DAT_60008120;
    memw();
    DAT_60008120 = uVar1 | 0x100000;
    memw();
    uVar1 = DAT_60008120;
    memw();
    DAT_60008120 = uVar1 & 0xfff7ffff;
    memw();
    uVar1 = USB_SERIAL_JTAG_CONF0_REG;
    memw();
    USB_SERIAL_JTAG_CONF0_REG = uVar1 | 0x4000;
  }
  else {
    memw();
    USB_SERIAL_JTAG_CONF0_REG = uVar1 | 1;
    memw();
    uVar1 = DAT_60008120;
    memw();
    DAT_60008120 = uVar1 | 0x100000;
    memw();
    uVar1 = DAT_60008120;
    memw();
    DAT_60008120 = uVar1 | 0x80000;
  }
  return;
}

