/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42025a5c FUN_42025a5c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42025a5c(int param_1,int param_2,undefined2 param_3)

{
  if (param_2 == 0) {
    param_3 = 0;
  }
  *(int *)(param_1 + 0x46a4) = param_2;
  *(undefined2 *)(param_1 + 0x46a8) = param_3;
  *(undefined1 *)(param_1 + 0x4727) = 0;
  *(undefined2 *)(param_1 + 0x46cc) = 0;
  *(undefined2 *)(param_1 + 0x4714) = 0;
  *(undefined2 *)(param_1 + 0x46f0) = 0;
  return;
}
