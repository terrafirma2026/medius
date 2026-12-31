/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037e7f8 FUN_4037e7f8 */

/* WARNING: Removing unreachable block (ram,0x4037eb08) */
/* WARNING: Removing unreachable block (ram,0x4037ebd3) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037e7f8(void)

{
  char cVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  byte *pbVar12;
  char cVar13;
  undefined **ppuVar14;
  undefined1 uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  bool bVar19;
  bool bVar20;
  uint *puVar21;
  uint uVar22;
  uint uVar23;
  uint *puVar24;
  undefined1 *puVar25;
  byte bVar26;
  uint uVar27;
  uint uVar28;
  bool bVar29;
  byte bVar30;
  uint uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  longlong lVar34;
  uint uStack_11c;
  undefined1 auStack_f6 [70];
  undefined1 uStack_b0;
  undefined1 uStack_af;
  undefined1 uStack_ae;
  byte bStack_ad;
  undefined1 auStack_ac [66];
  undefined1 uStack_6a;
  undefined1 local_69 [69];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  memw();
  if (DAT_3fcb2122 < 10000) {
    memw();
    DAT_3fcb2122 = DAT_3fcb2122 + 1;
    memw();
  }
  uVar31 = 0;
  FUN_40383304();
  uVar31 = uVar31 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  uVar31 = uVar31 & 0xffffcfff;
  uVar32 = FUN_4037709c();
  cVar13 = DAT_3fcc5178;
  bVar26 = DAT_3fcc4c88;
  DAT_3fcc4c6c = (int)(uVar32 >> 0x20);
  uVar7 = (uint)uVar32;
  memw();
  uVar17 = USB_DSTS_REG;
  uVar16 = (uint)DAT_3fcc4c70;
  cVar6 = DAT_3fcc4c8a._1_1_;
  uVar28 = uVar17 >> 8 & 0x7ff;
  uStack_11c = uVar28 - uVar16;
  uVar27 = uStack_11c & 0x7ff;
  memw();
  uVar17 = DAT_3fcc4c6c - DAT_3fcc4c7c;
  uVar22 = (uint)(uVar7 < DAT_3fcc4c78);
  memw();
  uStack_11c = uStack_11c & 0xffff;
  iVar18 = uVar17 - uVar22;
  uVar23 = uVar7 - DAT_3fcc4c78;
  DAT_3fcc4c88 = 1;
  cVar1 = (byte)DAT_3fcc4c8a;
  DAT_3fcc4c8a = DAT_3fcc4c8a & 0xff;
  bVar20 = (bool)(bVar26 & uVar27 == 0);
  if ((bVar26 & uVar27 == 0) == 0) {
    bVar19 = true;
    if (uVar27 != 1) {
      bVar19 = bVar20;
    }
    bVar29 = true;
    if (uVar27 == 2) {
      bVar29 = bVar20;
    }
    uVar11 = uVar7 * 1000;
    iVar8 = DAT_3fcc4c6c * 1000 + (int)((uVar32 & 0xffffffff) * 1000 >> 0x20);
    DAT_3fcc4c70 = (ushort)uVar28;
    DAT_3fcc4c89 = bVar20;
    if (((bVar29 == false) && (iVar18 < 1)) && ((uVar17 != uVar22 || (uVar23 < 0x5dc)))) {
      if (bVar19 == false && (bVar26 ^ 1) == 0) {
        if (DAT_3fcc4c8c < 8) {
LAB_4037e992:
          uVar17 = uVar28 - 1 & 0x7ff;
          uVar16 = uVar17 - uVar16;
          DAT_3fcc4c8c = DAT_3fcc4c8c + 1;
          uStack_11c = uVar16 & 0xffff;
          DAT_3fcc4c70 = (ushort)uVar17;
          uVar27 = uVar16 & 0x7ff;
          bVar19 = bVar20;
          goto LAB_4037ea09;
        }
        uVar17 = DAT_3fcc4c80 + 0x1e8610;
        bVar20 = uVar17 < 0x1e8610;
        bVar19 = true;
LAB_4037ea21:
        DAT_3fcc4c84 = DAT_3fcc4c84 + (uint)bVar20;
        bVar20 = bVar19;
        if ((uStack_11c >> 6 & 0x1f) == 0) goto LAB_4037ea29;
      }
      else {
LAB_4037e95c:
        bVar19 = true;
LAB_4037ea09:
        bVar20 = bVar19;
        if ((uVar27 != 0) && (bVar26 != 0)) {
          uVar17 = uVar27 * 0xf4308 + DAT_3fcc4c80;
          bVar20 = uVar17 < DAT_3fcc4c80;
          goto LAB_4037ea21;
        }
      }
    }
    else {
      DAT_3fcc4c8c = 0;
      if (bVar19 != false || (bVar26 ^ 1) != 0) goto LAB_4037e95c;
      bVar30 = 1;
      bVar19 = uVar27 == 2;
      if ((0 < iVar18) || ((uVar17 == uVar22 && (0x5db < uVar23)))) {
        bVar30 = 0;
      }
      if ((bVar19 & bVar30) != 0) {
        DAT_3fcc4c8c = 0;
        goto LAB_4037e992;
      }
      bVar20 = bVar19;
      if ((uStack_11c >> 6 & 0x1f) != 0) goto LAB_4037ea78;
      uVar17 = uVar27 * 0xf4308 + DAT_3fcc4c80;
      DAT_3fcc4c84 = DAT_3fcc4c84 + (uint)(uVar17 < DAT_3fcc4c80);
      iVar18 = DAT_3fcc4c84 + -1;
      if (uVar17 - 50000 < 0xffff3cb0) {
        iVar18 = DAT_3fcc4c84;
      }
      if ((iVar8 < iVar18) || ((iVar18 == iVar8 && (uVar11 < uVar17 - 50000)))) {
        DAT_3fcc4c8a = 0x100;
        DAT_3fcc4c80 = uVar17;
        goto LAB_4037e90c;
      }
      bVar20 = (bool)(bVar19 & bVar30);
      if (uVar27 == 0) goto LAB_4037ea78;
LAB_4037ea29:
      bVar20 = bVar19;
      if (((int)((iVar8 - DAT_3fcc4c84) - (uint)(uVar11 < uVar17)) < 1) &&
         ((iVar8 - DAT_3fcc4c84 != (uint)(uVar11 < uVar17) || (uVar11 - uVar17 < 300000)))) {
        if ((DAT_3fcc4c84 < iVar8) || ((iVar8 == DAT_3fcc4c84 && (uVar17 < uVar11)))) {
          DAT_3fcc4c80 = uVar17;
        }
        else {
          uVar16 = DAT_3fcc4c84 - iVar8;
          if ((0 < (int)(uVar16 - (uVar17 < uVar11))) ||
             ((DAT_3fcc4c80 = uVar11, DAT_3fcc4c84 = iVar8, uVar16 == uVar17 < uVar11 &&
              (49999 < uVar17 + uVar7 * -1000)))) goto LAB_4037ea78;
        }
        if (bVar19 != false) {
          if (cVar1 != -1) {
            DAT_3fcc4c8a = (ushort)(byte)(cVar1 + 1);
          }
          goto LAB_4037e8d4;
        }
        goto LAB_4037e90c;
      }
    }
LAB_4037ea78:
    DAT_3fcc4c8a = 0;
    DAT_3fcc4c80 = uVar11;
    DAT_3fcc4c84 = iVar8;
  }
  else {
    if (iVar18 < 1) {
      if ((uVar17 == uVar22) && (0x5db < uVar23)) {
LAB_4037e8de:
        if (699 < uVar23) goto LAB_4037e8e6;
      }
      else {
        if (cVar6 != '\0') {
          iVar18 = DAT_3fcc4c6c * 1000 + (int)((uVar32 & 0xffffffff) * 1000 >> 0x20);
          if ((iVar18 < DAT_3fcc4c84) || ((DAT_3fcc4c84 == iVar18 && (uVar7 * 1000 < DAT_3fcc4c80)))
             ) {
            DAT_3fcc4c80 = uVar7 * 1000;
            DAT_3fcc4c84 = iVar18;
          }
LAB_4037e8d4:
          bVar20 = true;
          goto LAB_4037ea98;
        }
        if (0 < iVar18) goto LAB_4037e8e6;
        if (uVar17 == uVar22) goto LAB_4037e8de;
      }
    }
    else {
LAB_4037e8e6:
      if (DAT_3fcc4c89 != 0xff) {
        DAT_3fcc4c89 = DAT_3fcc4c89 + 1;
      }
      DAT_3fcc4c84 = DAT_3fcc4c6c * 1000 + (int)((uVar32 & 0xffffffff) * 1000 >> 0x20);
      DAT_3fcc4c8a = 0;
      DAT_3fcc4c80 = uVar7 * 1000;
    }
LAB_4037e90c:
    bVar20 = false;
  }
LAB_4037ea98:
  memw();
  memw();
  DAT_3fcb13bc = -0x80000000;
  DAT_3fcb13b8 = 0;
  if (uVar32 != 0) {
    memw();
    memw();
    DAT_3fcb13bc = -0x80000000;
    DAT_3fcb13b8 = 0;
    if (((DAT_3fcc4c89 < 2) && (memw(), DAT_3fcc5181 == '\0')) && (0xf < (byte)DAT_3fcc4c8a)) {
      DAT_3fcb13b8 = DAT_3fcc4c80 + 50000;
      DAT_3fcb13bc = (uint)(DAT_3fcb13b8 < 50000) + DAT_3fcc4c84;
    }
  }
  memw();
  DAT_3fcc4c68 = uVar7;
  DAT_3fcc4c78 = uVar7;
  DAT_3fcc4c7c = DAT_3fcc4c6c;
  if ((DAT_3fcc5178 == '\0') || (memw(), DAT_3fcc5181 != '\0')) {
    uVar31 = uVar31 & 0xffffcfff;
    FUN_4038ecd8(&DAT_3fcb2118);
    if (DAT_3fcc4c50 == 0) {
      memw();
      if (DAT_3fcc4ada != '\0') {
        memw();
        DAT_3fcc4ada = '\0';
        FUN_403856b4();
      }
      goto LAB_4037f0ad;
    }
    cVar13 = '\0';
LAB_4037ec60:
    DAT_3fcc4ad8 = DAT_3fcc4ad8 + 1;
    if (DAT_3fcc4ad8 < 10) {
      memw();
      if (DAT_3fcc4ada != '\0') goto LAB_4037eca0;
    }
    else {
      memw();
      DAT_3fcc4ad9 = 1;
      memw();
      DAT_3fcc4ad8 = 0;
LAB_4037eca0:
      memw();
      DAT_3fcc4ada = '\0';
      uVar31 = uVar31 & 0xffffcfff;
      FUN_403856b4();
    }
    if (cVar13 == '\0') goto LAB_4037f0ad;
  }
  else {
    lVar4 = 0x7fffffffffffffff;
    if (DAT_3fcca4c0 < 1) {
      uVar31 = uVar31 & 0xffffcfff;
      FUN_4038ecd8(&DAT_3fcb2118);
    }
    else {
      iVar18 = 0;
      uVar3 = uVar32;
      uVar5 = uVar32;
      do {
        DAT_3fcc4c7c = (int)(uVar5 >> 0x20);
        DAT_3fcc4c78 = (uint)uVar5;
        DAT_3fcc4c6c = (int)(uVar3 >> 0x20);
        DAT_3fcc4c68 = (uint)uVar3;
        if ((iVar18 < 6) && (cVar1 = (&DAT_3fcb2184)[iVar18], (uint)(int)cVar1 < 6)) {
          uVar33 = uVar32;
          if (iVar18 != 0) {
            uVar31 = uVar31 & 0xffffcfff;
            uVar33 = FUN_4037709c();
            uVar5 = CONCAT44(DAT_3fcc4c7c,DAT_3fcc4c78);
            uVar3 = CONCAT44(DAT_3fcc4c6c,DAT_3fcc4c68);
          }
          DAT_3fcc4c7c = (int)(uVar5 >> 0x20);
          DAT_3fcc4c78 = (uint)uVar5;
          DAT_3fcc4c6c = (int)(uVar3 >> 0x20);
          DAT_3fcc4c68 = (uint)uVar3;
          uVar31 = uVar31 & 0xffffcfff;
          lVar34 = FUN_4037a89c(iVar18,&DAT_3fccde60 + cVar1 * 0x106,bVar20,uVar28,(int)uVar33,
                                (int)(uVar33 >> 0x20));
          uVar3 = CONCAT44(DAT_3fcc4c6c,DAT_3fcc4c68);
          uVar5 = CONCAT44(DAT_3fcc4c7c,DAT_3fcc4c78);
          if ((lVar34 != 0) &&
             (uVar3 = CONCAT44(DAT_3fcc4c6c,DAT_3fcc4c68),
             uVar5 = CONCAT44(DAT_3fcc4c7c,DAT_3fcc4c78), lVar34 < lVar4)) {
            uVar3 = CONCAT44(DAT_3fcc4c6c,DAT_3fcc4c68);
            lVar4 = lVar34;
            uVar5 = CONCAT44(DAT_3fcc4c7c,DAT_3fcc4c78);
          }
        }
        DAT_3fcc4c7c = (int)(uVar5 >> 0x20);
        DAT_3fcc4c78 = (uint)uVar5;
        uStack_11c = (uint)lVar4;
        DAT_3fcc4c6c = (int)(uVar3 >> 0x20);
        DAT_3fcc4c68 = (uint)uVar3;
        iVar18 = iVar18 + 1;
      } while (iVar18 < DAT_3fcca4c0);
      uVar31 = uVar31 & 0xffffcfff;
      FUN_4038ecd8(&DAT_3fcb2118);
      if (lVar4 != 0x7fffffffffffffff) {
        uVar31 = uVar31 & 0xffffcfff;
        FUN_40377c1c(uStack_11c,(int)((ulonglong)lVar4 >> 0x20));
      }
    }
    if (DAT_3fcc4c50 != 0) goto LAB_4037ec60;
    memw();
    if (DAT_3fcc4ada != '\0') {
      memw();
      DAT_3fcc4ada = '\0';
      uVar31 = uVar31 & 0xffffcfff;
      FUN_403856b4();
    }
  }
  uVar31 = uVar31 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  uVar17 = 1;
  if (DAT_3fcc9a10 == '\x01') {
    memw();
    uVar17 = USB_DIEPMSK_REG;
    uVar17 = uVar17 >> 0xd & 1 ^ 1;
  }
  uVar31 = uVar31 & 0xffffcfff;
  iVar8 = FUN_403838b8(DAT_3fcc4c70,uVar17);
  iVar18 = iVar8;
  if (((DAT_3fcc9a10 == '\x01') || (memw(), DAT_3fcb2122 != 2)) || (memw(), DAT_3fcc99ff != '\0')) {
LAB_4037ed21:
    memw();
    if (DAT_3fcc99fd != '\0') {
      uVar31 = uVar31 & 0xffffcfff;
      iVar18 = FUN_4038288c(iVar18);
      if (iVar18 == 0) {
        memw();
        uVar17 = USB_DIEPMSK_REG;
        memw();
        USB_DIEPMSK_REG = uVar17 & 0xffffdfff;
        memw();
        DAT_3fcc99fd = '\0';
      }
    }
  }
  else {
    uVar31 = uVar31 & 0xffffcfff;
    iVar9 = FUN_4038288c();
    iVar18 = 0;
    if (iVar9 == 0) goto LAB_4037ed21;
    memw();
    uVar17 = USB_DIEPMSK_REG;
    iVar18 = (uVar17 >> 0xd & 1) << 0xd;
    if ((uVar17 & 0x2000) != 0) goto LAB_4037ed21;
    uVar31 = uVar31 & 0xffffcfff;
    FUN_40388214();
    memw();
    uVar17 = USB_DIEPMSK_REG;
    memw();
    USB_DIEPMSK_REG = uVar17 | 0x2000;
    memw();
    DAT_3fcc99fd = '\x01';
  }
  uVar31 = uVar31 & 0xffffcfff;
  FUN_4038ecd8(&DAT_3fcb2118);
  if (iVar8 != 0) {
    uVar31 = uVar31 & 0xffffcfff;
    FUN_4037786c();
  }
  memw();
  if ((DAT_3fcc3fb2 != '\0') && (DAT_3fcc3fa2 == '\0')) {
    uVar31 = uVar31 & 0xffffcfff;
    FUN_42032cfc();
  }
  ppuVar14 = &PTR_DAT_3fcb13c8;
  puVar10 = &USB_DOEPINT0_REG;
  pbVar12 = &DAT_3fcc4380;
  uVar17 = 0;
  do {
    uVar16 = uVar17 & 0xff;
    if (uVar17 == 0) {
      memw();
      iVar18 = 0;
      uVar15 = 0;
      if (DAT_3fcc4385 != '\x01') {
        uVar17 = 1;
        pbVar12 = pbVar12 + 0x98;
        puVar10 = puVar10 + 8;
        ppuVar14 = ppuVar14 + 1;
        uVar16 = 1;
        goto LAB_4037ed86;
      }
LAB_4037ee41:
      uVar31 = uVar31 & 0xffffcfff;
      FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
      iVar8 = iVar18 * 0x10 + uVar17 * 0x18;
      memw();
      if ((((&DAT_3fcc4385)[iVar8] != '\x01') || (pbVar12[0x66] != 0)) || (pbVar12[0x36] != 0)) {
LAB_4037edda:
        uVar31 = uVar31 & 0xffffcfff;
        FUN_4038ecd8(&DAT_3fcb13c0);
        goto LAB_4037f028;
      }
      puVar21 = puVar10 + -0x80;
      memw();
      cVar1 = (&DAT_3fcc43ac)[iVar8];
      memw();
      bVar20 = false;
      if ((((*puVar21 & 0x2000) != 0) && (pbVar12[0x14] == 0)) && (*(short *)(pbVar12 + 0x12) != 0))
      {
        if (pbVar12[0x70] == 0) {
          uStack_11c._0_1_ = pbVar12[0x6c];
          bVar20 = false;
          if (((byte)uStack_11c == 0) || (pbVar12[0x6e] != 0)) {
            memw();
            uVar16 = USB_GINTSTS_REG;
            if ((uVar16 & 0x10) == 0) {
              memw();
              bVar26 = (byte)*puVar10 & 1;
              if ((*puVar10 & 1) == 0) {
                pbVar12[0x70] = 1;
                pbVar12[0x6e] = bVar26;
                if (pbVar12[0x6f] != 0) {
                  puVar24 = (uint *)((*pbVar12 + 0x3004058) * 0x20);
                  memw();
                  uVar16 = *puVar24;
                  pbVar12[0x6f] = bVar26;
                  memw();
                  *puVar24 = uVar16 | 0x8000000;
                  uStack_11c._0_1_ = pbVar12[0x6c];
                }
                memw();
                uVar2 = (&DAT_3fcc4386)[iVar18 * 0x10 + uVar17 * 0x18];
                uVar31 = uVar31 & 0xffffcfff;
                memset(auStack_ac,0,0x42);
                bStack_ad = (byte)uStack_11c;
                uStack_b0 = 8;
                bVar20 = true;
                uStack_af = uVar15;
                uStack_ae = uVar2;
              }
            }
          }
        }
        else {
          bVar20 = false;
        }
      }
      memw();
      if ((*puVar21 & 0x2000) == 0) {
        memw();
        if ((*puVar10 & 0x2010) != 0) goto LAB_4037ef56;
        memw();
        (&DAT_3fcc43ac)[iVar18 * 0x10 + uVar17 * 0x18] = (byte)*puVar10 & 0x10;
        if (cVar1 != '\0') goto LAB_4037ef88;
        if (uVar7 - *(int *)(pbVar12 + 0x28) < 0x43238) {
          uVar31 = uVar31 & 0xffffcfff;
          FUN_4038ecd8(&DAT_3fcb13c0);
          if (!bVar20) goto LAB_4037f028;
          goto LAB_4037ef99;
        }
        uVar31 = uVar31 & 0xffffcfff;
        iVar18 = FUN_4203bffc(pbVar12);
        uVar31 = uVar31 & 0xffffcfff;
        iVar8 = FUN_403783b0(pbVar12,auStack_f6,1);
        uVar31 = uVar31 & 0xffffcfff;
        FUN_4038ecd8(&DAT_3fcb13c0);
        if (bVar20) {
          uVar31 = uVar31 & 0xffffcfff;
          FUN_40378490(&uStack_b0,1);
        }
        if (iVar8 != 0) {
          uVar31 = uVar31 & 0xffffcfff;
          FUN_40378490(auStack_f6,1);
        }
        if (iVar18 != 0) {
          puVar25 = local_69;
          iVar18 = 0x44;
          while( true ) {
            *puVar25 = 0;
            puVar25 = puVar25 + 1;
            if (iVar18 == 0 || (bool)((byte)(uVar31 >> 4) & 1)) break;
            iVar18 = iVar18 + -1;
          }
          uStack_6a = 0xb;
          uVar31 = uVar31 & 0xffffcfff;
          FUN_40378490(&uStack_6a,1);
        }
      }
      else {
LAB_4037ef56:
        memw();
        *puVar21 = 0x2000;
        memw();
        *puVar10 = 0x2010;
        memw();
        (&DAT_3fcc43ac)[iVar18 * 0x10 + uVar17 * 0x18] = 0;
LAB_4037ef88:
        *(uint *)(pbVar12 + 0x28) = uVar7;
        uVar31 = uVar31 & 0xffffcfff;
        FUN_4038ecd8(&DAT_3fcb13c0);
        if (bVar20) {
LAB_4037ef99:
          uVar31 = uVar31 & 0xffffcfff;
          FUN_40378490(&uStack_b0,1);
        }
      }
    }
    else {
LAB_4037ed86:
      uVar15 = (undefined1)uVar16;
      memw();
      iVar18 = uVar17 * 8;
      if ((&DAT_3fcc4385)[uVar17 * 0x98] == '\0') {
        if ((*ppuVar14 == (undefined *)0x0) || (DAT_3fcc98e0 < 1)) {
          memw();
        }
        else {
          iVar8 = 0;
          do {
            if ((byte)(&DAT_3fcc98c8)[iVar8] == uVar16) {
              uVar31 = uVar31 & 0xffffcfff;
              FUN_4038ebd0(&DAT_3fcb13c0,0xffffffff);
              memw();
              if ((&DAT_3fcc4385)[uVar17 * 0x98] == '\0') {
                uVar31 = uVar31 & 0xffffcfff;
                FUN_403772c8(uVar17);
              }
              goto LAB_4037edda;
            }
          } while ((iVar8 + 1 < DAT_3fcc98e0) && (bVar20 = iVar8 != 5, iVar8 = iVar8 + 1, bVar20));
          memw();
          if ((&DAT_3fcc4385)[uVar17 * 0x98] == '\x01') goto LAB_4037ee26;
        }
      }
      else {
        memw();
        if ((((&DAT_3fcc4385)[uVar17 * 0x98] == '\x01') && (*ppuVar14 != (undefined *)0x0)) &&
           (0 < DAT_3fcc98e0)) {
LAB_4037ee26:
          iVar8 = 0;
          do {
            if ((byte)(&DAT_3fcc98c8)[iVar8] == uVar16) goto LAB_4037ee41;
            iVar8 = iVar8 + 1;
          } while ((iVar8 < DAT_3fcc98e0) && (iVar8 != 6));
        }
      }
    }
LAB_4037f028:
    uVar17 = uVar17 + 1;
    pbVar12 = pbVar12 + 0x98;
    puVar10 = puVar10 + 8;
    ppuVar14 = ppuVar14 + 1;
  } while (uVar17 != 7);
  FUN_40383348();
LAB_4037f0ad:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
