/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038cc28 FUN_4038cc28 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038cc28(char param_1)

{
  FUN_4038df40();
  if (param_1 == '\0') {
    FUN_4038cb2c(0x50,1,0);
    FUN_4038cb98(0x28,1,0);
  }
  else {
    FUN_4038cb2c(0x14,0);
    FUN_4038cb98(0x14,0);
  }
  FUN_4038df50();
  return;
}
