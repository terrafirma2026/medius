/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ba78 FUN_4201ba78 */

uint FUN_4201ba78(uint param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;

  if (-1 < (int)param_1) {
    uVar2 = -0x40000 << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f)) |
            0x3c00000U >> (param_1 & 0x1f);
    if ((param_1 >> 5 & 1) != 0) {
      uVar2 = -0x20000 >> (param_1 & 0x1f);
    }
    if ((uVar2 & 1) == 0) {
      if (param_2 < 4) {
        FUN_4201c028(param_1);
        FUN_40386b38(&DAT_3fca55bc,0xffffffff);
        if (param_1 - 0x11 < 2) {
          param_2 = (param_2 & 1) * 2 | param_2 >> 1;
        }
        memw();
        memw();
        *(uint *)(&DAT_60009004 + param_1 * 4) =
             *(uint *)(&DAT_60009004 + param_1 * 4) & 0xfffff3ff | param_2 << 10;
        FUN_40386c40(&DAT_3fca55bc);
        return uVar2 & 1;
      }
      uVar1 = FUN_4038c340();
      pcVar4 = "GPIO drive capability error";
      uVar3 = 0x2b0;
      goto LAB_4201bae6;
    }
  }
  uVar1 = FUN_4038c340();
  pcVar4 = "GPIO number error";
  uVar3 = 0x2af;
LAB_4201bae6:
  FUN_4038c3a8(1,&DAT_3c0534d4,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c0534d4,
               "gpio_set_drive_capability",uVar3,pcVar4);
  return 0x102;
}
