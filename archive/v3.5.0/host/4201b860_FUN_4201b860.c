/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b860 FUN_4201b860 */

uint FUN_4201b860(uint param_1)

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
      FUN_4201c028(param_1);
      FUN_40386b38(&DAT_3fca55bc,0xffffffff);
      memw();
      memw();
      *(uint *)(&PTR_DAT_3c061758)[param_1] = *(uint *)(&PTR_DAT_3c061758)[param_1] | 0x100;
      FUN_40386c40(&DAT_3fca55bc);
      return uVar2 & 1;
    }
  }
  uVar1 = FUN_4038c340();
  FUN_4038c3a8(1,&DAT_3c0534d4,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c0534d4,"gpio_pullup_en",0x55,
               "GPIO number error (input-only pad has no internal PU)");
  return 0x102;
}
