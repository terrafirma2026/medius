/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395ec0 FUN_40395ec0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined2 FUN_40395ec0(int param_1)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  short *psVar4;
  int iVar5;

  pcVar3 = (char *)(param_1 + 0x2b9);
  iVar5 = 0x1f;
  while( true ) {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    if (cVar1 != '\0') {
      return 1;
    }
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  psVar4 = (short *)(param_1 + 0x2da);
  iVar5 = 8;
  do {
    sVar2 = *psVar4;
    psVar4 = psVar4 + 1;
    if (sVar2 != 0) {
      return 1;
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return 0;
}
