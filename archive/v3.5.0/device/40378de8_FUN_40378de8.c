/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40378de8 FUN_40378de8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40378de8(uint param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  uint uVar9;

  uVar3 = param_1 & 0xf;
  if ((&DAT_3fcc4a24)[uVar3] != '\0') {
    return 1;
  }
  uVar9 = 0;
  uVar2 = FUN_4037718c(param_1);
  if (0 < DAT_3fcca4c0) {
    pbVar4 = &DAT_3fcca490;
    iVar6 = 0;
    do {
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      if (bVar1 == uVar2) {
        uVar3 = 0xffffffff;
        goto LAB_40378e75;
      }
      iVar5 = iVar6 + 1;
    } while ((iVar6 != 5) && (iVar6 = iVar5, iVar5 < DAT_3fcca4c0));
  }
  if ((char)param_1 < '\0') {
    if (((uint)DAT_3fccde5c & 1 << (sbyte)uVar3) == 0) {
      cVar7 = (&DAT_3fcb2174)[uVar3];
    }
    else {
      cVar7 = (&DAT_3fccde4c)[uVar3];
    }
    uVar3 = (uint)cVar7;
    if ((uVar3 < 6) && ((&DAT_3fccde94)[uVar3 * 0x418] != '\0')) {
      iVar6 = -1;
      if ((&DAT_3fccde9a)[uVar3 * 0x418] != '\0') {
        uVar3 = 0xffffffff;
      }
      goto LAB_40378e75;
    }
  }
  iVar6 = -1;
  uVar3 = 0xffffffff;
LAB_40378e75:
  iVar8 = 0xe;
  iVar5 = 0;
  while (((&DAT_3fcc4a25)[iVar5] == '\0' ||
         (((iVar6 == -1 || (memw(), (char)(&DAT_3fcb213d)[iVar5] != iVar6)) &&
          ((uVar3 == 0xffffffff || ((int)(char)(&DAT_3fcb2175)[iVar5] != uVar3))))))) {
    if (iVar8 == 0 || (bool)((byte)(uVar9 >> 4) & 1)) {
      return 0;
    }
    iVar8 = iVar8 + -1;
    iVar5 = iVar5 + 1;
  }
  return 1;
}
