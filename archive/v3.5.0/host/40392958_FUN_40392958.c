/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392958 FUN_40392958 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40392958(int *param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 *puStack_34;
  undefined2 uStack_2c;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  local_44 = 0;
  puVar1 = &local_40;
  iVar2 = 6;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  local_40._2_1_ = 1;
  uStack_2c = 5;
  puStack_34 = &local_44;
  iVar2 = (**(code **)(*param_1 + 4))(param_1,&local_40);
  if (iVar2 == 0) {
    *param_2 = (char)local_44;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar2;
}
