/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038325c FUN_4038325c */

void FUN_4038325c(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  char cVar1;
  ushort uVar2;
  uint *puVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uStack_38;

  iVar8 = *(int *)(param_3 + 0xc);
  uVar2 = *(ushort *)(iVar8 + 4);
  uVar9 = uVar2 & 0x7ff;
  if ((&DAT_3fcb1daa)[param_2 * 0x38 + (uint)*(byte *)(param_1 + 0xc) * 0x3dc] != '\0') {
    param_5 = (param_5 < uVar9) * param_5 + (param_5 >= uVar9) * uVar9;
  }
  cVar1 = *(char *)(iVar8 + 2);
  if (param_5 == 0) {
    uStack_38 = 0x80000;
    sVar4 = 1;
  }
  else {
    uVar5 = ((uVar9 - 1) + param_5) / uVar9 & 0xffff;
    iVar6 = (uVar5 < 0x3ff) * uVar5 + (uint)(uVar5 >= 0x3ff) * 0x3ff;
    sVar4 = (short)iVar6;
    uStack_38 = iVar6 * 0x80000;
  }
  iVar6 = param_2 * 0x38 + (uint)*(byte *)(param_1 + 0xc) * 0x3dc;
  iVar7 = *(int *)(param_3 + 8);
  if (cVar1 < '\0') {
    param_5 = (int)sVar4 * (int)(short)uVar9;
  }
  *(uint *)(&DAT_3fcb1da4 + iVar6) = param_5;
  *(short *)(&DAT_3fcb1da2 + iVar6) = sVar4;
  FUN_403834d4(param_1,param_2,*(undefined1 *)(iVar7 + 2),cVar1,*(byte *)(iVar8 + 3) & 3,uVar9,
               (uVar2 >> 0xb & 3) + 1,*(undefined1 *)(iVar7 + 3));
  iVar8 = param_2 * 0x20 + *(int *)(param_1 + 8);
  memw();
  *(uint *)(iVar8 + 0x510) =
       (uint)(*(char *)(param_3 + 0x10) != '\0') << 0x1e | uStack_38 | param_5 & 0x7ffff;
  memw();
  *(undefined4 *)(iVar8 + 0x514) = param_4;
  FUN_403840cc();
  iVar6 = *(int *)(param_1 + 8);
  iVar8 = param_2 * 0x20 + iVar6;
  puVar3 = (uint *)(iVar8 + 0x500);
  memw();
  *(undefined4 *)(iVar8 + 0x50c) = 2;
  iVar8 = (uint)*(byte *)(param_1 + 0xc) * 0x3dc + param_2 * 0x38;
  memw();
  uVar9 = *(uint *)(iVar6 + 0x408) & 1;
  if ((&DAT_3fcb1dc1)[iVar8] == '\0') {
    uVar9 = uVar9 ^ 1;
  }
  else {
    (&DAT_3fcb1dc1)[iVar8] = 0;
  }
  memw();
  memw();
  *puVar3 = *puVar3 & 0xdfffffff;
  memw();
  memw();
  *puVar3 = uVar9 << 0x1d | *puVar3;
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  *puVar3 = *puVar3 & 0xbfffffff | 0x80000000;
  FUN_403840e0();
  return;
}
