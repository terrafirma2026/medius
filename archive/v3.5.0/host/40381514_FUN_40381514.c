/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40381514 FUN_40381514 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40381514(int param_1,undefined4 *param_2)

{
  int iVar1;
  int aiStack_34 [3];
  undefined4 uStack_28;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  aiStack_34[0] = param_1;
  iVar1 = (**(code **)(PTR_PTR_3fcb0834 + 8))(aiStack_34);
  if (iVar1 == 0) {
    if (*(int *)(*(int *)(aiStack_34[0] + 4) + 0x10) == 0) {
      iVar1 = 0x6005;
    }
    else if (param_2 == (undefined4 *)0x0) {
      iVar1 = 0x102;
    }
    else {
      iVar1 = (**(code **)PTR_PTR_3fcb0834)();
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*(int *)(aiStack_34[0] + 4) + 0x10))(aiStack_34[0],&uStack_28);
        if (iVar1 == 0) {
          if (*(int *)(aiStack_34[0] + 0x14) == 0) {
            *(undefined4 *)(aiStack_34[0] + 0x14) = uStack_28;
          }
          *param_2 = uStack_28;
        }
        iVar1 = (**(code **)(PTR_PTR_3fcb0834 + 4))();
      }
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar1;
}
