/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007bd4 FUN_42007bd4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42007bd4(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 auStack_38 [20];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  FUN_42022a04(auStack_38,0);
  FUN_42007b50(auStack_38,0);
  lVar7 = FUN_42004818();
  lVar8 = FUN_403770fc();
  FUN_40376e24(&DAT_3fcb18e8);
  memw();
  iVar5 = DAT_60008058;
  memw();
  iVar2 = DAT_6000805c;
  FUN_40376e44(&DAT_3fcb18e8);
  uVar4 = (uint)(lVar7 - lVar8);
  uVar6 = DAT_3fcb18f0 - uVar4;
  uVar3 = uVar6 + iVar5;
  iVar5 = DAT_3fcb18f4 - (int)((ulonglong)(lVar7 - lVar8) >> 0x20);
  bVar1 = DAT_3fcb18f0 < uVar4;
  FUN_40376e24(&DAT_3fcb18e8);
  memw();
  DAT_60008058 = uVar3;
  memw();
  DAT_6000805c = (iVar5 - (uint)bVar1) + iVar2 + (uint)(uVar3 < uVar6);
  FUN_40376e44(&DAT_3fcb18e8);
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
