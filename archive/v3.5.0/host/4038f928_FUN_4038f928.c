/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f928 FUN_4038f928 */

/* WARNING: Removing unreachable block (ram,0x4038fb41) */
/* WARNING: Removing unreachable block (ram,0x4038fa84) */
/* WARNING: Removing unreachable block (ram,0x4038fa33) */
/* WARNING: Removing unreachable block (ram,0x4038fb1d) */
/* WARNING: Removing unreachable block (ram,0x4038fb66) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038f928(void)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_a3;
  undefined4 extraout_a3_00;
  undefined4 extraout_a3_01;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  undefined8 uVar12;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  lVar11 = FUN_40377140();
  iVar4 = (int)((ulonglong)lVar11 >> 0x20);
  uVar5 = (uint)lVar11;
  FUN_40386b38(&DAT_3fca5108,0xffffffff);
  iVar10 = DAT_3fcc23e4;
  uVar6 = DAT_3fcc23e0;
  if ((DAT_3fcc2678 != '\0') && (DAT_3fcc2708 != '\0')) {
    FUN_40386c40(&DAT_3fca5108);
    uVar2 = FUN_40391df4();
    if ((uVar2 == 0) ||
       ((iVar3 = iVar4 - (uint)(uVar5 < uVar5 - uVar2), uVar6 == 0 && iVar10 == 0 ||
        (uVar2 == 0 && iVar3 == 0)))) goto LAB_4038f9f6;
    uVar6 = uVar6 - 500;
    iVar7 = iVar10 + -1;
    if (uVar6 < 0xfffffe0c) {
      iVar7 = iVar10;
    }
    if ((iVar3 < iVar7) ||
       (((iVar7 == iVar3 && (uVar2 < uVar6)) || (DAT_3fcc2398 == uVar2 && DAT_3fcc239c == iVar3))))
    goto LAB_4038f9f6;
    DAT_3fcc2398 = uVar2;
    DAT_3fcc239c = iVar3;
    if (DAT_3fcc23a0 == 0) goto LAB_4038fc58;
    uVar12 = FUN_40377140();
    uVar5 = uVar5 + 500;
    iVar10 = ((iVar4 + (uint)(uVar5 < 500)) - (int)((ulonglong)uVar12 >> 0x20)) -
             (uint)(uVar5 < (uint)uVar12);
    uVar5 = uVar5 - (uint)uVar12;
    FUN_40382418(DAT_3fcc23a0);
    uVar8 = extraout_a3;
    if (-1 < iVar10) goto LAB_4038fbc7;
    goto LAB_4038fbce;
  }
  FUN_40386c40(&DAT_3fca5108);
LAB_4038f9f6:
  iVar3 = FUN_40391924(&uStack_38,&uStack_30,0);
  FUN_40386b38(&DAT_3fca5108,0xffffffff);
  iVar10 = DAT_3fcc23e4;
  uVar6 = DAT_3fcc23e0;
  uVar1 = CONCAT44(DAT_3fcc23e4,DAT_3fcc23e0);
  if (DAT_3fcc23e0 == 0 && DAT_3fcc23e4 == 0) {
    uVar1 = lVar11 + 1000;
    uVar2 = 1;
LAB_4038faa5:
    if (iVar3 != 0) {
LAB_4038faae:
      DAT_3fcc23e4 = (int)(uVar1 >> 0x20);
      DAT_3fcc23e0 = (uint)uVar1;
      uVar6 = DAT_3fcc23e0 * 1000 - uStack_38;
      lVar11 = __moddi3(uVar6 - DAT_3fca5100,
                        ((((DAT_3fcc23e4 * 1000 + (int)((uVar1 & 0xffffffff) * 1000 >> 0x20)) -
                          iStack_34) - (uint)(DAT_3fcc23e0 * 1000 < uStack_38)) - DAT_3fca5104) -
                        (uint)(uVar6 < DAT_3fca5100),uStack_30,iStack_2c);
      uVar6 = -(iStack_2c >> 0x1f) + uStack_30;
      iVar10 = iStack_2c + (uint)(uVar6 < (uint)-(iStack_2c >> 0x1f));
      iVar3 = -(iVar10 >> 1);
      iVar10 = (int)(CONCAT44(iVar10,uVar6) >> 1);
      if (iVar10 != 0) {
        iVar3 = iVar3 + -1;
      }
      if (lVar11 < CONCAT44(iVar3,-iVar10)) {
        lVar11 = lVar11 + CONCAT44(iStack_2c,uStack_30);
      }
      else {
        iVar7 = -iVar3;
        if (-iVar10 != 0) {
          iVar7 = -iVar3 + -1;
        }
        if (CONCAT44(iVar7,iVar10) <= lVar11) {
          lVar11 = lVar11 - CONCAT44(iStack_2c,uStack_30);
        }
      }
      iVar10 = (int)((ulonglong)lVar11 >> 0x20);
      if (lVar11 < -0x100000000) {
LAB_4038fb7c:
        lVar11 = 0x14;
      }
      else {
        if (iVar10 == -1) {
          if ((uint)lVar11 < 0xffffadf9) goto LAB_4038fb7c;
        }
        else if (20999 < lVar11) {
          lVar11 = -0x14;
          goto LAB_4038fb88;
        }
        lVar11 = __divdi3((uint)lVar11,iVar10,0xfffffc18,0xffffffff);
      }
LAB_4038fb88:
      uVar1 = lVar11 + uVar1;
      if (uVar2 == 0) goto LAB_4038fbf8;
    }
    DAT_3fcc23e4 = (int)(uVar1 >> 0x20);
    iVar10 = DAT_3fcc23e4;
    DAT_3fcc23e0 = (uint)uVar1;
    uVar6 = DAT_3fcc23e0;
    FUN_40386c40(&DAT_3fca5108);
    if (DAT_3fcc23a0 != 0) {
      uVar12 = FUN_40377140();
      uVar6 = uVar6 + 0x32;
      uVar9 = uVar6 - (uint)uVar12;
      iVar10 = ((iVar10 + (uint)(uVar6 < 0x32)) - (int)((ulonglong)uVar12 >> 0x20)) -
               (uint)(uVar6 < (uint)uVar12);
      FUN_40382418(DAT_3fcc23a0);
      if ((iVar10 < 0) || ((iVar10 == 0 && (uVar9 < 0x14)))) {
        uVar9 = 0x14;
        iVar10 = 0;
      }
      FUN_40382308(DAT_3fcc23a0,extraout_a3_01,uVar9,iVar10);
    }
    iVar10 = 0;
    do {
      iVar10 = iVar10 + 1;
      FUN_4038f8ec();
      FUN_40392908();
    } while (iVar10 < (int)uVar2);
    FUN_403912d4(uVar5,iVar4);
    FUN_4039147c(0);
    goto LAB_4038fc58;
  }
  if ((longlong)uVar1 <= lVar11) {
    uVar12 = __divdi3((int)(lVar11 - uVar1),(int)(lVar11 - uVar1 >> 0x20),1000,0);
    uVar2 = (int)uVar12 + 1;
    iVar7 = (int)((ulonglong)uVar12 >> 0x20) + (uint)(uVar2 == 0);
    if ((0 < iVar7) || ((iVar7 == 0 && (4 < uVar2)))) {
      uVar2 = 4;
    }
    uVar9 = uVar6 + uVar2 * 1000;
    uVar1 = CONCAT44((uint)(uVar9 < uVar6) +
                     iVar10 + (int)((ulonglong)((longlong)(int)uVar2 * 1000) >> 0x20),uVar9);
    if ((longlong)uVar1 <= lVar11) {
      uVar1 = lVar11 + 1000;
    }
    goto LAB_4038faa5;
  }
  if (iVar3 != 0) {
    uVar2 = 0;
    goto LAB_4038faae;
  }
LAB_4038fbf8:
  DAT_3fcc23e4 = (int)(uVar1 >> 0x20);
  iVar10 = DAT_3fcc23e4;
  DAT_3fcc23e0 = (uint)uVar1;
  uVar5 = DAT_3fcc23e0;
  FUN_40386c40(&DAT_3fca5108);
  if (DAT_3fcc23a0 == 0) goto LAB_4038fc58;
  uVar12 = FUN_40377140();
  uVar5 = uVar5 + 0x96;
  iVar10 = ((iVar10 + (uint)(uVar5 < 0x96)) - (int)((ulonglong)uVar12 >> 0x20)) -
           (uint)(uVar5 < (uint)uVar12);
  uVar5 = uVar5 - (uint)uVar12;
  FUN_40382418(DAT_3fcc23a0);
  uVar8 = extraout_a3_00;
  if (iVar10 < 0) {
LAB_4038fbce:
    uVar5 = 0x14;
    iVar10 = 0;
  }
  else {
LAB_4038fbc7:
    if ((iVar10 == 0) && (uVar5 < 0x14)) goto LAB_4038fbce;
  }
  FUN_40382308(DAT_3fcc23a0,uVar8,uVar5,iVar10);
LAB_4038fc58:
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
