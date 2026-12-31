/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202cf0c FUN_4202cf0c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 FUN_4202cf0c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;

  if (((*(byte *)(param_1 + 10) != 0) && (*(char *)(param_1 + 0xb) == '\b')) &&
     ((*(ushort *)(param_1 + 8) & 7) == 0)) {
    uVar1 = (uint)(*(ushort *)(param_1 + 8) >> 3);
    uVar2 = *(byte *)(param_1 + 10) + uVar1;
    do {
      pcVar3 = (char *)(param_2 + uVar1);
      if (param_3 <= (int)uVar1) {
        return 0;
      }
      uVar1 = uVar1 + 1;
      if (*pcVar3 == '\x01') {
        return 1;
      }
    } while (uVar1 != uVar2);
  }
  return 0;
}
