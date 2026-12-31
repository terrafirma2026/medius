/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420338dc FUN_420338dc */

undefined4 *
FUN_420338dc(undefined4 param_1,uint param_2,void *param_3,undefined2 param_4,uint param_5)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  ushort uVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  byte bVar17;
  char cVar18;
  int iVar19;
  uint uVar20;
  longlong lVar21;

  uVar4 = *(ushort *)((int)param_3 + 4) & 0x7ff;
  if ((*(ushort *)((int)param_3 + 4) & 0x7ff) == 0) {
    return (undefined4 *)0x0;
  }
  uVar6 = (uint)*(byte *)((int)param_3 + 2);
  bVar17 = *(byte *)((int)param_3 + 3);
  uVar20 = 0;
  FUN_40386b38(&DAT_3fca50e0,0xffffffff);
  puVar9 = &DAT_3fcbc858;
  uVar3 = 0;
  iVar19 = 0xe;
  while (*(char *)((int)puVar9 + 0x2a) != '\0') {
    uVar3 = uVar3 + 1;
    puVar9 = puVar9 + 0x30;
    if (iVar19 == 0 || (bool)((byte)(uVar20 >> 4) & 1)) {
      FUN_40386c40(&DAT_3fca50e0);
      return (undefined4 *)0x0;
    }
    iVar19 = iVar19 + -1;
  }
  uVar10 = uVar3 & 0xffff;
  iVar7 = uVar10 * 0xc0;
  bVar17 = bVar17 & 3;
  puVar9 = &DAT_3fcbc858 + uVar10 * 0x30;
  sVar5 = (uVar4 < 0x40) * uVar4 + (ushort)(uVar4 >= 0x40) * 0x40;
  uVar20 = uVar20 & 0xffffcfff;
  memset(puVar9,0,0xc0);
  iVar19 = uVar3 * 0xc0;
  (&DAT_3fcbc882)[iVar19] = 1;
  (&DAT_3fcbc872)[iVar19] = (char)uVar3;
  *(uint *)(&DAT_3fcbc874 + iVar19) =
       param_2 & 0xff | (param_5 & 0xff) << 8 | uVar6 << 0x10 | (uint)bVar17 << 0x18;
  puVar11 = &DAT_3fcbb860;
  (&DAT_3fcbc87c)[uVar3 * 0x60] = sVar5;
  iVar13 = 0xf;
  iVar19 = 0;
  do {
    if ((((puVar11[0x72] != '\0') && ((uint)(byte)puVar11[0x6e] == (param_2 & 0xff))) &&
        (puVar11[0x6f] == bVar17)) &&
       (((uint)(byte)puVar11[0x70] == (param_5 & 0xff) && (*(short *)(puVar11 + 0x6c) == sVar5)))) {
      iVar13 = iVar19 * 0x78;
      memcpy(&DAT_3fcbc8a0 + uVar3 * 0x30,&DAT_3fcbb860 + iVar13,0x68);
      iVar12 = DAT_3fcbb808;
      iVar14 = *(int *)(&DAT_3fcbb8c8 + iVar13);
      memw();
      (&DAT_3fcbc896)[uVar3 * 0xc0] = (&DAT_3fcbb8d1)[iVar13];
      iVar8 = DAT_3fcbb814;
      iVar13 = DAT_3fcbb810;
      if (iVar14 == iVar12) goto LAB_42033a8c;
      if ((DAT_3fcbb818 == 0) || (DAT_3fcbb81c == 0)) goto LAB_42033a6c;
      uVar4 = 0;
      uVar20 = 1;
      goto LAB_42033a58;
    }
    iVar19 = iVar19 + 1;
    puVar11 = puVar11 + 0x78;
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  if (bVar17 == 2) {
    puVar15 = &DAT_3fcbc8a0 + uVar10 * 0x30;
    iVar19 = 0x19;
    while( true ) {
      *puVar15 = 0;
      puVar15 = puVar15 + 1;
      if (iVar19 == 0 || (bool)((byte)(uVar20 >> 4) & 1)) break;
      iVar19 = iVar19 + -1;
    }
    (&DAT_3fcbc8a5)[iVar7] = 8;
    (&DAT_3fcbc8c0)[uVar10 * 0x30] = 200000;
    (&DAT_3fcbc8c4)[iVar7] = 1;
  }
  else {
    uVar20 = uVar20 & 0xffffcfff;
    lVar21 = FUN_40377140();
    if (lVar21 == 0) {
      lVar21 = 1;
    }
    puVar15 = &DAT_3fcbc8a0 + uVar10 * 0x30;
    iVar19 = 0x19;
    while( true ) {
      *puVar15 = 0;
      puVar15 = puVar15 + 1;
      if (iVar19 == 0 || (bool)((byte)(uVar20 >> 4) & 1)) break;
      iVar19 = iVar19 + -1;
    }
    (&DAT_3fcbc8b0)[uVar10 * 0x30] = (int)lVar21;
    (&DAT_3fcbc8b8)[uVar10 * 0x30] = 3000000;
    (&DAT_3fcbc8bc)[uVar10 * 0x30] = 0;
    (&DAT_3fcbc8a5)[iVar7] = 1;
    (&DAT_3fcbc8b4)[uVar10 * 0x30] = (int)((ulonglong)lVar21 >> 0x20);
    (&DAT_3fcbc8c0)[uVar10 * 0x30] = 5000;
  }
  uVar16 = 1;
  goto LAB_42033b15;
  while( true ) {
    if ((&DAT_3fcbb81c)[uVar20] == uVar6) {
      cVar1 = (&DAT_3fcbb81d)[uVar20];
      cVar18 = (&DAT_3fcbb81e)[uVar20];
      iVar12 = uVar3 * 0xc0;
      (&DAT_3fcbc8a4)[iVar12] = cVar1 - cVar18;
      *(undefined1 *)((int)&DAT_3fcbc8a0 + iVar12 + 3) = 1;
      *(char *)((int)&DAT_3fcbc8a0 + iVar12 + 1) = cVar1;
      goto LAB_42033a76;
    }
    uVar20 = uVar20 + 4 & 0xffff;
    if (uVar4 == DAT_3fcbb81c) break;
LAB_42033a58:
    uVar4 = uVar4 + 1;
    if ((uint)DAT_3fcbb818 <= uVar20 + 3) break;
  }
LAB_42033a6c:
  *(undefined1 *)((int)&DAT_3fcbc8a0 + iVar7 + 3) = 0;
  *(undefined1 *)((int)&DAT_3fcbc8a0 + iVar7 + 1) = 0;
  cVar18 = '\0';
LAB_42033a76:
  if (iVar13 == 0 && iVar8 == 0) {
    iVar13 = 1;
    iVar8 = 0;
  }
  *(char *)((int)&DAT_3fcbc8a0 + iVar7 + 2) = cVar18;
  *(int *)(&DAT_3fcbc8a8 + iVar7) = iVar13;
  *(int *)(&DAT_3fcbc8ac + iVar7) = iVar8;
LAB_42033a8c:
  uVar16 = 0;
  (&DAT_3fcbb8d2)[iVar19 * 0x78] = 0;
LAB_42033b15:
  uVar2 = FUN_420323dc(puVar9,uVar6,uVar16);
  iVar19 = uVar3 * 0xc0;
  memw();
  (&DAT_3fcbc896)[iVar19] = uVar2;
  FUN_40386c40(&DAT_3fca50e0);
  (&DAT_3fcbc86c)[uVar3 * 0x30] = &DAT_3fcbc45c + (uint)(byte)(&DAT_3fcbc872)[iVar19] * 0x44;
  (&DAT_3fcbc85c)[uVar3 * 0x30] = param_1;
  memcpy((void *)(iVar19 + 0x3fcbc864),param_3,7);
  (&DAT_3fcbc868)[uVar3 * 0x60] = sVar5;
  (&DAT_3fcbc87e)[uVar3 * 0x60] = sVar5;
  (&DAT_3fcbc870)[uVar3 * 0x60] = param_4;
  (&DAT_3fcbc860)[uVar3 * 0x30] = iVar7 + 0x3fcbc864;
  uVar2 = *(undefined1 *)((int)param_3 + 6);
  memw();
  (&DAT_3fcbc89a)[uVar3 * 0x60] = 0xffff;
  memw();
  (&DAT_3fcbc912)[uVar3 * 0x60] = 0xffff;
  memw();
  (&DAT_3fcbc910)[uVar3 * 0x60] = 0xffff;
  memw();
  (&DAT_3fcbc90e)[uVar3 * 0x60] = 0xffff;
  memw();
  (&DAT_3fcbc90c)[uVar3 * 0x60] = 0xffff;
  (&DAT_3fcbc878)[iVar19] = uVar2;
  FUN_40386b14();
  FUN_40386b38(&DAT_3fca50d4,0xffffffff);
  memw();
  DAT_3fcbb720 = (ushort)(1 << 0x20 - (0x20 - ((byte)(&DAT_3fcbc872)[iVar19] & 0x1f))) &
                 DAT_3fcbb720 ^ DAT_3fcbb720;
  memw();
  FUN_40386b14();
  FUN_40386c40(&DAT_3fca50d4);
  uVar20 = 1;
  memw();
  if ((((DAT_3fcbbf72 != '\0') && ((&DAT_3fcbc877)[iVar19] == '\x03')) &&
      (uVar6 = (uint)(byte)(&DAT_3fcbc878)[iVar19], uVar6 != 0)) && (uVar6 != 1)) {
    do {
      uVar20 = uVar20 * 2 & 0xffff;
    } while (uVar20 * 2 <= uVar6);
  }
  memw();
  (&DAT_3fcbc880)[uVar3 * 0x60] = (short)uVar20;
  FUN_42031fe8(puVar9);
  memw();
  if (1 < (ushort)(&DAT_3fcbc880)[uVar3 * 0x60]) {
    FUN_42037378(1);
  }
  return puVar9;
}
