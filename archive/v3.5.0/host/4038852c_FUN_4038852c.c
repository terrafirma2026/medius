/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038852c FUN_4038852c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038852c(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    FUN_40391eb0(0,0,0,0);
  }
  FUN_40386b38(&DAT_3fca4e00,0xffffffff);
  memw();
  *param_1 = DAT_3fcb154c;
  memw();
  param_1[1] = DAT_3fcb1564;
  FUN_40386c40(&DAT_3fca4e00);
  return;
}
