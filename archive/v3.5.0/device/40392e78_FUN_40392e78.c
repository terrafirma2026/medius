/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392e78 FUN_40392e78 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined2 FUN_40392e78(int param_1)

{
  char *pcVar1;
  short *psVar2;
  char *pcVar3;
  short *psVar4;
  int iVar5;

  if (*(short *)(param_1 + 0xca) != 0) {
    return 1;
  }
  if (*(short *)(param_1 + 0xcc) != 0) {
    return 1;
  }
  pcVar3 = (char *)(param_1 + 0xce);
  iVar5 = 0x1f;
  while( true ) {
    if (*pcVar3 != '\0') {
      return 1;
    }
    pcVar1 = pcVar3 + 0x20;
    pcVar3 = pcVar3 + 1;
    if (*pcVar1 != '\0') break;
    if (iVar5 == 0) {
      psVar4 = (short *)(param_1 + 0x10e);
      iVar5 = 8;
      while ((*psVar4 == 0 && (psVar2 = psVar4 + 8, psVar4 = psVar4 + 1, *psVar2 == 0))) {
        iVar5 = iVar5 + -1;
        if (iVar5 == 0) {
          return 0;
        }
      }
      return 1;
    }
    iVar5 = iVar5 + -1;
  }
  return 1;
}
