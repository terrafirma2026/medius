/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420074e8 FUN_420074e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420074e8(undefined4 *param_1)

{
  undefined2 uVar1;

  memset(param_1,0,0xc);
  *param_1 = 9;
  uVar1 = FUN_403766ec();
  *(undefined1 *)((int)param_1 + 10) = 2;
  *(undefined2 *)(param_1 + 2) = uVar1;
  param_1[1] = 0x12;
  return;
}
