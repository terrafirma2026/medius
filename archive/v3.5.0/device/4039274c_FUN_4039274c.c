/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039274c FUN_4039274c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4039274c(int *param_1,uint param_2)

{
  memw();
  memw();
  *(uint *)(*param_1 + 100) = 1 << 0x20 - (0x20 - (param_2 & 0x1f)) | *(uint *)(*param_1 + 100);
  return;
}
