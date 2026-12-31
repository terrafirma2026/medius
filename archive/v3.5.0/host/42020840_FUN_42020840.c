/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020840 FUN_42020840 */

undefined4 FUN_42020840(int param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint *puVar3;

  if (param_1 == 0) {
    if (param_2 < 8) {
      if (DAT_3fcd4fec != (int *)0x0) {
        FUN_40386b14();
        FUN_40386b38(&DAT_3fca5688,0xffffffff);
        piVar1 = DAT_3fcd4fec;
        puVar3 = (uint *)(*DAT_3fcd4fec + param_2 * 0x14 + DAT_3fcd4fec[1] * 0xa0);
        memw();
        memw();
        *puVar3 = *puVar3 | 4;
        FUN_403897e4(piVar1,param_2);
        FUN_403898dc(DAT_3fcd4fec,param_2);
        FUN_40386b14();
        FUN_40386c40(&DAT_3fca5688);
        return 0;
      }
      if (DAT_3fca4d38 != 0) {
        uVar2 = FUN_4038c340();
        ets_printf("E (%lu) %s: %s(%d): %s\n",uVar2,&DAT_3c054f88,"ledc_update_duty",0x3dc,
                   "LEDC is not initialized");
      }
      return 0x103;
    }
    if (DAT_3fca4d38 != 0) {
      uVar2 = FUN_4038c340();
      ets_printf("E (%lu) %s: %s(%d): channel argument is invalid\n",uVar2,&DAT_3c054f88,
                 "ledc_update_duty",0x3db);
    }
  }
  else if (DAT_3fca4d38 != 0) {
    uVar2 = FUN_4038c340();
    ets_printf("E (%lu) %s: %s(%d): speed_mode argument is invalid\n",uVar2,&DAT_3c054f88,
               "ledc_update_duty",0x3da);
  }
  return 0x102;
}
