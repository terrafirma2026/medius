/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403976ec FUN_403976ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_403976ec(undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint local_48;
  uint uStack_44;
  undefined4 local_40;
  uint *puStack_34;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  local_48 = 0;
  uStack_44 = 0;
  puVar4 = &local_40;
  iVar6 = 6;
  while( true ) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
  }
  uStack_2a = 0x20;
  local_40._2_1_ = 8;
  uStack_2c = 0x4b;
  puStack_34 = &local_48;
  uVar2 = (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,&local_40);
  uVar3 = uStack_44 - 1;
  if (local_48 != 0) {
    uVar3 = uStack_44;
  }
  if ((uVar3 == 0xffffffff) && (0xfffffffd < local_48 - 1)) {
    if (DAT_3fcb1150 != 0) {
      uVar2 = FUN_403960b4();
      ets_printf(s_E___lu___s__No_response_from_dev_3fcc1ba8,uVar2,s_chip_generic_3fcc1e6c);
    }
    uVar2 = 0x106;
    uVar3 = uStack_44;
    uVar5 = local_48;
  }
  else {
    uVar1 = (undefined4)(CONCAT44(local_48 >> 0x10,local_48) >> 8);
    uVar3 = (uint)(CONCAT44(local_48,(int)(CONCAT44(uVar1,uVar1) >> 8)) >> 8);
    uVar1 = (undefined4)(CONCAT44(uStack_44 >> 0x10,uStack_44) >> 8);
    uVar5 = (uint)(CONCAT44(uStack_44,(int)(CONCAT44(uVar1,uVar1) >> 8)) >> 8);
  }
  iVar6 = DAT_3fcc21a4;
  memw();
  memw();
  param_2[1] = uVar3;
  *param_2 = uVar5;
  if (local_24 != iVar6) {
    FUN_403758c4();
  }
  return uVar2;
}
