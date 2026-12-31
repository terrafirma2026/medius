/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202af08 FUN_4202af08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202af08(int param_1)

{
  do {
    memw();
  } while ((**(uint **)(param_1 + 4) & 0x1000000) != 0);
  return;
}
