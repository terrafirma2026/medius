/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386f64 FUN_40386f64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40386f64(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 != 0) {
    FUN_40396858(0,0,0);
  }
  iVar1 = FUN_40377058();
  if ((uint)(iVar1 - *(int *)(param_1 + 0xc)) < 1000) {
    if (19999 < (uint)(iVar1 - *(int *)(param_1 + 8))) {
      param_2 = 1;
      uVar2 = 0;
      goto LAB_40386fa0;
    }
  }
  else {
    *(int *)(param_1 + 8) = iVar1;
  }
  uVar2 = 0x107;
LAB_40386fa0:
  if (param_3 != (int *)0x0) {
    *param_3 = param_2;
  }
  return uVar2;
}
