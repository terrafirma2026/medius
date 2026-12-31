/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200582c FUN_4200582c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200582c(undefined4 *param_1)

{
  undefined2 uVar1;

  memset(param_1,0,0xc);
  *param_1 = 9;
  uVar1 = FUN_403762fc();
  *(undefined1 *)((int)param_1 + 10) = 2;
  *(undefined2 *)(param_1 + 2) = uVar1;
  param_1[1] = 0x12;
  return;
}
