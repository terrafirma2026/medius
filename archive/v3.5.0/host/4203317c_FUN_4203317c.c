/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203317c FUN_4203317c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char FUN_4203317c(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar1 = 0;
  iVar4 = 5;
  while( true ) {
    memw();
    iVar3 = (&DAT_3fcbbf7c)[iVar1];
    iVar1 = iVar1 + 1;
    if (iVar3 != 0) {
      memw();
      if ((*(char *)(iVar3 + 0x2b) != '\0') && (memw(), 1 < *(ushort *)(iVar3 + 0x28))) {
        return *(char *)(iVar3 + 0x2b);
      }
    }
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  iVar1 = 0;
  piVar2 = &DAT_3fcbc858;
  iVar4 = 0xe;
  do {
    iVar3 = *piVar2;
    piVar2 = piVar2 + 0x30;
    if (iVar3 == 0) {
      memw();
      if (((&DAT_3fcbc883)[iVar1 * 0xc0] != '\0') &&
         (memw(), 1 < (ushort)(&DAT_3fcbc880)[iVar1 * 0x60])) {
        return (&DAT_3fcbc883)[iVar1 * 0xc0];
      }
    }
    iVar1 = iVar1 + 1;
    if (iVar4 == 0) {
      return '\0';
    }
    iVar4 = iVar4 + -1;
  } while( true );
}
