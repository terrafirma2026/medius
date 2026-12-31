/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393684 FUN_40393684 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_40393684(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint local_44;
  undefined4 local_40;
  uint *puStack_34;
  undefined2 uStack_2c;
  int local_24;

  memw();
  piVar4 = (int *)*param_1;
  memw();
  local_24 = DAT_3fcb12a0;
  local_44 = 0;
  puVar3 = &local_40;
  iVar5 = 6;
  while( true ) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  local_40._2_1_ = 1;
  uStack_2c = 0x35;
  uVar6 = 0;
  puStack_34 = &local_44;
  uVar2 = (**(code **)(*piVar4 + 4))(piVar4,&local_40);
  uVar1 = local_44;
  if (uVar2 == 0) {
    piVar4 = (int *)*param_1;
    puVar3 = &local_40;
    iVar5 = 6;
    while( true ) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
      if (iVar5 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) break;
      iVar5 = iVar5 + -1;
    }
    local_40._2_1_ = 1;
    uStack_2c = 5;
    local_44 = uVar2;
    puStack_34 = &local_44;
    uVar2 = (**(code **)(*piVar4 + 4))(piVar4,&local_40);
    if (uVar2 == 0) {
      *param_2 = (uVar1 & 0xff) << 8 | local_44 & 0xff;
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar2;
}
