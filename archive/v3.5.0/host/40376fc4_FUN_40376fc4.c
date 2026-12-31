/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376fc4 FUN_40376fc4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40376fc4(int *param_1)

{
  int **ppiVar1;
  undefined4 uVar2;
  int *local_24 [9];

  ppiVar1 = local_24;
  local_24[0] = param_1;
  if (param_1 == (int *)0x0) {
    ppiVar1 = (int **)FUN_40391eb0(0,0,0,0);
  }
  if (*param_1 == -0x44ef3bcd) {
    *ppiVar1 = (int *)&DAT_3fcb1828;
  }
  uVar2 = FUN_40376cb8(ppiVar1,0,4);
  return uVar2;
}
