/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40394018 FUN_40394018 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40394018(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined2 uStack_2c;
  int local_24;

  puVar2 = &local_40;
  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  uVar3 = 0;
  iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    iVar1 = 6;
    while( true ) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      if (iVar1 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
      iVar1 = iVar1 + -1;
    }
    local_40._3_1_ = 0x20;
    uStack_2c = 0xed12;
    local_40._1_1_ = param_4;
    uStack_3c = param_3;
    uStack_38 = param_2;
    (**(code **)(*(int *)*param_1 + 4))();
    param_1[7] = param_1[7] | 1;
    iVar1 = (**(code **)(param_1[1] + 0x54))
                      (param_1,*(undefined4 *)(*(int *)(param_1[1] + 4) + 0x10));
    if (iVar1 == 0x106) {
      iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,1);
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return iVar1;
}
