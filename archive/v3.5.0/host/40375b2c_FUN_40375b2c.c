/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375b2c FUN_40375b2c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40375b2c(void)

{
  int aiStack_34 [4];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  FUN_40384e28(aiStack_34);
  if (aiStack_34[0] == 1) {
    FUN_403853ac();
    FUN_403851b0(aiStack_34);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
