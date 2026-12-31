/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381384 FUN_40381384 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40381384(undefined4 *param_1,int param_2,char param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  code *pcVar2;

  if ((param_3 == '\0') && (iVar1 = (**(code **)PTR_PTR_3fcb0834)(param_1), iVar1 != 0)) {
    if (param_2 != 0) {
      iVar1 = param_2;
    }
  }
  else {
    pcVar2 = *(code **)(*(int *)*param_1 + 0x44);
    if ((pcVar2 == (code *)0x0) ||
       (iVar1 = (*pcVar2)((int *)*param_1,param_4,param_5), param_2 != 0)) {
      iVar1 = param_2;
    }
    iVar1 = (**(code **)(PTR_PTR_3fcb0834 + 4))(param_1,iVar1);
  }
  return iVar1;
}
