/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202036c FUN_4202036c */

undefined4 FUN_4202036c(int param_1,int param_2,uint param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint *puVar7;
  char *pcVar8;

  if (param_1 == 0) {
    if (param_3 < 4) {
      if (DAT_3fcd4fec == (int *)0x0) {
        uVar3 = FUN_4038c340();
        FUN_4038c3a8(1,&DAT_3c054f88,"E (%lu) %s: %s(%d): %s\n",uVar3,&DAT_3c054f88,
                     "ledc_bind_channel_timer",0x153,"LEDC is not initialized");
        return 0x103;
      }
      memw();
      uVar5 = *(uint *)(*DAT_3fcd4fec + param_2 * 0x14 + DAT_3fcd4fec[1] * 0xa0);
      FUN_40386b38(&DAT_3fca5688,0xffffffff);
      piVar2 = DAT_3fcd4fec;
      puVar7 = (uint *)(*DAT_3fcd4fec + param_2 * 0x14 + DAT_3fcd4fec[1] * 0xa0);
      memw();
      memw();
      *puVar7 = *puVar7 & 0xfffffffc | param_3 & 3;
      FUN_403898dc(piVar2,param_2);
      uVar5 = uVar5 & 3;
      if ((*(char *)((int)DAT_3fcd4fec + param_2 + 0x18) == '\0') || (uVar5 == param_3)) {
        FUN_40386c40(&DAT_3fca5688);
      }
      else {
        cVar1 = *(char *)((int)DAT_3fcd4fec + uVar5 + 0x20);
        if (cVar1 != '\0') {
          *(char *)((int)DAT_3fcd4fec + uVar5 + 0x20) = cVar1 + -1;
        }
        iVar4 = FUN_4201fee0(param_3);
        FUN_40386c40(&DAT_3fca5688);
        if (iVar4 != 0) {
          uVar3 = FUN_4038c340();
          FUN_4038c3a8(2,&DAT_3c054f88,"W (%lu) %s: the binded timer can\'t keep alive in sleep\n",
                       uVar3,&DAT_3c054f88);
        }
      }
      return 0;
    }
    uVar3 = FUN_4038c340();
    pcVar8 = "E (%lu) %s: %s(%d): timer_select argument is invalid\n";
    uVar6 = 0x152;
  }
  else {
    uVar3 = FUN_4038c340();
    pcVar8 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
    uVar6 = 0x151;
  }
  FUN_4038c3a8(1,&DAT_3c054f88,pcVar8,uVar3,&DAT_3c054f88,"ledc_bind_channel_timer",uVar6);
  return 0x102;
}
