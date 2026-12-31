/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ad14 FUN_4200ad14 */

/* WARNING: Removing unreachable block (ram,0x4200b8c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200ad14(void *param_1,uint param_2,undefined1 param_3,char *param_4)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  bool bVar7;
  ulonglong uVar8;
  void *pvVar9;
  byte *pbVar10;
  char *pcVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  undefined1 *puVar15;
  ushort *puVar16;
  ushort uVar17;
  uint uVar18;
  uint uVar19;
  ushort *puVar20;
  undefined2 uVar21;
  byte *pbVar22;
  char *pcVar23;
  int iVar24;
  undefined1 *puVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  int iVar37;
  byte bVar38;
  byte bVar39;
  short *psVar40;
  uint uVar41;
  int iVar42;
  byte *pbVar43;
  uint *puVar44;
  uint uVar45;
  ulonglong uVar46;
  uint uStack_118;
  uint uStack_114;
  uint uStack_10c;
  uint uStack_108;
  int iStack_104;
  uint uStack_100;
  ushort auStack_a6 [65];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  uVar45 = 0;
  FUN_4038ebd0(&DAT_3fcb2168,0xffffffff);
  DAT_3fccdd74 = DAT_3fccdd8c;
  DAT_3fccdd50 = 0;
  _DAT_3fccdd78 = 0;
  DAT_3fccdd3e = 0;
  DAT_3fccdd7c = (char *)0x0;
  _DAT_3fccdd3c = 0;
  DAT_3fccdd80 = 0;
  DAT_3fccdd38 = 0;
  _DAT_3fccdd84 = 0;
  DAT_3fccdda8._0_1_ = 0;
  uVar45 = uVar45 & 0xffffcfff;
  DAT_3fccdda4 = param_3;
  FUN_4038ecd8(&DAT_3fcb2168);
  uVar45 = uVar45 & 0xffffcfff;
  FUN_403969d4(&DAT_3fccdd30,1,0);
  if (param_1 == (void *)0x0 || param_2 == 0) {
    FUN_420061e4(param_4);
    if (DAT_3fccdd90 != '\0') {
      FUN_420061e4(DAT_3fccdd94);
      DAT_3fccdd94 = (char *)0x0;
      DAT_3fccdd92 = 0;
      DAT_3fccdd90 = '\0';
    }
    goto LAB_4200bba9;
  }
  uVar45 = uVar45 & 0xffffcfff;
  uVar12 = FUN_4037682c();
  DAT_3fcb2164 = uVar12 | 1;
  uVar12 = 1;
  if ((6 < param_2) && (-1 < (char)(*(byte *)((int)param_1 + 1) - 1))) {
    uVar12 = (uint)*(byte *)((int)param_1 + 1);
  }
  uVar17 = (ushort)param_2;
  if (param_4 == (char *)0x0) {
    if ((DAT_3fccdd92 < param_2) || (DAT_3fccdd88 < uVar12)) {
      DAT_3fccdd90 = '\0';
      uVar45 = uVar45 & 0xffffcfff;
      FUN_4038ebd0(&DAT_3fcb2168,0xffffffff);
      DAT_3fccdd74 = (byte *)0x0;
      uVar45 = uVar45 & 0xffffcfff;
      FUN_4038ecd8(&DAT_3fcb2168);
      uVar45 = uVar45 & 0xffffcfff;
      FUN_420061e4(DAT_3fccdd94);
      uVar45 = uVar45 & 0xffffcfff;
      FUN_420061e4(DAT_3fccdd8c);
      uVar45 = uVar45 & 0xffffcfff;
      uVar19 = FUN_42004724(0x800);
      uVar27 = 0x404;
      if (param_2 + 0x2308 + uVar12 * 0x14 < uVar19) {
        uVar27 = 0x804;
      }
      uVar45 = uVar45 & 0xffffcfff;
      DAT_3fccdd94 = (char *)FUN_420045c4(param_2,uVar27);
      if (DAT_3fccdd94 == (char *)0x0) {
        DAT_3fccdd8c = (byte *)0x0;
      }
      else {
        uVar45 = uVar45 & 0xffffcfff;
        DAT_3fccdd8c = (byte *)FUN_420045c4(uVar12 * 0x14,0x804);
        if (DAT_3fccdd8c != (byte *)0x0) {
          DAT_3fccdd92 = uVar17;
          goto LAB_4200af0c;
        }
      }
      FUN_420061e4(DAT_3fccdd94);
      DAT_3fccdd88 = 0;
      DAT_3fccdd94 = (char *)0x0;
      DAT_3fccdd92 = 0;
      goto LAB_4200bba9;
    }
  }
  else {
    uVar45 = uVar45 & 0xffffcfff;
    FUN_4038ebd0(&DAT_3fcb2168,0xffffffff);
    DAT_3fccdd74 = (byte *)0x0;
    uVar45 = uVar45 & 0xffffcfff;
    FUN_4038ecd8(&DAT_3fcb2168);
    uVar45 = uVar45 & 0xffffcfff;
    FUN_420061e4(DAT_3fccdd94);
    DAT_3fccdd90 = '\x01';
    DAT_3fccdd94 = param_4;
    if (DAT_3fccdd88 < uVar12) {
      uVar45 = uVar45 & 0xffffcfff;
      DAT_3fccdd92 = uVar17;
      FUN_420061e4();
      uVar45 = uVar45 & 0xffffcfff;
      DAT_3fccdd8c = (byte *)FUN_420045c4(uVar12 * 0x14,0x804);
      if (DAT_3fccdd8c == (byte *)0x0) {
        DAT_3fccdd88 = 0;
        goto LAB_4200ae3f;
      }
LAB_4200af0c:
      DAT_3fccdd88 = (ushort)uVar12;
    }
    else {
      DAT_3fccdd92 = uVar17;
      if (DAT_3fccdd8c == (byte *)0x0) {
LAB_4200ae3f:
        FUN_420061e4(DAT_3fccdd94);
        DAT_3fccdd94 = (char *)0x0;
        DAT_3fccdd92 = 0;
        goto LAB_4200bba9;
      }
    }
  }
  if (DAT_3fccdd64 == (void *)0x0) {
    uVar45 = uVar45 & 0xffffcfff;
    DAT_3fccdd64 = (void *)FUN_420045c4(0x100,0x804);
  }
  if (DAT_3fccdd60 == (uint *)0x0) {
    uVar45 = uVar45 & 0xffffcfff;
    DAT_3fccdd60 = (uint *)FUN_420045c4(0x208,0x804);
  }
  if (DAT_3fccdd70 == (uint *)0x0) {
    uVar45 = uVar45 & 0xffffcfff;
    puVar13 = (uint *)FUN_420045c4(0x200,0x804);
    DAT_3fccdd70 = puVar13;
    if (puVar13 != (uint *)0x0) {
      bVar38 = 0x80;
      do {
        while( true ) {
          uVar19 = 0x800000;
          uVar12 = 0;
          iVar42 = (byte)(bVar38 + 0x7f) + 1;
          if (0x80 < bVar38) break;
          bVar38 = bVar38 + 1;
          *puVar13 = 0x80;
          puVar13 = puVar13 + 1;
        }
        do {
          uVar28 = uVar12 * 0x112b9 + (int)((ulonglong)uVar19 * 0x112b9 >> 0x20);
          uVar19 = (uint)(CONCAT44(uVar28,uVar19 * 0x112b9) >> 0x10);
          uVar12 = uVar28 >> 0x10;
          iVar42 = iVar42 + -1;
        } while (iVar42 != 0);
        bVar38 = bVar38 + 1;
        *puVar13 = uVar28;
        puVar13 = puVar13 + 1;
      } while (bVar38 != 0);
    }
  }
  if (param_4 == (char *)0x0) {
    uVar45 = uVar45 & 0xffffcfff;
    memcpy(DAT_3fccdd94,param_1,param_2);
  }
  pcVar11 = DAT_3fccdd94;
  pbVar10 = DAT_3fccdd8c;
  if (((((param_2 < 7) || (*DAT_3fccdd94 != '\x06')) || (DAT_3fccdd88 < (byte)DAT_3fccdd94[1])) ||
      ((0x10 < (byte)DAT_3fccdd94[2] || (0x10 < (byte)DAT_3fccdd94[3])))) ||
     (uVar12 = (uint)(byte)DAT_3fccdd94[2] + (uint)(byte)DAT_3fccdd94[3] + 7, param_2 < uVar12))
  goto LAB_4200bba9;
  if ((byte)DAT_3fccdd94[1] == 0) {
    uVar19 = 0;
  }
  else {
    uStack_10c = 0;
    pbVar22 = DAT_3fccdd8c;
    do {
      if (param_2 < uVar12 + 0xf) goto LAB_4200bba9;
      pcVar23 = pcVar11 + uVar12;
      uVar45 = uVar45 & 0xffffcfff;
      memcpy(pbVar22,pcVar23,8);
      bVar38 = pcVar23[8];
      pbVar22[0xe] = bVar38;
      bVar39 = pcVar23[9];
      uVar35 = (uint)bVar39;
      pbVar22[0xf] = bVar39;
      pbVar22[0x10] = pcVar23[10];
      *(undefined2 *)(pbVar22 + 0xc) = *(undefined2 *)(pcVar23 + 0xb);
      uVar28 = (uint)(byte)pcVar23[0xd];
      pbVar22[0x11] = pcVar23[0xd];
      iVar42 = 2;
      bVar2 = pcVar23[0xe];
      uVar19 = (uint)bVar2;
      if ((bVar39 & 8) == 0) {
        iVar42 = 1;
      }
      iVar42 = iVar42 + (bVar39 >> 5 & 1) + (bVar39 >> 1 & 1) + (uVar35 & 1) + (bVar39 >> 2 & 1) +
                        ((uVar35 & 0x40) >> 6);
      *(char **)(pbVar22 + 8) = pcVar23 + 0xf;
      pbVar22[0x12] = bVar2;
      pbVar22[0x13] = (byte)iVar42;
      uVar12 = uVar28 * iVar42 + uVar12 + 0xf;
      if (((((1 < bVar38 || (uVar28 < uVar19 || uVar28 == 0)) || (param_2 < uVar12)) ||
           (((bVar39 & 0x10) != 0 &&
            ((uVar19 == 0 || param_2 < uVar12 ||
             (uVar28 == uVar19 || (uVar19 == 0 || param_2 < uVar12))))))) ||
          ((uVar35 & 0x48) == 0x40)) || ((char)bVar39 < '\0')) goto LAB_4200bba9;
      if ((bVar39 & 0x48) != 0) {
        pbVar43 = (byte *)(pcVar23 + iVar42 + 0xe);
        uVar19 = 0;
        if ((bVar39 & 8) != 0) goto LAB_4200b0e4;
        if ((bVar39 & 0x40) == 0) {
          do {
            uVar19 = uVar19 + 1 & 0xff;
          } while (uVar19 < uVar28);
        }
        else {
          while( true ) {
            if (0xf9 < *pbVar43) goto LAB_4200bba9;
            uVar19 = uVar19 + 1 & 0xff;
            pbVar43 = pbVar43 + iVar42;
            if (uVar28 <= uVar19) break;
            if ((bVar39 & 8) != 0) {
LAB_4200b0e4:
              while( true ) {
                if (0xf9 < pbVar43[1 - iVar42]) goto LAB_4200bba9;
                if ((bVar39 & 0x40) != 0) break;
                uVar19 = uVar19 + 1 & 0xff;
                pbVar43 = pbVar43 + iVar42;
                if (uVar28 <= uVar19) goto LAB_4200b129;
              }
            }
          }
        }
      }
LAB_4200b129:
      pbVar22 = pbVar22 + 0x14;
      uVar19 = (uint)(byte)pcVar11[1];
      uStack_10c = uStack_10c + 1 & 0xffff;
    } while (uStack_10c < uVar19);
  }
  puVar13 = DAT_3fccdd60;
  iVar42 = DAT_3fccdd54;
  if (param_2 != uVar12) goto LAB_4200bba9;
  cVar3 = pcVar11[4];
  uVar27 = *(undefined4 *)(pcVar11 + 2);
  cVar4 = pcVar11[5];
  cVar5 = pcVar11[6];
  if (DAT_3fccdd64 == (void *)0x0) {
    if (DAT_3fccdd60 == (uint *)0x0) goto LAB_4200b24e;
    DAT_3fccdd60[0x80] = 0xffffffff;
    puVar13[0x81] = 0xffffffff;
    if (uVar19 == 0) goto LAB_4200bb1c;
LAB_4200b276:
    uVar12 = 0;
    pbVar22 = pbVar10;
    puVar44 = puVar13;
    do {
      bVar38 = pbVar22[0xe];
      *puVar44 = (uint)pbVar22[1] << 8 | (uint)pbVar22[3] << 0x10 | (uint)*pbVar22;
      bVar39 = *pbVar22;
      uVar28 = bVar38 & 1;
      if (bVar39 == 0x80) {
        if ((((pbVar22[1] == 0) && (*(short *)(pbVar22 + 2) == 0)) && (*(short *)(pbVar22 + 4) == 0)
            ) && (psVar40 = (short *)((int)puVar13 + uVar28 * 2 + 0x200), *psVar40 < 0)) {
          *psVar40 = (short)uVar12;
          bVar39 = *pbVar22;
          goto LAB_4200b2d5;
        }
      }
      else {
LAB_4200b2d5:
        if (((bVar39 == 0) && (pbVar22[1] == 5)) &&
           (*(short *)((int)puVar13 + uVar28 * 2 + 0x204) < 0)) {
          *(short *)((int)puVar13 + uVar28 * 2 + 0x204) = (short)uVar12;
        }
      }
      uVar12 = uVar12 + 1 & 0xffff;
      pbVar22 = pbVar22 + 0x14;
      puVar44 = puVar44 + 1;
    } while ((uVar12 != 0x80) && (uVar12 < uVar19));
    uVar45 = uVar45 & 0xffffcfff;
    FUN_420061e4(iVar42);
    uVar45 = uVar45 & 0xffffcfff;
    FUN_420061e4(DAT_3fccdd4c);
LAB_4200b305:
    DAT_3fccdd54 = 0;
    DAT_3fccdd4c = 0;
    iVar42 = 0;
    pbVar22 = pbVar10;
    do {
      uVar45 = uVar45 & 0xffffcfff;
      iVar14 = FUN_4200ac4c(pbVar22);
      pbVar22 = pbVar22 + 0x14;
      iVar42 = iVar42 + iVar14;
    } while (pbVar10 + uVar19 * 0x14 != pbVar22);
    if (iVar42 != 0) {
      uVar45 = uVar45 & 0xffffcfff;
      uVar12 = FUN_42004724(0x800);
      uVar28 = 0x400;
      if (uVar19 * 0xc + iVar42 + 0x2000 < uVar12) {
        uVar28 = 0x800;
      }
      uVar45 = uVar45 & 0xffffcfff;
      iVar14 = FUN_420046c8(uVar19,0xc);
      if (iVar14 != 0) {
        uVar45 = uVar45 & 0xffffcfff;
        iVar42 = FUN_420045c4(iVar42,uVar28 | 4);
        if (iVar42 != 0) {
          iVar24 = 0;
          iVar31 = iVar14;
          pbVar22 = pbVar10;
          do {
            uVar45 = uVar45 & 0xffffcfff;
            iVar34 = FUN_4200ac4c(pbVar22);
            iVar37 = iVar42 + iVar24;
            if (iVar34 == 0) {
              iVar37 = 0;
            }
            *(char *)(iVar31 + 6) = (char)iVar34;
            *(int *)(iVar31 + 8) = iVar37;
            iVar31 = iVar31 + 0xc;
            iVar24 = iVar24 + iVar34;
            pbVar22 = pbVar22 + 0x14;
          } while (uVar19 * 0xc + iVar14 != iVar31);
          DAT_3fccdd4c = iVar42;
          DAT_3fccdd54 = iVar14;
          goto LAB_4200b3db;
        }
      }
      uVar45 = uVar45 & 0xffffcfff;
      FUN_420061e4(iVar14);
    }
LAB_4200b3db:
    uVar45 = uVar45 & 0xffffcfff;
    FUN_420061e4(DAT_3fccdd48);
    uVar45 = uVar45 & 0xffffcfff;
    FUN_420061e4(DAT_3fccdd44);
    uVar45 = uVar45 & 0xffffcfff;
    FUN_420061e4(DAT_3fccdd40);
    DAT_3fccdd40 = 0;
    uVar12 = ((uint)(pbVar10 + uVar19 * 0x14 + (-0x14 - (int)pbVar10)) >> 2) * 0x33333334 >> 2;
    DAT_3fccdd44 = 0;
    DAT_3fccdd48 = (undefined1 *)0x0;
    uStack_100 = 0;
    pbVar22 = pbVar10;
    while( true ) {
      if ((((pbVar22[0xe] == 0) && ((*pbVar22 & 0x80) != 0)) && (pbVar22[6] != 0 || pbVar22[7] != 0)
          ) && ((pbVar22[0xf] & 0x40) == 0)) {
        uVar28 = 1;
        if (pbVar22[0x10] == 2) {
          uVar28 = pbVar22[0xf] & 0x40;
        }
        uStack_100 = uStack_100 + uVar28 & 0xffff;
      }
      pbVar22 = pbVar22 + 0x14;
      if (uVar12 == 0 || (bool)((byte)(uVar45 >> 4) & 1)) break;
      uVar12 = uVar12 - 1;
    }
    if (uStack_100 < 0x100) {
      if (uStack_100 == 0) goto LAB_4200baa1;
    }
    else {
      uStack_100 = 0xff;
    }
    uVar45 = uVar45 & 0xffffcfff;
    iVar42 = FUN_420046ec(0x400);
    uVar45 = uVar45 & 0xffffcfff;
    uVar12 = FUN_42004724(0x800);
    uVar45 = uVar45 & 0xffffcfff;
    uVar28 = FUN_420047f0(0x800);
    uVar45 = uVar45 & 0xffffcfff;
    iVar14 = FUN_42036504();
    if (iVar42 == 0) {
      uVar35 = uVar19 + iVar14 + uStack_100 * 0xa8;
      if (uVar35 + 0x2000 <= uVar12) {
        if (uVar35 <= uVar28) {
          iVar42 = 2;
          goto LAB_4200b4d3;
        }
      }
    }
    else {
      iVar42 = 1;
LAB_4200b4d3:
      uVar45 = uVar45 & 0xffffcfff;
      puVar15 = (undefined1 *)FUN_420045c4(uVar19,0x804);
      if (puVar15 == (undefined1 *)0x0) {
LAB_4200b4e1:
        uStack_10c = 0;
      }
      else {
        uVar45 = uVar45 & 0xffffcfff;
        uStack_10c = FUN_420046c8(1,uStack_100 * 8,0x804);
        if (uStack_10c == 0) goto LAB_4200b4e1;
        uVar26 = 0x804;
        if (iVar42 == 1) {
          uVar26 = 0x404;
        }
        uVar45 = uVar45 & 0xffffcfff;
        iVar42 = FUN_420045c4(uStack_100 * 0xa0,uVar26);
        uStack_108 = 0;
        pbVar22 = pbVar10;
        puVar25 = puVar15;
        if (iVar42 != 0) {
          do {
            if ((((uStack_108 < uStack_100) && (pbVar22[0xe] == 0)) &&
                (((*pbVar22 & 0x80) != 0 &&
                 ((pbVar22[6] != 0 || pbVar22[7] != 0 &&
                  (uVar12 = pbVar22[0xf] & 0x40, (pbVar22[0xf] & 0x40) == 0)))))) &&
               (pbVar22[0x10] != 2)) {
              *puVar25 = (char)uStack_108;
              uVar28 = (uint)pbVar22[0x11];
              iStack_104 = uStack_108 * 8 + uStack_10c;
              bVar7 = false;
              iVar14 = iStack_104;
              if (uVar28 < 0x41) goto LAB_4200b62d;
LAB_4200b8e5:
              uVar28 = 0xff;
              do {
                *(char *)(iStack_104 + 1) = (char)uVar28;
                if (bVar7) {
LAB_4200ba69:
                  iVar14 = 1;
                  goto LAB_4200ba6b;
                }
                uVar28 = (uint)pbVar22[0x11];
                bVar7 = true;
                iVar14 = iStack_104 + 4;
                if (0x40 < uVar28) {
                  *(undefined1 *)(iStack_104 + 5) = 0xff;
                  goto LAB_4200ba69;
                }
LAB_4200b62d:
                iStack_104 = iVar14;
                uVar29 = 0x80;
                uVar35 = 0x80;
                while( true ) {
                  uVar36 = 0x800000;
                  uVar18 = uVar35 + 1 & 0xff;
                  uVar41 = 0;
                  uVar30 = 0x80;
                  do {
                    uVar32 = uVar41 * 0x112b9 + (int)((ulonglong)uVar36 * 0x112b9 >> 0x20);
                    uVar36 = (uint)(CONCAT44(uVar32,uVar36 * 0x112b9) >> 0x10);
                    uVar41 = uVar32 >> 0x10;
                    bVar1 = uVar30 != uVar35;
                    uVar30 = uVar30 + 1 & 0xff;
                  } while (bVar1);
                  if (2000 < uVar32) break;
                  if (uVar18 == 0xff) goto LAB_4200b640;
                  uVar36 = 0x800000;
                  uVar41 = 0;
                  uVar30 = 0x80;
                  do {
                    uVar29 = uVar41 * 0x112b9 + (int)((ulonglong)uVar36 * 0x112b9 >> 0x20);
                    uVar36 = (uint)(CONCAT44(uVar29,uVar36 * 0x112b9) >> 0x10);
                    uVar41 = uVar29 >> 0x10;
                    bVar1 = uVar30 != uVar35;
                    uVar30 = uVar30 + 1 & 0xff;
                  } while (bVar1);
                  uVar35 = uVar18;
                }
                if ((-1 < (int)(2000 - uVar29)) && ((2000 - uVar29) * 2 < uVar32 - uVar29)) {
                  uVar18 = uVar35;
                }
LAB_4200b640:
                bVar38 = pbVar22[0xf];
                uVar29 = (uint)bVar38;
                uVar35 = uVar29 & 0x10;
                if ((bVar38 & 0x10) == 0) {
LAB_4200b662:
                  uVar29 = uVar29 & 0x20;
                  uStack_118 = uVar28;
                  if (((bVar38 & 0x20) != 0) && (uVar29 = 0x20, 5 < (int)(uVar28 - uVar35))) {
LAB_4200b67e:
                    uVar36 = bVar38 >> 3 & 1;
                    uVar41 = uVar35;
                    uVar29 = uStack_118;
                    while (uVar41 < uVar29) {
                      uVar30 = uVar41 + uVar29 >> 1;
                      iVar14 = 0;
                      if (uVar30 < uVar28) {
                        iVar14 = *(int *)(pbVar22 + 8) +
                                 (uint)pbVar22[0x13] * ((int)(uVar41 + uVar29) >> 1);
                      }
                      if (*(byte *)(iVar14 + uVar36) < uVar18) {
                        uVar41 = uVar30 + 1 & 0xff;
                      }
                      else {
                        uVar29 = uVar30;
                      }
                    }
                    uVar29 = uVar41;
                    do {
                      if (uVar35 == uVar29) {
LAB_4200b6ff:
                        uVar41 = uVar41 + 1 & 0xff;
                        uVar30 = uVar29;
                      }
                      else {
                        uVar30 = uVar29 - 1 & 0xff;
                        if (uStack_118 != uVar41) {
                          iVar14 = 0;
                          if (uVar30 < uVar28) {
                            iVar14 = *(int *)(pbVar22 + 8) +
                                     (uint)pbVar22[0x13] * (uVar29 - 1 & 0xff);
                          }
                          iVar31 = 0;
                          if (uVar41 < uVar28) {
                            iVar31 = *(int *)(pbVar22 + 8) + pbVar22[0x13] * uVar41;
                          }
                          if ((int)(*(byte *)(iVar31 + uVar36) - uVar18) <
                              (int)(uVar18 - *(byte *)(iVar14 + uVar36))) goto LAB_4200b6ff;
                        }
                      }
                      uVar29 = uVar30;
                    } while ((int)(uVar41 - uVar30) < 5);
                    uVar29 = 0x20;
                    uStack_118 = uVar41;
                    uVar35 = uVar30;
                  }
                  if (uStack_118 <= uVar35) goto LAB_4200b8e5;
                }
                else {
                  uVar35 = (uint)pbVar22[0x12];
                  if ((uVar35 == 0) || (uVar28 <= uVar35)) {
                    uVar35 = uVar12;
                    goto LAB_4200b662;
                  }
                  uStack_118 = uVar28 - uVar35 & 0xff;
                  uVar35 = uStack_118;
                  if (bVar7) goto LAB_4200b662;
                  uVar29 = uVar29 & 0x20;
                  if ((bVar38 & 0x20) != 0) {
                    if (uStack_118 < 6) {
                      uVar35 = 0;
                      uVar29 = 0x20;
                      goto LAB_4200b724;
                    }
                    uVar35 = 0;
                    goto LAB_4200b67e;
                  }
                  uVar35 = 0;
                }
LAB_4200b724:
                uVar36 = 0;
                puVar20 = auStack_a6;
                uVar41 = (uStack_118 - 1) - uVar35 & 0xff;
                do {
                  while( true ) {
                    iVar14 = 0;
                    if ((uVar35 & 0xff) < uVar28) {
                      iVar14 = *(int *)(pbVar22 + 8) + pbVar22[0x13] * uVar35;
                    }
                    bVar39 = *(byte *)(iVar14 + (bVar38 >> 3 & 1) + (uVar29 >> 5));
                    uVar30 = (uint)bVar39;
                    uVar18 = uVar36;
                    if (-1 < (char)bVar39) break;
                    uVar33 = 0x800000;
                    uVar32 = 0;
                    if (uVar30 == 0x80) {
                      uVar30 = 0x80;
                      break;
                    }
                    iVar14 = ((-(uVar30 - 0x80) ^ 0xffffffff) & 0xff) + 1;
                    do {
                      uVar30 = uVar32 * 0x112b9 + (int)((ulonglong)uVar33 * 0x112b9 >> 0x20);
                      uVar33 = (uint)(CONCAT44(uVar30,uVar33 * 0x112b9) >> 0x10);
                      uVar32 = uVar30 >> 0x10;
                      iVar14 = iVar14 + -1;
                    } while (iVar14 != 0);
                    if (uVar30 < 0x10000) {
                      uVar30 = uVar30 & 0xffff;
                      break;
                    }
                    uStack_114 = (uVar36 & 0xff) + 1 & 0xff;
                    uVar17 = 0xffff;
                    if (uVar36 != 0) goto LAB_4200b7ed;
LAB_4200b7c1:
                    auStack_a6[1] = uVar17;
                    if (uVar41 == 0) goto LAB_4200b802;
                    puVar20 = puVar20 + 1;
                    uVar35 = uVar35 + 1;
                    uVar36 = 1;
                  }
                  uVar17 = (ushort)uVar30;
                  uStack_114 = (uVar36 & 0xff) + 1 & 0xff;
                  iVar14 = (uVar36 - 1 & 0xff) + 1;
                  puVar16 = puVar20;
                  if (uVar36 == 0) goto LAB_4200b7c1;
                  do {
                    if (*puVar16 <= uVar30) goto LAB_4200b7ed;
                    puVar16[1] = *puVar16;
                    uVar18 = uVar18 - 1;
                    puVar16 = puVar16 + -1;
                    iVar14 = iVar14 + -1;
                  } while (iVar14 != 0);
                  uVar18 = 0;
LAB_4200b7ed:
                  auStack_a6[uVar18 + 1] = uVar17;
                  if (uVar41 == uVar36) break;
                  uVar36 = uVar36 + 1;
                  puVar20 = puVar20 + 1;
                  uVar35 = uVar35 + 1;
                } while (uVar36 != 0x40);
LAB_4200b802:
                puVar16 = auStack_a6 + 1;
                uVar28 = uStack_114 * 2 - 2 >> 1;
                iVar14 = 0;
                puVar20 = puVar16;
                while( true ) {
                  uVar17 = *puVar20;
                  puVar20 = puVar20 + 1;
                  iVar14 = iVar14 + (uint)uVar17;
                  if (uVar28 == 0 || (bool)((byte)(uVar45 >> 4) & 1)) break;
                  uVar28 = uVar28 - 1;
                }
                if (uStack_114 == 1) goto LAB_4200b8e5;
                iVar31 = 0;
                uVar8 = 0;
                uVar29 = 0;
                uVar35 = 1;
                uVar28 = uStack_114;
                uStack_118 = uVar12;
                do {
                  uVar28 = uVar28 - 1;
                  uVar29 = uVar29 + *puVar16;
                  if ((uVar35 & 0xff) != 1) {
                    if (1 < (int)uVar28) {
                      if (*puVar16 + 4 < (uint)puVar16[1]) {
                        uVar41 = iVar14 - uVar29;
                        iVar37 = uVar35 * uVar28;
                        iVar34 = (int)((ulonglong)((longlong)iVar37 * 10) >> 0x20);
                        iVar24 = ((iVar31 * uVar41 +
                                  (int)((ulonglong)uVar41 * (ulonglong)uVar35 >> 0x20)) -
                                 (int)((ulonglong)uVar29 * (ulonglong)uVar28 >> 0x20)) -
                                 (uint)(uVar41 * uVar35 < uVar29 * uVar28);
                        uVar41 = uVar41 * uVar35 - uVar29 * uVar28;
                        if (iVar34 <= iVar24) {
                          if (iVar34 == iVar24) {
                            if (uVar41 < (uint)(iVar37 * 10)) goto LAB_4200b8cc;
                          }
                          uVar45 = uVar45 & 0xffffcfff;
                          uVar46 = __udivdi3(uVar41 * uVar41,
                                             iVar24 * uVar41 * 2 +
                                             (int)((ulonglong)uVar41 * (ulonglong)uVar41 >> 0x20),
                                             iVar37,(int)((ulonglong)uVar35 * (ulonglong)uVar28 >>
                                                         0x20));
                          if (uVar8 < uVar46) {
                            uStack_118 = uVar35 & 0xff;
                            uVar8 = uVar46;
                          }
                        }
                      }
                    }
                  }
LAB_4200b8cc:
                  uVar41 = uVar35 + 1;
                  puVar16 = puVar16 + 1;
                  iVar31 = (uint)(uVar41 < uVar35) + iVar31;
                  uVar35 = uVar41;
                } while ((uVar41 & 0xff) < uStack_114);
                if (uStack_118 == 0) goto LAB_4200b8e5;
                uVar36 = (uint)auStack_a6[uStack_118 + 1];
                uVar35 = 0x80;
                uVar29 = auStack_a6[uStack_118] + uVar36 >> 1;
                uVar41 = 0x80;
                uVar28 = uVar29 & 0xff;
                if (0xff < auStack_a6[uStack_118] + uVar36) {
                  while( true ) {
                    uVar30 = 0x800000;
                    uVar28 = uVar35 + 1 & 0xff;
                    uVar18 = 0;
                    uVar32 = 0x80;
                    do {
                      uVar33 = uVar18 * 0x112b9 + (int)((ulonglong)uVar30 * 0x112b9 >> 0x20);
                      uVar30 = (uint)(CONCAT44(uVar33,uVar30 * 0x112b9) >> 0x10);
                      uVar18 = uVar33 >> 0x10;
                      bVar1 = uVar32 != uVar35;
                      uVar32 = uVar32 + 1 & 0xff;
                    } while (bVar1);
                    if (uVar29 < uVar33) {
                      if ((-1 < (int)(uVar29 - uVar41)) && ((uVar29 - uVar41) * 2 < uVar33 - uVar41)
                         ) {
                        uVar28 = uVar35;
                      }
                      if (0x7f < uVar36) goto LAB_4200ba34;
                      uVar35 = uVar36 & 0xff;
                      goto LAB_4200ba4c;
                    }
                    if (uVar28 == 0xff) break;
                    uVar30 = 0x800000;
                    uVar18 = 0;
                    uVar32 = 0x80;
                    do {
                      uVar41 = uVar18 * 0x112b9 + (int)((ulonglong)uVar30 * 0x112b9 >> 0x20);
                      uVar30 = (uint)(CONCAT44(uVar41,uVar30 * 0x112b9) >> 0x10);
                      uVar18 = uVar41 >> 0x10;
                      bVar1 = uVar32 != uVar35;
                      uVar32 = uVar32 + 1 & 0xff;
                    } while (bVar1);
                    uVar35 = uVar28;
                  }
                }
                uVar35 = uVar36 & 0xff;
                if (0x7f < uVar36) {
LAB_4200ba34:
                  uVar41 = 0x80;
                  uVar29 = 0x80;
                  while( true ) {
                    uVar30 = 0x800000;
                    uVar35 = uVar29 + 1 & 0xff;
                    uVar18 = 0;
                    uVar32 = 0x80;
                    do {
                      uVar33 = uVar18 * 0x112b9 + (int)((ulonglong)uVar30 * 0x112b9 >> 0x20);
                      uVar30 = (uint)(CONCAT44(uVar33,uVar30 * 0x112b9) >> 0x10);
                      uVar18 = uVar33 >> 0x10;
                      bVar1 = uVar32 != uVar29;
                      uVar32 = uVar32 + 1 & 0xff;
                    } while (bVar1);
                    if (uVar36 < uVar33) break;
                    if (uVar35 == 0xff) goto LAB_4200ba49;
                    uVar30 = 0x800000;
                    uVar18 = 0;
                    uVar32 = 0x80;
                    do {
                      uVar41 = uVar18 * 0x112b9 + (int)((ulonglong)uVar30 * 0x112b9 >> 0x20);
                      uVar30 = (uint)(CONCAT44(uVar41,uVar30 * 0x112b9) >> 0x10);
                      uVar18 = uVar41 >> 0x10;
                      bVar1 = uVar32 != uVar29;
                      uVar32 = uVar32 + 1 & 0xff;
                    } while (bVar1);
                    uVar29 = uVar35;
                  }
                  if ((-1 < (int)(uVar36 - uVar41)) && ((uVar36 - uVar41) * 2 < uVar33 - uVar41)) {
                    uVar35 = uVar29;
                  }
                }
LAB_4200ba49:
                if (uVar35 <= uVar28) {
LAB_4200ba4c:
                  uVar28 = uVar35 - 1 & 0xff;
                }
                uVar28 = (uVar28 < 0xfd) * uVar28 + (uint)(uVar28 >= 0xfd) * 0xfd & 0xff;
              } while( true );
            }
            *puVar25 = 0xff;
            iVar14 = 0;
LAB_4200ba6b:
            puVar25 = puVar25 + 1;
            uStack_108 = iVar14 + uStack_108 & 0xffff;
            pbVar22 = pbVar22 + 0x14;
          } while (puVar15 + uVar19 != puVar25);
          DAT_3fccdd40 = iVar42;
          DAT_3fccdd44 = uStack_10c;
          DAT_3fccdd48 = puVar15;
          goto LAB_4200baa1;
        }
      }
      FUN_420061e4(puVar15);
      FUN_420061e4(uStack_10c);
    }
  }
  else {
    uVar45 = uVar45 & 0xffffcfff;
    memset(DAT_3fccdd64,0,0x100);
    pvVar9 = DAT_3fccdd64;
    puVar13 = DAT_3fccdd60;
    iVar42 = DAT_3fccdd54;
    if (uVar19 == 0) {
      if (DAT_3fccdd60 == (uint *)0x0) goto LAB_4200b24e;
      DAT_3fccdd60[0x80] = 0xffffffff;
      puVar13[0x81] = 0xffffffff;
LAB_4200bb1c:
      FUN_420061e4(iVar42);
      FUN_420061e4(DAT_3fccdd4c);
    }
    else {
      uVar12 = 1;
      pbVar22 = pbVar10;
      while( true ) {
        uVar28 = (uint)pbVar22[0xe] * -0x3d4d51c3 ^ *(int *)pbVar22 * -0x61c8864f ^
                 *(int *)(pbVar22 + 4) * -0x7a143589;
        uVar28 = (uVar28 ^ uVar28 >> 0xf) * 0x27d4eb2f >> 0x18;
        pcVar23 = (char *)((int)pvVar9 + uVar28);
        cVar6 = *pcVar23;
        while (cVar6 != '\0') {
          uVar28 = uVar28 + 1;
          pcVar23 = (char *)((int)pvVar9 + (uVar28 & 0xff));
          cVar6 = *pcVar23;
        }
        *pcVar23 = (char)uVar12;
        puVar13 = DAT_3fccdd60;
        iVar42 = DAT_3fccdd54;
        pbVar22 = pbVar22 + 0x14;
        if (uVar19 == uVar12) break;
        uVar12 = uVar12 + 1 & 0xff;
      }
      if (DAT_3fccdd60 != (uint *)0x0) {
        DAT_3fccdd60[0x80] = 0xffffffff;
        puVar13[0x81] = 0xffffffff;
        goto LAB_4200b276;
      }
LAB_4200b24e:
      uVar45 = uVar45 & 0xffffcfff;
      FUN_420061e4(DAT_3fccdd54);
      uVar45 = uVar45 & 0xffffcfff;
      FUN_420061e4(DAT_3fccdd4c);
      if (uVar19 != 0) goto LAB_4200b305;
    }
    DAT_3fccdd54 = 0;
    DAT_3fccdd4c = 0;
    FUN_420061e4(DAT_3fccdd48);
    FUN_420061e4(DAT_3fccdd44);
    FUN_420061e4(DAT_3fccdd40);
    DAT_3fccdd40 = 0;
    DAT_3fccdd44 = 0;
    DAT_3fccdd48 = (undefined1 *)0x0;
  }
LAB_4200baa1:
  uVar21 = (undefined2)uVar19;
  FUN_4038ebd0(&DAT_3fcb2168,0xffffffff);
  DAT_3fccdd50 = 0;
  if (DAT_3fccdd54 != 0) {
    DAT_3fccdd50 = uVar21;
  }
  _DAT_3fccdd78 = CONCAT22(DAT_3fccdd78_2,uVar21);
  if (DAT_3fccdd48 == (undefined1 *)0x0) {
    uVar21 = 0;
  }
  DAT_3fccdd74 = pbVar10;
  _DAT_3fccdd84 = CONCAT31(DAT_3fccdd84_1,cVar5);
  uVar26 = 0;
  DAT_3fccdd3e = uVar21;
  DAT_3fccdd7c = pcVar11 + 7;
  DAT_3fccdd80 = uVar27;
  if (cVar3 != -1) {
    uVar26 = FUN_4038067c();
  }
  uVar27 = 0;
  DAT_3fccdd68 = uVar26;
  if (cVar4 != -1) {
    uVar27 = FUN_4038067c();
  }
  DAT_3fccdd6c = uVar27;
  FUN_4038ecd8(&DAT_3fcb2168);
LAB_4200bba9:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
