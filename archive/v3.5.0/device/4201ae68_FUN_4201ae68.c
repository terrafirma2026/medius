/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ae68 FUN_4201ae68 */

undefined4 FUN_4201ae68(int param_1,int param_2,int param_3,uint param_4)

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
  iStack_24 = DAT_3fcc21a4;
  if (param_2 == 0) {
    uVar8 = param_3 << 0x20 - (0x20 - (param_4 & 0x1f));
    piVar3 = &DAT_3c057588;
    uVar2 = uVar8 >> 1;
    local_28 = 0;
    do {
      param_2 = *piVar3;
      if (((param_2 != 9) || (DAT_3fcd7ce0 != 0)) || (iVar1 = FUN_4201ac20(), iVar1 != 0)) {
        FUN_4201c5cc(param_2,0,&local_28);
        uVar4 = local_28 * 0x100 + uVar2;
        iVar1 = __udivdi3(uVar4,(local_28 >> 0x18) + (uint)(uVar4 < uVar2),uVar8,0);
        if (iVar1 - 0x100U < 0x3ff00) goto LAB_4201af7b;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != (int *)&DAT_3c057594);
  }
  else if (param_2 == 9) {
    if (((DAT_3fcd7ce0 != 0) || (iVar1 = FUN_4201ac20(), iVar1 != 0)) &&
       (uVar4 = param_3 << 0x20 - (0x20 - (param_4 & 0x1f)), uVar8 = uVar4 >> 1,
       uVar2 = DAT_3fcd7ce0 * 0x100 + uVar8,
       iVar1 = __udivdi3(uVar2,(DAT_3fcd7ce0 >> 0x18) + (uint)(uVar2 < uVar8),uVar4,0),
       iVar1 - 0x100U < 0x3ff00)) {
      FUN_4038ebd0(&DAT_3fcb27a0,0xffffffff);
      piVar3 = DAT_3fcd7d08;
      iVar9 = DAT_3fcd7d08[2];
      if (iVar9 != -1) goto LAB_4201afa8;
      *(undefined1 *)((int)DAT_3fcd7d08 + param_1 + 0x10) = 1;
      piVar3[2] = 9;
      FUN_42025dd8(9,1);
      iVar9 = *DAT_3fcd7d08;
      uVar2 = 2;
      goto LAB_4201b03c;
    }
  }
  else {
    local_28 = 0;
    FUN_4201c5cc(param_2,0,&local_28);
    uVar4 = param_3 << 0x20 - (0x20 - (param_4 & 0x1f));
    uVar2 = uVar4 >> 1;
    uVar8 = local_28 * 0x100 + uVar2;
    iVar1 = __udivdi3(uVar8,(local_28 >> 0x18) + (uint)(uVar8 < uVar2),uVar4,0);
    if (iVar1 - 0x100U < 0x3ff00) {
LAB_4201af7b:
      if (param_2 != -1) goto LAB_4201af8d;
LAB_4201af7e:
      do {
        iVar1 = 0;
        FUN_40396858(0,0);
LAB_4201af8d:
        FUN_4038ebd0(&DAT_3fcb27a0,0xffffffff);
        iVar9 = DAT_3fcd7d08[2];
        if (iVar9 == -1) {
LAB_4201b002:
          piVar3 = DAT_3fcd7d08;
          *(undefined1 *)((int)DAT_3fcd7d08 + param_1 + 0x10) = 1;
          piVar3[2] = param_2;
          FUN_42025dd8(param_2,1);
          iVar9 = *DAT_3fcd7d08;
          uVar2 = 1;
          if (param_2 != 4) {
            if (param_2 == 9) {
              uVar2 = 2;
            }
            else {
              uVar2 = -(uint)(param_2 == 0xb) & 3;
            }
          }
LAB_4201b03c:
          piVar3 = DAT_3fcd7d08;
          memw();
          memw();
          *(uint *)(iVar9 + 0xd0) = *(uint *)(iVar9 + 0xd0) & 0xfffffffc | uVar2;
          iVar9 = (int)piVar3 + param_1;
        }
        else {
LAB_4201afa8:
          piVar3 = DAT_3fcd7d08;
          iVar5 = 0;
          iVar7 = 4;
          if (iVar9 != param_2) {
            do {
              if ((param_1 != iVar5) && (*(char *)((int)DAT_3fcd7d08 + iVar5 + 0x10) != '\0')) {
                FUN_4038ecd8(&DAT_3fcb27a0);
                uVar6 = FUN_403960b4();
                FUN_4039611c(1,&DAT_3c05561c,
                             "E (%lu) %s: %s(%d): timer clock conflict, already is %d but attempt to %d\n"
                             ,uVar6,&DAT_3c05561c,"ledc_set_timer_div",0x2b3,DAT_3fcd7d08[2],param_2
                            );
                goto LAB_4201b111;
              }
              iVar5 = iVar5 + 1;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
            goto LAB_4201b002;
          }
          iVar9 = (int)DAT_3fcd7d08 + param_1;
          *(undefined1 *)(iVar9 + 0x10) = 1;
        }
        if ((*(char *)(iVar9 + 0x20) == '\0') || ((char)piVar3[9] != '\0')) {
LAB_4201b124:
          FUN_4038ecd8(&DAT_3fcb27a0);
          FUN_4201ad80(0,param_1,iVar1,param_4,4);
          FUN_4038ebd0(&DAT_3fcb27a0,0xffffffff);
          param_1 = (int)DAT_3fcd7d08 + param_1;
          if ((*(char *)(param_1 + 0x20) == '\0') || ((char)DAT_3fcd7d08[9] != '\0')) {
            FUN_4038ecd8(&DAT_3fcb27a0);
            goto LAB_4201b0ec;
          }
          goto LAB_4201af7e;
        }
        if (piVar3[2] == 9) {
          uVar6 = 1;
LAB_4201b0ac:
          FUN_42009308(uVar6,1);
          *(undefined1 *)(DAT_3fcd7d08 + 9) = 1;
          goto LAB_4201b124;
        }
        if (piVar3[2] == 0xb) {
          uVar6 = 5;
          goto LAB_4201b0ac;
        }
        *(undefined1 *)(iVar9 + 0x20) = 0;
        FUN_4038ecd8(&DAT_3fcb27a0);
        FUN_4201ad80(0,param_1,iVar1,param_4,4);
        FUN_4038ebd0(&DAT_3fcb27a0,0xffffffff);
        param_1 = (int)DAT_3fcd7d08 + param_1;
        if ((*(char *)(param_1 + 0x20) == '\0') || ((char)DAT_3fcd7d08[9] != '\0'))
        goto LAB_4201b0cb;
      } while( true );
    }
  }
  uVar6 = FUN_403960b4();
  FUN_4039611c(1,&DAT_3c05561c,
               "E (%lu) %s: requested frequency %d and duty resolution %d can not be achieved, try reducing freq_hz or duty_resolution. div_param=%lu\n"
               ,uVar6,&DAT_3c05561c,param_3,param_4,0);
LAB_4201b111:
  uVar6 = 0xffffffff;
LAB_4201b196:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar6;
LAB_4201b0cb:
  FUN_4038ecd8(&DAT_3fcb27a0);
  uVar6 = FUN_403960b4();
  FUN_4039611c(2,&DAT_3c05561c,"W (%lu) %s: the timer can\'t keep alive in sleep\n",uVar6,
               &DAT_3c05561c);
LAB_4201b0ec:
  uVar6 = 0;
  goto LAB_4201b196;
}
