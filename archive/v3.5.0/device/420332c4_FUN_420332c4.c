/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420332c4 FUN_420332c4 */

void FUN_420332c4(uint param_1,short param_2,void *param_3,size_t param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;

  uVar5 = 0;
  FUN_4038ebd0(&DAT_3fcb2130,0xffffffff);
  pbVar3 = &DAT_3fcc9f40;
  iVar2 = 0;
  iVar4 = 0xb;
  while (bVar1 = *pbVar3, pbVar3 = pbVar3 + 0x20, bVar1 != param_1) {
    iVar2 = iVar2 + 1;
    if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) goto LAB_420332f5;
    iVar4 = iVar4 + -1;
  }
  uVar5 = (uint)DAT_3fcc9a74;
  if (uVar5 < 0x10) {
    memw();
    (&DAT_3fcc9a7c)[uVar5 * 0x13] = DAT_3fcc9a6c;
    (&DAT_3fcc9a78)[uVar5 * 0x13] = param_5;
    DAT_3fcc9a74 = DAT_3fcc9a74 + 1;
    *(ushort *)(&DAT_3fcc9a80 + uVar5 * 0x4c) = (ushort)param_1 | param_2 << 8;
    (&DAT_3fcc9a82)[uVar5 * 0x4c] = (char)param_4;
    if (param_4 != 0) {
      memcpy(&DAT_3fcc9a83 + uVar5 * 0x4c,param_3,param_4);
    }
    (&DAT_3fcc9f45)[iVar2 * 0x20] = (&DAT_3fcc9f45)[iVar2 * 0x20] + '\x01';
    FUN_4038ecd8(&DAT_3fcb2130);
  }
  else {
LAB_420332f5:
    FUN_4038ecd8(&DAT_3fcb2130);
    memw();
    DAT_3fcc9f38 = DAT_3fcc9f38 + 1;
    memw();
  }
  return;
}
