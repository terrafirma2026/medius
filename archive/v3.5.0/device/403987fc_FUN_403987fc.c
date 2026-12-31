/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403987fc FUN_403987fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_403987fc(undefined4 *param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  int local_24;

  puVar3 = &local_40;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  uVar7 = 0;
  iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1,0);
  if (iVar1 == 0) {
    uVar7 = uVar7 & 0xffffcfff;
    iVar1 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
    if (iVar1 == 0) {
      piVar4 = (int *)*param_1;
      if (param_2 < 0x1000000) {
        uVar6 = 0x18;
        uVar5 = 0x20;
      }
      else {
        uVar6 = 0x20;
        uVar5 = 0x21;
      }
      iVar1 = 6;
      while( true ) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
        if (iVar1 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) break;
        iVar1 = iVar1 + -1;
      }
      uStack_30 = 8;
      local_40._3_1_ = uVar6;
      uStack_3c = param_2;
      uStack_2c = uVar5;
      iVar1 = (**(code **)(*piVar4 + 4))();
      if (iVar1 == 0) {
        pcVar2 = *(code **)(*(int *)*param_1 + 0x44);
        if ((pcVar2 == (code *)0x0) ||
           (iVar1 = (*pcVar2)((int *)*param_1,param_2,*(undefined4 *)(param_1[1] + 0x20)),
           iVar1 == 0)) {
          iVar1 = (**(code **)(param_1[1] + 0x54))
                            (param_1,*(undefined4 *)(*(int *)(param_1[1] + 4) + 0xc));
        }
      }
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar1;
}
