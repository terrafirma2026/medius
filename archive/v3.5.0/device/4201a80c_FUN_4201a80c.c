/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a80c FUN_4201a80c */

int FUN_4201a80c(int *param_1,int param_2,int param_3,uint param_4)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uStack_4c;
  uint local_48;
  undefined1 local_44;
  char cStack_43;
  byte bStack_42;
  undefined1 uStack_41;
  undefined1 auStack_3c [24];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  if (param_2 == 0) {
    iVar11 = 0x102;
    goto LAB_4201abc4;
  }
  piVar6 = (int *)*param_1;
  param_1[7] = param_3;
  param_1[8] = param_4;
  if (piVar6 != (int *)0x0) {
    iVar11 = param_1[2];
    do {
      iVar10 = *piVar6;
      piVar9 = (int *)piVar6[1];
      if (iVar10 == 0) {
        *param_1 = (int)piVar9;
        piVar6 = piVar9;
      }
      else {
        piVar6 = (int *)*param_1;
        *(int **)(iVar10 + 4) = piVar9;
      }
      if (piVar9 == (int *)0x0) {
        param_1[1] = iVar10;
      }
      else {
        *piVar9 = iVar10;
      }
      iVar11 = iVar11 + -1;
    } while (piVar6 != (int *)0x0);
    param_1[2] = iVar11;
  }
  piVar6 = (int *)param_1[3];
  if (piVar6 != (int *)0x0) {
    iVar11 = param_1[5];
    do {
      iVar11 = iVar11 + -1;
      iVar10 = *piVar6;
      piVar9 = (int *)piVar6[1];
      if (iVar10 == 0) {
        param_1[3] = (int)piVar9;
        piVar6 = piVar9;
      }
      else {
        piVar6 = (int *)param_1[3];
        *(int **)(iVar10 + 4) = piVar9;
      }
      if (piVar9 == (int *)0x0) {
        param_1[4] = iVar10;
      }
      else {
        *piVar9 = iVar10;
      }
    } while (piVar6 != (int *)0x0);
    param_1[5] = iVar11;
  }
  iVar11 = -1;
  if (param_4 < 0x1861862) {
    iVar11 = param_4 * 0x54 + 4;
  }
  puVar2 = (uint *)FUN_420094e4(iVar11);
  if (puVar2 == (uint *)0x0) {
    iVar11 = param_1[6];
    param_1[6] = 0;
    if (iVar11 != 0) goto LAB_4201a8d7;
LAB_4201a8f1:
    iVar11 = 0x101;
    goto LAB_4201abc4;
  }
  *puVar2 = param_4;
  iVar11 = param_4 - 1;
  puVar2 = puVar2 + 1;
  if (iVar11 < 0) {
    iVar11 = param_1[6];
    param_1[6] = (int)puVar2;
    if (iVar11 != 0) goto LAB_4201a8d7;
LAB_4201a909:
    if (param_4 == 0) {
LAB_4201a9d5:
      if (param_1[2] == 0) {
        param_1[9] = 0;
        iVar11 = FUN_4201a6d4(param_1);
      }
      else {
        iVar11 = FUN_4201a56c(param_1[1],&local_48);
        if (iVar11 == 0) {
          piVar6 = (int *)param_1[1];
          param_1[9] = local_48 + 1;
          uVar3 = 0xffffffff;
          local_48 = 0;
          while (iVar10 = FUN_42019b28(piVar6,0xff,0xff,0,&local_48,&local_44,0xff,0xff),
                iVar10 == 0) {
            uVar3 = bStack_42 + local_48;
            local_48 = uVar3;
          }
          piVar9 = (int *)*param_1;
          if (uVar3 == 0xffffffff) goto joined_r0x4201aacd;
          piVar5 = piVar6;
          if (piVar6 != piVar9) {
            do {
              if ((piVar9[3] != -8) &&
                 (iVar10 = FUN_42019fcc(piVar9,local_44,cStack_43,auStack_3c,uStack_41,0xff),
                 iVar10 == 0)) {
                piVar5 = (int *)*param_1;
                bVar1 = piVar6 != piVar9;
                piVar9 = piVar5;
                if (bVar1) goto joined_r0x4201aacd;
                goto LAB_4201aa8e;
              }
              piVar9 = (int *)piVar9[1];
            } while (piVar6 != piVar9);
            piVar5 = (int *)*param_1;
LAB_4201aa8e:
            piVar9 = piVar5;
            if (cStack_43 != 'H') goto joined_r0x4201aacd;
            if (piVar6 != piVar5) {
              do {
                if ((piVar5[3] != -8) &&
                   (iVar10 = FUN_42019fcc(piVar5,local_44,0x41,auStack_3c,uStack_41,0xff),
                   iVar10 == 0)) break;
                piVar5 = (int *)piVar5[1];
              } while (piVar6 != piVar5);
              piVar9 = (int *)*param_1;
              goto joined_r0x4201aacd;
            }
          }
          do {
            if (piVar5[3] == -8) {
              piVar6 = (int *)param_1[1];
              if (piVar6[3] == -2) {
                iVar10 = FUN_4201a5ac(piVar6);
                if (iVar10 == 0) {
                  iVar10 = *piVar6;
                  piVar9 = (int *)piVar6[1];
                  if (iVar10 == 0) {
                    *param_1 = (int)piVar9;
                  }
                  else {
                    *(int **)(iVar10 + 4) = piVar9;
                  }
                  if (piVar9 == (int *)0x0) {
                    param_1[1] = iVar10;
                  }
                  else {
                    *piVar9 = iVar10;
                  }
                  iVar10 = param_1[4];
                  param_1[2] = param_1[2] + -1;
                  if (iVar10 != 0) {
                    *(int **)(iVar10 + 4) = piVar6;
                  }
                  *piVar6 = iVar10;
                  piVar6[1] = 0;
                  param_1[4] = (int)piVar6;
                  if (param_1[3] == 0) {
                    param_1[3] = (int)piVar6;
                  }
                  param_1[5] = param_1[5] + 1;
                  goto LAB_4201ab27;
                }
              }
              else {
LAB_4201ab27:
                iVar10 = FUN_4201a6d4(param_1);
                if ((iVar10 == 0) &&
                   ((iVar10 = FUN_4201949c(piVar5,param_1[1]), iVar10 == 0 || (iVar10 == 0x1102))))
                {
                  iVar10 = FUN_4201a5ac(piVar5);
                  if (iVar10 == 0) {
                    iVar10 = *piVar5;
                    piVar6 = (int *)piVar5[1];
                    if (iVar10 == 0) {
                      *param_1 = (int)piVar6;
                    }
                    else {
                      *(int **)(iVar10 + 4) = piVar6;
                    }
                    if (piVar6 == (int *)0x0) {
                      param_1[1] = iVar10;
                    }
                    else {
                      *piVar6 = iVar10;
                    }
                    iVar10 = param_1[4];
                    param_1[2] = param_1[2] + -1;
                    if (iVar10 != 0) {
                      *(int **)(iVar10 + 4) = piVar5;
                    }
                    *piVar5 = iVar10;
                    piVar5[1] = 0;
                    param_1[4] = (int)piVar5;
                    if (param_1[3] == 0) {
                      param_1[3] = (int)piVar5;
                    }
                    iVar10 = param_1[5] + 1;
                    param_1[5] = iVar10;
                    goto LAB_4201ab90;
                  }
                }
              }
              iVar11 = iVar10;
              goto LAB_4201abc4;
            }
            piVar9 = (int *)piVar5[1];
joined_r0x4201aacd:
            piVar5 = piVar9;
          } while (piVar9 != (int *)0x0);
          iVar10 = param_1[5];
LAB_4201ab90:
          if (iVar10 == 0) {
            iVar11 = 0x110d;
          }
        }
      }
      goto LAB_4201abc4;
    }
  }
  else {
    puVar4 = puVar2;
    do {
      iVar11 = iVar11 + -1;
      FUN_42019300(puVar4);
      puVar4 = puVar4 + 0x15;
    } while (iVar11 != -1);
    iVar11 = param_1[6];
    param_1[6] = (int)puVar2;
    if (iVar11 != 0) {
LAB_4201a8d7:
      for (iVar10 = *(int *)(iVar11 + -4) * 0x54 + iVar11; iVar10 != iVar11; iVar10 = iVar10 + -0x54
          ) {
        FUN_42019194(iVar10 + -0x10);
      }
      FUN_4200951c((int *)(iVar11 + -4));
      puVar2 = (uint *)param_1[6];
      if (puVar2 == (uint *)0x0) goto LAB_4201a8f1;
      goto LAB_4201a909;
    }
  }
  iVar7 = param_3 + param_4;
  iVar10 = 0;
  while (iVar11 = FUN_4201a3f8((int)puVar2 + iVar10,param_2,param_3), iVar11 == 0) {
    iVar11 = FUN_4201a56c(param_1[6] + iVar10,&uStack_4c);
    uVar3 = uStack_4c;
    if (iVar11 == 0) {
      piVar6 = (int *)*param_1;
      if (piVar6 == (int *)0x0) {
        iVar11 = param_1[1];
        piVar6 = (int *)(param_1[6] + iVar10);
        if (iVar11 == 0) {
          *piVar6 = 0;
          piVar6[1] = 0;
          param_1[1] = (int)piVar6;
        }
        else {
          *(int **)(iVar11 + 4) = piVar6;
          *piVar6 = iVar11;
          piVar6[1] = 0;
          param_1[1] = (int)piVar6;
        }
LAB_4201a997:
        *param_1 = (int)piVar6;
      }
      else {
        do {
          iVar11 = FUN_4201a56c(piVar6,&local_48);
          if ((iVar11 == 0) && (uVar3 < local_48)) {
            iVar11 = param_1[2];
            iVar12 = *piVar6;
            piVar9 = (int *)(param_1[6] + iVar10);
            if (iVar12 == 0) {
              puVar8 = (undefined4 *)*param_1;
              *piVar9 = 0;
              piVar9[1] = (int)puVar8;
              if (puVar8 != (undefined4 *)0x0) {
                *puVar8 = piVar9;
              }
              *param_1 = (int)piVar9;
              if (param_1[1] == 0) {
                param_1[1] = (int)piVar9;
              }
            }
            else {
              *(int **)(iVar12 + 4) = piVar9;
              *piVar6 = (int)piVar9;
              piVar9[1] = (int)piVar6;
              *piVar9 = iVar12;
            }
            param_1[2] = iVar11 + 1;
            goto LAB_4201a9c2;
          }
          piVar6 = (int *)piVar6[1];
        } while (piVar6 != (int *)0x0);
        iVar11 = param_1[1];
        iVar12 = *param_1;
        piVar6 = (int *)(param_1[6] + iVar10);
        if (iVar11 != 0) {
          *(int **)(iVar11 + 4) = piVar6;
        }
        *piVar6 = iVar11;
        piVar6[1] = 0;
        param_1[1] = (int)piVar6;
        if (iVar12 == 0) goto LAB_4201a997;
      }
      param_1[2] = param_1[2] + 1;
    }
    else {
      iVar11 = param_1[4];
      piVar6 = (int *)(param_1[6] + iVar10);
      if (iVar11 != 0) {
        *(int **)(iVar11 + 4) = piVar6;
      }
      *piVar6 = iVar11;
      piVar6[1] = 0;
      param_1[4] = (int)piVar6;
      if (param_1[3] == 0) {
        param_1[3] = (int)piVar6;
      }
      param_1[5] = param_1[5] + 1;
    }
LAB_4201a9c2:
    param_3 = param_3 + 1;
    iVar10 = iVar10 + 0x54;
    if (param_3 == iVar7) goto LAB_4201a9d5;
    puVar2 = (uint *)param_1[6];
  }
LAB_4201abc4:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar11;
}
