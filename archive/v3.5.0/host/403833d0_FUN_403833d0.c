/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403833d0 FUN_403833d0 */

uint FUN_403833d0(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  uVar10 = 0;
  FUN_403840cc();
  uVar8 = (uint)*(byte *)(param_1 + 0xc);
  uVar7 = *(uint *)(&DAT_3fcb1d50 + uVar8 * 0x3dc) >> 6 & 0x1f;
  if (uVar7 != 0) {
    pcVar6 = &DAT_3fcb1da9 + uVar8 * 0x3dc;
    uVar2 = 0;
    uVar9 = uVar7;
    do {
      uVar9 = uVar9 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 0x38;
      if ((cVar1 == '\0') &&
         (memw(), -1 < *(int *)(*(int *)(param_1 + 8) + 0x500 + (uVar2 & 0xffff) * 0x20))) {
        (&DAT_3fcb1da9)[uVar2 * 0x38 + uVar8 * 0x3dc] = 1;
        FUN_403840e0();
        *(undefined2 *)(&DAT_3fcb1daa + (uint)*(byte *)(param_1 + 0xc) * 0x3dc + uVar2 * 0x38) = 0;
        return uVar2;
      }
      uVar2 = uVar2 + 1;
    } while (uVar9 != 0 && !(bool)((byte)(uVar10 >> 4) & 1));
    puVar4 = &DAT_3fcb1d44 + uVar8 * 0x3dc;
    uVar9 = 0;
    do {
      uVar7 = uVar7 - 1;
      if ((puVar4[0x65] != '\0') && (*(int *)(puVar4 + 0x90) != 0)) {
        piVar5 = (int *)(*(int *)(param_1 + 8) + 0x500 + (uVar9 & 0xffff) * 0x20);
        memw();
        if (-1 < *piVar5) {
          iVar3 = uVar9 * 0x38 + uVar8 * 0x3dc;
          memw();
          piVar5[3] = 0;
          *(undefined4 *)(&DAT_3fcb1dc4 + iVar3) = 0;
          *(undefined4 *)(&DAT_3fcb1dd4 + iVar3) = 0;
          *(undefined4 *)(&DAT_3fcb1dc8 + iVar3) = 0;
          FUN_403840e0();
          *(undefined2 *)(&DAT_3fcb1daa + iVar3) = 0;
          return uVar9;
        }
      }
      uVar9 = uVar9 + 1;
      puVar4 = puVar4 + 0x38;
    } while (uVar7 != 0 && !(bool)((byte)(uVar10 >> 4) & 1));
  }
  FUN_403840e0();
  return 0xffffffff;
}
