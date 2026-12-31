/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40379ec4 FUN_40379ec4 */

/* WARNING: Removing unreachable block (ram,0x4037a0cc) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40379ec4(byte *param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6
                 ,ushort param_7,undefined4 param_8,char param_9)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  uint *puVar14;
  byte bVar15;
  uint uVar16;
  ushort uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  byte *pbStack_54;
  uint uStack_48;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  int iStack_24;

  uVar12 = (uint)param_7;
  if (param_1[0x2a4] != 0) {
    return;
  }
  if (param_1[0x2a0] == 0) {
    return;
  }
  uVar21 = 0;
  uVar1 = FUN_4037815c(param_1,uVar12,param_3,param_4);
  if (uVar1 == 0xffffffff) {
    return;
  }
  bVar5 = param_1[uVar1 * 0x54 + 0x41];
  pbStack_54 = param_1 + (uVar1 & 0xffff) * 0x54;
  if (bVar5 != 0) {
    memw();
    memw();
    uStack_48 = 0xff;
    if ((uint)(*(int *)(param_1 + 0x2a8) - *(int *)(param_1 + 0x2ac)) < 0x100) {
      memw();
      memw();
      uStack_48 = *(int *)(param_1 + 0x2a8) - *(int *)(param_1 + 0x2ac) & 0xff;
    }
    memw();
    memw();
    uStack_30 = *(int *)(param_1 + 0x2a8) - *(int *)(param_1 + 0x2ac);
    if (*(int *)(param_1 + 0x2a8) == *(int *)(param_1 + 0x2ac)) {
      uStack_2c = uStack_30;
    }
    else if (uStack_30 < 5) {
      memw();
      uStack_30 = *(uint *)(param_1 + (*(uint *)(param_1 + 0x2ac) & 3) * 8 + 0x2b0);
      uStack_2c = *(uint *)(param_1 + (*(uint *)(param_1 + 0x2ac) & 3) * 8 + 0x2b4);
    }
    else {
      uStack_2c = 0xc0000000;
      uStack_30 = 0;
    }
    uVar7 = (uint)param_1[uVar1 * 0x54 + 0x40];
    bVar13 = uVar12 != 0 && uVar12 < uVar7;
    uVar8 = *(uint *)(param_1 + 0x2e0);
    uVar11 = *(uint *)(param_1 + 0x2f0);
    iVar6 = *(int *)(param_1 + 0x2f4);
    bVar15 = 1;
    if (uVar12 == 0 || uVar12 >= uVar7) {
      bVar15 = param_1[uVar1 * 0x54 + 0x4c] & (uVar7 != 0 || bVar13);
    }
    if (uVar11 == 0 && iVar6 == 0) {
LAB_40379fe8:
      memw();
      memw();
      bVar3 = *(int *)(param_1 + 0x2a8) == *(int *)(param_1 + 0x2ac);
    }
    else {
      if ((0 < (int)((param_4 - iVar6) - (uint)(param_3 < uVar11))) ||
         ((param_4 - iVar6 == (uint)(param_3 < uVar11) && (12000 < param_3 - uVar11))))
      goto LAB_40379fe8;
      bVar3 = false;
    }
    if (bVar13) {
      bVar4 = 0xc;
    }
    else if ((uVar7 == 0) || (bVar4 = 0xc, param_1[uVar1 * 0x54 + 0x4c] == 0)) {
      if (bVar5 == 1) {
        if ((param_1[0x2f8] == 0) || (uVar7 == 0)) {
          bVar4 = 0;
        }
        else {
          bVar4 = *pbStack_54;
        }
        puVar14 = (uint *)(param_1 + 0x310);
        iVar20 = 0;
        iVar19 = 3;
        while( true ) {
          uVar18 = *puVar14;
          if ((uVar18 != 0 || puVar14[1] != 0) && (param_1[iVar20 + 0x308] == bVar4)) break;
          iVar20 = iVar20 + 1;
          puVar14 = puVar14 + 2;
          if (iVar19 == 0 || (bool)((byte)(uVar21 >> 4) & 1)) goto LAB_4037a0e4;
          iVar19 = iVar19 + -1;
        }
        uVar16 = param_4 - puVar14[1];
        if ((((int)(uVar16 - (param_3 < uVar18)) < 0) ||
            ((uVar16 == param_3 < uVar18 &&
             (param_3 - uVar18 < (uint)*(ushort *)(param_1 + 0x340) * 0x9c4)))) &&
           (*(uint *)(param_1 + iVar20 * 4 + 0x330) < (uint)*(ushort *)(param_1 + 0x340) * 0x9c4)) {
          uStack_28 = *(uint *)(param_1 + 0x380);
          memw();
          memw();
          iStack_24 = *(int *)(param_1 + 900);
          uVar11 = *(int *)(param_1 + 0x2a8) - *(int *)(param_1 + 0x2ac);
          if (uVar11 - 1 < 4) {
            bVar4 = 0xff;
            goto LAB_4037a158;
          }
          bVar4 = 0xff;
          uVar18 = 0;
          goto LAB_4037a1ef;
        }
      }
LAB_4037a0e4:
      bVar4 = 2;
      if (7 < param_1[0x2f9]) {
        if (((int)((param_4 - iVar6) - (uint)(param_3 < uVar11)) < 0) ||
           ((param_4 - iVar6 == (uint)(param_3 < uVar11) &&
            (param_3 - uVar11 < (uint)*(ushort *)(param_1 + 0x340) * 0x5dc)))) {
          bVar4 = ((1 < param_1[0x2fa]) + -1) * -2;
        }
        else {
          bVar4 = 2;
        }
      }
    }
    uStack_28 = *(uint *)(param_1 + 0x380);
    memw();
    memw();
    iStack_24 = *(int *)(param_1 + 900);
    uVar11 = *(int *)(param_1 + 0x2a8) - *(int *)(param_1 + 0x2ac);
    uVar18 = 0;
    if (uVar11 - 1 < 4) {
LAB_4037a158:
      uVar16 = 0;
      uVar18 = 0xffffffff;
      do {
        memw();
        bVar2 = 0;
        if (param_1[0x2f8] != 0) {
          bVar2 = param_1[(*(int *)(param_1 + 0x2ac) + uVar16 & 3) + 0x2d0];
        }
        pbVar9 = param_1 + 0x388;
        iVar6 = 0;
        iVar20 = 3;
        while ((pbVar9[4] == 0 || (*pbVar9 != bVar2))) {
          iVar6 = iVar6 + 1;
          pbVar9 = pbVar9 + 1;
          if (iVar20 == 0 || (bool)((byte)(uVar21 >> 4) & 1)) goto LAB_4037a1c9;
          iVar20 = iVar20 + -1;
        }
        if (pbVar9[4] < 0x20) {
LAB_4037a1c9:
          uVar18 = 0;
          break;
        }
        uVar10 = *(uint *)(param_1 + iVar6 * 4 + 0x390);
        if (uVar10 == 0) {
          uVar18 = 0;
          break;
        }
        uVar18 = (uVar18 < uVar10) * uVar18 + (uVar18 >= uVar10) * uVar10;
        uVar16 = uVar16 + 1;
      } while (uVar16 < uVar11);
    }
    if (bVar5 == 1) {
LAB_4037a1ef:
      if ((uVar7 == 0) || (param_1[0x2f8] == 0)) {
        bVar5 = 0;
      }
      else {
        bVar5 = *pbStack_54;
      }
      memw();
      memw();
      uVar7 = *(int *)(param_1 + 0x2a8) - *(int *)(param_1 + 0x2ac);
      if (uVar7 < 5) {
        if (uVar7 != 0) {
          iVar6 = 0;
          do {
            uVar7 = uVar7 - 1;
            memw();
            bVar2 = 0;
            if (param_1[0x2f8] != 0) {
              bVar2 = param_1[(*(int *)(param_1 + 0x2ac) + iVar6 & 3U) + 0x2d0];
            }
            iVar6 = iVar6 + 1;
            if (bVar5 == bVar2) goto LAB_4037a4b6;
          } while (uVar7 != 0 && !(bool)((byte)(uVar21 >> 4) & 1));
        }
        goto LAB_4037a4c5;
      }
LAB_4037a4b6:
      if (param_1[uVar1 * 0x54 + 0x43] < bVar4) goto LAB_4037a248;
      if ((uVar1 != 0) && (param_1[0x41] == 0)) {
        uVar1 = 0;
        pbStack_54 = param_1;
        goto LAB_4037a32a;
      }
LAB_4037a2d5:
      param_1[0x34b] = 1;
      if (param_9 != '\0') {
        return;
      }
LAB_4037a2df:
      if (param_1[0x34a] == 0) {
        return;
      }
      if (*(int *)(param_1 + 0x374) <= param_4) {
        if (*(int *)(param_1 + 0x374) != param_4) {
          return;
        }
        if (*(uint *)(param_1 + 0x370) <= param_3) {
          return;
        }
      }
      if (uStack_48 == 0) {
        return;
      }
      iVar6 = (uVar8 + uStack_30 < uVar8) + uStack_2c;
      if (param_6 <= iVar6) {
        if (param_6 != iVar6) {
          return;
        }
        if (param_5 <= uVar8 + uStack_30) {
          return;
        }
      }
      param_1[0x378] = 1;
      return;
    }
LAB_4037a4c5:
    if (param_1[uVar1 * 0x54 + 0x43] < bVar4) {
LAB_4037a248:
      if (bVar15 == 0) {
        if (uStack_48 != 0) {
          iVar6 = (uVar8 + uStack_30 < uVar8) + uStack_2c;
          if ((iVar6 < param_6) || ((param_6 == iVar6 && (uVar8 + uStack_30 < param_5)))) {
            if (param_9 == '\0') {
              param_1[0x34b] = 1;
              goto LAB_4037a2df;
            }
            if (uVar18 == 0) {
LAB_4037a2b9:
              param_1[0x34b] = 1;
              return;
            }
            if (uStack_28 != 0 || iStack_24 != 0) {
              param_3 = uStack_28;
            }
            if (uStack_28 != 0 || iStack_24 != 0) {
              param_4 = iStack_24;
            }
            param_4 = param_4 + (uint)(uVar18 + param_3 < uVar18);
            if ((param_4 < param_6) || ((param_6 == param_4 && (uVar18 + param_3 < param_5))))
            goto LAB_4037a2b9;
          }
        }
      }
      else if ((!bVar3) || (uStack_48 != 0)) goto LAB_4037a2d5;
    }
  }
LAB_4037a32a:
  param_1[0x378] = 0;
  iVar6 = FUN_403778cc(param_8,pbStack_54);
  if (iVar6 == 0) {
    return;
  }
  bVar5 = pbStack_54[0x41];
  uVar17 = 0;
  param_1[0x2fb] = bVar5 != 0;
  uVar21 = (uint)pbStack_54[0x40];
  bVar15 = param_1[0x2f8];
  bVar13 = uVar21 != 0;
  if ((bVar15 & bVar13) != 0) {
    uVar17 = (ushort)*pbStack_54;
  }
  *(ushort *)(param_1 + 0x350) = uVar17;
  bVar4 = pbStack_54[0x4c];
  bVar3 = false;
  if ((uVar21 <= uVar12) || (uVar12 == 0)) {
    if ((bVar4 == 0) || (!bVar13)) {
      param_1[0x354] = 0;
      if (((uVar12 != 0 & (bVar4 ^ 1)) != 0) && (bVar13)) goto LAB_4037a3a7;
    }
    else {
      param_1[0x354] = 1;
    }
  }
  else {
    param_1[0x354] = 1;
    if (bVar4 == 0) {
LAB_4037a3a7:
      uVar7 = (uint)*(ushort *)(param_1 + 0x352);
      bVar3 = uVar21 % uVar12 == 0 && uVar21 < (uVar12 < uVar7) * uVar7 + (uVar12 >= uVar7) * uVar12
      ;
    }
  }
  param_1[0x355] = bVar3;
  if (bVar5 == 0) {
    if (param_1[0x2fa] != 0xff) {
      param_1[0x2fa] = param_1[0x2fa] + 1;
    }
  }
  else {
    param_1[0x2fa] = 0;
    uVar12 = 0;
    iVar6 = (byte)(param_1[0x2a0] - 1) + 1;
    pbVar9 = param_1;
    if (param_1[0x2a0] == 0) goto LAB_4037a47a;
    do {
      if ((((uVar1 & 0xff) != uVar12) && (pbVar9[0x41] == 1)) && (uVar21 == pbVar9[0x40])) {
        if ((!bVar13) || (bVar15 == 0)) {
          if ((bVar15 & bVar13) != 0) {
            bVar5 = 0;
LAB_4037a413:
            bVar4 = *pbStack_54;
            goto LAB_4037a418;
          }
        }
        else {
          bVar5 = *pbVar9;
          bVar4 = 0;
          if ((bVar15 & bVar13) != 0) goto LAB_4037a413;
LAB_4037a418:
          if (bVar4 != bVar5) goto LAB_4037a420;
        }
        pbVar9[0x43] = 0;
      }
LAB_4037a420:
      uVar12 = uVar12 + 1 & 0xff;
      pbVar9 = pbVar9 + 0x54;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  bVar5 = param_1[0x2a0];
  uVar12 = (uint)bVar5;
  if ((uVar1 & 0xff) < uVar12) {
    uVar21 = uVar1 + 1;
    if ((int)uVar21 < (int)uVar12) {
      uVar7 = (uVar1 & 0xff) + 1 & 0xff;
      do {
        uVar8 = uVar7;
        memcpy(param_1 + uVar1 * 0x54,param_1 + uVar21 * 0x54,0x54);
        uVar21 = uVar8 + 1;
        uVar7 = uVar21;
        uVar1 = uVar8;
      } while ((int)uVar21 < (int)uVar12);
    }
    param_1[0x2a0] = bVar5 - 1;
  }
LAB_4037a47a:
  param_1[0x2a4] = 1;
  param_1[0x34a] = 0;
  return;
}
