/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387bc4 FUN_40387bc4 */

void FUN_40387bc4(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;

  iVar1 = param_2 * 0x1c + param_1 * 0x3e4;
  (&DAT_3fcd7c18)[param_1] =
       (byte)(1 << 0x20 - (0x20 - (param_3 & 0x1f))) | (&DAT_3fcd7c18)[param_1];
  (&DAT_3fcc108c)[iVar1] = (char)param_3;
  (&DAT_3fcc108f)[iVar1] = 0;
  iVar4 = (&DAT_3fcd7bd0)[param_1 * 2];
  puVar2 = (uint *)(param_2 * 0x20 + 0x900 + iVar4);
  memw();
  memw();
  *puVar2 = *puVar2 & 0x3c3fffff | param_3 << 0x16;
  memw();
  uVar5 = *(undefined4 *)(iVar4 + 0x808);
  memw();
  (&DAT_3fcc108e)[iVar1] = (char)(puVar2[4] >> 0x13);
  memw();
  uVar3 = *puVar2;
  *(ushort *)(&DAT_3fcc1092 + iVar1) = (ushort)((uint)uVar5 >> 8) & 0x7ff;
  iVar7 = *(int *)(&DAT_3fcc1084 + iVar1);
  iVar6 = *(int *)(&DAT_3fcc1088 + iVar1);
  memw();
  *puVar2 = uVar3 | 0x84000000;
  if ((iVar7 != iVar6) &&
     (((&DAT_3fcc107e)[iVar1] != '\x03' ||
      (FUN_40387a3c(param_1,param_2),
      *(uint *)(&DAT_3fcc1088 + iVar1) < *(uint *)(&DAT_3fcc1084 + iVar1))))) {
    memw();
    memw();
    *(uint *)(iVar4 + 0x834) = 1 << 0x20 - (0x20 - (param_2 & 0x1f)) | *(uint *)(iVar4 + 0x834);
  }
  return;
}
