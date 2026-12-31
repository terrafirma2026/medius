/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203444c FUN_4203444c */

/* WARNING: Removing unreachable block (ram,0x42034514) */
/* WARNING: Removing unreachable block (ram,0x420344cf) */
/* WARNING: Removing unreachable block (ram,0x42034564) */

void FUN_4203444c(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;

  iVar1 = 0;
  iVar3 = 5;
  while( true ) {
    piVar2 = &DAT_3fcbbf7c + iVar1;
    memw();
    iVar1 = iVar1 + 1;
    if (*piVar2 != 0) {
      memw();
      *(undefined1 *)(*piVar2 + 0x2b) = 0;
    }
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
  }
  uVar4 = 0;
  FUN_42037378(0);
  uVar4 = uVar4 & 0xffffcfff;
  lVar5 = FUN_40377140();
  memw();
  while (DAT_3fcbb729 != '\0') {
    uVar4 = uVar4 & 0xffffcfff;
    lVar6 = FUN_40377140();
    if (lVar5 + 600000 <= lVar6) break;
    uVar4 = uVar4 & 0xffffcfff;
    FUN_403879c0(1);
    memw();
  }
  uVar4 = uVar4 & 0xffffcfff;
  lVar5 = FUN_40377140();
  while ((memw(), DAT_3fcbb72a != '\0' || (memw(), DAT_3fcbb728 != '\0'))) {
    uVar4 = uVar4 & 0xffffcfff;
    lVar6 = FUN_40377140();
    if (lVar5 + 50000 <= lVar6) break;
    uVar4 = uVar4 & 0xffffcfff;
    FUN_403879c0(1);
  }
  uVar4 = uVar4 & 0xffffcfff;
  lVar5 = FUN_40377140();
  while( true ) {
    iVar1 = 0;
    iVar3 = 5;
    while( true ) {
      piVar2 = &DAT_3fcbbf7c + iVar1;
      memw();
      iVar1 = iVar1 + 1;
      if ((*piVar2 != 0) && (memw(), *(char *)(*piVar2 + 0x41) != '\0')) break;
      if (iVar3 == 0 || (bool)((byte)(uVar4 >> 4) & 1)) goto LAB_42034542;
      iVar3 = iVar3 + -1;
    }
    uVar4 = uVar4 & 0xffffcfff;
    lVar6 = FUN_40377140();
    if (lVar5 + 50000 <= lVar6) break;
    uVar4 = uVar4 & 0xffffcfff;
    FUN_403879c0(1);
  }
LAB_42034542:
  FUN_40386b38(&DAT_3fca50e0,0xffffffff);
  iVar1 = 0;
  iVar3 = 6;
  do {
    memw();
    if ((&DAT_3fcbbf7c)[iVar1] != 0) {
      *(undefined1 *)((&DAT_3fcbbf7c)[iVar1] + 0x2a) = 0;
    }
    memw();
    (&DAT_3fcbbf7c)[iVar1] = 0;
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_40386c40(&DAT_3fca50e0);
  return;
}
