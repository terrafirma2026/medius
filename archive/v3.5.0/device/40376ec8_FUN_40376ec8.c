/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376ec8 FUN_40376ec8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40376ec8(int *param_1)

{
  int **ppiVar1;
  int *local_24 [9];

  ppiVar1 = local_24;
  local_24[0] = param_1;
  if (param_1 == (int *)0x0) {
    ppiVar1 = (int **)FUN_40396858(0,0,0,0);
  }
  if (*param_1 == -0x44ef3bcd) {
    *ppiVar1 = (int *)&DAT_3fcc272c;
  }
  FUN_40376c3c(ppiVar1,0xffffffff,4);
  return;
}
