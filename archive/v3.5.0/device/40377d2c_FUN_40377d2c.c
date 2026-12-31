/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377d2c FUN_40377d2c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40377d2c(uint param_1)

{
  int *piVar1;
  int iVar2;

  FUN_40388270(0,param_1 | 0x80);
  iVar2 = 2000;
  piVar1 = (int *)((param_1 + 0x3004048) * 0x20);
  do {
    memw();
    if (-1 < *piVar1) break;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_4038931c(0,param_1 | 0x80);
  memw();
  piVar1[2] = 3;
  return;
}
