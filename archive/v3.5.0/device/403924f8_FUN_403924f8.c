/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403924f8 FUN_403924f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403924f8(int param_1)

{
  do {
    memw();
  } while (**(int **)(param_1 + 4) != 0);
  return;
}
