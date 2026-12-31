/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039c274 FUN_4039c274 */

void FUN_4039c274(uint param_1)

{
  char cVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  FUN_4038ebac();
  uVar6 = uVar6 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb2130,0xffffffff);
  if (((param_1 & 0x7f) != 0) && (-1 < (char)param_1)) {
    pbVar2 = &DAT_3fcc9f40;
    uVar4 = 0;
    iVar5 = 0xb;
    while (bVar3 = *pbVar2, pbVar2 = pbVar2 + 0x20, bVar3 != param_1) {
      uVar4 = uVar4 + 1;
      if (iVar5 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) goto LAB_4039c2f3;
      iVar5 = iVar5 + -1;
    }
    iVar5 = (uVar4 & 0xffff) * 0x20;
    cVar1 = *(char *)((int)&DAT_3fcc9f4a + iVar5 + 1);
    if (cVar1 != '\0') {
      *(char *)((int)&DAT_3fcc9f4a + iVar5 + 1) = cVar1 + -1;
    }
    cVar1 = (&DAT_3fcc9f47)[iVar5];
    (&DAT_3fcc9f47)[iVar5] = cVar1 + '\x01';
    if ((&DAT_3fcc9f4d)[iVar5] != '\0') {
      bVar3 = (&DAT_3fcc9f4c)[iVar5];
      if (bVar3 == 0) {
        bVar3 = -((&DAT_3fcc9f51)[iVar5] + -2);
      }
      if ((byte)((&DAT_3fcc9f46)[iVar5] - (cVar1 + '\x01')) < bVar3) {
        (&DAT_3fcc9f4d)[iVar5] = 0;
      }
    }
  }
LAB_4039c2f3:
  FUN_4038ebac();
  FUN_4038ecd8(&DAT_3fcb2130);
  return;
}
