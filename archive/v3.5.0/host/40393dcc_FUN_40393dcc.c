/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393dcc FUN_40393dcc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40393dcc(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined2 uStack_2c;
  int local_24;

  puVar2 = &local_40;
  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  uVar3 = 0;
  iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,0);
  if (iVar1 == 0) {
    uVar3 = uVar3 & 0xffffcfff;
    iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
  }
  if ((iVar1 == 0) || (iVar1 == 0x106 || iVar1 == 0)) {
    iVar1 = 6;
    while( true ) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      if (iVar1 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
      iVar1 = iVar1 + -1;
    }
    local_40._3_1_ = 0x20;
    uStack_2c = 0xde21;
    uStack_3c = param_2;
    (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,&local_40);
    param_1[7] = param_1[7] | 1;
    iVar1 = (**(code **)(param_1[1] + 0x54))
                      (param_1,*(undefined4 *)(*(int *)(param_1[1] + 4) + 0xc));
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
