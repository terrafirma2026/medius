/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420095dc FUN_420095dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420095dc(int param_1)

{
  if (*(undefined **)(param_1 + 4) != PTR_DAT_3fcb27e0) {
    FUN_4201cbac(param_1);
  }
  if (*(undefined **)(param_1 + 8) != PTR_DAT_3fcb27e4) {
    FUN_4201cbac(param_1);
  }
  if (*(undefined **)(param_1 + 0xc) != PTR_DAT_3fcb27e8) {
    FUN_4201cbac(param_1);
  }
  return;
}
