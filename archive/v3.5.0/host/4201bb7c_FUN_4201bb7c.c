/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201bb7c FUN_4201bb7c */

void FUN_4201bb7c(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  param_1 = param_1 & 0xff;
  iVar2 = *(int *)PTR_PTR_3fca55b8 + param_1 * 4 + 0x550;
  memw();
  memw();
  *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffff7ff;
  memw();
  memw();
  *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffbff;
  if ((param_1 - 0x13 & 0xff) < 2) {
    memw();
    uVar1 = USB_SERIAL_JTAG_CONF0_REG;
    memw();
    USB_SERIAL_JTAG_CONF0_REG = uVar1 & 0xffffbfff;
  }
  memw();
  memw();
  *(uint *)(&DAT_60009004 + param_1 * 4) =
       (param_2 & 7) << 0xc | *(uint *)(&DAT_60009004 + param_1 * 4) & 0xffff8fff;
  return;
}
