/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420337d8 FUN_420337d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte FUN_420337d8(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_74 [20];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  iVar6 = 0x13;
  puVar4 = local_74;
  while( true ) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
  }
  uStack_78 = DAT_3fcbbfa0;
  puVar4 = &local_84;
  uVar5 = (uint)(param_1 * 1000) / 1000;
  local_84 = DAT_3fcbbfa4;
  uStack_80 = DAT_3fcbbf9c;
  uStack_7c = DAT_3fcbc458;
  bVar1 = 1;
  do {
    uVar3 = puVar4[1];
    FUN_40386754(uVar3,0);
    iVar6 = FUN_40386324(*puVar4,local_74,uVar5,0);
    bVar2 = 0;
    if (iVar6 == 1) {
      iVar6 = FUN_40386754(uVar3,uVar5);
      bVar2 = bVar1 & iVar6 == 1;
    }
    puVar4 = puVar4 + 2;
    bVar1 = bVar2;
  } while (local_74 != puVar4);
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return bVar2;
}
