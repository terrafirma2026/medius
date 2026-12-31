/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403787a4 FUN_403787a4 */

/* WARNING: Removing unreachable block (ram,0x403787dd) */
/* WARNING: Removing unreachable block (ram,0x4037882d) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403787a4(void)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  lVar10 = FUN_4037709c();
  iVar8 = (int)((ulonglong)lVar10 >> 0x20);
  uVar2 = (uint)lVar10;
  uVar11 = FUN_4037866c(uVar2,iVar8,&local_30);
  iVar7 = (int)((ulonglong)uVar11 >> 0x20);
  if ((int)uVar11 == 0) {
    uVar4 = DAT_3fcc4a18 + 1000;
    iVar3 = DAT_3fcc4a1c + (uint)(uVar4 < DAT_3fcc4a18);
    lVar1 = CONCAT44(iVar3,uVar4);
    if (lVar10 < lVar1) {
      iVar9 = (iVar3 - iVar8) - (uint)(uVar4 < uVar2);
      iVar8 = uVar4 - uVar2;
    }
    else {
      iVar8 = 1000;
      iVar9 = 0;
      lVar1 = lVar10 + 1000;
    }
  }
  else {
    uVar11 = __divdi3(local_30,uStack_2c,1000,0);
    iVar7 = (int)((ulonglong)uVar11 >> 0x20);
    uVar4 = (int)uVar11 - 0x96;
    iVar3 = iVar7 + -1;
    if (uVar4 < 0xffffff6a) {
      iVar3 = iVar7;
    }
    lVar10 = lVar10 + 0x32;
    iVar7 = (int)((ulonglong)lVar10 >> 0x20);
    if (lVar10 < CONCAT44(iVar3,uVar4)) {
      iVar9 = (iVar3 - iVar8) - (uint)(uVar4 < uVar2);
      iVar8 = uVar4 - uVar2;
      lVar1 = CONCAT44(iVar3,uVar4);
    }
    else {
      lVar10 = lVar10 - CONCAT44(iVar3,uVar4);
      uVar11 = __divdi3((int)lVar10,(int)((ulonglong)lVar10 >> 0x20),1000,0);
      uVar6 = (int)uVar11 + 1;
      uVar5 = uVar4 + uVar6 * 1000;
      iVar7 = iVar3 + ((int)((ulonglong)uVar11 >> 0x20) + (uint)(uVar6 == 0)) * 1000 +
                      (int)((ulonglong)uVar6 * 1000 >> 0x20);
      iVar3 = (uint)(uVar5 < uVar4) + iVar7;
      iVar9 = (iVar3 - iVar8) - (uint)(uVar5 < uVar2);
      iVar8 = uVar5 - uVar2;
      lVar1 = CONCAT44(iVar3,uVar5);
      if ((iVar9 < 1) && ((iVar9 != 0 || (lVar1 = CONCAT44(iVar3,uVar5), iVar8 == 0)))) {
        iVar8 = 1;
        iVar9 = 0;
        lVar1 = CONCAT44(iVar3,uVar5);
      }
    }
  }
  DAT_3fcc4a1c = (int)((ulonglong)lVar1 >> 0x20);
  DAT_3fcc4a18 = (uint)lVar1;
  FUN_403872e8(DAT_3fcc77c0,iVar7,iVar8,iVar9);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
