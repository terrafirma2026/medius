/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420310e8 FUN_420310e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420310e8(void)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 *puVar10;
  uint uVar11;
  longlong lVar12;
  ushort uStack_68;
  undefined2 uStack_66;
  undefined4 local_64 [16];
  int iStack_24;

  uVar11 = 0;
  iVar4 = 0;
  memw();
  puVar5 = &DAT_3fcc1ca8;
  memw();
  iStack_24 = DAT_3fcb12a0;
  do {
    cVar1 = *(char *)((int)puVar5 + 0x41);
    cVar2 = *(char *)(puVar5 + 0x20);
    bVar3 = *(byte *)(puVar5 + 0x21);
    uVar11 = uVar11 & 0xffffcfff;
    FUN_40386b38(&DAT_3fca50f0,0xffffffff);
    uVar7 = 0;
    if ((*(char *)(puVar5 + 0x26) != '\x01') &&
       (uVar7 = 2, (byte)(*(char *)(puVar5 + 0x26) - 2U) < 2)) {
      uVar7 = 1;
    }
    uVar11 = uVar11 & 0xffffcfff;
    FUN_40386c40(&DAT_3fca50f0);
    uVar11 = uVar11 & 0xffffcfff;
    FUN_40377af8(iVar4);
    if (DAT_3fcbfc80 != 0) {
      uVar11 = uVar11 & 0xffffcfff;
      FUN_42030e18(iVar4,*(undefined1 *)(*(int *)(DAT_3fcbfc80 + 0x54) + 4));
    }
    if ((((bVar3 ^ 0xff) & 0x80) == 0) || (cVar2 == '\0')) {
      if ((cVar1 != '\x01') && (cVar2 != '\0')) {
        puVar10 = local_64;
        uStack_68 = (ushort)iVar4 & 0xff | (ushort)*(byte *)(puVar5 + 2) << 8;
        iVar6 = 0xf;
        while( true ) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
          if (iVar6 == 0 || (bool)((byte)(uVar11 >> 4) & 1)) break;
          iVar6 = iVar6 + -1;
        }
        uStack_66 = CONCAT11(uVar7,3);
        uVar11 = uVar11 & 0xffffcfff;
        FUN_4038428c(0x4b,0,&uStack_68,4);
      }
    }
    else {
      uVar8 = (uint)(char)bVar3;
      iVar6 = uVar8 * 0x588;
      (&DAT_3fcc118b)[iVar6] = 1;
      (&DAT_3fcc118c)[iVar6] = 0;
      cVar1 = (&DAT_3fcc118d)[iVar6];
      *(undefined1 *)(&DAT_3fcc1190 + uVar8 * 0x2c4) = 0xff;
      *(undefined1 *)((int)&DAT_3fcc1190 + iVar6 + 1) = uVar7;
      if (cVar1 == '\0') {
        uVar11 = uVar11 & 0xffffcfff;
        lVar12 = FUN_40377140();
        *(longlong *)(&DAT_3fcc11b0 + uVar8 * 0x162) = lVar12 + 1000000;
      }
      uVar11 = uVar11 & 0xffffcfff;
      FUN_42030e5c(&DAT_3fcc1188 + (uVar8 & 0xffff) * 0x588);
    }
    if (*(char *)((int)puVar5 + 1) != '\0') {
      puVar10 = local_64;
      uStack_68 = (ushort)iVar4 & 0xff | (ushort)*(byte *)(puVar5 + 5) << 8;
      iVar6 = 0xf;
      while( true ) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
        if (iVar6 == 0 || (bool)((byte)(uVar11 >> 4) & 1)) break;
        iVar6 = iVar6 + -1;
      }
      uStack_66 = 3;
      uVar11 = uVar11 & 0xffffcfff;
      FUN_4038428c(0x4b,0,&uStack_68,4);
    }
    *puVar5 = 0;
    *(undefined1 *)((int)puVar5 + 0x29) = 0;
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 0x54;
  } while (iVar4 != 7);
  pcVar9 = &DAT_3fcc1188;
  do {
    if (((*pcVar9 != '\0') && (pcVar9[1] != '\0')) && (pcVar9[3] == '\0')) {
      pcVar9[4] = '\0';
      pcVar9[3] = '\x01';
      pcVar9[8] = -1;
      pcVar9[9] = '\0';
      if (pcVar9[5] == '\0') {
        lVar12 = FUN_40377140();
        *(longlong *)(pcVar9 + 0x28) = lVar12 + 1000000;
      }
      FUN_42030e5c(pcVar9);
    }
    pcVar9 = pcVar9 + 0x588;
  } while (pcVar9 != (char *)&DAT_3fcc1c98);
  memw();
  memw();
  DAT_3fcbfc80 = 0;
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
