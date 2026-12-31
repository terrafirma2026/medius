/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391924 FUN_40391924 */

int FUN_40391924(undefined4 *param_1,undefined4 *param_2,undefined2 *param_3)

{
  int iVar1;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_30;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  iVar1 = FUN_403917ec(&uStack_48);
  if (iVar1 != 0) {
    *param_1 = uStack_48;
    param_1[1] = uStack_44;
    *param_2 = uStack_40;
    param_2[1] = uStack_3c;
    if (param_3 != (undefined2 *)0x0) {
      *param_3 = uStack_30;
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar1;
}
