/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b458 FUN_4201b458 */

undefined4 FUN_4201b458(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;

  if (param_1 == (int *)0x0) {
    uVar2 = FUN_403960b4();
    pcVar8 = "E (%lu) %s: %s(%d): timer_conf argument is invalid\n";
    uVar7 = 0x30a;
  }
  else {
    uVar5 = param_1[2];
    if (*param_1 == 0) {
      if (uVar5 < 4) {
        if ((char)param_1[5] != '\0') {
          if (DAT_3fcd7d08 == 0) {
            uVar2 = FUN_403960b4();
            FUN_4039611c(1,&DAT_3c05561c,"E (%lu) %s: %s(%d): %s\n",uVar2,&DAT_3c05561c,
                         "ledc_timer_del",0x2e5,"LEDC is not initialized");
          }
          else {
            FUN_4038ebd0(&DAT_3fcb27a0,0xffffffff);
            iVar4 = DAT_3fcd7d08;
            iVar6 = DAT_3fcd7d08 + uVar5;
            if ((*(char *)(iVar6 + 0x10) != '\0') && (*(char *)(iVar6 + 0xc) != '\0')) {
              cVar1 = *(char *)(DAT_3fcd7d08 + 0x24);
              *(undefined1 *)(iVar6 + 0x10) = 0;
              if (cVar1 != '\0') {
                if (*(int *)(iVar4 + 8) == 9) {
                  FUN_42009308(1,0);
                  *(undefined1 *)(DAT_3fcd7d08 + 0x24) = 0;
                  FUN_4038ecd8(&DAT_3fcb27a0);
                  return 0;
                }
                if (*(int *)(iVar4 + 8) == 0xb) {
                  FUN_42009308(5,0);
                  *(undefined1 *)(DAT_3fcd7d08 + 0x24) = 0;
                }
              }
              FUN_4038ecd8(&DAT_3fcb27a0);
              return 0;
            }
            FUN_4038ecd8(&DAT_3fcb27a0);
            uVar2 = FUN_403960b4();
            FUN_4039611c(1,&DAT_3c05561c,
                         "E (%lu) %s: %s(%d): timer hasn\'t been configured, or it is still running, please stop it with ledc_timer_pause first\n"
                         ,uVar2,&DAT_3c05561c,"ledc_timer_del",0x304);
          }
          return 0x103;
        }
        iVar6 = param_1[1];
        iVar4 = param_1[3];
        if ((0xd < iVar6 - 1U) || (iVar4 == 0 || 0xd < iVar6 - 1U)) {
          uVar2 = FUN_403960b4();
          FUN_4039611c(1,&DAT_3c05561c,"E (%lu) %s: freq_hz=%lu duty_resolution=%lu\n",uVar2,
                       &DAT_3c05561c,iVar4,iVar6);
          return 0x102;
        }
        iVar3 = FUN_4201ac54();
        if ((iVar3 == 0) && (DAT_3fcd7d08 == 0)) {
          return 0x101;
        }
        iVar4 = FUN_4201ae68(uVar5,param_1[4],iVar4,iVar6);
        if (iVar4 == 0) {
          FUN_4201b3a0(0,uVar5);
          FUN_4201b2dc(0,uVar5);
          return 0;
        }
        return 0xffffffff;
      }
      uVar2 = FUN_403960b4();
      pcVar8 = "E (%lu) %s: %s(%d): timer_num argument is invalid\n";
      uVar7 = 0x310;
    }
    else {
      uVar2 = FUN_403960b4();
      pcVar8 = "E (%lu) %s: %s(%d): speed_mode argument is invalid\n";
      uVar7 = 0x30f;
    }
  }
  FUN_4039611c(1,&DAT_3c05561c,pcVar8,uVar2,&DAT_3c05561c,"ledc_timer_config",uVar7);
  return 0x102;
}
