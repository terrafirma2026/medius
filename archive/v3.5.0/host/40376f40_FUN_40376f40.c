/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376f40 FUN_40376f40 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40376f40(int *param_1)

{
  int **ppiVar1;
  int *local_24 [9];

  ppiVar1 = local_24;
  local_24[0] = param_1;
  if (param_1 == (int *)0x0) {
    ppiVar1 = (int **)FUN_40391eb0(0,0,0,0);
  }
  if (*param_1 == -0x44ef3bcd) {
    *ppiVar1 = (int *)&DAT_3fcb187c;
  }
  FUN_40376cb8(ppiVar1,0xffffffff,1);
  return;
}
