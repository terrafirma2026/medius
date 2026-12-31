/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010004 FUN_42010004 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42010004(void *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)((int)param_1 + 0x46a4);
  uVar1 = *(undefined2 *)((int)param_1 + 0x46a8);
  memset(param_1,0,0x4730);
  *(undefined4 *)((int)param_1 + 0x46a4) = uVar2;
  *(undefined2 *)((int)param_1 + 0x46a8) = uVar1;
  return;
}
