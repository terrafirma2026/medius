/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039147c FUN_4039147c */

/* WARNING: Removing unreachable block (ram,0x40391526) */

void FUN_4039147c(int param_1)

{
  longlong lVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  char cVar8;
  ushort uVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  longlong lVar15;
  ushort uStack_38;
  undefined2 uStack_36;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  int iStack_2e;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  int iStack_24;

  cVar2 = DAT_3fcc23c1;
  cVar8 = DAT_3fcc23c0;
  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  memw();
  memw();
  memw();
  memw();
  iVar4 = FUN_403928f4();
  uVar9 = 0x13;
  if (iVar4 == 0) {
    uVar9 = 0x11;
  }
  lVar15 = FUN_40377140();
  iVar4 = FUN_403927d0();
  FUN_40386b38(&DAT_3fca5108,0xffffffff);
  lVar1 = CONCAT44(DAT_3fcc23ac,DAT_3fcc23a8);
  if ((iVar4 == 0) && (DAT_3fcc2638 == '\0')) {
    piVar10 = &DAT_3fcc2668;
    piVar13 = &DAT_3fcc2658;
    iVar4 = 0;
    do {
      if (*piVar10 != 0) break;
      iVar4 = iVar4 + 1;
      iVar11 = *piVar13;
      piVar10 = piVar10 + 1;
      piVar13 = piVar13 + 1;
      if (iVar4 == 4) {
        if (iVar11 == 0) {
          FUN_40386c40(&DAT_3fca5108);
          if (lVar15 < lVar1) goto LAB_4039152d;
          iVar4 = FUN_403922c4();
          if (iVar4 != 0) goto LAB_40391540;
          goto LAB_40391545;
        }
        break;
      }
    } while (iVar11 == 0);
  }
  DAT_3fcc23a8 = (undefined4)(lVar15 + 20000);
  DAT_3fcc23ac = (undefined4)((ulonglong)(lVar15 + 20000) >> 0x20);
  FUN_40386c40(&DAT_3fca5108);
LAB_4039152d:
  uVar9 = uVar9 | 8;
  FUN_403922c4();
LAB_40391540:
  uVar9 = uVar9 | 4;
LAB_40391545:
  if (DAT_3fcc23cc != cVar8) {
    memw();
    memw();
    memw();
    if (DAT_3fcc23bc != 0) {
      memw();
      memw();
      DAT_3fcc23b8 = 1;
      memw();
      memw();
      memw();
      memw();
      if (DAT_3fcc23bc == 0) {
        memw();
        memw();
        DAT_3fcc23b8 = 0;
        memw();
      }
      else {
        cVar8 = DAT_3fcc23cc;
      }
    }
  }
  iVar4 = 0;
  if ((0xf < DAT_3fcc25ac) && (DAT_3fcc25b0 < 0x7f)) {
    uVar12 = (uint)DAT_3fcc2760;
    uVar7 = (uint)DAT_3fcc25b0 * 0xfa;
    if ((uVar12 == 0) || (uVar7 == 0)) {
      iVar4 = 0;
    }
    else {
      uVar14 = uVar7 * uVar12;
      iVar4 = (int)((ulonglong)uVar7 * (ulonglong)uVar12 >> 0x20);
      uVar7 = ((uVar14 & 0xfffff) + (int)(CONCAT44(iVar4,uVar14) >> 0x14)) % 0x19;
      uVar12 = uVar14 - uVar7;
      iVar4 = (int)(CONCAT44((iVar4 - (uint)(uVar14 < uVar7)) * -0x3d70a3d7 + uVar12 * -0x70a3d70b +
                             (int)((ulonglong)uVar12 * 0xc28f5c29 >> 0x20),uVar12 * -0x3d70a3d7) >>
                   2);
    }
  }
  iVar11 = FUN_40384264();
  if (((((param_1 == 0) && (DAT_3fcc23a4 == 0)) && (DAT_3fcc23ce == uVar9)) &&
      ((DAT_3fcc23c8 == iVar4 && (DAT_3fcc23c4 == iVar11)))) &&
     ((DAT_3fcc23cd == cVar2 && DAT_3fcc23cc == cVar8 || ((uVar9 & 4) != 0)))) {
    uVar12 = (uint)((uint)lVar15 < DAT_3fcc23b0);
    uVar7 = (int)((ulonglong)lVar15 >> 0x20) - DAT_3fcc23b4;
    if (((int)(uVar7 - uVar12) < 1) &&
       ((lVar1 = CONCAT44(DAT_3fcc23b4,DAT_3fcc23b0), uVar7 != uVar12 ||
        (lVar1 = CONCAT44(DAT_3fcc23b4,DAT_3fcc23b0), (uint)lVar15 - DAT_3fcc23b0 < 1000000))))
    goto LAB_40391728;
  }
  uStack_38 = uVar9 | (ushort)DAT_3fcc276c << 8;
  uStack_32 = (undefined2)iVar11;
  uStack_34 = (undefined2)((uint)iVar4 >> 0x10);
  uStack_36 = (undefined2)iVar4;
  uStack_30 = (undefined2)((uint)iVar11 >> 0x10);
  iVar5 = FUN_4038427c();
  iStack_2e = FUN_4038ebec();
  iStack_2e = iVar5 + iStack_2e;
  uVar6 = FUN_4038ebe0();
  uStack_28 = (undefined2)((uint)uVar6 >> 0x10);
  uStack_2a = (undefined2)uVar6;
  uStack_26 = CONCAT11(cVar8,cVar2);
  bVar3 = FUN_403842ac(0x37,0,&uStack_38,0x14);
  DAT_3fcc23a4 = bVar3 ^ 1;
  lVar1 = CONCAT44(DAT_3fcc23b4,DAT_3fcc23b0);
  if (DAT_3fcc23a4 == 0) {
    DAT_3fcc23ce = (byte)uVar9;
    DAT_3fcc23cd = cVar2;
    DAT_3fcc23c4 = iVar11;
    DAT_3fcc23c8 = iVar4;
    DAT_3fcc23cc = cVar8;
    lVar1 = lVar15;
  }
LAB_40391728:
  DAT_3fcc23b4 = (int)((ulonglong)lVar1 >> 0x20);
  DAT_3fcc23b0 = (uint)lVar1;
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
    lVar1 = CONCAT44(DAT_3fcc23b4,DAT_3fcc23b0);
  }
  DAT_3fcc23b4 = (int)((ulonglong)lVar1 >> 0x20);
  DAT_3fcc23b0 = (uint)lVar1;
  return;
}
