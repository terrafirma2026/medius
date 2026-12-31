/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200cbdc FUN_4200cbdc */

/* WARNING: Removing unreachable block (ram,0x4200cc4f) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200cbdc(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;

  memw();
  DAT_3fcbd39d = 1;
  lVar6 = FUN_40377140();
  memw();
  while ((DAT_3fcbd39c != '\0' && (lVar7 = FUN_40377140(), lVar7 < lVar6 + 60000))) {
    FUN_403879c0(1);
    memw();
  }
  uVar1 = FUN_4203b004();
  FUN_40386754(DAT_3fcbd614,0xffffffff);
  iVar5 = 0;
  pcVar2 = &DAT_3fcbd91a;
  do {
    pcVar4 = pcVar2 + -0x302;
    if (*pcVar2 != '\0') {
      FUN_40386b38(&DAT_3fca50e8,0xffffffff);
      if ((pcVar2[4] != '\0') && (memw(), (&DAT_3fcbd92a)[iVar5 * 0x330] != '\0')) {
        uVar8 = FUN_40377140();
        uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
        FUN_4200c794(pcVar4,uVar3,(int)uVar8,uVar3);
      }
      FUN_40386c40(&DAT_3fca50e8);
      if (pcVar2[4] != '\0') {
        FUN_4200cb18(pcVar4);
      }
      FUN_40386b38(&DAT_3fca50e8,0xffffffff);
      if (param_1 != 0) {
        FUN_4200c438(pcVar4,uVar1);
      }
      FUN_40386c40(&DAT_3fca50e8);
    }
    iVar5 = iVar5 + 1;
    pcVar2 = pcVar2 + 0x330;
  } while (iVar5 != 0xc);
  FUN_40386324(DAT_3fcbd614,0,0);
  FUN_40386324(DAT_3fcbd610,0,0);
  return;
}
