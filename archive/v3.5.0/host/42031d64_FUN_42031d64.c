/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031d64 FUN_42031d64 */

undefined4 FUN_42031d64(undefined1 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  uint local_e8;
  undefined1 auStack_e4 [8];
  undefined4 local_dc;
  int iStack_cc;
  undefined4 local_80 [23];
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  if (DAT_3fcbfc78 == 0) {
LAB_42031d86:
    uVar5 = CONCAT44(DAT_3fcc1ca4,DAT_3fcc1ca0);
    uVar1 = 1;
  }
  else {
    puVar2 = &local_dc;
    iVar3 = 0x16;
    while( true ) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
    }
    DAT_3fcbfc60 = DAT_3fcbfc60 + 1;
    local_dc._0_1_ = 3;
    uVar4 = 0;
    local_dc._2_1_ = param_1;
    iStack_cc = DAT_3fcbfc60;
    FUN_40386324(DAT_3fcbfc7c,&local_dc,0xffffffff,0);
    uVar4 = uVar4 & 0xffffcfff;
    FUN_40388ad4(DAT_3fcbfc78,0,0x100,1);
    local_e8 = (uint)(param_2 * 1000) / 1000;
    uVar4 = uVar4 & 0xffffcfff;
    FUN_4038852c(auStack_e4);
    do {
      uVar4 = uVar4 & 0xffffcfff;
      iVar3 = FUN_40386754(DAT_3fcbfc70,local_e8);
      if ((iVar3 == 1) && (memw(), iStack_cc == DAT_3fcbfc64)) goto LAB_42031d86;
      uVar4 = uVar4 & 0xffffcfff;
      iVar3 = FUN_40388580(auStack_e4,&local_e8);
    } while (iVar3 == 0);
    uVar4 = uVar4 & 0xffffcfff;
    uVar5 = FUN_40377140();
    DAT_3fcc1ca4 = (undefined4)((ulonglong)uVar5 >> 0x20);
    DAT_3fcc1ca0 = (undefined4)uVar5;
    memw();
    memw();
    puVar2 = local_80;
    iVar3 = 0x16;
    while( true ) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) break;
      iVar3 = iVar3 + -1;
    }
    local_80[0]._0_1_ = 4;
    if (DAT_3fcbfc78 != 0) {
      FUN_40386324(DAT_3fcbfc7c,local_80,0xffffffff,0);
      FUN_40388ad4(DAT_3fcbfc78,0,0x100,1);
      uVar5 = CONCAT44(DAT_3fcc1ca4,DAT_3fcc1ca0);
    }
    uVar1 = 0;
  }
  DAT_3fcc1ca4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  DAT_3fcc1ca0 = (undefined4)uVar5;
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
    uVar5 = CONCAT44(DAT_3fcc1ca4,DAT_3fcc1ca0);
  }
  DAT_3fcc1ca4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  DAT_3fcc1ca0 = (undefined4)uVar5;
  return uVar1;
}
