/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397afc FUN_40397afc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40397afc(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 *puStack_38;
  undefined2 uStack_2c;
  int local_24;

  memw();
  piVar3 = (int *)*param_1;
  memw();
  local_24 = DAT_3fcc21a4;
  puVar2 = &local_40;
  iVar4 = 6;
  while( true ) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  local_40._1_1_ = 1;
  uStack_2c = 0x31;
  local_44 = param_2;
  puStack_38 = &local_44;
  uVar1 = (**(code **)(*piVar3 + 4))(piVar3,&local_40);
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar1;
}
