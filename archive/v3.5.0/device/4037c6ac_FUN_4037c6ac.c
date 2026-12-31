/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037c6ac FUN_4037c6ac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037c6ac(void)

{
  DAT_3fcc9a00 = rsr_ccount();
  memw();
  memw();
  DAT_3fcb2122 = 0;
  memw();
  DAT_3fcc99ff = 0;
  FUN_40383574();
  return;
}
