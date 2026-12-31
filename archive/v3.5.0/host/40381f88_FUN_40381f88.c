/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381f88 FUN_40381f88 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40381f88(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 != 0) {
    FUN_40391eb0(0,0,0);
  }
  iVar1 = FUN_403770fc();
  if ((uint)(iVar1 - *(int *)(param_1 + 0xc)) < 1000) {
    if (19999 < (uint)(iVar1 - *(int *)(param_1 + 8))) {
      param_2 = 1;
      uVar2 = 0;
      goto LAB_40381fc4;
    }
  }
  else {
    *(int *)(param_1 + 8) = iVar1;
  }
  uVar2 = 0x107;
LAB_40381fc4:
  if (param_3 != (int *)0x0) {
    *param_3 = param_2;
  }
  return uVar2;
}
