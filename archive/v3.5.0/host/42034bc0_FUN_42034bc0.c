/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034bc0 FUN_42034bc0 */

/* WARNING: Removing unreachable block (ram,0x42034cdc) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42034bc0(void)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  byte local_33 [15];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  memw();
  DAT_3fcbbf94 = 1;
  if (DAT_3fcbbf98 == 0) {
    uVar7 = 0;
    FUN_42032290();
    uVar7 = uVar7 & 0xffffcfff;
    iVar2 = FUN_4038eaf8(local_33);
    bVar1 = false;
    if (iVar2 == 0) goto LAB_42034c64;
LAB_42034c1c:
    pbVar3 = local_33;
    pbVar5 = pbVar3 + iVar2;
    do {
      uVar4 = (uint)*pbVar3;
      memw();
      if (((&DAT_3fcbc883)[uVar4 * 0xc0] != '\0') && ((&DAT_3fcbc860)[uVar4 * 0x30] != 0)) {
        uVar7 = uVar7 & 0xffffcfff;
        FUN_4202c574((&DAT_3fcbc86c)[uVar4 * 0x30]);
        memw();
        (&DAT_3fcbc884)[uVar4 * 0xc0] = 0;
      }
      pbVar3 = pbVar3 + 1;
    } while (pbVar3 != pbVar5);
  }
  else {
    uVar7 = 0;
    iVar2 = FUN_40386754(DAT_3fcbbf98,100);
    uVar7 = uVar7 & 0xffffcfff;
    FUN_42032290();
    bVar1 = iVar2 == 1;
    uVar7 = uVar7 & 0xffffcfff;
    iVar2 = FUN_4038eaf8(local_33);
    if (iVar2 != 0) goto LAB_42034c1c;
  }
  if (bVar1) {
    uVar7 = uVar7 & 0xffffcfff;
    FUN_40386324(DAT_3fcbbf98,0,0);
  }
LAB_42034c64:
  uVar7 = uVar7 & 0xffffcfff;
  lVar8 = FUN_40377140();
  while( true ) {
    memw();
    if (((DAT_3fcbb729 == '\0') && (memw(), DAT_3fcbb72a == '\0')) && (memw(), DAT_3fcbb728 == '\0')
       ) {
      iVar6 = 5;
      iVar2 = 0;
      while( true ) {
        memw();
        if (((&DAT_3fcbbf7c)[iVar2] != 0) &&
           (memw(), *(char *)((&DAT_3fcbbf7c)[iVar2] + 0x41) != '\0')) break;
        iVar2 = iVar2 + 1;
        if (iVar6 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) goto LAB_42034d0d;
        iVar6 = iVar6 + -1;
      }
    }
    uVar7 = uVar7 & 0xffffcfff;
    lVar9 = FUN_40377140();
    if (lVar8 + 50000 <= lVar9) break;
    uVar7 = uVar7 & 0xffffcfff;
    FUN_403879c0(1);
  }
LAB_42034d0d:
  iVar2 = 0;
  do {
    memw();
    iVar6 = (&DAT_3fcbbf7c)[iVar2];
    if ((iVar6 != 0) && (memw(), *(char *)(iVar6 + 0x2b) != '\0')) {
      FUN_4202c574(*(undefined4 *)(iVar6 + 0x14));
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 6);
  iVar6 = 0;
  iVar2 = 6;
  do {
    memw();
    if ((&DAT_3fcbbf7c)[iVar6] != 0) {
      memw();
      *(undefined1 *)((&DAT_3fcbbf7c)[iVar6] + 0x2c) = 0;
    }
    iVar6 = iVar6 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
