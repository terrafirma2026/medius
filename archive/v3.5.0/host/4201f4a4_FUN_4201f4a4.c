/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f4a4 FUN_4201f4a4 */

void FUN_4201f4a4(undefined4 param_1,char param_2)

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
