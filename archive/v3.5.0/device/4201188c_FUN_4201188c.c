/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201188c FUN_4201188c */

uint FUN_4201188c(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;

  if (-1 < (int)param_1) {
    uVar2 = -0x40000 << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f)) |
            0x3c00000U >> (param_1 & 0x1f);
    if ((param_1 >> 5 & 1) != 0) {
      uVar2 = -0x20000 >> (param_1 & 0x1f);
    }
    if ((uVar2 & 1) == 0) {
      memw();
      memw();
      *(uint *)(&DAT_60009004 + param_1 * 4) = *(uint *)(&DAT_60009004 + param_1 * 4) | 0x200;
      return uVar2 & 1;
    }
  }
  uVar1 = FUN_403960b4();
  FUN_4039611c(1,&DAT_3c0539b0,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c0539b0,"gpio_input_enable",
               0xd0,"GPIO number error");
  return 0x102;
}
