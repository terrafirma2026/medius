/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420115d4 FUN_420115d4 */

void FUN_420115d4(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = -0x40000 << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f)) |
          0x3c00000U >> (param_1 & 0x1f);
  if ((param_1 >> 5 & 1) != 0) {
    uVar2 = -0x20000 >> (param_1 & 0x1f);
  }
  if ((uVar2 & 1) == 0) {
    FUN_4038ebd0(&DAT_3fcb264c,0xffffffff);
    memw();
    memw();
    *(uint *)(&PTR_DAT_3c056cdc)[param_1] = *(uint *)(&PTR_DAT_3c056cdc)[param_1] & 0xfffffffb;
    FUN_4038ecd8(&DAT_3fcb264c);
  }
  else {
    uVar1 = FUN_403960b4();
    FUN_4039611c(1,&DAT_3c0539b0,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c0539b0,
                 "gpio_sleep_pulldown_dis",0x35d,"GPIO number error");
  }
  return;
}
