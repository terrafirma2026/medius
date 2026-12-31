/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398ce0 FUN_40398ce0 */

void FUN_40398ce0(char param_1,undefined1 param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  pcVar2 = &DAT_3fccde94;
  iVar4 = 5;
  while( true ) {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 0x418;
    if ((cVar1 == param_1) && (cVar1 != '\0')) {
      memw();
      (&DAT_3fccdea6)[iVar3 * 0x418] = param_2;
      memw();
      (&DAT_3fccdea7)[iVar3 * 0x418] = 0;
    }
    iVar3 = iVar3 + 1;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  return;
}
