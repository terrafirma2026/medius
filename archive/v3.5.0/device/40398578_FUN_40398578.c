/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40398578 FUN_40398578 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_40398578(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int in_t0;
  uint uVar6;
  uint local_44;
  undefined4 local_40;
  uint *puStack_34;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  int local_24;

  uVar6 = 0;
  iVar1 = param_1[4];
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  local_44 = 0;
  if (1 < iVar1 - 0x10U) {
    uVar6 = 0;
    iVar1 = in_t0;
    FUN_40396858(0,0,0,0);
  }
  uVar5 = 8;
  uVar4 = 2;
  if (iVar1 == 0x10) {
    uVar5 = 4;
    uVar4 = 1;
  }
  puVar3 = &local_40;
  iVar1 = 6;
  while( true ) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    if (iVar1 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) break;
    iVar1 = iVar1 + -1;
  }
  local_40._3_1_ = 0x20;
  uStack_2c = 0x8e71;
  local_40._2_1_ = uVar4;
  puStack_34 = &local_44;
  uStack_2a = uVar5;
  iVar1 = (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,&local_40);
  if (iVar1 == 0) {
    iVar2 = 0x10;
    if (((local_44 & 0xff) != 1) && (iVar2 = 0x11, (local_44 & 0xff) != 2)) {
      iVar2 = 0;
    }
    *param_2 = iVar2;
    if (param_1[4] != iVar2) {
      iVar2 = 0;
    }
    *param_2 = iVar2;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar1;
}
