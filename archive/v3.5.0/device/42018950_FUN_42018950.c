/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018950 FUN_42018950 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42018950(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(char *)(param_1 + 0x12) == '\0') {
    uVar1 = 0x1107;
  }
  return uVar1;
}
