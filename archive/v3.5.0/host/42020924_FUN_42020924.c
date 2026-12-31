/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020924 FUN_42020924 */

undefined4 FUN_42020924(int param_1,uint param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (param_1 == 0) {
    if (param_2 < 8) {
      if (param_4 < 0x4000) {
        if (DAT_3fcd4fec == 0) {
          uVar1 = FUN_4038c340();
          FUN_4038c3a8(1,&DAT_3c054f88,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c054f88,
                       "ledc_set_duty_with_hpoint",0x40f,"LEDC is not initialized");
          return 0x103;
        }
        FUN_4201fe88(0,param_2);
        FUN_40386b38(&DAT_3fca5688,0xffffffff);
        FUN_40389904(DAT_3fcd4fec,param_2,param_4);
        if (-1 < param_3) {
          FUN_4038980c(DAT_3fcd4fec,param_2,param_3);
        }
        FUN_40389844(DAT_3fcd4fec,param_2,0,1,1,0,1);
        FUN_40386c40(&DAT_3fca5688);
        if (*(int *)(&DAT_3fcd4fcc + param_2 * 4) != 0) {
          FUN_40386324(*(undefined4 *)(*(int *)(&DAT_3fcd4fcc + param_2 * 4) + 0x18),0,0);
        }
        return 0;
      }
      uVar1 = FUN_4038c340();
      pcVar3 = "E (%lu) %s: %s(%d): hpoint argument is invalid\n";
      uVar2 = 0x40e;
    }
    else {
      uVar1 = FUN_4038c340();
      pcVar3 = "E (%lu) %s: %s(%d): channel argument is invalid\n";
      uVar2 = 0x40d;
    }
  }
  else {
    uVar1 = FUN_4038c340();
    pcVar3 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
    uVar2 = 0x40c;
  }
  FUN_4038c3a8(1,&DAT_3c054f88,pcVar3,uVar1,&DAT_3c054f88,"ledc_set_duty_with_hpoint",uVar2);
  return 0x102;
}
