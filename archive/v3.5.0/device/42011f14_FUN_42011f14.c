/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42011f14 FUN_42011f14 */

uint FUN_42011f14(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  if (-1 < (int)param_1) {
    uVar3 = -0x40000 << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f)) |
            0x3c00000U >> (param_1 & 0x1f);
    if ((param_1 >> 5 & 1) != 0) {
      uVar3 = -0x20000 >> (param_1 & 0x1f);
    }
    if ((uVar3 & 1) == 0) {
      if ((param_1 - 0x13 & 0xff) < 2) {
        memw();
        uVar1 = USB_SERIAL_JTAG_CONF0_REG;
        memw();
        USB_SERIAL_JTAG_CONF0_REG = uVar1 & 0xffffbfff;
      }
      memw();
      memw();
      *(uint *)(&DAT_60009004 + (param_1 & 0xff) * 4) =
           (param_2 & 7) << 0xc | *(uint *)(&DAT_60009004 + (param_1 & 0xff) * 4) & 0xffff8fff;
      return uVar3 & 1;
    }
  }
  uVar2 = FUN_403960b4();
  FUN_4039611c(1,&DAT_3c0539b0,"E (%lu) %s: %s(%d): %s\n",uVar2,&DAT_3c0539b0,"gpio_func_sel",0x455,
               "GPIO number error");
  return 0x102;
}
