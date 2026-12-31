/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202055c FUN_4202055c */

undefined4 FUN_4202055c(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;

  if (param_1 == 0) {
    if (param_2 < 4) {
      if (DAT_3fcd4fec == (int *)0x0) {
        uVar1 = FUN_4038c340();
        FUN_4038c3a8(1,&DAT_3c054f88,"E (%lu) %s: %s(%d): %s\n",uVar1,&DAT_3c054f88,
                     "ledc_timer_resume",0x186,"LEDC is not initialized");
        return 0x103;
      }
      FUN_40386b38(&DAT_3fca5688,0xffffffff);
      iVar3 = (DAT_3fcd4fec[1] * 4 + param_2) * 8 + *DAT_3fcd4fec;
      *(undefined1 *)((int)DAT_3fcd4fec + param_2 + 0xc) = 0;
      memw();
      memw();
      *(uint *)(iVar3 + 0xa0) = *(uint *)(iVar3 + 0xa0) & 0xffbfffff;
      FUN_40386c40(&DAT_3fca5688);
      return 0;
    }
    uVar1 = FUN_4038c340();
    pcVar4 = "E (%lu) %s: %s(%d): timer_select argument is invalid\n";
    uVar2 = 0x185;
  }
  else {
    uVar1 = FUN_4038c340();
    pcVar4 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
    uVar2 = 0x184;
  }
  FUN_4038c3a8(1,&DAT_3c054f88,pcVar4,uVar1,&DAT_3c054f88,"ledc_timer_resume",uVar2);
  return 0x102;
}
