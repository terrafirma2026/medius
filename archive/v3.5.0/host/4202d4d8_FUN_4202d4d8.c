/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d4d8 FUN_4202d4d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202d4d8(int param_1)

{
  DAT_3fca5144 = 100;
  if (param_1 != 0) {
    DAT_3fca5144 = param_1;
  }
  memw();
  return;
}
