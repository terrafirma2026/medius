/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203516c FUN_4203516c */

char FUN_4203516c(void)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;

  iVar1 = 0;
  cVar3 = '\0';
  iVar5 = 5;
  while( true ) {
    piVar2 = &DAT_3fcbbf7c + iVar1;
    memw();
    iVar1 = iVar1 + 1;
    if (*piVar2 != 0) {
      memw();
      cVar3 = cVar3 + *(char *)(*piVar2 + 0x2b);
    }
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  iVar1 = 0;
  piVar2 = &DAT_3fcbc858;
  iVar5 = 0xe;
  while( true ) {
    if (*piVar2 == 0) {
      iVar4 = iVar1 * 0xc0;
      memw();
      if ((&DAT_3fcbc883)[iVar4] != '\0') {
        memw();
        if ((&DAT_3fcbc884)[iVar4] == '\0') {
          memw();
          if (((&DAT_3fcbc908)[iVar4] == '\0') && (memw(), (&DAT_3fcbc896)[iVar4] == '\0')) {
            memw();
            cVar3 = cVar3 + (1 < (ushort)(&DAT_3fcbc880)[iVar1 * 0x60]);
          }
          else {
            cVar3 = cVar3 + '\x01';
          }
        }
        else {
          cVar3 = cVar3 + '\x01';
        }
      }
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x30;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  return cVar3;
}
