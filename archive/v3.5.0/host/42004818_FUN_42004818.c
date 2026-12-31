/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004818 FUN_42004818 */

void FUN_42004818(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  longlong lVar15;

  uVar14 = 0;
  FUN_40386b14();
  uVar14 = uVar14 & 0xffffcfff;
  FUN_40386b38(&DAT_3fca4d44,0xffffffff);
  memw();
  uVar9 = DAT_60008054;
  if (uVar9 != 0) {
    if (DAT_3fca4d40 == '\0') goto LAB_42004875;
    uVar1 = DAT_600ffffc;
    uVar7 = 0;
    puVar10 = &DAT_600fffe8;
    iVar13 = 4;
    while( true ) {
      uVar7 = uVar7 * 0x1f ^ *puVar10;
      puVar10 = puVar10 + 1;
      if (iVar13 == 0 || (bool)((byte)(uVar14 >> 4) & 1)) break;
      iVar13 = iVar13 + -1;
    }
    if (uVar1 == uVar7) goto LAB_42004875;
  }
  uVar14 = uVar14 & 0xffffcfff;
  memset(&DAT_600fffe8,0,0x18);
LAB_42004875:
  DAT_3fca4d40 = 0;
  uVar14 = uVar14 & 0xffffcfff;
  lVar15 = FUN_40385964();
  uVar2 = DAT_600ffff0;
  uVar3 = DAT_600ffff4;
  uVar4 = lVar15 - CONCAT44(uVar3,uVar2);
  uVar8 = (uint)(uVar4 >> 0x20);
  uVar12 = uVar8 * uVar9;
  uVar11 = (uint)((ulonglong)uVar9 * (uVar4 & 0xffffffff) >> 0x20);
  uVar1 = (uint)(CONCAT44(uVar11,uVar9 * (int)uVar4) >> 0x13);
  uVar7 = DAT_600fffe8;
  uVar5 = uVar12 * 0x2000 + uVar1;
  iVar13 = DAT_600fffec;
  uVar6 = uVar5 + uVar7;
  DAT_600ffff0 = (int)lVar15;
  DAT_600fffe8 = uVar6;
  DAT_600fffec = (int)(((ulonglong)uVar8 * (ulonglong)uVar9 & 0xffffffff00000000 | (ulonglong)uVar12
                       ) >> 0x13) + (uVar11 >> 0x13) + (uint)(uVar5 < uVar1) + iVar13 +
                 (uint)(uVar6 < uVar7);
  DAT_600ffff4 = (int)((ulonglong)lVar15 >> 0x20);
  puVar10 = &DAT_600fffe8;
  uVar9 = 0;
  iVar13 = 4;
  while( true ) {
    uVar9 = uVar9 * 0x1f ^ *puVar10;
    puVar10 = puVar10 + 1;
    if (iVar13 == 0 || (bool)((byte)(uVar14 >> 4) & 1)) break;
    iVar13 = iVar13 + -1;
  }
  DAT_600ffffc = uVar9;
  FUN_40386b14();
  FUN_40386c40(&DAT_3fca4d44);
  return;
}
