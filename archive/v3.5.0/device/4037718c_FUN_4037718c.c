/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037718c FUN_4037718c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4037718c(uint param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  byte *pbVar5;

  if ((char)param_1 < '\0') {
    if (((uint)DAT_3fccde5c & 1 << (sbyte)(param_1 & 0xf)) != 0) {
      bVar1 = (&DAT_3fcca0d0)[param_1 & 0xf];
      if (5 < bVar1) {
        return 0x80;
      }
      if (DAT_3fcca4c0 <= (char)bVar1) {
        return 0x80;
      }
      if ((byte)(&DAT_3fcca490)[(char)bVar1] == 0) {
        return 0x80;
      }
      return (uint)(byte)(&DAT_3fcca490)[(char)bVar1];
    }
    if (0 < DAT_3fcca4c0) goto LAB_403771f5;
    if (DAT_3fcc98c4 < 1) goto LAB_4037723a;
LAB_40377222:
    pbVar5 = &DAT_3fcc984c;
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      if (*pbVar5 == param_1) {
        return param_1;
      }
      pbVar5 = pbVar5 + 10;
    } while ((iVar4 != 0xc) && (iVar4 < DAT_3fcc98c4));
  }
  else {
    if (DAT_3fcca4c0 < 1) {
      if (DAT_3fcc98c4 < 1) {
        return param_1;
      }
      goto LAB_40377222;
    }
LAB_403771f5:
    iVar4 = 1;
    do {
      bVar3 = iVar4 < DAT_3fcca4c0;
      bVar2 = iVar4 != 6;
      if ((byte)(&DAT_3fcca48f)[iVar4] == param_1) {
        return param_1;
      }
      iVar4 = iVar4 + 1;
    } while (bVar2 && bVar3);
    if (0 < DAT_3fcc98c4) goto LAB_40377222;
  }
  if (-1 < (char)param_1) {
    return param_1;
  }
LAB_4037723a:
  memw();
  bVar1 = (&DAT_3fcb213c)[param_1 & 0xf];
  if ((((char)bVar1 < DAT_3fcca4c0) && (bVar1 < 6)) && ((byte)(&DAT_3fcca490)[(char)bVar1] != 0)) {
    param_1 = (uint)(byte)(&DAT_3fcca490)[(char)bVar1];
  }
  return param_1;
}
