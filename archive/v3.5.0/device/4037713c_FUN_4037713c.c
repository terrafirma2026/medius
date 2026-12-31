/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037713c FUN_4037713c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4037713c(int param_1)

{
  char *pcVar1;
  int iVar2;

  if (*(byte *)(param_1 + 0x2a0) != 0) {
    iVar2 = param_1;
    do {
      if (*(short *)(iVar2 + 0x4e) != -1) {
        if (*(char *)(param_1 + 0x349) == '\0') {
          return 0;
        }
        if ((*(short *)(param_1 + 0x346) - *(short *)(iVar2 + 0x4e) & 0x400U) != 0) {
          return 0;
        }
      }
      pcVar1 = (char *)(iVar2 + 0x41);
      iVar2 = iVar2 + 0x54;
      if (*pcVar1 != '\0') {
        return 1;
      }
    } while (iVar2 != (uint)*(byte *)(param_1 + 0x2a0) * 0x54 + param_1);
  }
  return 0;
}
