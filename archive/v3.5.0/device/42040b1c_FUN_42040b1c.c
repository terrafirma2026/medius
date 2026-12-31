/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42040b1c FUN_42040b1c */

/* WARNING: Removing unreachable block (ram,0x42040c97) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_42040b1c(ushort param_1,short param_2,byte param_3,char param_4,undefined1 param_5)

{
  bool bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  ushort uVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  short *psVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  undefined1 *puVar19;
  short *psVar20;
  ushort uVar21;
  uint uVar22;
  uint uVar23;
  int aiStack_38 [14];

  uVar7 = 0;
  memw();
  param_1 = param_1 & 0xff;
  memw();
  aiStack_38[5] = DAT_3fcc21a4;
  if (param_4 == '\0') {
    if (DAT_3fcc9744 != 0) goto LAB_42040c0e;
LAB_42040c18:
    bVar4 = DAT_3fcc551a;
    uVar7 = uVar7 & 0xffffcfff;
    FUN_4038ebd0(&DAT_3fcb1468,0xffffffff);
    bVar1 = param_4 == '\0';
    if ((param_4 != '\0') || (param_1 != 0xff)) goto LAB_42040c80;
    if (param_2 == -1) {
      if (param_3 < 3) {
        memset(&DAT_3fcc5418,0,0x104);
        iVar5 = 0;
        iVar17 = 0x20;
        do {
          memw();
          (&DAT_3fcc51cc)[iVar5] = 0;
          iVar5 = iVar5 + 1;
          iVar17 = iVar17 + -1;
        } while (iVar17 != 0);
      }
      else {
        uVar13 = (uint)(2 < param_3);
        if (param_3 < 3) {
          uVar7 = uVar7 & 0xffffcfff;
          memset(&DAT_3fcc5418,uVar13,0x104);
          uVar14 = (uint)DAT_3fcc551a;
LAB_42040ebe:
          uVar8 = DAT_3fcc5518;
          iVar5 = -(uVar13 - 0x1f);
          do {
            iVar5 = iVar5 + -1;
            memw();
            memw();
            (&DAT_3fcc51cc)[uVar13] = (&DAT_3fcc51cc)[uVar13 + 1];
            uVar13 = uVar13 + 1;
          } while (iVar5 != 0 && !(bool)((byte)(uVar7 >> 4) & 1));
LAB_42040ee4:
          bVar1 = true;
          memw();
          DAT_3fcc520a = 0;
          if (uVar14 == 0) {
            bVar1 = false;
          }
          goto LAB_42040ef1;
        }
      }
    }
LAB_42040eb0:
    bVar1 = DAT_3fcc551a != 0;
    uVar14 = (uint)DAT_3fcc551a;
    uVar8 = DAT_3fcc5518;
    goto LAB_42040ef1;
  }
  if (DAT_3fcc51c8 == '\0') {
    piVar9 = &DAT_3fcb1430;
    puVar10 = &DAT_3fcb1430;
    uVar13 = 0;
    do {
      uVar7 = uVar7 & 0xffffcfff;
      iVar5 = FUN_420045c4((uint)*(ushort *)(puVar10 + 1) * (uint)*(ushort *)((int)puVar10 + 6),
                           0x804);
      aiStack_38[(uVar13 & 0xffff) + 1] = iVar5;
      if (iVar5 == 0) {
        if (uVar13 != 0) {
          piVar9 = aiStack_38 + (uVar13 & 0xffff);
          do {
            FUN_420061e4(*piVar9);
            bVar1 = aiStack_38 + 1 != piVar9;
            piVar9 = piVar9 + -1;
          } while (bVar1);
        }
        uVar6 = FUN_403960b4();
        FUN_4039611c(2,"usbdev","W (%lu) %s: catch: no internal RAM for its queues (%u B)\n",uVar6,
                     "usbdev",0x2aa0);
        goto LAB_42041070;
      }
      uVar13 = uVar13 + 1;
      puVar10 = puVar10 + 3;
    } while (uVar13 != 4);
    uVar7 = uVar7 & 0xffffcfff;
    FUN_4038ebac();
    uVar7 = uVar7 & 0xffffcfff;
    FUN_4038ebd0(&DAT_3fcb1460,0xffffffff);
    piVar11 = aiStack_38 + 1;
    do {
      iVar5 = *piVar11;
      piVar9[3] = piVar11[1];
      *piVar9 = iVar5;
      piVar9[2] = 0;
      piVar9[5] = 0;
      piVar9 = piVar9 + 6;
      piVar11 = piVar11 + 2;
    } while (piVar9 != (int *)&DAT_3fcb1460);
    uVar7 = uVar7 & 0xffffcfff;
    FUN_4038ebac();
    uVar7 = uVar7 & 0xffffcfff;
    FUN_4038ecd8(&DAT_3fcb1460);
    DAT_3fcc51c8 = '\x01';
  }
  bVar4 = DAT_3fcc551a;
  if (DAT_3fcc9744 != 0) {
LAB_42040c0e:
    uVar7 = uVar7 & 0xffffcfff;
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
    goto LAB_42040c18;
  }
  uVar7 = uVar7 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb1468,0xffffffff);
  bVar1 = false;
LAB_42040c80:
  uVar8 = DAT_3fcc5518;
  psVar12 = &DAT_3fcc5418;
  if ((((param_1 - 0xc & 0xff) < 0xf3) || (uVar13 = 1, param_1 == 0xff && param_2 != -1)) ||
     (2 < param_3)) goto LAB_42040eb0;
  uVar14 = (uint)DAT_3fcc551a;
  uVar21 = param_1 | (ushort)param_3 << 8;
  uVar15 = uVar13;
  psVar20 = psVar12;
  if (uVar14 != 0) {
LAB_42040cb0:
    if (((*(byte *)(psVar20 + 1) != param_1) || (*psVar20 != param_2)) ||
       (*(byte *)((int)psVar20 + 3) != param_3)) goto LAB_42040cc5;
    psVar20 = &DAT_3fcc5418;
    uVar13 = uVar15 - 1;
    if (!bVar1) {
      (&DAT_3fcc5418)[uVar13 * 3] = param_2;
      *(ushort *)(&DAT_3fcc541a + uVar13 * 6) = uVar21;
      *(undefined1 *)(&DAT_3fcc541c + uVar13 * 3) = param_5;
      uVar13 = uVar14;
      goto LAB_42040e65;
    }
    if (0x20 < uVar14) goto LAB_42040ef1;
    uVar22 = uVar15 & 0xff;
    if ((int)uVar15 < (int)uVar14) {
      iVar5 = uVar14 - uVar22;
      uVar18 = uVar13;
      if (uVar14 < uVar22 + 1) {
        iVar5 = 1;
      }
      do {
        uVar23 = uVar22;
        uVar2 = *(undefined2 *)(&DAT_3fcc541a + uVar15 * 6);
        (&DAT_3fcc5418)[uVar18 * 3] = (&DAT_3fcc5418)[uVar15 * 3];
        uVar3 = (&DAT_3fcc541c)[uVar15 * 3];
        (&DAT_3fcc54d8)[uVar18] = (&DAT_3fcc54d8)[uVar15];
        *(undefined2 *)(&DAT_3fcc541a + uVar18 * 6) = uVar2;
        uVar15 = uVar23 + 1;
        (&DAT_3fcc541c)[uVar18 * 3] = uVar3;
        iVar5 = iVar5 + -1;
        uVar22 = uVar15;
        uVar18 = uVar23;
      } while (iVar5 != 0);
      uVar15 = uVar14 - 1;
      uVar14 = uVar15 & 0xff;
      DAT_3fcc551a = (byte)uVar15;
      (&DAT_3fcc5418)[uVar14 * 3] = 0;
      *(undefined2 *)(&DAT_3fcc541a + uVar14 * 6) = 0;
      (&DAT_3fcc541c)[uVar14 * 3] = 0;
      (&DAT_3fcc54d8)[uVar14] = 0;
    }
    else {
      uVar15 = uVar14 - 1;
      uVar14 = uVar15 & 0xff;
      DAT_3fcc551a = (byte)uVar15;
      (&DAT_3fcc5418)[uVar14 * 3] = 0;
      *(undefined2 *)(&DAT_3fcc541a + uVar14 * 6) = 0;
      (&DAT_3fcc541c)[uVar14 * 3] = 0;
      (&DAT_3fcc54d8)[uVar14] = 0;
      uVar8 = 0;
      if (uVar14 == 0) goto LAB_42040de8;
    }
    uVar15 = 0;
    uVar22 = 0;
    do {
      if (*(byte *)(psVar20 + 1) == 0xff) {
        uVar8 = 0xfff;
        break;
      }
      uVar22 = uVar22 + 1 & 0xff;
      uVar15 = uVar15 | 1 << 0x20 - (0x20 - (*(byte *)(psVar20 + 1) & 0x1f)) & 0xffffU;
      uVar8 = (ushort)uVar15;
      psVar20 = psVar20 + 3;
    } while (uVar22 < uVar14);
LAB_42040de8:
    DAT_3fcc5518 = uVar8;
    if (uVar13 != 0x1f) goto LAB_42040ebe;
    goto LAB_42040ee4;
  }
  if (!bVar1) {
    DAT_3fcc54d8 = (ushort)DAT_3fcc551a;
    DAT_3fcc551a = 1;
    DAT_3fcc5418 = param_2;
    _DAT_3fcc541a = uVar21;
    DAT_3fcc541c._0_1_ = param_5;
    goto LAB_42040e65;
  }
  memw();
  uVar7 = (uint)DAT_3fcc520c;
  memcpy(&DAT_3fcc5210 + (uVar7 ^ 1) * 0x104,&DAT_3fcc5418,0x104);
  memw();
  DAT_3fcc520c = (byte)(uVar7 ^ 1);
  memw();
  DAT_3fcc51ca = uVar8;
  FUN_4038ecd8(&DAT_3fcb1468);
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0,0);
  }
  goto LAB_42040f8f;
LAB_42040cc5:
  uVar18 = uVar15 & 0xff;
  uVar22 = (uint)(2 < param_3);
  if (uVar15 != 0x20) {
    uVar22 = uVar13;
  }
  uVar15 = uVar15 + 1;
  psVar20 = psVar20 + 3;
  if ((uVar22 & uVar18 < uVar14) == 0) goto LAB_42041030;
  goto LAB_42040cb0;
LAB_42041030:
  if (!bVar1) {
    if (uVar14 < 0x20) {
      uVar13 = uVar14 + 1 & 0xff;
      (&DAT_3fcc54d8)[uVar14] = 0;
      DAT_3fcc551a = (byte)(uVar14 + 1);
      (&DAT_3fcc5418)[uVar14 * 3] = param_2;
      *(ushort *)(&DAT_3fcc541a + uVar14 * 6) = uVar21;
      *(undefined1 *)(&DAT_3fcc541c + uVar14 * 3) = param_5;
LAB_42040e65:
      uVar7 = 0;
      uVar14 = 0;
      while (*(byte *)(psVar12 + 1) != 0xff) {
        uVar15 = 1 << 0x20 - (0x20 - (*(byte *)(psVar12 + 1) & 0x1f));
        DAT_3fcc5518 = (ushort)uVar7 | (ushort)uVar15;
        uVar14 = uVar14 + 1 & 0xff;
        uVar7 = uVar7 | uVar15 & 0xffff;
        psVar12 = psVar12 + 3;
        if ((uVar13 <= uVar14) || (uVar14 == 0x20)) goto LAB_42040e98;
      }
      DAT_3fcc5518 = 0xfff;
LAB_42040e98:
      bVar1 = true;
      uVar14 = uVar13;
      uVar8 = DAT_3fcc5518;
    }
    else {
      DAT_3fcc551b = 1;
      bVar1 = true;
    }
  }
LAB_42040ef1:
  memw();
  uVar7 = (uint)DAT_3fcc520c;
  memcpy(&DAT_3fcc5210 + (uVar7 ^ 1) * 0x104,&DAT_3fcc5418,0x104);
  memw();
  DAT_3fcc520c = (byte)(uVar7 ^ 1);
  memw();
  DAT_3fcc51ca = uVar8;
  FUN_4038ecd8(&DAT_3fcb1468);
  iVar17 = DAT_3fcc9744;
  iVar5 = DAT_3fcc77dc;
  iVar16 = 0;
  if ((bVar4 != 0) || (!bVar1)) {
LAB_42040f3c:
    if (iVar17 != 0) goto LAB_42040f7d;
  }
  else {
    memw();
    DAT_3fcc51c1 = 0;
    memw();
    DAT_3fcc5194 = 0;
    memw();
    DAT_3fcc5182 = 0;
    if (0 < DAT_3fcc77dc) {
      puVar19 = &DAT_3fcc7ae2;
      do {
        *puVar19 = 0;
        iVar16 = iVar16 + 1;
        puVar19 = puVar19 + 0x388;
        if (iVar5 <= iVar16) break;
      } while (iVar16 != 6);
      goto LAB_42040f3c;
    }
    if (DAT_3fcc9744 == 0) goto LAB_42041070;
LAB_42040f7d:
    FUN_4038eff4(iVar17,0,0);
  }
  if (uVar14 != 0) goto LAB_42041070;
LAB_42040f8f:
  if (DAT_3fcc51c8 != '\0') {
    FUN_42030af8();
  }
LAB_42041070:
  memw();
  memw();
  if (aiStack_38[5] != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
