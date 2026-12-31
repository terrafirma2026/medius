/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403988b0 FUN_403988b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_403988b0(undefined4 *param_1,undefined4 param_2,uint param_3,undefined1 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  int local_24;

  puVar3 = &local_40;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uVar6 = 0;
  iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  if (iVar1 == 0) {
    piVar2 = (int *)*param_1;
    if (param_3 < 0x1000000) {
      uVar5 = 0x18;
      uVar4 = 2;
    }
    else {
      uVar5 = 0x20;
      uVar4 = 0x12;
    }
    iVar1 = 6;
    while( true ) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
      if (iVar1 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) break;
      iVar1 = iVar1 + -1;
    }
    uStack_30 = 8;
    local_40._1_1_ = param_4;
    local_40._3_1_ = uVar5;
    uStack_3c = param_3;
    uStack_38 = param_2;
    uStack_2c = uVar4;
    iVar1 = (**(code **)(*piVar2 + 4))();
    if (iVar1 == 0) {
      iVar1 = (**(code **)(param_1[1] + 0x54))
                        (param_1,*(undefined4 *)(*(int *)(param_1[1] + 4) + 0x10));
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar1;
}
