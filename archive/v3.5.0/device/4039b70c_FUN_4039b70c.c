/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039b70c FUN_4039b70c */

/* WARNING: Type propagation algorithm not settling */

byte FUN_4039b70c(uint param_1,uint param_2,uint param_3,byte *param_4,uint param_5)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *puVar11;
  int iVar12;
  byte bVar13;
  uint uVar14;
  ushort *puVar15;
  uint uVar16;
  undefined1 *puVar17;
  undefined2 *puVar18;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  undefined1 uVar25;
  int iVar26;
  ushort *puVar27;
  int iStack_38;
  ushort *puStack_24;

  uVar16 = 0;
  memw();
  uVar23 = (uint)DAT_3fcc5714;
  if (DAT_3fcc5592 == '\0') {
    if (uVar23 == 0) {
      return 0;
    }
  }
  else {
    memw();
    DAT_3fcc5592 = '\0';
    if (uVar23 == 0) {
      DAT_3fcc5592 = 0;
      return 0;
    }
    uVar9 = 0;
    puVar18 = &DAT_3fcc5594;
    do {
      *(undefined1 *)(puVar18 + 0x16) = 0;
      uVar9 = uVar9 + 1 & 0xff;
      puVar18 = puVar18 + 0x18;
      if (uVar23 <= uVar9) break;
    } while (uVar9 != 8);
  }
  bVar4 = param_4 == (byte *)0x0;
  pbVar7 = &DAT_3fcc55ac;
  uVar9 = 1;
  puVar10 = &DAT_3fcc5594;
  iVar26 = -1;
  iStack_38 = -1;
  puStack_24 = &DAT_3fcc5594;
  do {
    uVar22 = (uint)(byte)puVar10[1];
    uVar19 = (uint)*(byte *)((int)puVar10 + 3);
    uVar14 = (uint)(byte)puVar10[2];
    if (((param_2 == *puVar10) && (iVar24 = 2, param_1 == uVar22)) ||
       ((*puVar10 == 0xffff && (iVar24 = 1, param_1 == uVar22)))) {
LAB_4039b7b4:
      if (((uVar19 != 0 && param_3 != uVar19) && (param_3 != 0)) || (0x10 < uVar14))
      goto LAB_4039b835;
      if (uVar14 == 0) {
        iVar12 = 0;
      }
      else {
        if ((param_5 < uVar14) || (bVar4)) goto LAB_4039b835;
        puVar11 = puVar10 + 4;
        pbVar20 = pbVar7;
        pbVar21 = param_4;
        uVar22 = uVar14;
        do {
          uVar22 = uVar22 - 1;
          if ((byte)*puVar11 != (*pbVar21 & *pbVar20)) goto LAB_4039b835;
          pbVar21 = pbVar21 + 1;
          pbVar20 = pbVar20 + 1;
          puVar11 = (ushort *)((int)puVar11 + 1);
        } while (uVar22 != 0 && !(bool)((byte)(uVar16 >> 4) & 1));
        iVar12 = 0;
        pbVar20 = pbVar7;
        do {
          bVar13 = *pbVar20;
          pbVar20 = pbVar20 + 1;
          uVar16 = uVar16 & 0xffffcfff;
          iVar8 = __popcountsi2(bVar13);
          iVar12 = iVar12 + iVar8;
        } while (pbVar7 + uVar14 != pbVar20);
        iVar12 = iVar12 * 10;
      }
      iVar24 = iVar24 * 100000 + iVar12 + (uint)(uVar19 != 0);
    }
    else {
      if (uVar22 == 0xff) {
        iVar24 = 0;
        goto LAB_4039b7b4;
      }
LAB_4039b835:
      iVar24 = -1;
    }
    if (iVar26 < iVar24) {
      iStack_38 = uVar9 - 1;
      iVar26 = iVar24;
    }
    bVar3 = (uVar9 & 0xff) < uVar23;
    bVar2 = uVar9 != 8;
    bVar5 = bVar3 && bVar2;
    uVar9 = uVar9 + 1;
    puVar10 = puVar10 + 0x18;
    pbVar7 = pbVar7 + 0x30;
  } while (bVar3 && bVar2);
  if (iStack_38 == -1) {
    if (DAT_3fcc5715 == '\0') {
      return 0;
    }
LAB_4039b894:
    uVar9 = 0;
    do {
      if ((((*(byte *)((int)puStack_24 + 7) & 4) != 0) && ((byte)puStack_24[1] == param_1)) &&
         ((*puStack_24 == param_2 && (*(byte *)((int)puStack_24 + 3) == param_3)))) {
        uVar14 = (uint)*(byte *)((int)puStack_24 + 5);
        puVar10 = puStack_24 + 4;
        puVar11 = puStack_24 + 0xc;
        if (uVar14 != 0) {
          if (((0x10 < uVar14) || (param_5 < uVar14)) || (bVar4)) goto LAB_4039b950;
          pbVar7 = param_4;
          puVar15 = puVar10;
          puVar27 = puVar11;
          do {
            uVar14 = uVar14 - 1;
            if ((byte)*puVar15 != (*pbVar7 & (byte)*puVar27)) goto LAB_4039b950;
            pbVar7 = pbVar7 + 1;
            puVar27 = (ushort *)((int)puVar27 + 1);
            puVar15 = (ushort *)((int)puVar15 + 1);
          } while (uVar14 != 0 && !(bool)((byte)(uVar16 >> 4) & 1));
        }
        uVar14 = (uint)(byte)puStack_24[2];
        uVar25 = 1;
        if ((uVar14 != 0) && (uVar25 = 0, uVar14 < 0x11)) {
          if ((param_5 < uVar14) || (bVar4)) {
LAB_4039b946:
            uVar25 = 0;
          }
          else {
            pbVar7 = param_4;
            do {
              uVar14 = uVar14 - 1;
              if ((byte)*puVar10 != (*pbVar7 & (byte)*puVar11)) goto LAB_4039b946;
              pbVar7 = pbVar7 + 1;
              puVar11 = (ushort *)((int)puVar11 + 1);
              puVar10 = (ushort *)((int)puVar10 + 1);
            } while (uVar14 != 0 && !(bool)((byte)(uVar16 >> 4) & 1));
            uVar25 = 1;
          }
        }
        *(undefined1 *)(puStack_24 + 0x16) = uVar25;
      }
LAB_4039b950:
      uVar9 = uVar9 + 1 & 0xff;
      puStack_24 = puStack_24 + 0x18;
    } while ((uVar9 != 8) && (uVar9 < uVar23));
    if (iStack_38 == -1) {
      return 0;
    }
  }
  else {
    bVar5 = (&DAT_3fcc55c0)[iStack_38 * 0x30] != '\0' || bVar5;
    if (DAT_3fcc5715 != '\0') goto LAB_4039b894;
  }
  iVar26 = *(int *)(iStack_38 * 0x30 + 0x3fcc55bc);
  if (iVar26 != -1) {
    *(int *)(iStack_38 * 0x30 + 0x3fcc55bc) = iVar26 + 1;
  }
  bVar13 = DAT_3fcc57c0;
  bVar6 = (byte)(&DAT_3fcc559b)[iStack_38 * 0x30] >> 1 & 1;
  if ((((&DAT_3fcc559b)[iStack_38 * 0x30] & 4) != 0) && (bVar5)) {
    return bVar6;
  }
  uVar16 = (uint)DAT_3fcc57c0;
  cVar1 = (&DAT_3fcc559a)[iStack_38 * 0x30];
  puVar17 = &DAT_3fcc57c4;
  if (uVar16 == 0) {
    bVar13 = 1;
  }
  else {
    if (((&DAT_3fcc57c3)[uVar16] == cVar1) && (cVar1 != '\x05')) goto LAB_4039b9e8;
    if (uVar16 == 8) {
      puVar17 = memmove(&DAT_3fcc57c4,&DAT_3fcc57c5,7);
      uVar16 = 7;
    }
    else {
      bVar13 = DAT_3fcc57c0 + 1;
    }
  }
  DAT_3fcc57c0 = bVar13;
  puVar17[uVar16] = cVar1;
LAB_4039b9e8:
  if (DAT_3fcc57b4 == 0) {
    return bVar6;
  }
  FUN_403872e8();
  return bVar6;
}
