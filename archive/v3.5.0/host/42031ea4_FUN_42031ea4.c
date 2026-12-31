/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031ea4 FUN_42031ea4 */

void FUN_42031ea4(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 local_80 [23];
  int local_24;

  puVar1 = local_80;
  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  uVar3 = 0;
  uVar4 = FUN_40377140();
  DAT_3fcc1ca4 = (undefined4)((ulonglong)uVar4 >> 0x20);
  DAT_3fcc1ca0 = (undefined4)uVar4;
  memw();
  memw();
  iVar2 = 0x16;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
    iVar2 = iVar2 + -1;
  }
  local_80[0]._0_1_ = 4;
  if (DAT_3fcbfc78 != 0) {
    FUN_40386324(DAT_3fcbfc7c,local_80,0xffffffff,0);
    FUN_40388ad4(DAT_3fcbfc78,0,0x100,1);
    uVar4 = CONCAT44(DAT_3fcc1ca4,DAT_3fcc1ca0);
  }
  DAT_3fcc1ca4 = (undefined4)((ulonglong)uVar4 >> 0x20);
  DAT_3fcc1ca0 = (undefined4)uVar4;
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
    uVar4 = CONCAT44(DAT_3fcc1ca4,DAT_3fcc1ca0);
  }
  DAT_3fcc1ca4 = (undefined4)((ulonglong)uVar4 >> 0x20);
  DAT_3fcc1ca0 = (undefined4)uVar4;
  return;
}
