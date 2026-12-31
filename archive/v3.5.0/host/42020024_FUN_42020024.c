/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020024 FUN_42020024 */

undefined4 FUN_42020024(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint local_28;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  if (param_2 == 0) {
    uVar8 = param_3 << 0x20 - (0x20 - (param_4 & 0x1f));
    piVar3 = &DAT_3c061f7c;
    uVar2 = uVar8 >> 1;
    local_28 = 0;
    do {
      param_2 = *piVar3;
      if (((param_2 != 9) || (DAT_3fcd4fc4 != 0)) || (iVar1 = FUN_4201fdd8(), iVar1 != 0)) {
        FUN_4201f718(param_2,0,&local_28);
        uVar4 = local_28 * 0x100 + uVar2;
        iVar1 = __udivdi3(uVar4,(local_28 >> 0x18) + (uint)(uVar4 < uVar2),uVar8,0);
        if (iVar1 - 0x100U < 0x3ff00) goto LAB_42020137;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != (int *)&DAT_3c061f88);
  }
  else if (param_2 == 9) {
    if (((DAT_3fcd4fc4 != 0) || (iVar1 = FUN_4201fdd8(), iVar1 != 0)) &&
       (uVar4 = param_3 << 0x20 - (0x20 - (param_4 & 0x1f)), uVar8 = uVar4 >> 1,
       uVar2 = DAT_3fcd4fc4 * 0x100 + uVar8,
       iVar1 = __udivdi3(uVar2,(DAT_3fcd4fc4 >> 0x18) + (uint)(uVar2 < uVar8),uVar4,0),
       iVar1 - 0x100U < 0x3ff00)) {
      FUN_40386b38(&DAT_3fca5688,0xffffffff);
      piVar3 = DAT_3fcd4fec;
      iVar9 = DAT_3fcd4fec[2];
      if (iVar9 != -1) goto LAB_42020164;
      *(undefined1 *)((int)DAT_3fcd4fec + param_1 + 0x10) = 1;
      piVar3[2] = 9;
      FUN_4202aa3c(9,1);
      iVar9 = *DAT_3fcd4fec;
      uVar2 = 2;
      goto LAB_420201f8;
    }
  }
  else {
    local_28 = 0;
    FUN_4201f718(param_2,0,&local_28);
    uVar4 = param_3 << 0x20 - (0x20 - (param_4 & 0x1f));
    uVar2 = uVar4 >> 1;
    uVar8 = local_28 * 0x100 + uVar2;
    iVar1 = __udivdi3(uVar8,(local_28 >> 0x18) + (uint)(uVar8 < uVar2),uVar4,0);
    if (iVar1 - 0x100U < 0x3ff00) {
LAB_42020137:
      if (param_2 != -1) goto LAB_42020149;
LAB_4202013a:
      do {
        iVar1 = 0;
        FUN_40391eb0(0,0);
LAB_42020149:
        FUN_40386b38(&DAT_3fca5688,0xffffffff);
        iVar9 = DAT_3fcd4fec[2];
        if (iVar9 == -1) {
LAB_420201be:
          piVar3 = DAT_3fcd4fec;
          *(undefined1 *)((int)DAT_3fcd4fec + param_1 + 0x10) = 1;
          piVar3[2] = param_2;
          FUN_4202aa3c(param_2,1);
          iVar9 = *DAT_3fcd4fec;
          uVar2 = 1;
          if (param_2 != 4) {
            if (param_2 == 9) {
              uVar2 = 2;
            }
            else {
              uVar2 = -(uint)(param_2 == 0xb) & 3;
            }
          }
LAB_420201f8:
          piVar3 = DAT_3fcd4fec;
          memw();
          memw();
          *(uint *)(iVar9 + 0xd0) = *(uint *)(iVar9 + 0xd0) & 0xfffffffc | uVar2;
          iVar9 = (int)piVar3 + param_1;
        }
        else {
LAB_42020164:
          piVar3 = DAT_3fcd4fec;
          iVar5 = 0;
          iVar7 = 4;
          if (iVar9 != param_2) {
            do {
              if ((param_1 != iVar5) && (*(char *)((int)DAT_3fcd4fec + iVar5 + 0x10) != '\0')) {
                FUN_40386c40(&DAT_3fca5688);
                uVar6 = FUN_4038c340();
                FUN_4038c3a8(1,&DAT_3c054f88,
                             "E (%lu) %s: %s(%d): timer clock conflict, already is %d but attempt to %d\n"
                             ,uVar6,&DAT_3c054f88,"ledc_set_timer_div",0x2b3,DAT_3fcd4fec[2],param_2
                            );
                goto LAB_420202cd;
              }
              iVar5 = iVar5 + 1;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
            goto LAB_420201be;
          }
          iVar9 = (int)DAT_3fcd4fec + param_1;
          *(undefined1 *)(iVar9 + 0x10) = 1;
        }
        if ((*(char *)(iVar9 + 0x20) == '\0') || ((char)piVar3[9] != '\0')) {
LAB_420202e0:
          FUN_40386c40(&DAT_3fca5688);
          FUN_4201ff3c(0,param_1,iVar1,param_4,4);
          FUN_40386b38(&DAT_3fca5688,0xffffffff);
          param_1 = (int)DAT_3fcd4fec + param_1;
          if ((*(char *)(param_1 + 0x20) == '\0') || ((char)DAT_3fcd4fec[9] != '\0')) {
            FUN_40386c40(&DAT_3fca5688);
            goto LAB_420202a8;
          }
          goto LAB_4202013a;
        }
        if (piVar3[2] == 9) {
          uVar6 = 1;
LAB_42020268:
          FUN_4200764c(uVar6,1);
          *(undefined1 *)(DAT_3fcd4fec + 9) = 1;
          goto LAB_420202e0;
        }
        if (piVar3[2] == 0xb) {
          uVar6 = 5;
          goto LAB_42020268;
        }
        *(undefined1 *)(iVar9 + 0x20) = 0;
        FUN_40386c40(&DAT_3fca5688);
        FUN_4201ff3c(0,param_1,iVar1,param_4,4);
        FUN_40386b38(&DAT_3fca5688,0xffffffff);
        param_1 = (int)DAT_3fcd4fec + param_1;
        if ((*(char *)(param_1 + 0x20) == '\0') || ((char)DAT_3fcd4fec[9] != '\0'))
        goto LAB_42020287;
      } while( true );
    }
  }
  uVar6 = FUN_4038c340();
  FUN_4038c3a8(1,&DAT_3c054f88,
               "E (%lu) %s: requested frequency %d and duty resolution %d can not be achieved, try reducing freq_hz or duty_resolution. div_param=%lu\n"
               ,uVar6,&DAT_3c054f88,param_3,param_4,0);
LAB_420202cd:
  uVar6 = 0xffffffff;
LAB_42020352:
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar6;
LAB_42020287:
  FUN_40386c40(&DAT_3fca5688);
  uVar6 = FUN_4038c340();
  FUN_4038c3a8(2,&DAT_3c054f88,"W (%lu) %s: the timer can\'t keep alive in sleep\n",uVar6,
               &DAT_3c054f88);
LAB_420202a8:
  uVar6 = 0;
  goto LAB_42020352;
}
