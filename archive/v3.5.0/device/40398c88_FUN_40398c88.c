/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398c88 FUN_40398c88 */

void FUN_40398c88(char param_1,char param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;

  pcVar2 = &DAT_3fccde94;
  iVar3 = 0;
  do {
    cVar1 = *pcVar2;
    if ((cVar1 == param_1) && (cVar1 != '\0' && cVar1 == param_1)) {
      memw();
      (&DAT_3fccdea8)[iVar3 * 0x418] = 0;
      if ((param_2 != '\0') && (pcVar2[6] == '\0')) {
        FUN_40398fe4(iVar3);
      }
    }
    iVar3 = iVar3 + 1;
    pcVar2 = pcVar2 + 0x418;
  } while (iVar3 != 6);
  return;
}
