/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a0bec FUN_403a0bec */

bool FUN_403a0bec(char param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;

  memw();
  bVar3 = false;
  if (DAT_3fcc5178 != '\0') {
    if (DAT_3fcca4c0 < 1) {
      bVar3 = false;
    }
    else {
      pcVar6 = &DAT_3fcca498;
      iVar4 = 0;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        if (cVar1 == param_1) {
          return (&DAT_3fcca4a8)[iVar4] != 0;
        }
        iVar5 = iVar4 + 1;
        bVar2 = iVar4 != 5;
        bVar3 = bVar2 && iVar5 < DAT_3fcca4c0;
        iVar4 = iVar5;
      } while (bVar2 && iVar5 < DAT_3fcca4c0);
    }
  }
  return bVar3;
}
