/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42011b88 FUN_42011b88 */

/* WARNING: Removing unreachable block (ram,0x42011bf4) */
/* WARNING: Removing unreachable block (ram,0x42011bf6) */

undefined4 FUN_42011b88(uint param_1,uint param_2)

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
          puVar4 = (uint *)(&PTR_DAT_3c056cdc)[param_1];
          memw();
          memw();
          *puVar4 = *puVar4 & 0xffffffef;
          goto joined_r0x42011cc0;
        }
        uVar1 = FUN_403960b4();
        pcVar5 = "gpio_sleep_input_disable";
        uVar3 = 0x368;
      }
      else {
        if ((uVar2 & 1) == 0) {
          puVar4 = (uint *)(&PTR_DAT_3c056cdc)[param_1];
          memw();
          memw();
          *puVar4 = *puVar4 | 0x10;
joined_r0x42011cc0:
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
        uVar1 = FUN_403960b4();
        pcVar5 = "gpio_sleep_input_enable";
        uVar3 = 0x36f;
      }
      FUN_4039611c(1,&DAT_3c0539b0,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c0539b0,pcVar5,uVar3,
                   "GPIO number error");
      if ((param_2 & 2) == 0) {
        uVar1 = FUN_403960b4();
        pcVar5 = "gpio_sleep_output_disable";
        pcVar6 = "GPIO number error";
        uVar3 = 0x376;
      }
      else {
        uVar1 = FUN_403960b4();
        pcVar5 = "gpio_sleep_output_enable";
        pcVar6 = "GPIO output gpio_num error";
        uVar3 = 0x37d;
      }
      FUN_4039611c(1,&DAT_3c0539b0,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c0539b0,pcVar5,uVar3,
                   pcVar6);
      return 0;
    }
  }
  uVar1 = FUN_403960b4();
  FUN_4039611c(1,&DAT_3c0539b0,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c0539b0,
               "gpio_sleep_set_direction",900,"GPIO number error");
  return 0x102;
}
