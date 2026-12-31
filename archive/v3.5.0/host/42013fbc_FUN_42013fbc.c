/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013fbc FUN_42013fbc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42013fbc(int param_1,byte *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  iVar2 = DAT_3fcc2c38;
  iVar3 = param_1 * 0x10c + DAT_3fcc2c38;
  if (5 < *(byte *)(iVar3 + 0x3e1)) {
    if (*param_2 < 2) {
      pcVar4 = (char *)(iVar3 + (uint)*param_2 + 0x444);
      cVar1 = *pcVar4;
      if (cVar1 != '\0') {
        *pcVar4 = cVar1 + -1;
      }
    }
    if (param_2[1] < 2) {
      pcVar4 = (char *)(param_1 * 0x10c + iVar2 + (uint)param_2[1] + 0x4c8);
      cVar1 = *pcVar4;
      if (cVar1 != '\0') {
        *pcVar4 = cVar1 + -1;
      }
    }
  }
  return;
}
