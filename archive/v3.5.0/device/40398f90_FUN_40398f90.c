/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398f90 FUN_40398f90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40398f90(undefined4 param_1,byte param_2,undefined4 param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;

  if ((param_2 & 0x80) == 0) {
LAB_40398fbe:
    iVar3 = -1;
  }
  else {
    pbVar2 = &DAT_3fccde94;
    iVar3 = 0;
    iVar4 = 5;
    while (bVar1 = *pbVar2, pbVar2 = pbVar2 + 0x418, bVar1 != param_2) {
      iVar3 = iVar3 + 1;
      if (iVar4 == 0) goto LAB_40398fbe;
      iVar4 = iVar4 + -1;
    }
    if ((&DAT_3fccde9a)[iVar3 * 0x418] != '\0') {
      FUN_4037e158(iVar3,param_2,param_3);
      return;
    }
  }
  FUN_403836d8(iVar3);
  return;
}
