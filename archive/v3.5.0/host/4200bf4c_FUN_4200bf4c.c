/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200bf4c FUN_4200bf4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char FUN_4200bf4c(void)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  iVar2 = 0xb;
  while( true ) {
    if ((DAT_3fcbaf50 & 1 << ((byte)iVar1 & 0x1f)) != 0) {
      memw();
      if ((&DAT_3fcbaf5a)[iVar1 * 0x98] != '\0') {
        return (&DAT_3fcbaf5a)[iVar1 * 0x98];
      }
    }
    iVar1 = iVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  return '\0';
}
