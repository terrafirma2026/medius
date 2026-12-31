/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393164 FUN_40393164 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte FUN_40393164(undefined4 *param_1)

{
  short sVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  byte local_41;
  undefined4 local_40;
  undefined4 uStack_3c;
  byte *pbStack_34;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  int local_24;

  memw();
  sVar1 = *(short *)((int)param_1 + 0x1a);
  memw();
  local_24 = DAT_3fcb12a0;
  bVar2 = 1;
  if ((sVar1 != 0x46) && (bVar2 = 0, sVar1 == 0x20)) {
    puVar3 = &local_40;
    local_41 = 0;
    iVar4 = 6;
    while( true ) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
    }
    uStack_2a = 8;
    local_40._2_2_ = 0x1801;
    uStack_3c = 0x32;
    uStack_2c = 0x5a;
    pbStack_34 = &local_41;
    (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,&local_40);
    sVar1 = *(short *)((int)param_1 + 0x1a);
    bVar2 = local_41 >> 3 & 1;
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return sVar1 == 0xa1 | bVar2 | 4;
}
