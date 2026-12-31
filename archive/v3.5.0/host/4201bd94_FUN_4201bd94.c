/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201bd94 FUN_4201bd94 */

uint FUN_4201bd94(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;

  if (-1 < (int)param_1) {
    uVar3 = -0x40000 << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f)) |
            0x3c00000U >> (param_1 & 0x1f);
    if ((param_1 >> 5 & 1) != 0) {
      uVar3 = -0x20000 >> (param_1 & 0x1f);
    }
    uVar1 = uVar3 & 1;
    if ((uVar3 & 1) == 0) {
      if (param_2 < 4) {
        if (param_2 == 2) {
          FUN_4201b6c8(param_1);
          FUN_4201b7d8(param_1);
          return uVar1;
        }
        if (param_2 == 3) {
          FUN_4201b640();
          FUN_4201b750(param_1);
          return uVar1;
        }
        if (param_2 == 1) {
          FUN_4201b6c8(param_1);
          FUN_4201b750(param_1);
          return uVar1;
        }
        FUN_4201b640();
        FUN_4201b7d8(param_1);
        return uVar1;
      }
      uVar2 = FUN_4038c340();
      pcVar5 = "GPIO pull mode error";
      uVar4 = 0x39f;
      goto LAB_4201be02;
    }
  }
  uVar2 = FUN_4038c340();
  pcVar5 = "GPIO number error";
  uVar4 = 0x39e;
LAB_4201be02:
  FUN_4038c3a8(1,&DAT_3c0534d4,"E (%lu) %s: %s(%d): %s\n",uVar2,&DAT_3c0534d4,
               "gpio_sleep_set_pull_mode",uVar4,pcVar5);
  return 0x102;
}
