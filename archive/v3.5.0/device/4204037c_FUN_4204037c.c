/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4204037c FUN_4204037c */

uint FUN_4204037c(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  byte bVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  char cVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  undefined2 *puVar18;
  byte bVar19;
  byte bVar20;
  uint uVar21;
  undefined1 *puVar22;
  int iVar23;
  byte *pbVar24;
  undefined1 *puVar25;
  int iVar26;
  uint uVar27;
  undefined2 local_74 [40];
  int iStack_24;

  uVar27 = 0;
  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  if (DAT_3fcc9744 != 0) {
    uVar27 = 0;
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
  }
  uVar1 = DAT_3fcc59f0;
  uVar27 = uVar27 & 0xffffcfff;
  uVar13 = FUN_42025830(&DAT_3fcc59f4);
  uVar27 = uVar27 & 0xffffcfff;
  uVar14 = FUN_42025824(&DAT_3fcc59f4);
  uVar27 = uVar27 & 0xffffcfff;
  uVar15 = FUN_42025840(&DAT_3fcc59f4);
  uVar11 = DAT_3fcc59dc;
  uVar8 = DAT_3fcc59d4;
  uVar7 = DAT_3fcc59d2;
  uVar5 = DAT_3fcc59d0;
  *param_1 = 10;
  param_1[1] = uVar1;
  param_1[4] = (char)((uint)uVar13 >> 0x10);
  param_1[8] = (char)((uint)uVar14 >> 0x10);
  param_1[5] = (char)((uint)uVar13 >> 0x18);
  param_1[2] = (char)uVar13;
  param_1[3] = (char)((uint)uVar13 >> 8);
  param_1[6] = (char)uVar14;
  param_1[7] = (char)((uint)uVar14 >> 8);
  uVar9 = DAT_3fcc59d6;
  param_1[9] = (char)((uint)uVar14 >> 0x18);
  param_1[0x16] = (char)uVar8;
  param_1[0xc] = (char)((uint)uVar15 >> 0x10);
  uVar10 = DAT_3fcc59d8;
  param_1[0xd] = (char)((uint)uVar15 >> 0x18);
  param_1[0x18] = (char)uVar9;
  param_1[0xf] = (char)((uint)uVar11 >> 8);
  param_1[0x10] = (char)((uint)uVar11 >> 0x10);
  param_1[0x11] = (char)((uint)uVar11 >> 0x18);
  param_1[10] = (char)uVar15;
  param_1[0x13] = (char)((ushort)uVar5 >> 8);
  param_1[0x15] = (char)((ushort)uVar7 >> 8);
  param_1[0x19] = (char)((ushort)uVar9 >> 8);
  uVar9 = DAT_3fcc59da;
  param_1[0x14] = (char)uVar7;
  param_1[0xb] = (char)((uint)uVar15 >> 8);
  param_1[0x1c] = (char)uVar9;
  cVar12 = DAT_3fcb148c;
  param_1[0xe] = (char)uVar11;
  param_1[0x12] = (char)uVar5;
  param_1[0x17] = (char)((ushort)uVar8 >> 8);
  param_1[0x1a] = (char)uVar10;
  param_1[0x1b] = (char)((ushort)uVar10 >> 8);
  param_1[0x1d] = (char)((ushort)uVar9 >> 8);
  param_1[0x1e] = 0;
  if (cVar12 == '\0') {
    uVar27 = 0x22;
    iVar26 = 0x20;
    uVar17 = 0x1f;
  }
  else {
    uVar27 = uVar27 & 0xffffcfff;
    uVar16 = FUN_4202cfb4(&DAT_3fcb1490);
    uVar17 = 0x1f;
    bVar19 = 0;
    iVar26 = 0xf;
    while( true ) {
      if (((uVar16 & 1 << (bVar19 & 0x1f)) != 0) && ((byte)param_1[0x1e] < 0x28)) {
        param_1[uVar17] = 0;
        param_1[uVar17 + 1] = bVar19;
        (param_1 + uVar17 + 1)[1] = 0;
        uVar17 = uVar17 + 3 & 0xffff;
        param_1[0x1e] = param_1[0x1e] + '\x01';
      }
      bVar19 = bVar19 + 1;
      if (iVar26 == 0 || (bool)((byte)(uVar27 >> 4) & 1)) break;
      iVar26 = iVar26 + -1;
    }
    iVar26 = uVar17 + 1;
    uVar27 = uVar17 + 3 & 0xffff;
  }
  if ((DAT_3fcb1874 != '\0') && (uVar16 = FUN_4202d54c(&DAT_3fcb1878,local_74,0x28), uVar16 != 0)) {
    puVar18 = local_74;
    uVar27 = 0;
    do {
      if ((byte)param_1[0x1e] < 0x28) {
        uVar5 = *puVar18;
        param_1[uVar17] = 1;
        param_1[uVar17 + 1] = (char)uVar5;
        (param_1 + uVar17 + 1)[1] = (char)((ushort)uVar5 >> 8);
        uVar17 = uVar17 + 3 & 0xffff;
        param_1[0x1e] = param_1[0x1e] + '\x01';
      }
      uVar27 = uVar27 + 1 & 0xff;
      puVar18 = puVar18 + 1;
    } while ((uVar27 < uVar16) && (uVar27 != 0x28));
    iVar26 = uVar17 + 1;
    uVar27 = uVar17 + 3 & 0xffff;
  }
  if ((DAT_3fcb1c5c != '\0') && (uVar16 = FUN_4202d584(&DAT_3fcb1c60,local_74,0x28), uVar16 != 0)) {
    puVar18 = local_74;
    uVar27 = 0;
    do {
      if ((byte)param_1[0x1e] < 0x28) {
        uVar5 = *puVar18;
        param_1[uVar17] = 2;
        param_1[uVar17 + 1] = (char)uVar5;
        (param_1 + uVar17 + 1)[1] = (char)((ushort)uVar5 >> 8);
        uVar17 = uVar17 + 3 & 0xffff;
        param_1[0x1e] = param_1[0x1e] + '\x01';
      }
      uVar27 = uVar27 + 1 & 0xff;
      puVar18 = puVar18 + 1;
    } while ((uVar27 < uVar16) && (uVar27 != 0x28));
    iVar26 = uVar17 + 1;
    uVar27 = uVar17 + 3 & 0xffff;
  }
  bVar6 = DAT_3fcc575e;
  bVar20 = DAT_3fcc575d * '\x02';
  cVar12 = FUN_42025860(&DAT_3fcc59f4);
  bVar19 = DAT_3fcc575c << 3;
  param_1[uVar17] = DAT_3fcc575f;
  param_1[iVar26] = bVar19 | bVar20 | bVar6 | cVar12 << 2;
  bVar19 = DAT_3fcc5718;
  param_1[uVar17 + 2] = 0;
  if (bVar19 != 0) {
    puVar22 = &DAT_3fcc571c;
    pbVar24 = param_1 + (uVar17 + 2 & 0xffff);
    bVar20 = 0;
    do {
      if (*pbVar24 < 8) {
        uVar5 = *(undefined2 *)(puVar22 + 2);
        puVar25 = param_1 + uVar27;
        uVar1 = puVar22[4];
        uVar2 = puVar22[5];
        uVar3 = puVar22[6];
        *puVar25 = *puVar22;
        param_1[uVar27 + 1] = (char)uVar5;
        (param_1 + uVar27 + 1)[1] = (char)((ushort)uVar5 >> 8);
        puVar25[3] = uVar1;
        puVar25[4] = uVar2;
        puVar25[5] = uVar3;
        *pbVar24 = *pbVar24 + 1;
        uVar27 = uVar27 + 6 & 0xffff;
      }
      bVar20 = bVar20 + 1;
      puVar22 = puVar22 + 8;
    } while ((bVar20 < bVar19) && (bVar20 != 8));
  }
  puVar18 = &DAT_3fcc5594;
  pbVar24 = param_1 + uVar27;
  *pbVar24 = 0;
  uVar27 = uVar27 + 1 & 0xffff;
  if (DAT_3fcc5714 != 0) {
    bVar19 = 0;
    do {
      bVar20 = *(byte *)(puVar18 + 2);
      uVar17 = (uint)bVar20;
      if ((uVar17 < 0x11) && (*pbVar24 < 8)) {
        iVar26 = uVar27 + 10;
        uVar16 = uVar17 * 2 + iVar26;
        if (uVar16 < 0x1fc) {
          uVar1 = *(undefined1 *)(puVar18 + 3);
          uVar21 = *(uint *)(puVar18 + 0x14);
          uVar2 = *(undefined1 *)((int)puVar18 + 5);
          uVar3 = *(undefined1 *)((int)puVar18 + 3);
          uVar5 = *puVar18;
          puVar22 = param_1 + uVar27;
          uVar4 = *(undefined1 *)((int)puVar18 + 7);
          *puVar22 = *(undefined1 *)(puVar18 + 1);
          param_1[uVar27 + 1] = (char)uVar5;
          (param_1 + uVar27 + 1)[1] = (char)((ushort)uVar5 >> 8);
          puVar22[3] = uVar3;
          puVar22[4] = uVar1;
          iVar23 = (uVar21 < 0xffff) * uVar21 + (uint)(uVar21 >= 0xffff) * 0xffff;
          puVar22[5] = uVar4;
          puVar22[6] = uVar2;
          puVar22[7] = bVar20;
          param_1[uVar27 + 8] = (char)iVar23;
          (param_1 + uVar27 + 8)[1] = (char)((uint)iVar23 >> 8);
          if (uVar17 != 0) {
            memcpy(param_1 + iVar26,puVar18 + 4,uVar17);
            memcpy(param_1 + (uVar16 - uVar17),puVar18 + 0xc,uVar17);
          }
          *pbVar24 = *pbVar24 + 1;
          uVar27 = uVar17 * 2 + iVar26 & 0xffff;
        }
      }
      bVar19 = bVar19 + 1;
      puVar18 = puVar18 + 0x18;
    } while ((bVar19 < DAT_3fcc5714) && (bVar19 != 8));
  }
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar27;
}
