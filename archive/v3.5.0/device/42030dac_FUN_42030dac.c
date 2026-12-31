/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030dac FUN_42030dac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42030dac(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  undefined *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  int iStack_12c;
  uint uStack_128;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [160];
  undefined4 local_28;
  int local_24;

  uVar18 = 0;
  memw();
  memw();
  local_24 = DAT_3fcc21a4;
  if (DAT_3fcc47dc != 0) {
    uVar18 = 0;
    FUN_4038f384(DAT_3fcc47dc,0xffffffff);
  }
  uVar18 = uVar18 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb13e8,0xffffffff);
  uVar8 = (uint)DAT_3fcc47e1;
  if (uVar8 == 0) {
    uVar18 = uVar18 & 0xffffcfff;
    FUN_4038ecd8(&DAT_3fcb13e8);
    memw();
    memw();
    if (DAT_3fcc49f8 != DAT_3fcc49f4) goto LAB_42030e2a;
  }
  else {
    uVar18 = uVar18 & 0xffffcfff;
    memcpy(&DAT_3fcc3be8,&DAT_3fcc47e4,uVar8 * 0xd);
    uVar18 = uVar18 & 0xffffcfff;
    FUN_4038ecd8(&DAT_3fcb13e8);
    iVar4 = 1;
    memw();
    memw();
    if (DAT_3fcc49f4 != DAT_3fcc49f8) {
LAB_42030e2a:
      iVar3 = DAT_3fcc49f8;
      if (param_1 == 0) {
        uVar5 = 0;
        if (DAT_3fcc47dc != 0) {
          FUN_4038eff4(DAT_3fcc47dc,0,0,0);
        }
        goto LAB_42031200;
      }
      uVar18 = uVar18 & 0xffffcfff;
      memset(&DAT_3fcc3b80,0,0x66);
      cVar6 = DAT_3fcb148c;
      memw();
      memw();
      DAT_3fcc3bd1 = DAT_3fcb147c;
      memw();
      DAT_3fcc3bd2 = DAT_3fcc5a6f;
      memw();
      memw();
      memw();
      memw();
      DAT_3fcc3bdc = (undefined2)((uint)DAT_3fcc5a64 >> 0x10);
      DAT_3fcc3bd4 = (undefined2)(DAT_3fcb1480 / 1000);
      DAT_3fcc3bd6 = (undefined2)(DAT_3fcc5f34 / 1000);
      DAT_3fcc3be4 = DAT_3fcb13f0;
      DAT_3fcc3bd3 = DAT_3fcc5f30;
      DAT_3fcc3bd8 = DAT_3fcb147e;
      DAT_3fcc3bda = (undefined2)DAT_3fcc5a64;
      memw();
      DAT_3fcc3bde = (undefined2)DAT_3fcc5a84;
      puVar11 = &DAT_3fcc688c;
      DAT_3fcc3be0 = (undefined2)((uint)DAT_3fcc5a84 >> 0x10);
      DAT_3fcc3be2 = DAT_3fcc5181;
      if (DAT_3fcc698c != 0) {
        iVar4 = 0;
        uVar17 = (uint)DAT_3fcc3be3;
        bVar7 = 0;
        do {
          if (*(char *)((int)puVar11 + 1) == '\x03') {
            if (*(ushort *)(puVar11 + 1) < 4) {
              uVar17 = uVar17 | 1 << 0x20 - (0x20 - (*(ushort *)(puVar11 + 1) & 0x1f)) & 0xffU;
              iVar4 = param_1;
            }
          }
          if (*(char *)((int)puVar11 + 2) == '\x03') {
            if (*(ushort *)((int)puVar11 + 6) < 4) {
              uVar17 = uVar17 | 1 << 0x20 - (0x20 - (*(ushort *)((int)puVar11 + 6) & 0x1f)) & 0xffU;
              iVar4 = param_1;
            }
          }
          bVar7 = bVar7 + 1;
          puVar11 = puVar11 + 2;
        } while ((bVar7 != 0x20) && (bVar7 < DAT_3fcc698c));
        if (iVar4 != 0) {
          DAT_3fcc3be3 = (byte)uVar17;
        }
      }
      if (((DAT_3fcb148c != '\0') && (DAT_3fcb1490 != 0)) && (DAT_3fcb1488 < 6)) {
        DAT_3fcc3b82 = *(undefined2 *)(DAT_3fcb1490 + 2);
        DAT_3fcc3b80 = CONCAT11(*(undefined1 *)(DAT_3fcb1490 + 4),(&DAT_3fcca490)[DAT_3fcb1488]);
        uStack_128 = (uint)DAT_3fcc3b90;
        cVar2 = '\0';
        local_f8 = *(undefined4 *)(DAT_3fcb1490 + 0x98);
        uStack_ec = *(undefined4 *)(DAT_3fcb1490 + 0xa4);
        uStack_e0 = *(undefined4 *)(DAT_3fcb1490 + 0xb0);
        uStack_d4 = *(undefined4 *)(DAT_3fcb1490 + 0xbc);
        puVar13 = &local_f8;
        uStack_f4 = *(undefined4 *)(DAT_3fcb1490 + 0x9c);
        uStack_f0 = *(undefined4 *)(DAT_3fcb1490 + 0xa0);
        uStack_e4 = *(undefined4 *)(DAT_3fcb1490 + 0xac);
        uStack_dc = *(undefined4 *)(DAT_3fcb1490 + 0xb4);
        puVar11 = &local_100;
        uStack_d8 = *(undefined4 *)(DAT_3fcb1490 + 0xb8);
        pbVar16 = (byte *)&local_28;
        uVar17 = 0;
        iStack_12c = 4;
        uStack_e8 = *(undefined4 *)(DAT_3fcb1490 + 0xa8);
        uStack_d0 = *(undefined4 *)(DAT_3fcb1490 + 0xc0);
        uStack_cc = *(undefined4 *)(DAT_3fcb1490 + 0xc4);
        do {
          bVar7 = *(byte *)((int)puVar13 + 2);
          uVar9 = (uint)bVar7;
          cVar1 = *(char *)((int)puVar13 + 3);
          *(undefined2 *)puVar11 = *(undefined2 *)puVar13;
          *pbVar16 = bVar7;
          if (cVar1 != '\0') {
            uStack_128 = uStack_128 | 1 << 0x20 - (0x20 - (uVar17 & 0x1f)) & 0xffU;
            cVar2 = cVar6;
          }
          if (uVar9 == 0) {
            iVar4 = 0;
            iVar12 = 0;
          }
          else if (uVar9 < 0x20) {
            iVar4 = 1 << 0x20 - (0x20 - (uVar9 - 1 & 0x1f));
            iVar12 = iVar4 + -1;
            iVar4 = -iVar4;
          }
          else {
            iVar12 = 0x7fffffff;
            iVar4 = -0x80000000;
          }
          iVar15 = puVar13[2];
          iVar14 = puVar13[1];
          if (iVar14 < iVar15) {
            iVar12 = (uint)(iVar12 < iVar15) * iVar12 + (uint)(iVar12 >= iVar15) * iVar15;
            iVar4 = (uint)(iVar4 < iVar14) * iVar14 + (uint)(iVar4 >= iVar14) * iVar4;
          }
          iVar14 = uVar17 + 8;
          iVar15 = uVar17 + 4;
          *(char *)((int)&DAT_3fcc3b80 + iVar14 * 4 + 1) = (char)iVar4;
          *(char *)((int)&DAT_3fcc3b80 + iVar15 * 4 + 1) = (char)iVar12;
          *(char *)(&DAT_3fcc3b84 + iVar14) = (char)((uint)iVar4 >> 0x18);
          *(char *)(&DAT_3fcc3b82 + iVar14 * 2) = (char)((uint)iVar4 >> 8);
          *(char *)((int)&DAT_3fcc3b82 + iVar14 * 4 + 1) = (char)((uint)iVar4 >> 0x10);
          *(char *)(&DAT_3fcc3b82 + iVar15 * 2) = (char)((uint)iVar12 >> 8);
          *(char *)((int)&DAT_3fcc3b82 + iVar15 * 4 + 1) = (char)((uint)iVar12 >> 0x10);
          *(char *)(&DAT_3fcc3b84 + iVar15) = (char)((uint)iVar12 >> 0x18);
          uVar17 = uVar17 + 1;
          puVar13 = puVar13 + 3;
          puVar11 = (undefined4 *)((int)puVar11 + 2);
          pbVar16 = pbVar16 + 1;
          iStack_12c = iStack_12c + -1;
        } while (iStack_12c != 0);
        if (cVar2 != '\0') {
          DAT_3fcc3b90 = (byte)uStack_128;
        }
        DAT_3fcc3b84 = local_100;
        DAT_3fcc3b88 = uStack_fc;
        DAT_3fcc3b8c = local_28;
        uVar18 = uVar18 & 0xffffcfff;
        FUN_4202cd34(&DAT_3fcb1490,auStack_c8);
        uVar18 = uVar18 & 0xffffcfff;
        memcpy(&DAT_3fcc3bb1,auStack_c8,0x20);
      }
      DAT_3fcc3be5 = '\x01';
      if (DAT_3fcc49f1 != -1) {
        DAT_3fcc3be5 = DAT_3fcc49f1 + '\x01';
      }
      uVar18 = uVar18 & 0xffffcfff;
      iVar4 = FUN_42027eb8(&DAT_3fcc3974,0x38,0,&DAT_3fcc3b80,0x66);
      if (iVar4 != 0) {
        uVar18 = uVar18 & 0xffffcfff;
        DAT_3fcc49ec = FUN_4037709c();
        memw();
        memw();
        memw();
        DAT_3fcc49f1 = DAT_3fcc3be5;
        memw();
        memw();
        DAT_3fcc49f4 = iVar3;
      }
      if (uVar8 == 0) goto LAB_420311e2;
    }
    puVar10 = &DAT_3fcc3be8;
    uVar17 = uVar8;
    do {
      uVar17 = uVar17 - 1;
      if ((puVar10[8] & 0x40) == 0) {
        cVar6 = '\x01';
        if (DAT_3fcc49f0 != -1) {
          cVar6 = DAT_3fcc49f0 + '\x01';
        }
        goto LAB_4203116c;
      }
      puVar10 = puVar10 + 0xd;
    } while (uVar17 != 0 && !(bool)((byte)(uVar18 >> 4) & 1));
    cVar6 = '\0';
LAB_4203116c:
    if ((iVar4 != 0) &&
       (iVar4 = FUN_42027eb8(&DAT_3fcc3768,0x39,cVar6,&DAT_3fcc3be8,uVar8 * 0xd), iVar4 != 0)) {
      if (cVar6 != '\0') {
        DAT_3fcc49f0 = cVar6;
      }
      FUN_4038ebd0(&DAT_3fcb13e8,0xffffffff);
      if (uVar8 < DAT_3fcc47e1) {
        iVar4 = DAT_3fcc47e1 - uVar8;
        memmove(&DAT_3fcc47e4,&DAT_3fcc47e4 + uVar8 * 0xd,iVar4 * 0xd);
        DAT_3fcc47e1 = (byte)iVar4;
      }
      else {
        DAT_3fcc47e1 = 0;
        memw();
        memw();
        DAT_3fcc47e0 = 0;
      }
      FUN_4038ecd8(&DAT_3fcb13e8);
    }
  }
LAB_420311e2:
  if (DAT_3fcc47dc != 0) {
    FUN_4038eff4(DAT_3fcc47dc,0,0);
  }
  uVar5 = 1;
LAB_42031200:
  memw();
  memw();
  if (local_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return uVar5;
}
