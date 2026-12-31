/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200da04 FUN_4200da04 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200da04(byte param_1,char *param_2,ushort param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 uStack_32;
  char cStack_31;
  undefined4 uStack_30;
  undefined2 uStack_2a;
  undefined1 uStack_28;
  undefined1 uStack_27;
  char cStack_26;
  undefined1 uStack_25;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  uStack_30 = 0;
  if (param_1 == 0x2d) {
    FUN_4201a96c(&uStack_32,&cStack_31);
    uStack_2a = 0x503;
    cStack_26 = cStack_31;
    uStack_28 = 0;
    uStack_27 = uStack_32;
    uStack_25 = FUN_4202a8b4(&DAT_3fcc2148);
    FUN_4038428c(0x2e,0,&uStack_2a,6);
    goto LAB_4200dc35;
  }
  DAT_3fcc2144 = FUN_40377140();
  if (param_1 != 0x2b) {
    if (param_1 < 0x2c) {
      if (param_1 == 0x28) {
        if (param_3 < 3) {
          FUN_4200d92c(1,0x1a);
        }
        else {
          cStack_31 = '\0';
          iVar4 = FUN_4202a76c(&DAT_3fcc2148,*(undefined2 *)param_2,param_2 + 2,param_3 - 2,
                               &uStack_30,&cStack_31);
          if (iVar4 == 0) {
            if (cStack_31 != '\0') {
              FUN_4200d92c(1,2,uStack_30);
            }
          }
          else {
            FUN_4200d92c(1,iVar4,uStack_30);
          }
        }
      }
      else if (param_1 == 0x2a) {
        uVar5 = FUN_4201a5b8(&DAT_3fcc2148,&uStack_30);
        FUN_4200d92c(2,uVar5,uStack_30);
      }
      else if (param_1 == 0x27) {
        if (param_3 < 0x24) {
          FUN_4200d92c(0,0x1a,0);
        }
        else {
          FUN_4203eda8(1);
          FUN_4202d6a0(1);
          FUN_4201ad98(3);
          uVar5 = *(undefined4 *)param_2;
          iVar4 = FUN_4201a524(&DAT_3fcc2148,uVar5,param_2 + 4,&uStack_30);
          iVar2 = FUN_4200d92c(0,iVar4,uStack_30);
          if ((iVar4 != 1) && (iVar3 = FUN_4202a8b4(&DAT_3fcc2148), iVar3 == 0)) {
            FUN_4203eda8();
            FUN_4202d6a0(0);
            FUN_4201ad98(0);
          }
          pcVar6 = "REFUSED";
          if (iVar2 != 0) {
            pcVar6 = "sent";
          }
          FUN_4203b08c("update begin %u bytes -> status %u, answer %s",uVar5,iVar4,pcVar6);
        }
      }
      goto LAB_4200dc35;
    }
    if (param_1 == 0x2c) {
      if (param_3 != 0) {
        cVar1 = *param_2;
        FUN_4203eda8(cVar1 != '\0');
        FUN_4202d6a0(cVar1 != '\0');
        uVar5 = 3;
        if (cVar1 == '\0') {
          uVar5 = 0;
        }
        FUN_4201ad98(uVar5);
      }
      goto LAB_4200dc35;
    }
    if (param_1 != 0x2f) goto LAB_4200dc35;
    iVar4 = FUN_4202a8b4(&DAT_3fcc2148);
    if (iVar4 == 0) {
      FUN_4200d92c(4,0x19,0);
      goto LAB_4200dc35;
    }
    iVar4 = FUN_4201a8bc();
    if (iVar4 != 0) {
      uVar5 = 0x19;
      if (iVar4 != -1000) {
        uVar5 = 0x16;
      }
      FUN_4200d92c(4,uVar5,iVar4);
      goto LAB_4200dc35;
    }
    FUN_4200d92c(4,0,0);
    FUN_403879c0(0x32);
    FUN_42002600();
  }
  FUN_4202a898(&DAT_3fcc2148);
  FUN_4200d92c(3,0,0);
  FUN_4203eda8(0);
  FUN_4202d6a0(0);
  FUN_4201ad98(0);
LAB_4200dc35:
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
