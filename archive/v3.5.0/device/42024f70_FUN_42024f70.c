/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42024f70 FUN_42024f70 */

int FUN_42024f70(undefined4 param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  uint uStack_2c;
  int iStack_28;

  iVar7 = *(int *)(param_2 + 0x10);
  iVar4 = *(int *)(param_3 + 0x10);
  iVar11 = param_2;
  iVar5 = iVar4;
  if (iVar4 <= iVar7) {
    iVar11 = param_3;
    param_3 = param_2;
    iVar5 = iVar7;
    iVar7 = iVar4;
  }
  iVar4 = iVar5 + iVar7;
  iVar13 = *(int *)(param_3 + 4);
  if (*(int *)(param_3 + 8) < iVar4) {
    iVar13 = iVar13 + 1;
  }
  uVar18 = 0;
  iVar13 = FUN_42024df0(param_1,iVar13);
  if (iVar13 == 0) {
    uVar18 = uVar18 & 0xffffcfff;
    FUN_40396858("/builds/idf/crosstool-NG/.build/xtensa-esp-elf/src/newlib/newlib/libc/stdlib/mprec.c"
                 ,0x162,0,"Balloc succeeded");
  }
  puVar14 = (uint *)(iVar13 + 0x14);
  puVar1 = puVar14 + iVar4;
  for (puVar2 = puVar14; puVar2 < puVar1; puVar2 = puVar2 + 1) {
    *puVar2 = 0;
  }
  puVar2 = (uint *)(iVar11 + 0x14);
  puVar10 = puVar2 + iVar7;
  puVar15 = (uint *)(param_3 + 0x14);
  puVar9 = puVar15 + iVar5;
  uStack_2c = 0;
  if ((uint *)(param_3 + 0x15) <= puVar9) {
    uStack_2c = (int)puVar9 - (param_3 + 0x15) & 0xfffffffc;
  }
  for (; puVar2 < puVar10; puVar2 = puVar2 + 1) {
    uVar6 = *puVar2;
    if ((uVar6 & 0xffff) != 0) {
      uVar8 = 0;
      iVar11 = ((int)puVar9 + ((uint)puVar15 ^ 0xffffffff) >> 2) + 1;
      puVar3 = puVar15;
      puVar17 = puVar14;
      if (((int)puVar9 + 3U < param_3 + 0x18U) || (puVar9 == (uint *)0x0)) {
        iVar11 = 1;
      }
      do {
        iVar11 = iVar11 + -1;
        uVar12 = (*puVar3 & 0xffff) * (uVar6 & 0xffff) + (*puVar17 & 0xffff) + uVar8;
        uVar16 = (*puVar3 >> 0x10) * (uVar6 & 0xffff) + (*puVar17 >> 0x10) + (uVar12 >> 0x10);
        uVar8 = uVar16 >> 0x10;
        *puVar17 = uVar16 * 0x10000 | uVar12 & 0xffff;
        puVar3 = puVar3 + 1;
        puVar17 = puVar17 + 1;
      } while (iVar11 != 0 && !(bool)((byte)(uVar18 >> 4) & 1));
      *(uint *)((int)puVar14 + uStack_2c + 4) = uVar8;
    }
    uVar6 = (uint)*(ushort *)((int)puVar2 + 2);
    if (uVar6 != 0) {
      iStack_28 = ((int)puVar9 + ((uint)puVar15 ^ 0xffffffff) >> 2) + 1;
      uVar12 = *puVar14;
      uVar8 = 0;
      puVar3 = puVar14;
      puVar17 = puVar15;
      if (((int)puVar9 + 3U < param_3 + 0x18U) || (uVar16 = uVar12, puVar9 == (uint *)0x0)) {
        iStack_28 = 1;
        uVar16 = uVar12;
      }
      do {
        uVar8 = (*puVar17 & 0xffff) * uVar6 + uVar8 + (uVar16 >> 0x10);
        *puVar3 = uVar8 * 0x10000 | uVar12 & 0xffff;
        uVar16 = puVar3[1];
        uVar12 = *(ushort *)((int)puVar17 + 2) * uVar6 + (uVar16 & 0xffff) + (uVar8 >> 0x10);
        uVar8 = uVar12 >> 0x10;
        puVar17 = puVar17 + 1;
        puVar3 = puVar3 + 1;
        iStack_28 = iStack_28 + -1;
      } while (iStack_28 != 0);
      *(uint *)((int)puVar14 + uStack_2c + 4) = uVar12;
    }
    puVar14 = puVar14 + 1;
  }
  while ((0 < iVar4 && (puVar1 = puVar1 + -1, *puVar1 == 0))) {
    iVar4 = iVar4 + -1;
  }
  *(int *)(iVar13 + 0x10) = iVar4;
  return iVar13;
}
