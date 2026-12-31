/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40397900 FUN_40397900 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40397900(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint local_44;
  undefined4 local_40;
  uint *puStack_34;
  undefined2 uStack_2c;
  int local_24;

  memw();
  piVar2 = (int *)*param_1;
  memw();
  local_24 = DAT_3fcc21a4;
  local_44 = 0;
  puVar1 = &local_40;
  iVar3 = 6;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
  }
  local_40._2_1_ = 1;
  uStack_2c = 0x35;
  puStack_34 = &local_44;
  iVar3 = (**(code **)(*piVar2 + 4))(piVar2,&local_40);
  if (iVar3 == 0) {
    *param_2 = (local_44 >> 1 & 1) << 2;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar3;
}
