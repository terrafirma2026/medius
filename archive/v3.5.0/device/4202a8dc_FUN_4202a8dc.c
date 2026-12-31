/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a8dc FUN_4202a8dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4202a8dc(int param_1)

{
  memw();
  return **(uint **)(param_1 + 4) >> 0x18 & 1 ^ 1;
}
