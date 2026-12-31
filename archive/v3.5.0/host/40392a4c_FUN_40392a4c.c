/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392a4c FUN_40392a4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40392a4c(int *param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint local_44;
  undefined4 local_40;
  uint *puStack_34;
  undefined2 uStack_2c;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  local_44 = 0;
  puVar2 = &local_40;
  iVar3 = 6;
  while( true ) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
  }
  local_40._2_1_ = 3;
  uStack_2c = 0x9f;
  puStack_34 = &local_44;
  (**(code **)(*param_1 + 4))(param_1,&local_40);
  if ((local_44 == 0xffffff) || (local_44 == 0 || local_44 == 0xffffff)) {
    if (DAT_3fca4d38 != 0) {
      uVar1 = FUN_4038c340();
      ets_printf(s_E___lu___s__no_response_3fcb0d00,uVar1,s_memspi_3fcb0d84);
    }
    uVar1 = 0x108;
  }
  else {
    *param_2 = (local_44 >> 8 & 0xff) << 8 | local_44 >> 0x10 | (local_44 & 0xff) << 0x10;
    uVar1 = 0;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar1;
}
