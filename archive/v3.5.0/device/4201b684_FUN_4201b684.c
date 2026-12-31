/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b684 FUN_4201b684 */

undefined4 FUN_4201b684(int param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint *puVar3;

  if (param_1 == 0) {
    if (param_2 < 8) {
      if (DAT_3fcd7d08 != (int *)0x0) {
        FUN_4038ebac();
        FUN_4038ebd0(&DAT_3fcb27a0,0xffffffff);
        piVar1 = DAT_3fcd7d08;
        puVar3 = (uint *)(*DAT_3fcd7d08 + param_2 * 0x14 + DAT_3fcd7d08[1] * 0xa0);
        memw();
        memw();
        *puVar3 = *puVar3 | 4;
        FUN_40391548(piVar1,param_2);
        FUN_40391640(DAT_3fcd7d08,param_2);
        FUN_4038ebac();
        FUN_4038ecd8(&DAT_3fcb27a0);
        return 0;
      }
      if (DAT_3fcb1150 != 0) {
        uVar2 = FUN_403960b4();
        ets_printf("E (%lu) %s: %s(%d): %s\n",uVar2,&DAT_3c05561c,"ledc_update_duty",0x3dc,
                   "LEDC is not initialized");
      }
      return 0x103;
    }
    if (DAT_3fcb1150 != 0) {
      uVar2 = FUN_403960b4();
      ets_printf("E (%lu) %s: %s(%d): channel argument is invalid\n",uVar2,&DAT_3c05561c,
                 "ledc_update_duty",0x3db);
    }
  }
  else if (DAT_3fcb1150 != 0) {
    uVar2 = FUN_403960b4();
    ets_printf("E (%lu) %s: %s(%d): speed_mode argument is invalid\n",uVar2,&DAT_3c05561c,
               "ledc_update_duty",0x3da);
  }
  return 0x102;
}
