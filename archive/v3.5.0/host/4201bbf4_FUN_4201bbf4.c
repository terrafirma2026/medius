/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201bbf4 FUN_4201bbf4 */

/* WARNING: Removing unreachable block (ram,0x4201bc60) */
/* WARNING: Removing unreachable block (ram,0x4201bc62) */

undefined4 FUN_4201bbf4(uint param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  char *pcVar5;
  char *pcVar6;

  if (-1 < (int)param_1) {
    uVar2 = 0x3fffe << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f)) |
            0xfc3fffffU >> (param_1 & 0x1f);
    if ((param_1 >> 5 & 1) != 0) {
      uVar2 = 0x1ffff >> (param_1 & 0x1f);
    }
    if ((uVar2 & 1) == 1) {
      uVar2 = -0x40000 << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f)) |
              0x3c00000U >> (param_1 & 0x1f);
      if ((param_1 >> 5 & 1) != 0) {
        uVar2 = -0x20000 >> (param_1 & 0x1f);
      }
      if ((param_2 & 1) == 0) {
        if ((uVar2 & 1) == 0) {
          puVar4 = (uint *)(&PTR_DAT_3c061758)[param_1];
          memw();
          memw();
          *puVar4 = *puVar4 & 0xffffffef;
          goto joined_r0x4201bd2c;
        }
        uVar1 = FUN_4038c340();
        pcVar5 = "gpio_sleep_input_disable";
        uVar3 = 0x368;
      }
      else {
        if ((uVar2 & 1) == 0) {
          puVar4 = (uint *)(&PTR_DAT_3c061758)[param_1];
          memw();
          memw();
          *puVar4 = *puVar4 | 0x10;
joined_r0x4201bd2c:
          if ((param_2 & 2) == 0) {
            memw();
            memw();
            *puVar4 = *puVar4 & 0xfffffffe;
            return 0;
          }
          memw();
          memw();
          *puVar4 = *puVar4 | 1;
          return 0;
        }
        uVar1 = FUN_4038c340();
        pcVar5 = "gpio_sleep_input_enable";
        uVar3 = 0x36f;
      }
      FUN_4038c3a8(1,&DAT_3c0534d4,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c0534d4,pcVar5,uVar3,
                   "GPIO number error");
      if ((param_2 & 2) == 0) {
        uVar1 = FUN_4038c340();
        pcVar5 = "gpio_sleep_output_disable";
        pcVar6 = "GPIO number error";
        uVar3 = 0x376;
      }
      else {
        uVar1 = FUN_4038c340();
        pcVar5 = "gpio_sleep_output_enable";
        pcVar6 = "GPIO output gpio_num error";
        uVar3 = 0x37d;
      }
      FUN_4038c3a8(1,&DAT_3c0534d4,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c0534d4,pcVar5,uVar3,
                   pcVar6);
      return 0;
    }
  }
  uVar1 = FUN_4038c340();
  FUN_4038c3a8(1,&DAT_3c0534d4,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c0534d4,
               "gpio_sleep_set_direction",900,"GPIO number error");
  return 0x102;
}
