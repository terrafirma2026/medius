/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038af04 FUN_4038af04 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038af04(int param_1)

{
  do {
    memw();
  } while (**(int **)(param_1 + 4) != 0);
  return;
}
