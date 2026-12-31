/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d488 FUN_4202d488 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char FUN_4202d488(int param_1,short param_2)

{
  short sVar1;
  char cVar2;
  short *psVar3;
  int iVar4;

  cVar2 = *(char *)(param_1 + 0x2b0);
  if (cVar2 == '\0') {
    psVar3 = (short *)(param_1 + 0x2a0);
    iVar4 = 7;
    while (sVar1 = *psVar3, psVar3 = psVar3 + 1, sVar1 != param_2) {
      if (iVar4 == 0) {
        return '\0';
      }
      iVar4 = iVar4 + -1;
    }
    cVar2 = '\x01';
  }
  return cVar2;
}
