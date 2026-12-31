/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039952c FUN_4039952c */

byte FUN_4039952c(char param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;

  iVar4 = 0;
  pcVar5 = &DAT_3fccde94;
  bVar3 = 0;
  iVar6 = 5;
  while( true ) {
    cVar1 = *pcVar5;
    if ((cVar1 != '\0') && (cVar1 == param_1 && cVar1 != '\0')) {
      memw();
      (&DAT_3fccdea8)[iVar4 * 0x418] = 1;
      if (pcVar5[6] == '\0') {
        memw();
        bVar2 = (&DAT_3fccdea4)[iVar4 * 0x418];
      }
      else {
        bVar2 = pcVar5[0x2c0];
      }
      bVar3 = bVar2 | bVar3;
    }
    iVar4 = iVar4 + 1;
    pcVar5 = pcVar5 + 0x418;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
  }
  return bVar3;
}
