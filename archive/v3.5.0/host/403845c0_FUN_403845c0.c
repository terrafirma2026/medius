/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403845c0 FUN_403845c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403845c0(int *param_1)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined8 uStack_38;
  int iStack_30;
  int iStack_2c;
  int local_24;

  memw();
  memw();
  local_24 = DAT_3fcb12a0;
  memw();
  if ((1 << 0x20 - (0x20 - (param_1[1] & 0x1fU)) & *(uint *)(param_1[9] + 0x78) & 3) != 0) {
    iVar3 = *param_1;
    pcVar2 = (code *)param_1[0x10];
    uStack_38 = FUN_4038b1fc(param_1 + 9);
    iStack_30 = param_1[6];
    iStack_2c = param_1[7];
    FUN_40386b38(iVar3 + 4,0xffffffff);
    uVar4 = param_1[1];
    iVar6 = param_1[9];
    bVar1 = *(byte *)(param_1 + 0x14);
    memw();
    *(int *)(iVar6 + 0x7c) = 1 << 0x20 - (0x20 - (uVar4 & 0x1f));
    if ((bVar1 & 2) != 0) {
      puVar5 = (uint *)(uVar4 * 0x24 + iVar6);
      memw();
      memw();
      *puVar5 = *puVar5 | 0x400;
    }
    FUN_40386c40(iVar3 + 4);
    if ((pcVar2 != (code *)0x0) && (iVar3 = (*pcVar2)(param_1,&uStack_38,param_1[0x11]), iVar3 != 0)
       ) {
      FUN_40386d54();
    }
  }
  memw();
  memw();
  if (local_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
