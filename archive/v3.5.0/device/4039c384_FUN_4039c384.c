/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039c384 FUN_4039c384 */

void FUN_4039c384(uint param_1)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  int iVar8;
  uint uVar9;

  uVar9 = 0;
  FUN_4038ebac();
  uVar9 = uVar9 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb2130,0xffffffff);
  if (((param_1 & 0x7f) == 0) || ((char)param_1 < '\0')) goto LAB_4039c3cc;
  iVar5 = 0;
  pbVar3 = &DAT_3fcc9f40;
  iVar8 = 0xb;
  while (bVar1 = *pbVar3, pbVar3 = pbVar3 + 0x20, bVar1 != param_1) {
    iVar5 = iVar5 + 1;
    if (iVar8 == 0 || (bool)((byte)(uVar9 >> 4) & 1)) goto LAB_4039c3cc;
    iVar8 = iVar8 + -1;
  }
  iVar8 = iVar5 * 0x20;
  if ((((&DAT_3fcc9f44)[iVar8] != '\0') || ((&DAT_3fcc9f4d)[iVar8] != '\0')) ||
     ((param_1 & 8) != 0 || (&DAT_3fcc9f45)[iVar8] != '\0')) goto LAB_4039c3cc;
  (&DAT_3fcc9f44)[iVar8] = 1;
  sVar2 = (&DAT_3fcc9f42)[iVar5 * 0x10];
  uVar9 = uVar9 & 0xffffcfff;
  FUN_4038ebac();
  uVar9 = uVar9 & 0xffffcfff;
  FUN_4038ecd8(&DAT_3fcb2130);
  uVar6 = param_1 & 0xf;
  if ((ushort)(sVar2 - 1U) < 0x3f) {
    if (DAT_3fcc9a10 != '\x01') {
      memw();
      uVar4 = (int)(uint)DAT_3fcca33e >> (param_1 & 0xf);
      if ((uVar4 & 1) == 0) {
        uVar9 = uVar9 & 0xffffcfff;
        FUN_403877f8(uVar4 & 1,uVar6,0x40);
        goto LAB_4039c45b;
      }
    }
    uVar9 = uVar9 & 0xffffcfff;
    FUN_403877f8(0,uVar6,sVar2);
    sVar7 = sVar2;
  }
  else {
    uVar9 = uVar9 & 0xffffcfff;
    FUN_403877f8(0,uVar6,sVar2);
    sVar7 = 0x40;
    if (sVar2 != 0) {
LAB_4039c45b:
      sVar7 = 0x40;
    }
  }
  uVar9 = uVar9 & 0xffffcfff;
  iVar5 = FUN_4037f82c(0,param_1,&DAT_3fcb4e68 + (param_1 & 0xf) * 0x40,sVar7);
  if (-1 < iVar5) {
    return;
  }
  uVar9 = uVar9 & 0xffffcfff;
  FUN_4038ebac();
  uVar9 = uVar9 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb2130,0xffffffff);
  pbVar3 = &DAT_3fcc9f40;
  iVar5 = 0;
  iVar8 = 0xb;
  while (bVar1 = *pbVar3, pbVar3 = pbVar3 + 0x20, bVar1 != param_1) {
    iVar5 = iVar5 + 1;
    if (iVar8 == 0 || (bool)((byte)(uVar9 >> 4) & 1)) goto LAB_4039c3cc;
    iVar8 = iVar8 + -1;
  }
  (&DAT_3fcc9f44)[iVar5 * 0x20] = 0;
LAB_4039c3cc:
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb2130);
  return;
}
