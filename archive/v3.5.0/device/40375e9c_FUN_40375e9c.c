/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375e9c FUN_40375e9c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40375e9c(void)

{
  int aiStack_34 [4];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  FUN_4038d0a0(aiStack_34);
  if (aiStack_34[0] == 1) {
    FUN_4038d624();
    FUN_4038d428(aiStack_34);
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
