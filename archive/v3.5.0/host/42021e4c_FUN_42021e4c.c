/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021e4c FUN_42021e4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42021e4c(int param_1)

{
  if (*(undefined4 **)(param_1 + 4) != &DAT_3fcd5004) {
    FUN_42021b74(param_1);
  }
  if (*(undefined **)(param_1 + 8) != &DAT_3fcd506c) {
    FUN_42021b74(param_1);
  }
  if (*(undefined **)(param_1 + 0xc) != &DAT_3fcd50d4) {
    FUN_42021b74(param_1);
  }
  return;
}
