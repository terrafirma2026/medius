/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039716c FUN_4039716c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4039716c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_40 [5];
  undefined2 uStack_2c;
  int local_24;

  puVar1 = local_40;
  puVar2 = local_40;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  iVar3 = 6;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
  }
  uStack_2c = 0x66;
  uVar4 = 0;
  iVar3 = (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,local_40);
  if (iVar3 == 0) {
    iVar3 = 6;
    while( true ) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
      iVar3 = iVar3 + -1;
    }
    uStack_2c = 0x99;
    iVar3 = (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,local_40);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(param_1[1] + 0x54))(param_1,**(undefined4 **)(param_1[1] + 4));
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return iVar3;
}
