/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403937e0 FUN_403937e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403937e0(int param_1)

{
  byte bVar1;
  int iVar2;

  for (iVar2 = 3; iVar2 != 0; iVar2 = iVar2 + -1) {
  }
  if (*(byte *)(param_1 + 0xb8) != 0) {
    bVar1 = 0;
    do {
      bVar1 = bVar1 + 1;
      if (*(byte *)(param_1 + 0xb8) <= bVar1) {
        return;
      }
    } while (bVar1 != 8);
  }
  return;
}
