/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028fe8 FUN_42028fe8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_42028fe8(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  int local_30;
  uint uStack_2c;

  uVar1 = 0;
  if (*(int *)(param_2 + 0x10) <= *(int *)(param_1 + 0x10)) {
    iVar5 = *(int *)(param_2 + 0x10) + -1;
    puVar4 = (uint *)(param_2 + 0x14);
    puVar7 = puVar4 + iVar5;
    puVar3 = (uint *)(param_1 + 0x14);
    puVar8 = puVar3 + iVar5;
    uVar1 = *puVar8 / (*puVar7 + 1);
    if (*puVar7 + 1 <= *puVar8) {
      uStack_2c = 0;
      local_30 = 0;
      iVar2 = ((uint)((int)puVar7 - (int)puVar4) >> 2) + 1;
      puVar11 = puVar3;
      puVar12 = puVar4;
      if (param_2 + iVar5 * 4 + 0x18U < param_2 + 0x18U) {
        iVar2 = 1;
      }
      do {
        iVar2 = iVar2 + -1;
        uVar9 = (*puVar12 & 0xffff) * uVar1 + uStack_2c;
        uVar13 = (*puVar12 >> 0x10) * uVar1 + (uVar9 >> 0x10);
        uStack_2c = uVar13 >> 0x10;
        uVar9 = ((*puVar11 & 0xffff) - (uVar9 & 0xffff)) + local_30;
        puVar12 = puVar12 + 1;
        iVar10 = ((*puVar11 >> 0x10) - (uVar13 & 0xffff)) + ((int)uVar9 >> 0x10);
        local_30 = iVar10 >> 0x10;
        *puVar11 = iVar10 * 0x10000 | uVar9 & 0xffff;
        puVar11 = puVar11 + 1;
      } while (iVar2 != 0);
      if (*puVar8 == 0) {
        while ((puVar8 = puVar8 + -1, puVar3 < puVar8 && (*puVar8 == 0))) {
          iVar5 = iVar5 + -1;
        }
        *(int *)(param_1 + 0x10) = iVar5;
      }
    }
    uVar13 = 0;
    iVar2 = FUN_4202ac60(param_1);
    if (-1 < iVar2) {
      iVar10 = 0;
      iVar2 = ((uint)((int)puVar7 - (int)puVar4) >> 2) + 1;
      puVar8 = puVar3;
      if (puVar7 + 1 < (uint *)(param_2 + 0x18)) {
        iVar2 = 1;
      }
      do {
        iVar2 = iVar2 + -1;
        uVar9 = ((*puVar8 & 0xffff) - (*puVar4 & 0xffff)) + iVar10;
        iVar6 = ((*puVar8 >> 0x10) - (*puVar4 >> 0x10)) + ((int)uVar9 >> 0x10);
        iVar10 = iVar6 >> 0x10;
        *puVar8 = iVar6 * 0x10000 | uVar9 & 0xffff;
        puVar4 = puVar4 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar2 != 0 && !(bool)((byte)(uVar13 >> 4) & 1));
      puVar7 = puVar3 + iVar5;
      if (*puVar7 == 0) {
        while ((puVar7 = puVar7 + -1, puVar3 < puVar7 && (*puVar7 == 0))) {
          iVar5 = iVar5 + -1;
        }
        *(int *)(param_1 + 0x10) = iVar5;
      }
      uVar1 = uVar1 + 1;
    }
  }
  return uVar1;
}
