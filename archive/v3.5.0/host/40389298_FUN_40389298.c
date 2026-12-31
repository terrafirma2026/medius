/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389298 FUN_40389298 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40389298(uint param_1)

{
  if (1 < param_1) {
    FUN_40391eb0(0,0,0);
  }
  memw();
  return (&DAT_3fcb17e4)[param_1];
}
