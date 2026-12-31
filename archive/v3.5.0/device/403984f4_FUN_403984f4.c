/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403984f4 FUN_403984f4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_403984f4(undefined4 *param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int in_t0;
  uint uVar5;
  uint local_44;
  undefined4 local_40;
  uint *puStack_34;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  int local_24;

  uVar5 = 0;
  iVar1 = param_1[4];
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  local_44 = 0;
  if (1 < iVar1 - 0x10U) {
    uVar5 = 0;
    iVar1 = in_t0;
    FUN_40396858(0,0,0,0);
  }
  uVar4 = 8;
  uVar3 = 2;
  if (iVar1 == 0x10) {
    uVar4 = 4;
    uVar3 = 1;
  }
  puVar2 = &local_40;
  iVar1 = 6;
  while( true ) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    if (iVar1 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) break;
    iVar1 = iVar1 + -1;
  }
  local_40._3_1_ = 0x20;
  uStack_2c = 0xfa05;
  local_40._2_1_ = uVar3;
  puStack_34 = &local_44;
  uStack_2a = uVar4;
  iVar1 = (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,&local_40);
  if (iVar1 == 0) {
    *param_3 = local_44 & 0xff;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar1;
}
