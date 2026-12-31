/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377328 FUN_40377328 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40377328(undefined4 param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar6;
  int iVar5;
  int *piVar7;

  uVar2 = FUN_4037718c(param_1);
  if (0 < DAT_3fcca4c0) {
    pbVar4 = &DAT_3fcca490;
    iVar3 = 0;
    while (bVar1 = *pbVar4, pbVar4 = pbVar4 + 1, bVar1 != uVar2) {
      iVar3 = iVar3 + 1;
      if (iVar3 == 6) {
        return -1;
      }
      if (DAT_3fcca4c0 <= iVar3) {
        return -1;
      }
    }
    if ((((((uint)(int)(char)(&DAT_3fcb2184)[iVar3] < 6) &&
          (memw(), (&DAT_3fccdea8)[(char)(&DAT_3fcb2184)[iVar3] * 0x418] == '\0')) &&
         ((DAT_3fcb148c == '\0' || (DAT_3fcb1488 != iVar3)))) &&
        ((((&DAT_3fcc90f2)[iVar3 * 0x130] == '\0' && ((&DAT_3fcc9136)[iVar3 * 0x130] == '\0')) &&
         (DAT_3fcb1870 != iVar3)))) && (DAT_3fcb1c58 != iVar3)) {
      if (DAT_3fcc77dc < 1) {
        return iVar3;
      }
      piVar7 = &DAT_3fcc77e0;
      iVar6 = 0;
      while( true ) {
        iVar5 = iVar6 + 1;
        if (*piVar7 == iVar3) break;
        piVar7 = piVar7 + 0xe2;
        if (iVar6 == 5) {
          return iVar3;
        }
        iVar6 = iVar5;
        if (DAT_3fcc77dc <= iVar5) {
          return iVar3;
        }
      }
    }
  }
  return -1;
}
