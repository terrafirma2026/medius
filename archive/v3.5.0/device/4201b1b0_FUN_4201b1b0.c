/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b1b0 FUN_4201b1b0 */

undefined4 FUN_4201b1b0(int param_1,int param_2,uint param_3)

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
      if (DAT_3fcd7d08 == (int *)0x0) {
        uVar3 = FUN_403960b4();
        FUN_4039611c(1,&DAT_3c05561c,"E (%lu) %s: %s(%d): %s\n",uVar3,&DAT_3c05561c,
                     "ledc_bind_channel_timer",0x153,"LEDC is not initialized");
        return 0x103;
      }
      memw();
      uVar5 = *(uint *)(*DAT_3fcd7d08 + param_2 * 0x14 + DAT_3fcd7d08[1] * 0xa0);
      FUN_4038ebd0(&DAT_3fcb27a0,0xffffffff);
      piVar2 = DAT_3fcd7d08;
      puVar7 = (uint *)(*DAT_3fcd7d08 + param_2 * 0x14 + DAT_3fcd7d08[1] * 0xa0);
      memw();
      memw();
      *puVar7 = *puVar7 & 0xfffffffc | param_3 & 3;
      FUN_40391640(piVar2,param_2);
      uVar5 = uVar5 & 3;
      if ((*(char *)((int)DAT_3fcd7d08 + param_2 + 0x18) == '\0') || (uVar5 == param_3)) {
        FUN_4038ecd8(&DAT_3fcb27a0);
      }
      else {
        cVar1 = *(char *)((int)DAT_3fcd7d08 + uVar5 + 0x20);
        if (cVar1 != '\0') {
          *(char *)((int)DAT_3fcd7d08 + uVar5 + 0x20) = cVar1 + -1;
        }
        iVar4 = FUN_4201ad24(param_3);
        FUN_4038ecd8(&DAT_3fcb27a0);
        if (iVar4 != 0) {
          uVar3 = FUN_403960b4();
          FUN_4039611c(2,&DAT_3c05561c,"W (%lu) %s: the binded timer can\'t keep alive in sleep\n",
                       uVar3,&DAT_3c05561c);
        }
      }
      return 0;
    }
    uVar3 = FUN_403960b4();
    pcVar8 = "E (%lu) %s: %s(%d): timer_select argument is invalid\n";
    uVar6 = 0x152;
  }
  else {
    uVar3 = FUN_403960b4();
    pcVar8 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
    uVar6 = 0x151;
  }
  FUN_4039611c(1,&DAT_3c05561c,pcVar8,uVar3,&DAT_3c05561c,"ledc_bind_channel_timer",uVar6);
  return 0x102;
}
