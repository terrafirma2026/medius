/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40390fd4 FUN_40390fd4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40390fd4(uint param_1)

{
  if (1 < param_1) {
    FUN_40396858(0,0,0);
  }
  memw();
  return (&DAT_3fcc26e8)[param_1];
}
