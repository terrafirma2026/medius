/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203b580 FUN_4203b580 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4203b580(void)

{
  FUN_40386754(DAT_3fcbae40,0xffffffff);
  memw();
  DAT_3fcbadea = 1;
  if (DAT_3fcbae46 == '\0') {
    FUN_4203b104();
  }
  else {
    memw();
    DAT_3fcbae45 = 1;
  }
  FUN_40386324(DAT_3fcbae40,0,0);
  return;
}
