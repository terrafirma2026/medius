/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420331e8 FUN_420331e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420331e8(byte *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 uVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  char cVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  uint uVar17;
  int iStack_54;
  uint uStack_4c;
  byte local_33 [15];
  int iStack_24;

  param_2 = param_2 & 0xffff;
  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  if (6 < param_2) {
    uVar17 = 0;
    iVar2 = FUN_40391e04();
    if (iVar2 == 0) {
      bVar1 = *param_1;
      uVar8 = bVar1 & 2;
      uVar12 = uVar8 >> 1;
      if ((bVar1 & 2) == 0) {
        uVar17 = uVar17 & 0xffffcfff;
        iStack_54 = FUN_4203b024();
        uVar17 = uVar17 & 0xffffcfff;
        FUN_40386b38(&DAT_3fca50e0,0xffffffff);
      }
      else {
        if (param_2 < 0xf) {
          uVar17 = uVar17 & 0xffffcfff;
          iStack_54 = FUN_4203b024();
          uVar17 = uVar17 & 0xffffcfff;
          FUN_40386b38(&DAT_3fca50e0,0xffffffff);
          uVar6 = 0;
        }
        else {
          pbVar5 = param_1 + 7;
          uVar3 = 0;
          do {
            if (pbVar5[1] != 0) {
              uVar3 = uVar3 | 1 << 0x20 - (0x20 - (*pbVar5 & 0xf)) & 0xffffU;
            }
            uVar6 = (undefined2)uVar3;
            uVar11 = (int)pbVar5 - (int)(param_1 + -8);
            pbVar5 = pbVar5 + 8;
          } while ((uVar11 & 0xffff) + 7 < param_2);
          uVar17 = uVar17 & 0xffffcfff;
          iStack_54 = FUN_4203b024();
          uVar17 = uVar17 & 0xffffcfff;
          FUN_40386b38(&DAT_3fca50e0,0xffffffff);
        }
        memw();
        uVar17 = uVar17 & 0xffffcfff;
        DAT_3fcbbf70 = uVar6;
        DAT_3fcbbf6c = FUN_40377140();
        memw();
        memw();
        DAT_3fcbbf68 = DAT_3fcbbf68 + 1;
        memw();
      }
      memw();
      DAT_3fcbbf72 = (undefined1)(uVar8 >> 1);
      uVar17 = uVar17 & 0xffffcfff;
      FUN_40386c40(&DAT_3fca50e0);
      memw();
      DAT_3fcbb72a = 1;
      iVar2 = 0;
      do {
        memw();
        iVar4 = (&DAT_3fcbbf7c)[iVar2];
        if (iVar4 != 0) {
          uVar17 = uVar17 & 0xffffcfff;
          FUN_40386b38(&DAT_3fca50e0,0xffffffff);
          piVar9 = &DAT_3fcbb748;
          iVar16 = 0xf;
          while ((*(char *)((int)piVar9 + 9) == '\0' || ((char)piVar9[2] != *(char *)(iVar4 + 0x1c))
                 )) {
            piVar9 = piVar9 + 3;
            if (iVar16 == 0 || (bool)((byte)(uVar17 >> 4) & 1)) goto LAB_42033352;
            iVar16 = iVar16 + -1;
          }
          if ((*(char *)(iVar4 + 0x3f) != '\0') && (-1 < *piVar9 - iStack_54)) {
            memw();
            uVar17 = uVar17 & 0xffffcfff;
            FUN_40386c40(&DAT_3fca50e0);
            goto LAB_420333cf;
          }
LAB_42033352:
          *(undefined1 *)(iVar4 + 0x3f) = 0;
          if (0xe < param_2) {
            pbVar5 = param_1 + 7;
            do {
              if (*pbVar5 == *(byte *)(iVar4 + 0x1e)) {
                memw();
                if (*(char *)(iVar4 + 0x2b) != '\0') {
                  uVar17 = uVar17 & 0xffffcfff;
                  FUN_40386c40(&DAT_3fca50e0);
                  uVar17 = uVar17 & 0xffffcfff;
                  FUN_42032098(iVar4,pbVar5);
                  uVar3 = uVar8;
                  if ((bVar1 & 2) != 0) {
                    uVar3 = (uint)(pbVar5[1] == 0);
                  }
                  goto LAB_420333ca;
                }
                if ((bVar1 & 2) == 0) goto LAB_420333a8;
                if (pbVar5[1] == 0) goto LAB_42033394;
                uVar7 = 0;
                goto LAB_42033396;
              }
              uVar3 = (int)pbVar5 - (int)(param_1 + -8);
              pbVar5 = pbVar5 + 8;
            } while ((uVar3 & 0xffff) + 7 < param_2);
          }
          memw();
          if (*(char *)(iVar4 + 0x2b) == '\0') {
            if ((bVar1 & 2) == 0) {
LAB_420333a8:
              memw();
              *(undefined1 *)(iVar4 + 0x3e) = 0;
              uVar17 = uVar17 & 0xffffcfff;
              FUN_40386c40(&DAT_3fca50e0);
            }
            else {
LAB_42033394:
              uVar7 = 1;
LAB_42033396:
              memw();
              *(undefined1 *)(iVar4 + 0x3e) = uVar7;
              uVar17 = uVar17 & 0xffffcfff;
              FUN_40386c40(&DAT_3fca50e0);
            }
          }
          else {
            uVar17 = uVar17 & 0xffffcfff;
            FUN_40386c40(&DAT_3fca50e0);
            uVar3 = uVar12;
LAB_420333ca:
            uVar17 = uVar17 & 0xffffcfff;
            FUN_42032ecc(iVar4,uVar3);
          }
        }
LAB_420333cf:
        iVar2 = iVar2 + 1;
      } while (iVar2 != 6);
      memw();
      DAT_3fcbb72a = 0;
      uVar17 = uVar17 & 0xffffcfff;
      iVar2 = FUN_4038eaf8(local_33);
      if (iVar2 != 0) {
        pbVar5 = local_33;
        pbVar10 = pbVar5 + iVar2;
        do {
          uVar3 = (uint)*pbVar5;
          uVar17 = uVar17 & 0xffffcfff;
          FUN_40386b38(&DAT_3fca50e0,0xffffffff);
          if (((&DAT_3fcbc882)[uVar3 * 0xc0] == '\0') || ((&DAT_3fcbc858)[uVar3 * 0x30] != 0)) {
LAB_420334c8:
            uVar17 = uVar17 & 0xffffcfff;
            FUN_40386c40(&DAT_3fca50e0);
          }
          else {
            piVar9 = &DAT_3fcbb748;
            iVar2 = 0xf;
            while ((*(char *)((int)piVar9 + 9) == '\0' ||
                   ((char)piVar9[2] != (&DAT_3fcbc874)[uVar3 * 0xc0]))) {
              piVar9 = piVar9 + 3;
              if (iVar2 == 0 || (bool)((byte)(uVar17 >> 4) & 1)) goto LAB_4203345a;
              iVar2 = iVar2 + -1;
            }
            if (((&DAT_3fcbc897)[uVar3 * 0xc0] != '\0') && (-1 < *piVar9 - iStack_54))
            goto LAB_420334c8;
LAB_4203345a:
            (&DAT_3fcbc897)[uVar3 * 0xc0] = 0;
            pbVar15 = (byte *)0x0;
            if (param_2 < 0xf) {
              uStack_4c = uVar12;
              cVar13 = (char)uVar12;
            }
            else {
              pbVar14 = param_1 + 7;
              do {
                if (*pbVar14 == (&DAT_3fcbc876)[uVar3 * 0xc0]) {
                  pbVar15 = pbVar14;
                  if ((bVar1 & 2) == 0) {
                    uStack_4c = uVar8;
                    cVar13 = '\0';
                  }
                  else {
                    uStack_4c = (uint)(pbVar14[1] == 0);
                    cVar13 = pbVar14[1] == 0;
                  }
                  goto LAB_420334b3;
                }
                uVar11 = (int)pbVar14 - (int)(param_1 + -8);
                pbVar14 = pbVar14 + 8;
              } while ((uVar11 & 0xffff) + 7 < param_2);
              uStack_4c = 1;
              if ((bVar1 & 2) == 0) {
                uStack_4c = uVar8;
              }
              cVar13 = (&DAT_3fcbc882)[uVar3 * 0xc0];
              if ((bVar1 & 2) == 0) {
                cVar13 = '\0';
              }
            }
LAB_420334b3:
            memw();
            if ((&DAT_3fcbc883)[uVar3 * 0xc0] == '\0') {
              memw();
              (&DAT_3fcbc896)[uVar3 * 0xc0] = cVar13;
              uVar17 = uVar17 & 0xffffcfff;
              FUN_40386c40(&DAT_3fca50e0);
            }
            else {
              uVar17 = uVar17 & 0xffffcfff;
              FUN_40386c40(&DAT_3fca50e0);
            }
            iVar2 = uVar3 * 0xc0;
            memw();
            (&DAT_3fcbc899)[iVar2] = 1;
            memw();
            if ((&DAT_3fcbc883)[iVar2] == '\0') {
              memw();
              (&DAT_3fcbc899)[iVar2] = 0;
            }
            else {
              uVar17 = uVar17 & 0xffffcfff;
              FUN_420328a0(&DAT_3fcbc858 + uVar3 * 0x30,pbVar15,uStack_4c);
            }
          }
          pbVar5 = pbVar5 + 1;
        } while (pbVar10 != pbVar5);
      }
    }
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
