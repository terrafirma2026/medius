/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007894 FUN_42007894 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42007894(int param_1)

{
  if (*(undefined **)(param_1 + 4) != PTR_DAT_3fca56bc) {
    FUN_42021b74(param_1);
  }
  if (*(undefined **)(param_1 + 8) != PTR_DAT_3fca56c0) {
    FUN_42021b74(param_1);
  }
  if (*(undefined **)(param_1 + 0xc) != PTR_DAT_3fca56c4) {
    FUN_42021b74(param_1);
  }
  return;
}
