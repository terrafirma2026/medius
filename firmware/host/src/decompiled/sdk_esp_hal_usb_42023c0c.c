/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42023c0c. 0 conflicting call view(s).
 * SHA-256 2a37dcf61a4736bd74fbccd5e6b243f40d4a5d005062493299f7d6e66aae34d0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023c0c FUN_42023c0c */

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

/* Native entry 0x42023c68. 0 conflicting call view(s).
 * SHA-256 8f0a3258e39323a2241440cf749ddea22f14e08cb38ffe87716dc573b993203c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023c68 FUN_42023c68 */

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

/* Native entry 0x42023cec. 0 conflicting call view(s).
 * SHA-256 e54fd58033986858fae3a4d55a53da565dbe051b18d66d4caa80f52337f20b6c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023cec FUN_42023cec */

void fw_usb_serial_jtag_hal_phy_set_external(undefined4 param_1, char param_2)
{
  uint uVar1;

  if (param_2 == '\0') {
    memw();
    uVar1 = USB_SERIAL_JTAG_CONF0_REG;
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
    uVar1 = USB_SERIAL_JTAG_CONF0_REG;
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

