/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392f10 FUN_40392f10 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40392f10(undefined4 *param_1,char param_2)

{
  int iVar1;
  char cStack_25;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    (**(code **)(*(int *)*param_1 + 0x1c))((int *)*param_1,param_2);
  }
  iVar1 = (**(code **)(param_1[1] + 0x28))(param_1,&cStack_25);
  if ((iVar1 == 0) && (cStack_25 != param_2)) {
    iVar1 = 0x105;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar1;
}
