/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200991c FUN_4200991c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200991c(void)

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
  iStack_24 = DAT_3fcc21a4;
  FUN_4201da3c(auStack_38,0);
  FUN_42009898(auStack_38,0);
  lVar7 = FUN_420064f0();
  lVar8 = FUN_40377058();
  FUN_40376db0(&DAT_3fcc27e8);
  memw();
  iVar5 = DAT_60008058;
  memw();
  iVar2 = DAT_6000805c;
  FUN_40376dc0(&DAT_3fcc27e8);
  uVar4 = (uint)(lVar7 - lVar8);
  uVar6 = DAT_3fcc27f0 - uVar4;
  uVar3 = uVar6 + iVar5;
  iVar5 = DAT_3fcc27f4 - (int)((ulonglong)(lVar7 - lVar8) >> 0x20);
  bVar1 = DAT_3fcc27f0 < uVar4;
  FUN_40376db0(&DAT_3fcc27e8);
  memw();
  DAT_60008058 = uVar3;
  memw();
  DAT_6000805c = (iVar5 - (uint)bVar1) + iVar2 + (uint)(uVar3 < uVar6);
  FUN_40376dc0(&DAT_3fcc27e8);
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
