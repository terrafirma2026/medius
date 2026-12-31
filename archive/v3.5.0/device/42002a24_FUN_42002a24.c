/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002a24 FUN_42002a24 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42002a24(void)

{
  int iVar1;

  iVar1 = FUN_42002b38();
  if (iVar1 != 0) {
    FUN_42002e50();
  }
  return iVar1;
}
