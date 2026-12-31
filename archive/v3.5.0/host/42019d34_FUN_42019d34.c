/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42019d34 FUN_42019d34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42019d34(int param_1)

{
  undefined4 *__s;
  undefined4 *puVar1;
  undefined1 *puVar2;
  short *psVar3;
  char *pcVar4;
  char *pcVar5;
  char cVar6;
  short sVar7;
  int iVar8;
  undefined1 *puVar9;
  short *psVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  char *pcVar14;
  int *piVar15;
  uint uVar16;
  char *pcStack_9c;
  char *pcStack_98;
  char *pcStack_94;
  int *piStack_90;
  char *pcStack_8c;
  char *pcStack_88;
  undefined1 *puStack_84;
  char local_80 [32];
  undefined1 auStack_60 [8];
  undefined1 uStack_58;
  undefined1 auStack_31 [13];
  int iStack_24;

  uVar16 = 0;
  pcVar5 = *(char **)(param_1 + 8);
  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  pcStack_9c = &DAT_3fcd1fc0;
  __s = (undefined4 *)&DAT_3fcd1fc0;
  pcVar4 = pcVar5;
  do {
    uVar16 = uVar16 & 0xffffcfff;
    memset(__s,0,0x20);
    puVar1 = __s + 8;
    uVar16 = uVar16 & 0xffffcfff;
    memcpy(__s,pcVar4,0x14);
    pcVar4 = pcVar4 + 0x14;
    __s = puVar1;
  } while (puVar1 != &DAT_3fcd3dc0);
  piVar12 = &DAT_3fccaad8;
  pcVar4 = pcVar5;
  do {
    pcVar14 = pcVar4 + 0x14;
    iVar11 = 0;
    iVar8 = 0x14;
    do {
      cVar6 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      iVar11 = iVar11 + cVar6;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    *piVar12 = iVar11 * 0x80;
    piVar12 = piVar12 + 1;
    pcVar4 = pcVar14;
  } while (piVar12 != (int *)0x3fccae98);
  pcStack_98 = &DAT_3fccd4c0;
  pcVar4 = pcVar5 + 0x12c0;
  puVar9 = &DAT_3fccd4c0;
  do {
    uVar16 = uVar16 & 0xffffcfff;
    memset(puVar9,0,0x50);
    puVar2 = puVar9 + 0x50;
    uVar16 = uVar16 & 0xffffcfff;
    memcpy(puVar9,pcVar4,0x50);
    pcVar4 = pcVar4 + 0x50;
    puVar9 = puVar2;
  } while (puVar2 != &DAT_3fcd1fc0);
  piVar12 = &DAT_3fcca718;
  pcVar4 = pcVar5 + 0x1310;
  do {
    pcVar14 = pcVar4 + -0x50;
    iVar11 = 0;
    iVar8 = 0x50;
    do {
      cVar6 = *pcVar14;
      pcVar14 = pcVar14 + 1;
      iVar11 = iVar11 + cVar6;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    *piVar12 = iVar11 * 0x80;
    piVar12 = piVar12 + 1;
    pcVar4 = pcVar4 + 0x50;
  } while (piVar12 != &DAT_3fccaad8);
  pcStack_94 = &DAT_3fccaef0;
  pcVar4 = pcVar5 + 0x5e10;
  puVar9 = &DAT_3fccaef0;
  do {
    uVar16 = uVar16 & 0xffffcfff;
    memset(puVar9,0,0x50);
    puVar2 = puVar9 + 0x50;
    uVar16 = uVar16 & 0xffffcfff;
    memcpy(puVar9,pcVar4,0x50);
    pcVar4 = pcVar4 + 0x50;
    puVar9 = puVar2;
  } while (puVar2 != &DAT_3fccd4c0);
  piVar12 = &DAT_3fcca534;
  pcVar4 = pcVar5 + 0x5e60;
  do {
    pcVar14 = pcVar4 + -0x50;
    iVar11 = 0;
    iVar8 = 0x50;
    do {
      cVar6 = *pcVar14;
      pcVar14 = pcVar14 + 1;
      iVar11 = iVar11 + cVar6;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    *piVar12 = iVar11 * 0x80;
    piVar12 = piVar12 + 1;
    pcVar4 = pcVar4 + 0x50;
  } while (piVar12 != &DAT_3fcca718);
  pcVar5 = pcVar5 + 24000;
  uVar16 = uVar16 & 0xffffcfff;
  memset(&DAT_3fccaea0,0,0x50);
  uVar16 = uVar16 & 0xffffcfff;
  memcpy(&DAT_3fccaea0,pcVar5,0x50);
  iVar8 = 0;
  iVar11 = 0x4f;
  while( true ) {
    cVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    iVar8 = iVar8 + cVar6;
    if (iVar11 == 0 || (bool)((byte)(uVar16 >> 4) & 1)) break;
    iVar11 = iVar11 + -1;
  }
  DAT_3fcca530 = iVar8 * 0x80;
  cVar6 = '\x11';
  iVar8 = 0x4f;
  pcVar4 = local_80;
  while( true ) {
    *pcVar4 = cVar6;
    cVar6 = cVar6 + '5';
    pcVar4 = pcVar4 + 1;
    if (iVar8 == 0 || (bool)((byte)(uVar16 >> 4) & 1)) break;
    iVar8 = iVar8 + -1;
  }
  local_80[0] = '\x7f';
  local_80[1] = -0x80;
  uStack_58 = 0x80;
  auStack_31[0] = 0x7f;
  uVar16 = uVar16 & 0xffffcfff;
  FUN_40382514(&DAT_3fcd1fc0,local_80,&DAT_3fcca170,0xf0);
  pcVar4 = &DAT_3fcd1fc0;
  piStack_90 = &DAT_3fcca170;
  piVar12 = &DAT_3fcca170;
  iVar8 = 0;
  do {
    iVar11 = 0;
    puVar9 = auStack_60 + -(int)local_80;
    pcVar5 = pcVar4;
    pcVar14 = local_80;
    do {
      cVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      iVar11 = iVar11 + (int)(short)cVar6 * (int)(short)*pcVar14;
      pcVar14 = pcVar14 + 1;
      puVar9 = puVar9 + -1;
    } while (puVar9 != (undefined1 *)0x0);
    if (iVar11 != *piVar12) goto LAB_42019f49;
    iVar8 = iVar8 + 0x20;
    piVar12 = piVar12 + 1;
    pcVar4 = pcVar4 + 0x20;
  } while (iVar8 != 0x1e00);
  uVar16 = uVar16 & 0xffffcfff;
  FUN_403824d4(&DAT_3fccaea0,local_80,&DAT_3fcca170,1);
  piVar12 = &DAT_3fcca170;
  pcStack_8c = &DAT_3fccaea0;
  pcVar5 = &DAT_3fccaea0;
  iVar11 = 0;
  iVar8 = 0x50;
  pcVar4 = local_80;
  do {
    cVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    iVar11 = iVar11 + (int)(short)cVar6 * (int)(short)*pcVar4;
    pcVar4 = pcVar4 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (iVar11 == DAT_3fcca170) {
    uVar16 = uVar16 & 0xffffcfff;
    FUN_403824d4(&DAT_3fccaef0,local_80,&DAT_3fcca170,0x79);
    pcVar4 = &DAT_3fccaef0;
    iVar8 = 0;
    piVar15 = piVar12;
    do {
      iVar11 = 0;
      puVar9 = auStack_31 + (1 - (int)local_80);
      pcVar5 = pcVar4;
      pcVar14 = local_80;
      do {
        cVar6 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        iVar11 = iVar11 + (int)(short)cVar6 * (int)(short)*pcVar14;
        pcVar14 = pcVar14 + 1;
        puVar9 = puVar9 + -1;
      } while (puVar9 != (undefined1 *)0x0);
      if (iVar11 != *piVar15) goto LAB_42019f49;
      iVar8 = iVar8 + 0x50;
      piVar15 = piVar15 + 1;
      pcVar4 = pcVar4 + 0x50;
    } while (iVar8 != 0x25d0);
    puVar9 = auStack_31 + -(int)local_80;
    pcVar4 = local_80;
    while( true ) {
      *pcVar4 = (-0x80 - (char)local_80) + (char)pcVar4;
      pcVar4 = pcVar4 + 1;
      if (puVar9 == (undefined1 *)0x0 || (bool)((byte)(uVar16 >> 4) & 1)) break;
      puVar9 = puVar9 + -1;
    }
    uVar16 = uVar16 & 0xffffcfff;
    FUN_40382514(&DAT_3fcd1fc0,local_80,&DAT_3fcca170,0xf0);
    pcVar4 = &DAT_3fcd1fc0;
    iVar8 = 0;
    piVar15 = piVar12;
    do {
      iVar11 = 0;
      puVar9 = auStack_60 + -(int)local_80;
      pcVar5 = pcVar4;
      pcVar14 = local_80;
      do {
        cVar6 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        iVar11 = iVar11 + (int)(short)cVar6 * (int)(short)*pcVar14;
        pcVar14 = pcVar14 + 1;
        puVar9 = puVar9 + -1;
      } while (puVar9 != (undefined1 *)0x0);
      if (iVar11 != *piVar15) goto LAB_42019f49;
      iVar8 = iVar8 + 0x20;
      piVar15 = piVar15 + 1;
      pcVar4 = pcVar4 + 0x20;
    } while (iVar8 != 0x1e00);
    uVar16 = uVar16 & 0xffffcfff;
    FUN_403824d4(&DAT_3fccd4c0,local_80,&DAT_3fcca170,0xf0);
    pcVar4 = &DAT_3fccd4c0;
    iVar8 = 0;
    piVar15 = piVar12;
    do {
      iVar11 = 0;
      puVar9 = auStack_31 + (1 - (int)local_80);
      pcVar5 = pcVar4;
      pcVar14 = local_80;
      do {
        cVar6 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        iVar11 = iVar11 + (int)(short)cVar6 * (int)(short)*pcVar14;
        pcVar14 = pcVar14 + 1;
        puVar9 = puVar9 + -1;
      } while (puVar9 != (undefined1 *)0x0);
      if (iVar11 != *piVar15) goto LAB_42019f49;
      iVar8 = iVar8 + 0x50;
      piVar15 = piVar15 + 1;
      pcVar4 = pcVar4 + 0x50;
    } while (iVar8 != 0x4b00);
    psVar3 = &DAT_3fcca0d0;
    DAT_3fcca0d4 = 0x10000;
    psVar10 = &DAT_3fcca0e4;
    sVar7 = 0x44d6;
    _DAT_3fcca0d0 = 0x80007fff;
    DAT_3fcca0d8 = 0xffffff;
    DAT_3fcca0dc = 0xff000100;
    DAT_3fcca0e0 = 0x80feff;
    iVar8 = 0x46;
    do {
      *psVar10 = sVar7;
      sVar7 = sVar7 + 0x13af;
      psVar10 = psVar10 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    uVar16 = uVar16 & 0xffffcfff;
    memset(&DAT_3fcca080,0,0x20);
    uVar16 = uVar16 & 0xffffcfff;
    memset(&DAT_3fcca030,0,0x20);
    puVar9 = &DAT_3fcca080;
    puStack_84 = &DAT_3fcca080;
    pcStack_88 = &DAT_3fcca030;
    pcVar4 = &DAT_3fcca030;
    iVar8 = 0x13;
    psVar10 = psVar3;
    while( true ) {
      sVar7 = *psVar10;
      psVar10 = psVar10 + 1;
      *puVar9 = (char)((ushort)sVar7 >> 8);
      *pcVar4 = (char)sVar7 + -0x80;
      puVar9 = puVar9 + 1;
      pcVar4 = pcVar4 + 1;
      if (iVar8 == 0 || (bool)((byte)(uVar16 >> 4) & 1)) break;
      iVar8 = iVar8 + -1;
    }
    uVar16 = uVar16 & 0xffffcfff;
    FUN_40382514(&DAT_3fcd1fc0,&DAT_3fcca080,&DAT_3fcca170,0xf0);
    uVar16 = uVar16 & 0xffffcfff;
    FUN_4038258c(&DAT_3fcd1fc0,&DAT_3fcca030,&DAT_3fcca170,0xf0,&DAT_3fccaad8);
    iVar8 = 0;
    piVar15 = piVar12;
    do {
      iVar13 = 0;
      iVar11 = 0x14;
      pcVar4 = pcStack_9c;
      psVar10 = psVar3;
      do {
        cVar6 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        iVar13 = iVar13 + (int)(short)cVar6 * (int)*psVar10;
        psVar10 = psVar10 + 1;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      if (iVar13 != *piVar15) goto LAB_42019f49;
      iVar8 = iVar8 + 0x20;
      piVar15 = piVar15 + 1;
      pcStack_9c = pcStack_9c + 0x20;
    } while (iVar8 != 0x1e00);
    uVar16 = uVar16 & 0xffffcfff;
    memset(&DAT_3fcca080,0,0x50);
    uVar16 = uVar16 & 0xffffcfff;
    memset(&DAT_3fcca030,0,0x50);
    pcVar4 = &DAT_3fcca030;
    puVar9 = &DAT_3fcca080;
    iVar8 = 0x50;
    psVar10 = psVar3;
    do {
      sVar7 = *psVar10;
      psVar10 = psVar10 + 1;
      *puVar9 = (char)((ushort)sVar7 >> 8);
      *pcVar4 = (char)sVar7 + -0x80;
      puVar9 = puVar9 + 1;
      pcVar4 = pcVar4 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    uVar16 = uVar16 & 0xffffcfff;
    FUN_403824d4(&DAT_3fccd4c0,&DAT_3fcca080,&DAT_3fcca170,0xf0);
    uVar16 = uVar16 & 0xffffcfff;
    FUN_40382540(&DAT_3fccd4c0,&DAT_3fcca030,&DAT_3fcca170,0xf0,&DAT_3fcca718);
    iVar8 = 0;
    do {
      iVar13 = 0;
      iVar11 = 0x50;
      pcVar4 = pcStack_98;
      psVar10 = psVar3;
      do {
        cVar6 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        iVar13 = iVar13 + (int)(short)cVar6 * (int)*psVar10;
        psVar10 = psVar10 + 1;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      if (iVar13 != *piVar12) goto LAB_42019f49;
      iVar8 = iVar8 + 0x50;
      piVar12 = piVar12 + 1;
      pcStack_98 = pcStack_98 + 0x50;
    } while (iVar8 != 0x4b00);
    uVar16 = uVar16 & 0xffffcfff;
    memset(&DAT_3fcca080,0,0x50);
    uVar16 = uVar16 & 0xffffcfff;
    memset(&DAT_3fcca030,0,0x50);
    pcVar4 = &DAT_3fcca030;
    puVar9 = &DAT_3fcca080;
    iVar8 = 0x50;
    psVar10 = psVar3;
    do {
      sVar7 = *psVar10;
      psVar10 = psVar10 + 1;
      *puVar9 = (char)((ushort)sVar7 >> 8);
      *pcVar4 = (char)sVar7 + -0x80;
      puVar9 = puVar9 + 1;
      pcVar4 = pcVar4 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    uVar16 = uVar16 & 0xffffcfff;
    FUN_403824d4(&DAT_3fccaef0,&DAT_3fcca080,&DAT_3fcca170,0x79);
    uVar16 = uVar16 & 0xffffcfff;
    FUN_40382540(&DAT_3fccaef0,&DAT_3fcca030,&DAT_3fcca170,0x79,&DAT_3fcca534);
    iVar8 = 0;
    do {
      iVar13 = 0;
      iVar11 = 0x50;
      pcVar4 = pcStack_94;
      psVar10 = psVar3;
      do {
        cVar6 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        iVar13 = iVar13 + (int)(short)cVar6 * (int)*psVar10;
        psVar10 = psVar10 + 1;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      if (iVar13 != *piStack_90) goto LAB_42019f49;
      iVar8 = iVar8 + 0x50;
      piStack_90 = piStack_90 + 1;
      pcStack_94 = pcStack_94 + 0x50;
    } while (iVar8 != 0x25d0);
    uVar16 = uVar16 & 0xffffcfff;
    memset(&DAT_3fcca080,0,0x50);
    uVar16 = uVar16 & 0xffffcfff;
    memset(&DAT_3fcca030,0,0x50);
    iVar8 = 0x50;
    psVar10 = psVar3;
    do {
      sVar7 = *psVar10;
      psVar10 = psVar10 + 1;
      *puStack_84 = (char)((ushort)sVar7 >> 8);
      *pcStack_88 = (char)sVar7 + -0x80;
      puStack_84 = puStack_84 + 1;
      pcStack_88 = pcStack_88 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    uVar16 = uVar16 & 0xffffcfff;
    FUN_403824d4(&DAT_3fccaea0,&DAT_3fcca080,&DAT_3fcca170,1);
    uVar16 = uVar16 & 0xffffcfff;
    FUN_40382540(&DAT_3fccaea0,&DAT_3fcca030,&DAT_3fcca170,1,&DAT_3fcca530);
    iVar8 = 0;
    iVar11 = 0x4f;
    while( true ) {
      cVar6 = *pcStack_8c;
      pcStack_8c = pcStack_8c + 1;
      iVar8 = iVar8 + (int)(short)cVar6 * (int)*psVar3;
      psVar3 = psVar3 + 1;
      if (iVar11 == 0 || (bool)((byte)(uVar16 >> 4) & 1)) break;
      iVar11 = iVar11 + -1;
    }
    DAT_3fca5140 = (uint)(DAT_3fcca170 == iVar8);
  }
  else {
LAB_42019f49:
    DAT_3fca5140 = 0;
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
