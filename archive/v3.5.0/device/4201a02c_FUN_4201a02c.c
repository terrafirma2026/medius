/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a02c FUN_4201a02c */

int FUN_4201a02c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_68;
  undefined1 uStack_64;
  char cStack_63;
  byte bStack_62;
  undefined1 auStack_5c [24];
  undefined1 uStack_44;
  char cStack_43;
  byte bStack_42;
  int local_24;

  uVar7 = 0;
  uVar6 = *(uint *)(param_1 + 0xc);
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if ((uVar6 + 8 < 7) && ((1 << ((byte)(uVar6 + 8) & 0x1f) & 0x51U) != 0)) {
    uVar7 = 0;
    iVar1 = (**(code **)(**(int **)(param_1 + 0x50) + 0xc))
                      (*(int **)(param_1 + 0x50),*(int *)(param_1 + 8) + 0x20,param_1 + 0x18);
    if (iVar1 != 0) {
LAB_4201a350:
      *(undefined4 *)(param_1 + 0xc) = 0;
      goto LAB_4201a3db;
    }
    uVar6 = *(uint *)(param_1 + 0xc);
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  uVar3 = 0;
  iVar1 = 0x7d;
  while( true ) {
    uVar4 = *(uint *)((uVar3 >> 4) * 4 + param_1 + 0x18) >> (uVar3 & 0xf) * 2 & 3;
    if (uVar4 == 2) {
      if (*(int *)(param_1 + 0x3c) == -1) {
        *(uint *)(param_1 + 0x3c) = uVar3;
      }
      *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x40) + 1;
    }
    else if (uVar4 == 0) {
      *(short *)(param_1 + 0x42) = *(short *)(param_1 + 0x42) + 1;
    }
    uVar3 = uVar3 + 1;
    if (iVar1 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
    iVar1 = iVar1 + -1;
  }
  if (uVar6 == 0xfffffffe) {
    uVar6 = 0;
    iVar1 = 0x7d;
    while ((~(*(uint *)((uVar6 >> 4) * 4 + param_1 + 0x18) >> (uVar6 & 0xf) * 2) & 3) != 0) {
      uVar6 = uVar6 + 1;
      if (iVar1 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) {
        uVar6 = *(uint *)(param_1 + 0x38);
        if (uVar6 < 0x7e) goto LAB_4201a0e7;
        goto LAB_4201a169;
      }
      iVar1 = iVar1 + -1;
    }
    *(uint *)(param_1 + 0x38) = uVar6;
LAB_4201a0e7:
    do {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x50) + 0xc))
                        (*(int **)(param_1 + 0x50),
                         *(int *)(param_1 + 8) + 0x40 + (uVar6 & 0xffff) * 0x20,&local_68,4);
      if (iVar1 != 0) goto LAB_4201a350;
      uVar7 = *(uint *)(param_1 + 0x38);
      if (local_68 == 0xffffffff) {
        uVar3 = (uVar7 < 0x7e) * uVar7 + (uint)(uVar7 >= 0x7e) * 0x7e;
        if (uVar7 == 0) goto LAB_4201a2bb;
        break;
      }
      if (0x7d < uVar7) goto LAB_4201a3c4;
      uVar4 = *(uint *)((uVar7 >> 4) * 4 + param_1 + 0x18);
      iVar1 = FUN_420193c0(param_1,uVar7,0);
      if (iVar1 != 0) goto LAB_4201a350;
      uVar6 = *(int *)(param_1 + 0x38) + 1;
      *(uint *)(param_1 + 0x38) = uVar6;
      if ((uVar4 >> (uVar7 & 0xf) * 2 & 3) == 2) {
        *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x40) + -1;
      }
      *(short *)(param_1 + 0x42) = *(short *)(param_1 + 0x42) + 1;
    } while (uVar6 < 0x7e);
LAB_4201a169:
    uVar6 = 0;
    do {
      uVar7 = *(uint *)((uVar6 >> 4) * 4 + param_1 + 0x18) >> (uVar6 & 0xf) * 2 & 3;
      if (uVar7 == 0) {
LAB_4201a197:
        uVar2 = uVar6 + 1;
        uVar7 = 0xffffffff;
      }
      else {
        if (uVar7 == 1) {
          iVar1 = FUN_420198d8(param_1,uVar6);
          if (iVar1 == 0) goto LAB_4201a197;
          goto LAB_4201a350;
        }
        iVar1 = (**(code **)(**(int **)(param_1 + 0x50) + 0x10))
                          (*(int **)(param_1 + 0x50),
                           *(int *)(param_1 + 8) + 0x40 + (uVar6 & 0xffff) * 0x20,&uStack_64,0x20);
        if (iVar1 != 0) goto LAB_4201a350;
        iVar1 = FUN_42019050(&uStack_64,uVar6);
        uVar7 = uVar6;
        if (iVar1 == 0) {
          iVar1 = FUN_420198d8(param_1,uVar6);
          if (iVar1 != 0) {
            *(undefined4 *)(param_1 + 0xc) = 0;
            goto LAB_4201a3db;
          }
          uVar2 = uVar6 + 1;
        }
        else {
          iVar1 = FUN_420191a0(param_1 + 0x44,&uStack_64,uVar6);
          if (iVar1 != 0) goto LAB_4201a350;
          uVar4 = FUN_420192b8(param_1 + 0x44,0,&uStack_64);
          if (((byte)(cStack_63 + 0xbfU) < 2) || (cStack_63 == '!')) {
            uVar2 = bStack_62 + uVar6;
            iVar1 = -(uVar6 - 0x7e);
            uVar5 = uVar6;
            if (uVar6 < uVar2) {
              while ((*(uint *)((uVar5 >> 4) * 4 + param_1 + 0x18) >> (uVar5 & 0xf) * 2 & 3) == 2) {
                uVar5 = uVar5 + 1;
                if (uVar5 == uVar2) goto LAB_4201a26c;
                iVar1 = iVar1 + -1;
                if (iVar1 == 0) goto LAB_4201a3c4;
              }
              FUN_420198d8(param_1,uVar6);
              uVar7 = 0xffffffff;
              goto LAB_4201a278;
            }
          }
          else {
            uVar2 = uVar6 + 1;
          }
LAB_4201a26c:
          if (uVar4 < uVar6) {
            FUN_420198d8(param_1);
          }
        }
      }
LAB_4201a278:
      uVar6 = uVar2;
    } while (uVar2 < uVar3);
    if (uVar7 != 0xffffffff) {
      local_68 = 0;
      iVar1 = FUN_42019b28(param_1,uStack_64,cStack_63,auStack_5c,&local_68,&uStack_44,0xff,0xff);
      if (((iVar1 == 0) && (local_68 < uVar7)) && (iVar1 = FUN_420198d8(param_1), iVar1 != 0)) {
        *(undefined4 *)(param_1 + 0xc) = 0;
        goto LAB_4201a3db;
      }
    }
  }
  else if (((uVar6 & 0xfffffffb) == 0xfffffff8) && (uVar6 = *(uint *)(param_1 + 0x3c), uVar6 < 0x7e)
          ) {
    do {
      if ((*(uint *)((uVar6 >> 4) * 4 + param_1 + 0x18) >> (uVar6 & 0xf) * 2 & 3) == 2) {
        iVar1 = (**(code **)(**(int **)(param_1 + 0x50) + 0x10))
                          (*(int **)(param_1 + 0x50),
                           *(int *)(param_1 + 8) + 0x40 + (uVar6 & 0xffff) * 0x20,&uStack_44,0x20);
        if (iVar1 != 0) goto LAB_4201a350;
        iVar1 = FUN_42019050(&uStack_44,uVar6);
        if (iVar1 == 0) {
          iVar1 = FUN_420198d8(param_1,uVar6);
          if (iVar1 != 0) {
            *(undefined4 *)(param_1 + 0xc) = 0;
            goto LAB_4201a3db;
          }
        }
        else {
          if (bStack_42 == 0) goto LAB_4201a3c4;
          iVar1 = FUN_420191a0(param_1 + 0x44,&uStack_44,uVar6);
          if (iVar1 != 0) goto LAB_4201a350;
          uVar7 = (uint)bStack_42;
          if (((byte)(cStack_43 + 0xbfU) < 2) || (cStack_43 == '!')) {
            uVar3 = uVar6 + 1;
            uVar4 = uVar6 + uVar7;
            if (uVar3 < uVar4) {
              do {
                if (uVar3 == 0x7e) goto LAB_4201a3c4;
                if ((*(uint *)((uVar3 >> 4) * 4 + param_1 + 0x18) >> (uVar3 & 0xf) * 2 & 3) != 2) {
                  FUN_420198d8(param_1,uVar6);
                  break;
                }
                uVar3 = uVar3 + 1;
              } while (uVar3 != uVar4);
            }
          }
          uVar6 = uVar6 + (uVar7 - 1);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x7e);
  }
LAB_4201a2bb:
  iVar1 = 0;
LAB_4201a3db:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    iVar1 = FUN_403758c4();
  }
  return iVar1;
LAB_4201a3c4:
  iVar1 = -1;
  goto LAB_4201a3db;
}
