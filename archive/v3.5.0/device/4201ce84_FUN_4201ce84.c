/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ce84 FUN_4201ce84 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4201ce84(int param_1)

{
  if (*(undefined4 **)(param_1 + 4) != &DAT_3fcd7d34) {
    FUN_4201cbac(param_1);
  }
  if (*(undefined **)(param_1 + 8) != &DAT_3fcd7d9c) {
    FUN_4201cbac(param_1);
  }
  if (*(undefined **)(param_1 + 0xc) != &DAT_3fcd7e04) {
    FUN_4201cbac(param_1);
  }
  return;
}
