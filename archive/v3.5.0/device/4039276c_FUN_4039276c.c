/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039276c FUN_4039276c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4039276c(undefined4 *param_1,int param_2)

{
  memw();
  memw();
  *(uint *)*param_1 = 1 << 0x20 - (0x20 - (-(param_2 + -0x1e) & 0x1fU)) | *(uint *)*param_1;
  return;
}
