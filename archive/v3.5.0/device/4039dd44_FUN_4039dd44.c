/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039dd44 FUN_4039dd44 */

/* WARNING: Removing unreachable block (ram,0x4039e343) */
/* WARNING: Removing unreachable block (ram,0x4039eeff) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_4039dd44(undefined1 param_1,int param_2,ushort *param_3,uint param_4,void *param_5,
                 char param_6)

{
  bool bVar1;
  bool bVar2;
  ushort uVar3;
  bool bVar4;
  ushort uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint extraout_a3;
  uint extraout_a3_00;
  uint extraout_a3_01;
  uint extraout_a3_02;
  uint extraout_a3_03;
  uint extraout_a3_04;
  uint extraout_a3_05;
  undefined4 **ppuVar10;
  ushort *puVar11;
  uint uVar12;
  undefined4 **ppuVar13;
  int iVar14;
  short *psVar15;
  char cVar16;
  byte bVar17;
  char cVar18;
  byte *pbVar19;
  ushort **__n;
  ushort *puVar20;
  short *psVar21;
  uint uVar22;
  uint uVar23;
  byte bVar24;
  ushort uVar25;
  byte *pbVar26;
  undefined *puVar27;
  uint uVar28;
  short sVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  byte *pbVar34;
  uint uVar35;
  int iVar36;
  uint uVar37;
  uint uVar38;
  undefined4 uVar39;
  byte bVar40;
  ushort **ppuVar41;
  uint uVar42;
  undefined8 uVar43;
  longlong lVar44;
  longlong lVar45;
  ushort *puVar46;
  ushort **ppuVar47;
  uint uStack_310;
  byte *pbStack_30c;
  short *psStack_2fc;
  ushort *puStack_2f4;
  int iStack_2f0;
  ushort **ppuStack_2ec;
  uint uStack_2e8;
  uint uStack_2e4;
  uint uStack_2e0;
  uint uStack_2dc;
  byte *pbStack_2d8;
  uint uStack_2d0;
  undefined4 **ppuStack_2c0;
  char cStack_2b8;
  undefined4 **ppuStack_2a0;
  ushort uStack_27c;
  short sStack_27a;
  short sStack_278;
  ushort uStack_276;
  int iStack_274;
  ushort *puStack_270;
  undefined1 auStack_26c [16];
  short local_25c [8];
  char local_24c [4];
  undefined4 uStack_248;
  undefined2 uStack_244;
  undefined1 auStack_242 [78];
  undefined4 uStack_1f4;
  uint uStack_1f0;
  undefined4 uStack_1ec;
  short sStack_1e8;
  char cStack_1e6;
  byte bStack_1e5;
  undefined1 local_1e4;
  undefined1 local_1e3;
  undefined1 uStack_1e2;
  undefined1 local_1e1;
  undefined1 local_1e0;
  undefined1 uStack_16c;
  undefined1 uStack_16b;
  undefined2 uStack_16a;
  undefined4 uStack_168;
  undefined1 auStack_164 [128];
  ushort auStack_e4 [32];
  ushort auStack_a4 [32];
  byte local_64 [64];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  uVar42 = 0;
  uVar7 = FUN_4037718c(param_1);
  param_4 = param_4 & 0xffff;
  if (0 < DAT_3fcca4c0) {
    pbVar19 = &DAT_3fcca490;
    iVar14 = 0;
    while (*pbVar19 != uVar7) {
      iVar14 = iVar14 + 1;
      pbVar19 = pbVar19 + 1;
      if ((DAT_3fcca4c0 <= iVar14) || (iVar14 == 6)) goto LAB_4039dde0;
    }
    uVar42 = uVar42 & 0xffffcfff;
    FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
    uVar7 = (uint)(char)(&DAT_3fcb2184)[iVar14];
    if (uVar7 < 6) {
      uVar42 = uVar42 & 0xffffcfff;
      uVar43 = FUN_4037709c();
      memw();
      memw();
      if (((&DAT_3fcce15c)[uVar7 * 0x106] != (&DAT_3fcce158)[uVar7 * 0x106]) &&
         ((&DAT_3fcce230)[uVar7 * 0x106] == 0 && (&DAT_3fcce234)[uVar7 * 0x106] == 0)) {
        *(undefined8 *)(&DAT_3fcce230 + uVar7 * 0x106) = uVar43;
      }
    }
    uVar42 = uVar42 & 0xffffcfff;
    FUN_4038ecd8(&DAT_3fcb2118);
  }
LAB_4039dde0:
  if (DAT_3fcc5174 != 0) {
    uVar42 = uVar42 & 0xffffcfff;
    FUN_4038f384(DAT_3fcc5174,0xffffffff);
  }
  DAT_3fcc4a20 = '\0';
  uVar42 = uVar42 & 0xffffcfff;
  uVar7 = FUN_4037718c(param_1);
  if ((((param_5 != (void *)0x0) && (DAT_3fcb148c != '\0')) && (DAT_3fcb1488 < 6)) &&
     ((byte)(&DAT_3fcca490)[DAT_3fcb1488] == uVar7)) {
    memw();
    if (DAT_3fcc5178 != '\0') {
      uVar42 = uVar42 & 0xffffcfff;
      iStack_2f0 = FUN_4038afd0(0);
      if ((iStack_2f0 == 0) || (DAT_3fcca4c0 < 1)) goto LAB_4039de4a;
      bVar2 = true;
LAB_4039de64:
      pbVar19 = &DAT_3fcca490;
      uVar32 = 0;
      do {
        if (*pbVar19 == uVar7) {
          iStack_274 = 0;
          __n = (ushort **)((param_4 < 0x40) * param_4 + (uint)(param_4 >= 0x40) * 0x40);
          if ((param_5 == (void *)0x0) || (*(char *)((int)param_5 + 0x18) != DAT_3fcb13f0)) {
            memw();
            uStack_2e0 = DAT_3fcc8d10 & 1;
            if ((DAT_3fcc8d10 & 1) != 0) {
              memw();
              uStack_2e0 = (uint)(DAT_3fcb13f0 == DAT_3fcc49fc);
            }
            bVar40 = 0;
          }
          else {
            bVar40 = *(byte *)((int)param_5 + 0x19) & 1;
            uVar42 = uVar42 & 0xffffcfff;
            memcpy(auStack_26c,param_5,0x10);
            uStack_2e0 = 1;
          }
          if (DAT_3fcc9744 != 0) {
            uVar42 = uVar42 & 0xffffcfff;
            FUN_4038f384(DAT_3fcc9744,0xffffffff);
          }
          if ((bVar2) && (DAT_3fcb1488 == uVar32)) {
            uVar42 = uVar42 & 0xffffcfff;
            FUN_40393594(&DAT_3fcb1490,(int)*(short *)((int)param_5 + 0x10),
                         (int)*(short *)((int)param_5 + 0x12),(int)*(short *)((int)param_5 + 0x14),
                         (int)*(short *)((int)param_5 + 0x16));
            iStack_2f0 = 0;
          }
          uVar42 = uVar42 & 0xffffcfff;
          FUN_40377708();
          uVar25 = (ushort)(byte)(&DAT_3fcca498)[uVar32];
          if (DAT_3fcc5714 != '\0') {
            uVar42 = uVar42 & 0xffffcfff;
            iVar14 = FUN_4039b70c(4,uVar25,1,param_3,__n);
            uVar25 = (ushort)(byte)(&DAT_3fcca498)[uVar32];
            if (iVar14 != 0) {
              bVar40 = param_6 * '\x02';
              goto LAB_4039e201;
            }
          }
          uVar33 = (uint)DAT_3fcc7792;
          if (uVar33 == 0) goto LAB_403a08d4;
          pbVar19 = &DAT_3fcc69a5;
          puVar46 = &DAT_3fcc6990;
          uVar22 = 1;
          iVar14 = -1;
          uStack_2dc = 0xffffffff;
          goto LAB_4039dfd0;
        }
        uVar33 = uVar32 + 1;
        bVar1 = uVar32 != 5;
        cVar16 = (int)uVar33 < DAT_3fcca4c0 && bVar1;
        pbVar19 = pbVar19 + 1;
        uVar32 = uVar33;
      } while ((int)uVar33 < DAT_3fcca4c0 && bVar1);
      goto LAB_403a06de;
    }
LAB_4039de4a:
    cVar16 = '\0';
    goto LAB_403a06e4;
  }
  memw();
  if (DAT_3fcc5178 != '\0') {
    uVar42 = uVar42 & 0xffffcfff;
    iVar14 = FUN_4038afd0(0);
    if (iVar14 != 0) {
      bVar2 = false;
      iStack_2f0 = 0;
      if (0 < DAT_3fcca4c0) goto LAB_4039de64;
    }
    if (DAT_3fcc4a20 != '\0') {
      if (DAT_3fcc5174 != 0) {
        FUN_4038eff4(DAT_3fcc5174,0,0);
      }
      goto LAB_403a0a0d;
    }
  }
  cVar16 = '\0';
LAB_403a0750:
  uVar43 = FUN_4037709c();
  iVar14 = (int)((ulonglong)uVar43 >> 0x20);
  uVar42 = (uint)uVar43;
  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  if (0 < DAT_3fcca4c0) {
    pbVar19 = &DAT_3fcca490;
    iVar9 = 0;
    while (*pbVar19 != uVar7) {
      iVar9 = iVar9 + 1;
      pbVar19 = pbVar19 + 1;
      if ((iVar9 == 6) || (DAT_3fcca4c0 <= iVar9)) goto LAB_403a0821;
    }
    cVar18 = (&DAT_3fcb2184)[iVar9];
    if ((uint)(int)cVar18 < 6) {
      FUN_40377dc0(&DAT_3fccdeb0 + cVar18 * 0x418,uVar7,uVar42,iVar14,0);
      FUN_4037c084(iVar9,0);
      iVar36 = 0;
      memw();
      memw();
      if (DAT_3fcc4c68 != 0 || DAT_3fcc4c6c != 0) {
        memw();
        memw();
        if (((int)((iVar14 - DAT_3fcc4c6c) - (uint)(uVar42 < DAT_3fcc4c68)) < 1) &&
           ((iVar14 - DAT_3fcc4c6c != (uint)(uVar42 < DAT_3fcc4c68) ||
            (uVar42 - DAT_3fcc4c68 < 3000)))) {
          iVar36 = -((1 < DAT_3fcc4c89) - 1);
        }
        else {
          iVar36 = 0;
        }
      }
      FUN_4037a6f0(&DAT_3fccdeb0 + cVar18 * 0x418,iVar36,uVar42,iVar14,(&DAT_3fcca484)[iVar9],iVar9)
      ;
    }
  }
LAB_403a0821:
  FUN_4038ecd8(&DAT_3fcb2118);
  goto LAB_403a0826;
  while( true ) {
    if (iVar14 < iVar9) {
      uStack_2dc = uVar22 - 1;
      iVar14 = iVar9;
    }
    uVar23 = uVar22 & 0xff;
    bVar2 = uVar22 == 0x20;
    uVar22 = uVar22 + 1;
    puVar46 = puVar46 + 0x18;
    pbVar19 = pbVar19 + 0x30;
    if (uVar33 <= uVar23 || bVar2) break;
LAB_4039dfd0:
    cVar16 = (char)puVar46[1];
    bVar24 = *(byte *)((int)puVar46 + 3);
    ppuVar47 = (ushort **)(uint)(byte)puVar46[2];
    if (((*puVar46 == uVar25) && (iVar9 = 2, cVar16 == '\x04')) ||
       ((*puVar46 == 0xffff && (iVar9 = 1, cVar16 == '\x04')))) {
LAB_4039e004:
      if ((1 < bVar24) || ((ushort **)0x10 < ppuVar47)) goto LAB_4039e075;
      if (ppuVar47 == (ushort **)0x0) {
        iVar36 = 0;
      }
      else {
        if ((__n < ppuVar47) || (param_3 == (ushort *)0x0)) goto LAB_4039e075;
        pbVar34 = (byte *)((int)puVar46 + 5);
        pbVar26 = pbVar19;
        puVar20 = param_3;
        ppuVar41 = ppuVar47;
        do {
          ppuVar41 = (ushort **)((int)ppuVar41 + -1);
          if (*pbVar34 != ((byte)*puVar20 & *pbVar26)) goto LAB_4039e075;
          puVar20 = (ushort *)((int)puVar20 + 1);
          pbVar26 = pbVar26 + 1;
          pbVar34 = pbVar34 + 1;
        } while (ppuVar41 != (ushort **)0x0 && !(bool)((byte)(uVar42 >> 4) & 1));
        iVar36 = 0;
        pbVar26 = pbVar19;
        do {
          bVar17 = *pbVar26;
          pbVar26 = pbVar26 + 1;
          uVar42 = uVar42 & 0xffffcfff;
          iVar8 = __popcountsi2(bVar17);
          iVar36 = iVar36 + iVar8;
        } while (pbVar26 != (byte *)((int)ppuVar47 + (int)pbVar19));
        iVar36 = iVar36 * 10;
      }
      iVar9 = iVar9 * 100000 + iVar36 + (uint)bVar24;
    }
    else {
      if (cVar16 == -1) {
        iVar9 = 0;
        goto LAB_4039e004;
      }
LAB_4039e075:
      iVar9 = -1;
    }
  }
  if (uStack_2dc == 0xffffffff) {
LAB_403a08d4:
    bVar24 = 0;
    puStack_2f4 = param_3;
    ppuStack_2ec = __n;
  }
  else {
    if ((&DAT_3fcc69bc)[uStack_2dc * 0xc] != -1) {
      (&DAT_3fcc69bc)[uStack_2dc * 0xc] = (&DAT_3fcc69bc)[uStack_2dc * 0xc] + 1;
    }
    if ((&DAT_3fcc69b5)[uStack_2dc * 0x30] == '\0') goto LAB_403a08d4;
    uStack_2dc = uStack_2dc & 0xffff;
    memcpy(auStack_a4,param_3,(size_t)__n);
    ppuStack_2ec = (ushort **)(uint)(ushort)(&DAT_3fcc69b8)[uStack_2dc * 0x18];
    bVar24 = (&DAT_3fcc69b5)[uStack_2dc * 0x30];
    if ((uint)(ushort)(&DAT_3fcc69ba)[uStack_2dc * 0x18] + (int)ppuStack_2ec < 0x801) {
      puVar27 = &DAT_3fcc6f90 + (ushort)(&DAT_3fcc69ba)[uStack_2dc * 0x18];
      if (bVar24 == 4) {
        if (ppuStack_2ec != (ushort **)0x0) {
          ppuStack_2ec = (ushort **)
                         ((uint)(ppuStack_2ec < (ushort **)0x40) * (int)ppuStack_2ec +
                         (uint)(ppuStack_2ec >= (ushort **)0x40) * 0x40);
          memcpy(auStack_a4,puVar27,(size_t)ppuStack_2ec);
        }
      }
      else {
        if (bVar24 < 5) {
          if (bVar24 == 2) goto LAB_4039e129;
          if (bVar24 != 3) goto LAB_403a093c;
        }
        else {
          if (bVar24 == 7) {
LAB_4039e129:
            if ((ushort **)((int)ppuStack_2ec + (uint)(ushort)(&DAT_3fcc69b6)[uStack_2dc * 0x18]) <=
                __n) {
              memcpy((void *)((int)auStack_a4 + (uint)(ushort)(&DAT_3fcc69b6)[uStack_2dc * 0x18]),
                     puVar27,(size_t)ppuStack_2ec);
            }
            goto LAB_4039e1a4;
          }
          if (bVar24 != 8) goto LAB_4039e1a4;
        }
        if (ppuStack_2ec != (ushort **)0x0) {
          ppuStack_2ec = (ushort **)
                         ((uint)(ppuStack_2ec < (ushort **)0x40) * (int)ppuStack_2ec +
                         (uint)(ppuStack_2ec >= (ushort **)0x40) * 0x40);
          memcpy(auStack_a4,puVar27,(size_t)ppuStack_2ec);
        }
      }
      uVar25 = (ushort)(byte)(&DAT_3fcca498)[uVar32];
      if (__n == ppuStack_2ec) goto LAB_4039e1a4;
      puStack_2f4 = auStack_a4;
      bVar24 = 0x80;
    }
    else {
      if ((bVar24 != 3) && (bVar24 < 4)) {
LAB_403a093c:
        if (bVar24 == 1) {
          uVar25 = (ushort)(byte)(&DAT_3fcca498)[uVar32];
          bVar40 = param_6 * '\x02' | 0x80;
LAB_4039e201:
          FUN_4039b440(local_24c,4,0,uVar25,bVar40,param_2,param_3,__n);
          if ((local_24c[0] != '\0') &&
             (iVar14 = FUN_4039b0c0(4,uStack_248,0x16,auStack_242,uStack_244), iVar14 != 0)) {
            FUN_4039b5fc();
          }
          local_24c[0] = '\0';
          if (DAT_3fcc9744 != 0) {
            FUN_4038eff4(DAT_3fcc9744,0,0);
          }
          cVar16 = '\0';
          goto LAB_403a06de;
        }
      }
LAB_4039e1a4:
      puStack_2f4 = auStack_a4;
      iVar14 = memcmp(puStack_2f4,param_3,(size_t)__n);
      uVar25 = (ushort)(byte)(&DAT_3fcca498)[uVar32];
      if (iVar14 == 0) goto LAB_403a08d4;
      bVar24 = 0x80;
      ppuStack_2ec = __n;
    }
  }
  puVar46 = param_3;
  ppuVar47 = __n;
  FUN_4039b440(local_24c,4,0,uVar25,bVar24 | param_6 * '\x02',param_2,param_3,__n);
  if (DAT_3fcb1490 == (undefined4 *)0x0) {
    uVar42 = 0;
  }
  else {
    uVar42 = 1;
    if ((*(byte *)(DAT_3fcb1490 + 1) != 0) && (uVar42 = 0, ppuStack_2ec != (ushort **)0x0)) {
      uVar42 = (uint)((byte)*puStack_2f4 == *(byte *)(DAT_3fcb1490 + 1));
    }
  }
  if (((DAT_3fcb1488 == uVar32) && (DAT_3fcb148c != '\0')) &&
     (psStack_2fc = (short *)((ushort **)(uint)DAT_3fcb148e == ppuStack_2ec & uVar42),
     ((ushort **)(uint)DAT_3fcb148e == ppuStack_2ec & uVar42) != 0)) {
    memw();
    if ((DAT_3fcb17c8 == '\0') ||
       (iVar14 = FUN_40393048(DAT_3fcb1490,puStack_2f4,&DAT_3fcb1788,ppuStack_2ec), iVar14 != 0)) {
      DAT_3fcb1868._0_1_ = 0;
    }
    else if (((byte)DAT_3fcb1868 < 8) &&
            (DAT_3fcb1868._0_1_ = (byte)DAT_3fcb1868 + 1, (byte)DAT_3fcb1868 == 8)) {
      DAT_3fcb1868._1_1_ = '\x01';
    }
    memcpy(&DAT_3fcb1788,puStack_2f4,(size_t)ppuStack_2ec);
    memw();
    DAT_3fcb17c8 = '\x01';
    memw();
    DAT_3fcb17c9 = 1;
    lVar44 = FUN_4037709c();
    puVar6 = DAT_3fcb1490;
    ppuVar47 = (ushort **)((ulonglong)lVar44 >> 0x20);
    puVar46 = (ushort *)lVar44;
    memw();
    memw();
    memw();
    memw();
    if (DAT_3fcc5a84 == 0) {
      uVar42 = 1000;
    }
    else {
      memw();
      uVar42 = DAT_3fcc5a84;
    }
    if ((DAT_3fcb17d0 == (ushort *)0x0 && DAT_3fcb17d4 == (ushort **)0x0) ||
       (lVar44 < CONCAT44(DAT_3fcb17d4,DAT_3fcb17d0))) {
LAB_4039e37e:
      DAT_3fcb17d8 = 0;
    }
    else {
      uVar33 = (uVar42 >> 2) + uVar42;
      uVar42 = (uint)(uVar33 < uVar42);
      uVar22 = (int)ppuVar47 - (int)DAT_3fcb17d4;
      if (puVar46 < DAT_3fcb17d0) {
        uVar22 = uVar22 - 1;
      }
      if (((int)uVar42 <= (int)uVar22) &&
         ((uVar42 != uVar22 || (uVar33 <= (uint)((int)puVar46 - (int)DAT_3fcb17d0)))))
      goto LAB_4039e37e;
      if (DAT_3fcb17d8 != -1) {
        DAT_3fcb17d8 = DAT_3fcb17d8 + 1;
      }
    }
    memw();
    memw();
    memw();
    if (DAT_3fcb1490 == (undefined4 *)0x0) {
LAB_4039e3bc:
      memw();
      uStack_2e8 = 0;
    }
    else {
      if (*(char *)((int)DAT_3fcb1490 + 0x9b) == '\0') {
LAB_4039e3b6:
        DAT_3fcb17d4 = (ushort **)((ulonglong)lVar44 >> 0x20);
        DAT_3fcb17d0 = (ushort *)lVar44;
        if (*(char *)((int)puVar6 + 0xa7) != '\0') {
          iVar14 = FUN_420430c4(puStack_2f4,ppuStack_2ec,*(undefined2 *)(puVar6 + 0x29),
                                *(undefined1 *)((int)puVar6 + 0xa6));
          lVar44 = CONCAT44(DAT_3fcb17d4,DAT_3fcb17d0);
          if (iVar14 != 0) goto LAB_4039e3e1;
        }
        goto LAB_4039e3bc;
      }
      DAT_3fcb17d0 = puVar46;
      DAT_3fcb17d4 = ppuVar47;
      iVar14 = FUN_420430c4(puStack_2f4,ppuStack_2ec,*(undefined2 *)(DAT_3fcb1490 + 0x26),
                            *(undefined1 *)((int)DAT_3fcb1490 + 0x9a));
      lVar44 = CONCAT44(DAT_3fcb17d4,DAT_3fcb17d0);
      if (iVar14 == 0) goto LAB_4039e3b6;
LAB_4039e3e1:
      cVar16 = DAT_3fcc5a7d;
      memw();
      if (DAT_3fcc5a7d != '\0') {
        uVar22 = (uint)DAT_3fcc5f24;
        memw();
        uVar42 = uVar22 * 0xfa;
        uVar33 = param_2 - DAT_3fcc5a80;
        iVar14 = 0;
        if (uVar22 == 0) {
          uVar23 = 1000;
LAB_4039e4a3:
          uVar28 = uVar33;
          if (31999 < uVar33) {
LAB_4039e4a9:
            DAT_3fcc5f2a = '\x01';
            goto LAB_4039e8c0;
          }
LAB_4039e4b1:
          if ((iVar14 < 0) ||
             ((iVar14 == 0 && (uVar28 < (uint)(uVar42 < 200) * 200 + (uVar42 >= 200) * uVar42))))
          goto LAB_4039e8c0;
          uVar12 = (uint)DAT_3fcc5f1c;
          uVar42 = uVar28 / 0xfa;
          uVar33 = uVar28 / 0xfa & 0xffff;
          if (DAT_3fcc5f1e == 0x100) {
            if (-1 < (char)(&DAT_3fcc5d1c)[uVar12]) {
              sVar29 = (&DAT_3fcc5c1c)[(byte)(&DAT_3fcc5d1c)[uVar12]];
              if (sVar29 != 0) {
                (&DAT_3fcc5c1c)[(byte)(&DAT_3fcc5d1c)[uVar12]] = sVar29 + -1;
              }
            }
          }
          else {
            DAT_3fcc5f1e = DAT_3fcc5f1e + 1;
          }
          uVar35 = uVar23 >> 1;
          (&DAT_3fcc5d1c)[uVar12] = (char)uVar42;
          if (uVar35 + uVar28 < uVar35) {
            iVar14 = iVar14 + 1;
          }
          uVar38 = __divdi3(uVar35 + uVar28,iVar14,uVar23,0);
          bVar24 = 0x7f;
          if ((uVar38 < 0x80) && (bVar24 = 1, uVar38 != 0)) {
            bVar24 = (byte)uVar38;
          }
          uVar38 = uVar12 + 1 & 0xff;
          (&DAT_3fcc5e1c)[uVar12] = bVar24 | DAT_3fcc5f2a << 7;
          sVar29 = (&DAT_3fcc5c1c)[uVar42];
          DAT_3fcc5f2a = '\0';
          DAT_3fcc5f1c = (ushort)uVar38;
          if (sVar29 != -1) {
            (&DAT_3fcc5c1c)[uVar42] = sVar29 + 1;
          }
          if (DAT_3fcc5f20 != 0xffffffff) {
            DAT_3fcc5f20 = DAT_3fcc5f20 + 1;
          }
          uVar12 = (uint)DAT_3fcc5f26;
          if (uVar33 < uVar22) {
LAB_4039e598:
            if (uVar12 < 0x80) {
LAB_4039e59e:
              if (7 < (ushort)(&DAT_3fcc5c1c)[uVar12]) goto LAB_4039e5db;
            }
            puVar46 = &DAT_3fcc5c1c + uVar22;
            for (; uVar22 < 0x80; uVar22 = uVar22 + 1 & 0xffff) {
              if (7 < *puVar46) {
                DAT_3fcc5f26 = (ushort)uVar22;
                uVar12 = uVar22;
                goto LAB_4039e5db;
              }
              puVar46 = puVar46 + 1;
            }
            DAT_3fcc5f26 = 0x80;
LAB_4039e5e0:
            DAT_3fcc5f28 = 0;
            goto LAB_4039e8c0;
          }
          if (uVar12 <= uVar33) goto LAB_4039e59e;
          if ((ushort)(&DAT_3fcc5c1c)[uVar42] < 8) goto LAB_4039e598;
          DAT_3fcc5f26 = (ushort)(uVar28 / 0xfa);
          uVar12 = uVar33;
LAB_4039e5db:
          if (DAT_3fcc5f20 < 0x10) goto LAB_4039e5e0;
          uVar42 = uVar12 + (uVar12 * 3) / 10 & 0xffff;
          uVar33 = (uVar42 < 0x7f) * uVar42 + (uint)(uVar42 >= 0x7f) * 0x7f + 1 & 0xffff;
          uVar42 = 0;
          while( true ) {
            uVar22 = uVar33 & 0xffff;
            bVar2 = uVar22 != 0x80 && uVar42 == 0;
            if (uVar22 == 0x80 || uVar42 != 0) break;
            if ((ushort)(&DAT_3fcc5c1c)[uVar33] < 8) {
              uVar22 = 0;
            }
            uVar33 = uVar33 + 1;
            uVar42 = uVar22;
          }
          uVar33 = uVar42;
          if (uVar42 == 0) {
LAB_4039e789:
            uVar42 = 0;
            uStack_2e4 = 0;
            uVar22 = 0;
          }
          else {
            uVar22 = uVar42 + (uVar42 * 3) / 10 & 0xffff;
            for (; (uVar42 & 0xffff) <= (uVar22 < 0x7f) * uVar22 + (uint)(uVar22 >= 0x7f) * 0x7f;
                uVar42 = uVar42 + 1) {
              uVar28 = uVar42 & 0xffff;
              if ((ushort)(&DAT_3fcc5c1c)[uVar42] <= (ushort)(&DAT_3fcc5c1c)[uVar33]) {
                uVar28 = uVar33;
              }
              uVar33 = uVar28;
            }
            if (uVar33 == 0) goto LAB_4039e789;
            uStack_2e4 = (uint)(DAT_3fcc5f28 == uVar33);
            uVar30 = uVar33 + (uVar33 * 3) / 10 & 0xffff;
            uStack_2dc = 0;
            uStack_2e8 = 0;
            ppuStack_2a0 = (undefined4 **)0x0;
            uVar42 = 0;
            uVar22 = 0;
            for (uVar28 = uVar33;
                (uVar28 & 0xffff) <= (uVar30 < 0x7f) * uVar30 + (uint)(uVar30 >= 0x7f) * 0x7f;
                uVar28 = uVar28 + 1) {
              uVar31 = (uint)(ushort)(&DAT_3fcc5c1c)[uVar28];
              uVar37 = uVar42 + uVar28 * uVar31;
              ppuStack_2a0 = (undefined4 **)
                             ((uint)(uVar37 < uVar42) +
                             (int)ppuStack_2a0 +
                             uStack_2dc * uVar31 +
                             (int)((ulonglong)uVar28 * (ulonglong)uVar31 >> 0x20));
              uStack_2e8 = (uVar22 + uVar31 < uVar22) + uStack_2e8;
              uStack_2dc = (uVar28 + 1 < uVar28) + uStack_2dc;
              uVar42 = uVar37;
              uVar22 = uVar22 + uVar31;
            }
            if (uVar22 == 0 && uStack_2e8 == 0) {
              iVar14 = uVar33 * 0xfa;
            }
            else {
              iVar14 = __udivdi3(uVar42 * 0xfa,
                                 (int)ppuStack_2a0 * 0xfa + (int)((ulonglong)uVar42 * 0xfa >> 0x20),
                                 uVar22,uStack_2e8);
            }
            uVar35 = uVar35 + iVar14 + 0x7d;
            uVar42 = 0;
            uVar22 = 0;
            if (uVar23 <= uVar35) {
              uVar42 = uVar35 / uVar23;
              uVar28 = uVar23 * uVar42 * 2;
              if (uVar28 < 32000) {
                uVar22 = (uint)(ushort)(&DAT_3fcc5c1c)[uVar28 / 0xfa];
              }
            }
          }
          uVar35 = (uVar42 - 1) * uVar23;
          uVar30 = uVar23 * 2 + uVar35;
          iVar14 = 0;
          for (uVar28 = 1; uVar28 < uVar42; uVar28 = uVar28 + 1) {
            uVar37 = 0;
            if (uVar30 < 32000) {
              uVar37 = (uint)(ushort)(&DAT_3fcc5c1c)[uVar30 / 0xfa];
            }
            iVar14 = iVar14 + uVar37;
            uVar37 = 0;
            if (uVar35 < 32000) {
              uVar37 = (uint)(ushort)(&DAT_3fcc5c1c)[uVar35 / 0xfa];
            }
            uVar22 = uVar22 + uVar37;
            uVar35 = uVar35 - uVar23;
            uVar30 = uVar30 + uVar23;
          }
          if ((uVar42 - 2 < 0x3e) &&
             ((uint)(ushort)(&DAT_3fcc5c1c)[uVar12] * (-(uStack_2e4 - 3) & 0xffff) <=
              (uint)(ushort)(&DAT_3fcc5c1c)[uVar33])) {
            iVar9 = 8;
            if (uStack_2e4 == 0) {
              iVar9 = 6;
            }
            uVar23 = (uint)DAT_3fcc5f1e;
            if (((uint)(ushort)(&DAT_3fcc5c1c)[uVar33] * iVar9 < uVar23) ||
               (uVar22 * 0x20 + uVar23 < (uint)(iVar14 << 5))) goto LAB_4039e7ec;
            if ((uVar42 != DAT_3fcc5f2c) || (DAT_3fcc5f2d = DAT_3fcc5f2d + 1, 7 < DAT_3fcc5f2d)) {
              uVar22 = (uVar38 + 0x100) - uVar23 & 0x800000ff;
              if ((int)uVar22 < 0) {
                uVar22 = (uVar22 - 1 | 0xffffff00) + 1;
              }
              uVar22 = uVar22 & 0xffff;
              cVar18 = '\0';
              uVar28 = 0;
              for (uVar12 = 0; cStack_2b8 = cVar16, uVar23 != uVar12; uVar12 = uVar12 + 1 & 0xffff)
              {
                if ((char)(&DAT_3fcc5e1c)[uVar22] < '\0') {
                  uVar28 = 0;
                }
                iVar14 = uVar28 + (uVar42 - ((byte)(&DAT_3fcc5e1c)[uVar22] & 0x7f));
                uVar28 = (uint)(-1 < iVar14) * iVar14;
                cStack_2b8 = bVar2;
                if ((int)uVar42 < (int)uVar28) break;
                if (uVar42 == uVar28) {
                  if (cVar18 != '\0') break;
                  uVar28 = uVar42 - 1;
                  cVar18 = cVar16;
                }
                uVar22 = uVar22 + 1 & 0xff;
              }
              DAT_3fcc5f2c = (byte)uVar42;
              DAT_3fcc5f2b = cStack_2b8;
              DAT_3fcc5f2d = 0;
            }
            if (DAT_3fcc5f2b == '\0') goto LAB_4039e7ec;
          }
          else {
LAB_4039e7ec:
            uVar33 = 0;
          }
          DAT_3fcc5f28 = (ushort)uVar33;
        }
        else {
          if (uVar33 != 0) {
            uVar23 = (uVar42 >> 1) + uVar33;
            lVar44 = __divdi3(uVar23,uVar23 < uVar42 >> 1,uVar42,0);
            uVar23 = uVar42;
            if (lVar44 == 0) {
LAB_4039e492:
              iVar14 = 0;
              goto LAB_4039e4a3;
            }
            iVar14 = (int)((ulonglong)((longlong)(int)uVar42 * (longlong)(int)lVar44) >> 0x20);
            uVar28 = uVar42 * (int)lVar44;
            iVar9 = -iVar14;
            if (uVar33 < uVar28) {
              iVar9 = iVar9 + -1;
            }
            uVar12 = uVar42 >> 2;
            if ((0 < iVar9) || ((iVar9 == 0 && (uVar12 < uVar33 - uVar28)))) goto LAB_4039e492;
            iVar36 = 0;
            if (uVar12 != 0) {
              iVar36 = -1;
            }
            if ((iVar9 < iVar36) || ((iVar36 == iVar9 && (uVar33 - uVar28 < -uVar12))))
            goto LAB_4039e492;
            if (iVar14 < 1) {
              uVar33 = uVar28;
              if (iVar14 == 0) goto LAB_4039e4a3;
              goto LAB_4039e4b1;
            }
            goto LAB_4039e4a9;
          }
LAB_4039e8c0:
          if (DAT_3fcc5f20 < 0x10) goto LAB_4039ea64;
        }
        if (DAT_3fcc5f26 < 0x80) {
          uVar42 = (uint)DAT_3fcc5f26;
          if (DAT_3fcc5f28 != 0) {
            uVar42 = (uint)DAT_3fcc5f28;
          }
          uVar28 = uVar42 + (uVar42 * 3) / 10 & 0xffff;
          uStack_2e8 = 0;
          iVar9 = 0;
          iVar14 = 0;
          uVar33 = 0;
          uVar22 = 0;
          for (uVar23 = uVar42;
              (uVar23 & 0xffff) <= (uVar28 < 0x7f) * uVar28 + (uint)(uVar28 >= 0x7f) * 0x7f;
              uVar23 = uVar23 + 1) {
            uVar12 = (uint)(ushort)(&DAT_3fcc5c1c)[uVar23];
            uVar35 = uVar33 + uVar12 * uVar23;
            iVar14 = (uint)(uVar35 < uVar33) +
                     iVar14 + uStack_2e8 * uVar12 +
                              (int)((ulonglong)uVar12 * (ulonglong)uVar23 >> 0x20);
            iVar9 = (uint)(uVar22 + uVar12 < uVar22) + iVar9;
            uStack_2e8 = (uVar23 + 1 < uVar23) + uStack_2e8;
            uVar33 = uVar35;
            uVar22 = uVar22 + uVar12;
          }
          if (uVar22 == 0 && iVar9 == 0) {
            iVar14 = uVar42 * 0xfa + 0x7d;
          }
          else {
            iVar14 = __udivdi3(uVar33 * 0xfa,iVar14 * 0xfa + (int)((ulonglong)uVar33 * 0xfa >> 0x20)
                               ,uVar22);
            iVar14 = iVar14 + 0x7d;
            if (iVar14 == 0) goto LAB_4039ea64;
          }
          uVar42 = 1;
          if (999 < iVar14 + 500U) {
            uVar42 = (iVar14 + 500U) / 1000;
          }
          uVar42 = uVar42 * 1000;
          memw();
          if (DAT_3fcc5a84 != uVar42) {
            memw();
            DAT_3fcc5a84 = uVar42;
            FUN_4039c20c();
          }
          if (0xff < DAT_3fcc5f1e) {
            uVar33 = 1;
            if (999 < uVar42 + 500) {
              uVar33 = (uVar42 + 500) / 1000;
            }
            memw();
            iVar14 = uVar33 * 1000 + -500;
            if (DAT_3fcc5a78 == iVar14) {
              memw();
              DAT_3fcc5a72 = 0;
            }
            else {
              memw();
              if (DAT_3fcc5a74 == iVar14) {
                memw();
                if (DAT_3fcc5a72 != 0xffff) {
                  memw();
                  DAT_3fcc5a72 = DAT_3fcc5a72 + 1;
                  memw();
                }
                memw();
                if (0x3f < DAT_3fcc5a72) {
                  memw();
                  DAT_3fcc5a7c = 1;
                }
              }
              else {
                memw();
                memw();
                DAT_3fcc5a72 = 1;
                DAT_3fcc5a74 = iVar14;
              }
            }
          }
        }
      }
LAB_4039ea64:
      lVar44 = CONCAT44(DAT_3fcb17d4,DAT_3fcb17d0);
      memw();
      memw();
      DAT_3fcc5a7d = '\x01';
      memw();
      if (DAT_3fcb17da == '\0') {
        memw();
        DAT_3fcb17da = '\x01';
        memw();
        DAT_3fcc77cc = 1;
      }
      DAT_3fcc5a80 = param_2;
      uStack_2e8 = (uint)psStack_2fc;
    }
    cVar18 = DAT_3fcb1559;
    cVar16 = DAT_3fcb1558;
    DAT_3fcb17d4 = (ushort **)((ulonglong)lVar44 >> 0x20);
    DAT_3fcb17d0 = (ushort *)lVar44;
    FUN_40393684(&DAT_3fcb1490,puStack_2f4);
    if ((DAT_3fcb1558 != cVar16) || (DAT_3fcb1559 != cVar18)) {
      memw();
      DAT_3fcc77c4 = 1;
    }
    memw();
    uVar42 = extraout_a3;
    if ((DAT_3fcc51ca & 9) != 0) {
      FUN_40393308(&DAT_3fcb1490,param_3,__n,&uStack_27c,&sStack_27a,&sStack_278,&uStack_276,
                   &puStack_270);
      puVar46 = puStack_270;
      uVar3 = uStack_276;
      uVar25 = uStack_27c;
      memw();
      if (DAT_3fcc51c1 == '\0') {
        uVar5 = 0;
      }
      else {
        memw();
        uVar5 = DAT_3fcc51c2;
      }
      memw();
      cVar16 = '\x01';
      if (uStack_27c == 0) {
        cVar16 = DAT_3fcc51c1;
      }
      if (DAT_3fcc51c1 != '\0') {
        memw();
        cVar16 = DAT_3fcc51c2 != uStack_27c;
      }
      memw();
      DAT_3fcc51c2 = uStack_27c;
      memw();
      DAT_3fcc51c1 = '\x01';
      uVar43 = FUN_4039ab54((int)sStack_27a,(int)sStack_278,(int)(short)uStack_276,
                            (int)(short)puStack_270);
      uVar42 = (uint)((ulonglong)uVar43 >> 0x20);
      if ((uint)uVar43 != 0xffffffff) {
        local_1e4 = (undefined1)((ushort)sStack_278 >> 8);
        uStack_1f0 = 1 << 0x20 - (0x20 - ((uint)uVar43 & 0x1f));
        sStack_1e8 = sStack_27a << 8;
        uStack_1e2 = (undefined1)(uVar3 >> 8);
        local_1e3 = (undefined1)uVar3;
        cStack_1e6 = (char)((ushort)sStack_27a >> 8);
        uVar42 = ((uint)puVar46 & 0xff00) >> 8;
        iStack_274 = 1;
        bStack_1e5 = (byte)sStack_278;
        local_1e1 = SUB41(puVar46,0);
        local_1e0 = (undefined1)((uint)puVar46 >> 8);
        uStack_1f4 = 0xd0c03;
        uStack_1ec = param_2;
      }
      if (cVar16 != '\0') {
        uVar39 = 2;
        if ((uVar5 & uVar25) != uVar25) {
          uVar39 = 1;
        }
        bVar24 = 0;
        if ((DAT_3fcb1490 != (undefined4 *)0x0) &&
           (bVar24 = *(byte *)((int)DAT_3fcb1490 + 0xca), 0xf < bVar24)) {
          bVar24 = 0x10;
        }
        FUN_42033904(&uStack_1f4,&iStack_274,param_2,uVar25,uVar39,bVar24);
        uVar42 = extraout_a3_00;
      }
    }
    if (DAT_3fcc698c != '\0') {
      FUN_40393308(&DAT_3fcb1490,puStack_2f4,ppuStack_2ec,&uStack_27c,&sStack_27a,&sStack_278,
                   &uStack_276,&puStack_270);
      DAT_3fcb186a = uStack_27c;
      FUN_420373a8();
      uVar42 = extraout_a3_01;
    }
    uStack_310 = 0;
    if (DAT_3fcc5718 != '\0' || DAT_3fcc555c != '\0') {
      FUN_40393308(&DAT_3fcb1490,puStack_2f4,ppuStack_2ec,&uStack_27c,&sStack_27a,&sStack_278,
                   &uStack_276,&puStack_270);
      uVar42 = 0;
      if ((DAT_3fcb1490 == (undefined4 *)0x0) ||
         (uVar42 = (uint)*(byte *)((int)DAT_3fcb1490 + 0xca), uVar42 < 0x10)) {
        if (DAT_3fcc5558 == '\0') {
          uStack_310 = 0;
        }
        else {
          uStack_310 = 0;
          uVar33 = uVar42;
          if (uVar42 != 0) goto LAB_4039ed03;
        }
      }
      else if (DAT_3fcc5558 == '\0') {
        uStack_310 = 0;
      }
      else {
        uVar33 = 0x10;
LAB_4039ed03:
        uVar3 = DAT_3fcc555a & uStack_27c;
        uVar25 = uVar3 ^ DAT_3fcc555a;
        uVar22 = 0;
        uStack_310 = 0;
        uVar42 = uVar33;
        do {
          uVar23 = 1 << 0x20 - (0x20 - (uVar22 & 0x1f));
          if ((uVar23 & (uVar3 ^ uStack_27c)) != 0) {
            uVar43 = FUN_4202f9dc(0,uVar22,1);
            uVar42 = (uint)((ulonglong)uVar43 >> 0x20);
            iVar14 = (int)uVar43;
            if (iVar14 != 0) {
              FUN_420327e4(*(undefined1 *)(iVar14 + 5));
              uVar42 = extraout_a3_02;
              if (*(char *)(iVar14 + 6) != '\0') {
                FUN_4203062c(uVar22,1);
                uVar42 = extraout_a3_03;
              }
              uStack_310 = (uint)psStack_2fc;
            }
          }
          if (((uint)uVar25 & uVar23 & 0xffff) != 0) {
            uVar43 = FUN_4202f9dc(0,uVar22,2);
            uVar42 = (uint)((ulonglong)uVar43 >> 0x20);
            if ((int)uVar43 != 0) {
              FUN_420327e4(*(undefined1 *)((int)uVar43 + 5));
              uVar42 = extraout_a3_04;
              uStack_310 = (uint)psStack_2fc;
            }
          }
          uVar22 = uVar22 + 1;
        } while (uVar33 != uVar22);
      }
      iVar14 = 0;
      do {
        if ((((uint)DAT_3fcc5590 & 1 << ((byte)iVar14 & 0x1f)) != 0) &&
           (((uint)uStack_27c & 1 << ((byte)iVar14 & 0x1f)) == 0)) {
          FUN_4203062c(iVar14,0);
          uVar42 = extraout_a3_05;
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 != 0x10);
      DAT_3fcc555a = uStack_27c;
      DAT_3fcc5558 = '\x01';
    }
    uVar33 = DAT_3fcc5f34;
    memw();
    if ((DAT_3fcc5f34 == 0) || (uStack_2e8 == 0)) {
      memw();
      memw();
      FUN_4039a934(&DAT_3fcb1490,uVar42,DAT_3fcb17d0,DAT_3fcb17d4);
      FUN_40378018();
      lVar44 = FUN_403937e0(&DAT_3fcb1490);
      if ((uVar33 == 0) || (uVar42 = 1, uStack_2e8 != 0)) {
        uVar42 = 3;
      }
    }
    else {
      memw();
      memw();
      if (DAT_3fcb17f0 != (ushort *)0x0 || DAT_3fcb17f4 != 0) {
        memw();
        memw();
        memw();
        memw();
        memw();
        iVar14 = (int)DAT_3fcb17d4 - DAT_3fcb17f4;
        if (DAT_3fcb17d0 < DAT_3fcb17f0) {
          iVar14 = iVar14 + -1;
        }
        if ((0 < iVar14) ||
           ((iVar14 == 0 && (DAT_3fcc5f34 < (uint)((int)DAT_3fcb17d0 - (int)DAT_3fcb17f0))))) {
          FUN_4202c864(&DAT_3fcb1490);
          memset(&DAT_3fcb17f8,0,0x10);
          memset(&DAT_3fcb1808,0,0x20);
        }
      }
      memw();
      DAT_3fcb17f0 = (ushort *)0x0;
      memw();
      DAT_3fcb17f4 = 0;
      memw();
      memw();
      FUN_4039a934(&DAT_3fcb1490);
      FUN_40378018();
      lVar44 = FUN_403937e0(&DAT_3fcb1490);
      uVar42 = 3;
    }
    memw();
    memw();
    puVar46 = DAT_3fcb17d0;
    ppuVar47 = DAT_3fcb17d4;
    FUN_40393960(&DAT_3fcb1490,puStack_2f4,ppuStack_2ec,auStack_e4,uStack_2e0 << 2 | uVar42);
    lVar45 = FUN_403937e0(&DAT_3fcb1490);
    uVar43 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
    bVar2 = lVar45 < lVar44;
    if (bVar40 != 0) {
      uVar43 = FUN_4037709c();
      memw();
      memw();
    }
    DAT_3fcb17ec = (undefined4)((ulonglong)uVar43 >> 0x20);
    DAT_3fcb17e8 = (undefined4)uVar43;
    if (uVar33 != 0) {
      memw();
      memw();
      FUN_40377818(DAT_3fcb17d0,DAT_3fcb17d4);
      uVar43 = CONCAT44(DAT_3fcb17ec,DAT_3fcb17e8);
    }
    DAT_3fcb17ec = (undefined4)((ulonglong)uVar43 >> 0x20);
    DAT_3fcb17e8 = (undefined4)uVar43;
    FUN_403932a8(&DAT_3fcb1490);
    iVar14 = FUN_403932fc(&DAT_3fcb1490);
    ppuVar10 = (undefined4 **)0x0;
    if (iVar14 != 0) {
      ppuVar10 = &DAT_3fcb1490;
    }
    uVar43 = FUN_4037709c();
    ppuVar13 = (undefined4 **)DAT_3fcb1490;
    DAT_3fcb17e4 = (undefined4)((ulonglong)uVar43 >> 0x20);
    DAT_3fcb17e0 = (undefined4)uVar43;
    memw();
    memw();
    if (bVar40 == 0) {
      iVar14 = FUN_40392ecc(&DAT_3fcb1490);
      uVar43 = CONCAT44(DAT_3fcb17e4,DAT_3fcb17e0);
      if (iVar14 == 0) {
        iVar14 = FUN_40392e78(&DAT_3fcb1490);
        uVar43 = CONCAT44(DAT_3fcb17e4,DAT_3fcb17e0);
        if (iVar14 == 0) {
          psStack_2fc = (short *)(uint)(DAT_3fcc698c != '\0');
          uVar43 = CONCAT44(DAT_3fcb17e4,DAT_3fcb17e0);
        }
      }
    }
    puStack_2f4 = auStack_e4;
    ppuStack_2c0 = (undefined4 **)&DAT_3fcb1828;
    cVar16 = DAT_3fcb1868._1_1_;
  }
  else {
    iVar14 = FUN_4039ca48(uVar32,puStack_2f4,ppuStack_2ec);
    uVar43 = CONCAT44(DAT_3fcb17e4,DAT_3fcb17e0);
    if (iVar14 == 0) {
      psStack_2fc = (short *)(uint)(byte)(&DAT_3fcc90f2)[uVar32 * 0x130];
      ppuVar10 = (undefined4 **)0x0;
      if (((psStack_2fc == (short *)0x0) ||
          ((ushort **)(uint)(ushort)(&DAT_3fcc90f4)[uVar32 * 0x98] != ppuStack_2ec)) ||
         (((&DAT_3fcc90f3)[uVar32 * 0x130] != 0 &&
          ((byte)*puStack_2f4 != (&DAT_3fcc90f3)[uVar32 * 0x130])))) {
        uVar42 = (uint)(byte)(&DAT_3fcc9136)[uVar32 * 0x130];
        ppuVar13 = ppuVar10;
        if (uVar42 == 0) {
          uStack_310 = 0;
          bVar2 = false;
          ppuStack_2c0 = ppuVar10;
          psStack_2fc = (short *)uVar42;
          cVar16 = '\0';
          goto LAB_403a0332;
        }
        if (((ushort **)(uint)(ushort)(&DAT_3fcc9138)[uVar32 * 0x98] == ppuStack_2ec) &&
           (((&DAT_3fcc9137)[uVar32 * 0x130] == 0 ||
            ((byte)*puStack_2f4 == (&DAT_3fcc9137)[uVar32 * 0x130])))) {
          iVar14 = (uVar32 & 0xffff) * 0x130;
          if (DAT_3fcb1c58 != uVar32) {
            DAT_3fcb1c58 = uVar32;
            FUN_4203010c();
            DAT_3fcb1c5e = (&DAT_3fcc9138)[uVar32 * 0x98];
            DAT_3fcb1c60 = (undefined4 *)(&DAT_3fcc9018 + iVar14);
            memset(&DAT_3fcb1f58,0,0x40);
            if ((&DAT_3fcc9137)[uVar32 * 0x130] != '\0') {
              DAT_3fcb1f58 = (&DAT_3fcc9137)[uVar32 * 0x130];
            }
            memcpy(&DAT_3fcb1ff8,&DAT_3fcb1f58,0x40);
            DAT_3fcc57cc = DAT_3fcc57cc & 0xfb;
            DAT_3fcb2038 = 0;
            DAT_3fcb203c = '\0';
            DAT_3fcb1c5c = '\x01';
            FUN_4202fa74();
            memw();
            DAT_3fcc5182 = 0;
            DAT_3fcc5520 = DAT_3fcc5182;
          }
          ppuStack_2a0 = (undefined4 **)&DAT_3fcb1ff8;
          memw();
          if ((DAT_3fcc51ca & 4) != 0) {
            uVar33 = FUN_4202d5b8(&DAT_3fcc9136 + iVar14,param_3,__n,local_25c,8);
            memw();
            uVar22 = (uVar33 < 8) * uVar33 + (uint)(uVar33 >= 8) * 8;
            uVar23 = uVar22 & 0xff;
            bVar40 = DAT_3fcc5182;
            if (DAT_3fcc5182 == 0) {
              if (uVar33 != 0) {
                bVar40 = 1;
              }
            }
            else {
              memw();
              if (DAT_3fcc5183 == uVar23) {
                iVar9 = memcmp(local_25c,&DAT_3fcc5184,uVar23 * 2);
                bVar40 = 1;
                if (iVar9 == 0) {
                  bVar40 = 0;
                }
              }
            }
            uVar28 = 0;
            memw();
            if (DAT_3fcc5182 != 0) {
              memw();
              uVar28 = (uint)DAT_3fcc5183;
            }
            memw();
            DAT_3fcc5183 = (byte)uVar22;
            memcpy(&DAT_3fcc5184,local_25c,uVar23 * 2);
            memw();
            DAT_3fcc5182 = 1;
            if (bVar40 != 0) {
              cVar16 = '\x02';
              if (uVar28 < uVar23) {
                cVar16 = '\x01';
              }
              uVar22 = 0xffffffff;
              memw();
              uStack_310 = 0;
              if ((DAT_3fcc51ca & 4) != 0) {
                memw();
                puVar27 = &DAT_3fcc5210 + (uint)DAT_3fcc520c * 0x104;
                for (uVar22 = 0;
                    ((uVar22 & 0xff) < (uint)(byte)(&DAT_3fcc5312)[(uint)DAT_3fcc520c * 0x104] &&
                    (uVar22 != 0x20)); uVar22 = uVar22 + 1) {
                  cVar18 = puVar27[2];
                  puVar27 = puVar27 + 6;
                  if ((cVar18 == '\x02') || (cVar18 == -1 || cVar18 == '\x02')) {
                    uStack_310 = 1 << 0x20 - (0x20 - (uVar22 & 0x1f));
                    goto LAB_4039fe60;
                  }
                }
                uVar22 = 0xffffffff;
                uStack_310 = 0;
              }
LAB_4039fe60:
              uStack_1ec = param_2;
              sStack_1e8 = 0x200;
              cStack_1e6 = cVar16;
              bStack_1e5 = 0;
              if (uVar33 == 0) {
                uVar28 = 8;
              }
              else {
                psVar15 = local_25c;
                uVar28 = 8;
                uVar33 = 0;
                do {
                  memw();
                  memw();
                  if (((DAT_3fcc51ca & 4) != 0) &&
                     ((byte)(&DAT_3fcc5312)[(uint)DAT_3fcc520c * 0x104] != 0)) {
                    sVar29 = *psVar15;
                    psVar21 = (short *)(&DAT_3fcc5210 + (uint)DAT_3fcc520c * 0x104);
                    uVar35 = 0xffffffff;
                    uVar12 = 1;
                    pbStack_30c = (byte *)0xffffffff;
                    do {
                      if (*(char *)((int)psVar21 + 3) == '\0') {
                        if ((char)psVar21[1] == '\x02') {
                          if (*psVar21 == sVar29) {
                            iVar9 = 4;
                          }
                          else {
                            iVar9 = 2;
                            if (*psVar21 != -1) goto LAB_4039ff5c;
                          }
                        }
                        else {
                          if ((char)psVar21[1] != -1) goto LAB_4039ff5c;
                          iVar9 = 0;
                        }
LAB_4039ff52:
                        if ((int)pbStack_30c < iVar9) {
                          uVar35 = uVar12 - 1;
                          pbStack_30c = (byte *)iVar9;
                        }
                      }
                      else if (*(char *)((int)psVar21 + 3) == cVar16) {
                        if ((char)psVar21[1] == '\x02') {
                          if (*psVar21 == sVar29) {
                            iVar9 = 4;
                          }
                          else {
                            if (*psVar21 != -1) goto LAB_4039ff5c;
                            iVar9 = 2;
                          }
                        }
                        else {
                          if ((char)psVar21[1] != -1) goto LAB_4039ff5c;
                          iVar9 = 0;
                        }
                        iVar9 = iVar9 + 1;
                        goto LAB_4039ff52;
                      }
LAB_4039ff5c:
                      uVar38 = uVar12 & 0xff;
                      bVar2 = uVar12 != 0x20;
                      uVar12 = uVar12 + 1;
                      psVar21 = psVar21 + 3;
                    } while (uVar38 < (byte)(&DAT_3fcc5312)[(uint)DAT_3fcc520c * 0x104] && bVar2);
                    if (uVar35 != 0xffffffff) {
                      if ((int)uVar22 < 0) {
                        uVar22 = uVar35;
                      }
                      uStack_310 = uStack_310 | 1 << 0x20 - (0x20 - (uVar35 & 0x1f));
                      if (bStack_1e5 < 0x28) {
                        *(undefined1 *)((int)&uStack_1ec + uVar28) = 2;
                        *(char *)((int)&uStack_1ec + uVar28 + 1) = (char)sVar29;
                        *(char *)((int)&uStack_1ec + uVar28 + 2) = (char)((ushort)sVar29 >> 8);
                        bStack_1e5 = bStack_1e5 + 1;
                        uVar28 = uVar28 + 3 & 0xffff;
                      }
                    }
                  }
                  uVar33 = uVar33 + 1 & 0xff;
                  psVar15 = psVar15 + 1;
                } while ((uVar33 < uVar23) && (uVar33 != 8));
              }
              if (-1 < (int)uVar22) {
                uStack_1f0 = uStack_310;
                uStack_1f4._2_2_ = (undefined2)uVar28;
                uStack_1f4 = CONCAT22(uStack_1f4._2_2_,0xf02);
                iStack_274 = 1;
              }
            }
          }
          uStack_310 = 0;
          if (DAT_3fcc5718 != '\0' || DAT_3fcc555c != '\0') {
            uVar33 = FUN_4202d5b8(&DAT_3fcc9136 + iVar14,puStack_2f4,ppuStack_2ec,local_25c,8);
            uStack_310 = (uint)DAT_3fcc5520;
            uVar22 = (uVar33 < 8) * uVar33 + (uint)(uVar33 >= 8) * 8;
            uVar23 = uVar22 & 0xff;
            psVar15 = local_25c;
            if (uStack_310 != 0) {
              if (uVar33 == 0) {
                uVar28 = 0;
              }
              else {
                uVar28 = 0;
                uVar12 = 0;
                bVar40 = DAT_3fcc5521;
                do {
                  psStack_2fc = &DAT_3fcc5524;
                  sVar29 = *psVar15;
                  if (bVar40 != 0) {
                    while( true ) {
                      bVar24 = 0;
                      psVar21 = psStack_2fc;
                      while (*psVar21 != sVar29) {
                        bVar24 = bVar24 + 1;
                        psVar21 = psVar21 + 1;
                        if ((bVar40 <= bVar24) || (bVar24 == 8)) goto LAB_403a00a2;
                      }
                      uVar12 = uVar12 + 1 & 0xff;
                      psVar15 = psVar15 + 1;
                      if (uVar23 <= uVar12) break;
                      sVar29 = *psVar15;
                    }
                    break;
                  }
LAB_403a00a2:
                  iVar14 = FUN_4202f9dc(2,sVar29,1);
                  if (iVar14 != 0) {
                    FUN_420327e4(*(undefined1 *)(iVar14 + 5));
                    uVar28 = (uint)*(byte *)(iVar14 + 6);
                    if (uVar28 == 0) {
                      uVar28 = uStack_310;
                      bVar40 = DAT_3fcc5521;
                    }
                    else {
                      FUN_420307ec(sVar29,1);
                      bVar40 = DAT_3fcc5521;
                    }
                  }
                  uVar12 = uVar12 + 1 & 0xff;
                  psVar15 = psVar15 + 1;
                } while (uVar12 < uVar23);
              }
              if (DAT_3fcc5521 == 0) {
                uStack_310 = uVar28;
              }
              else {
                psVar15 = &DAT_3fcc5524;
                bVar40 = 0;
                do {
                  if (uVar33 != 0) {
                    psVar21 = local_25c;
                    uVar12 = 0;
                    do {
                      if (*psVar21 == *psVar15) goto LAB_403a0162;
                      uVar12 = uVar12 + 1 & 0xff;
                      psVar21 = psVar21 + 1;
                    } while ((uVar12 < uVar23) && (uVar12 != 8));
                  }
                  iVar14 = FUN_4202f9dc(2);
                  if (iVar14 != 0) {
                    FUN_420327e4(*(undefined1 *)(iVar14 + 5));
                    uVar28 = uStack_310;
                  }
LAB_403a0162:
                  bVar40 = bVar40 + 1;
                  psVar15 = psVar15 + 1;
                } while ((bVar40 < DAT_3fcc5521) && (bVar40 != 8));
                uStack_310 = uVar28;
              }
            }
            if (DAT_3fcc555c != '\0') {
              psVar15 = &DAT_3fcc5560;
              do {
                sVar29 = *psVar15;
                if (sVar29 != 0) {
                  if (uVar33 == 0) {
LAB_403a01e6:
                    FUN_420307ec(sVar29,0);
                  }
                  else {
                    do {
                      psVar21 = local_25c;
                      uVar28 = 0;
                      while (*psVar21 != sVar29) {
                        uVar28 = uVar28 + 1 & 0xff;
                        psVar21 = psVar21 + 1;
                        if ((uVar23 <= uVar28) || (uVar28 == 8)) goto LAB_403a01e6;
                      }
                      psVar15 = psVar15 + 1;
                      if (psVar15 == (short *)&DAT_3fcc5570) goto LAB_403a018f;
                      sVar29 = *psVar15;
                    } while (sVar29 != 0);
                  }
                }
                psVar15 = psVar15 + 1;
              } while (psVar15 != (short *)&DAT_3fcc5570);
            }
LAB_403a018f:
            DAT_3fcc5521 = (byte)uVar22;
            memcpy(&DAT_3fcc5524,local_25c,uVar23 * 2);
            DAT_3fcc5520 = 1;
          }
          memw();
          if ((DAT_3fcb1f98 == '\0') ||
             (iVar14 = FUN_40393048(DAT_3fcb1c60,puStack_2f4,&DAT_3fcb1f58,ppuStack_2ec),
             iVar14 != 0)) {
            DAT_3fcb2038 = DAT_3fcb2038 & 0xff00;
          }
          else if ((byte)DAT_3fcb2038 < 8) {
            cVar16 = (byte)DAT_3fcb2038 + 1;
            DAT_3fcb2038 = CONCAT11(DAT_3fcb2038._1_1_,cVar16);
            if (cVar16 == '\b') {
              DAT_3fcb2038 = 0x100;
            }
          }
          memcpy(&DAT_3fcb1f58,puStack_2f4,(size_t)ppuStack_2ec);
          memw();
          DAT_3fcb1f98 = '\x01';
          memw();
          DAT_3fcb1f99 = 1;
          iVar14 = FUN_40392e78(&DAT_3fcb1c60);
          if (iVar14 == 0) {
            iVar14 = FUN_40392ecc(&DAT_3fcb1c60);
            uVar43 = CONCAT44(DAT_3fcb1fb4,DAT_3fcb1fb0);
            if (iVar14 != 0) goto LAB_403a0260;
          }
          else {
LAB_403a0260:
            FUN_4039391c(&DAT_3fcb1c60,puStack_2f4,ppuStack_2ec,auStack_e4);
            uVar43 = FUN_4037709c();
            memw();
            puStack_2f4 = auStack_e4;
            memw();
          }
          DAT_3fcb1fb4 = (undefined4)((ulonglong)uVar43 >> 0x20);
          DAT_3fcb1fb0 = (undefined4)uVar43;
          FUN_403932a8(&DAT_3fcb1c60);
          iVar14 = FUN_403932fc(&DAT_3fcb1c60);
          ppuVar13 = (undefined4 **)DAT_3fcb1c60;
          if (iVar14 != 0) {
            ppuVar10 = &DAT_3fcb1c60;
          }
          iVar14 = FUN_40392e78(&DAT_3fcb1c60);
          if ((iVar14 == 0) && (iVar14 = FUN_40392ecc(&DAT_3fcb1c60), iVar14 == 0)) {
            psStack_2fc = (short *)FUN_40395ec0(&DAT_3fcb1c60);
          }
          else {
            psStack_2fc = (short *)uVar42;
          }
          cVar16 = DAT_3fcb2038._1_1_;
        }
        else {
          psStack_2fc = (short *)0x0;
          uStack_310 = 0;
          ppuStack_2a0 = ppuVar10;
          cVar16 = '\0';
        }
        uVar43 = CONCAT44(DAT_3fcb17e4,DAT_3fcb17e0);
        bVar2 = false;
        ppuStack_2c0 = ppuStack_2a0;
      }
      else {
        iVar14 = (uVar32 & 0xffff) * 0x130;
        if (DAT_3fcb1870 != uVar32) {
          DAT_3fcb1870 = uVar32;
          FUN_4203010c();
          DAT_3fcb1876 = (&DAT_3fcc90f4)[uVar32 * 0x98];
          DAT_3fcb1878 = (undefined4 *)(&DAT_3fcc9018 + iVar14);
          memset(&DAT_3fcb1b70,0,0x40);
          if ((&DAT_3fcc90f3)[uVar32 * 0x130] != '\0') {
            DAT_3fcb1b70 = (&DAT_3fcc90f3)[uVar32 * 0x130];
          }
          memcpy(&DAT_3fcb1c10,&DAT_3fcb1b70,0x40);
          DAT_3fcc57cc = DAT_3fcc57cc & 0xfd;
          DAT_3fcb1c54 = '\0';
          DAT_3fcb1c50 = 0;
          DAT_3fcb1874 = '\x01';
          FUN_4202fa74();
          memw();
          DAT_3fcc5194 = 0;
          DAT_3fcc5534 = DAT_3fcc5194;
        }
        ppuStack_2c0 = (undefined4 **)&DAT_3fcb1c10;
        memw();
        if ((DAT_3fcc51ca & 2) != 0) {
          uVar42 = FUN_4202cd90(&DAT_3fcc90f2 + iVar14,param_3,__n,&puStack_270,local_64,0x20);
          puVar20 = puStack_270;
          memw();
          uVar33 = (uVar42 < 0x20) * uVar42 + (uint)(uVar42 >= 0x20) * 0x20;
          uVar22 = uVar33 & 0xff;
          if (DAT_3fcc5194 == 0) {
            bVar2 = uVar22 != 0 || ((uint)puStack_270 & 0xff) != 0;
          }
          else {
            memw();
            if (((uint)DAT_3fcc5196 == ((uint)puStack_270 & 0xff)) &&
               (memw(), DAT_3fcc5195 == uVar22)) {
              iVar9 = memcmp(local_64,&DAT_3fcc5198,uVar22);
              bVar2 = iVar9 != 0;
            }
            else {
              bVar2 = true;
            }
          }
          memw();
          uStack_310 = 0;
          if (DAT_3fcc5194 != 0) {
            memw();
            uStack_310 = (uint)DAT_3fcc5195;
          }
          uVar23 = 0;
          memw();
          if (DAT_3fcc5194 != 0) {
            memw();
            uVar23 = (uint)DAT_3fcc5196;
          }
          memw();
          memw();
          DAT_3fcc5195 = (byte)uVar33;
          DAT_3fcc5196 = (byte)puVar20;
          memcpy(&DAT_3fcc5198,local_64,uVar22);
          memw();
          DAT_3fcc5194 = 1;
          if (bVar2) {
            uVar33 = (uint)puStack_270 & 0xff;
            cVar16 = '\x01';
            if ((uVar22 <= uStack_310) && ((uVar23 & uVar33) == uVar33)) {
              cVar16 = '\x02';
            }
            memw();
            if ((DAT_3fcc51ca & 2) != 0) {
              memw();
              puVar27 = &DAT_3fcc5210 + (uint)DAT_3fcc520c * 0x104;
              for (uStack_310 = 0;
                  ((uStack_310 & 0xff) < (uint)(byte)(&DAT_3fcc5312)[(uint)DAT_3fcc520c * 0x104] &&
                  (uStack_310 != 0x20)); uStack_310 = uStack_310 + 1) {
                cVar18 = puVar27[2];
                puVar27 = puVar27 + 6;
                if ((cVar18 == '\x01') || (cVar18 == -1 || cVar18 == '\x01')) {
                  uStack_2e8 = 1 << 0x20 - (0x20 - (uStack_310 & 0x1f));
                  goto LAB_4039f4ef;
                }
              }
            }
            uStack_310 = 0xffffffff;
            uStack_2e8 = 0;
LAB_4039f4ef:
            sStack_1e8 = 0x100;
            bStack_1e5 = 0;
            sVar29 = 0xe0;
            iVar9 = 0;
            uVar28 = 8;
            uVar23 = uStack_310;
            uStack_1ec = param_2;
            cStack_1e6 = cVar16;
            do {
              memw();
              memw();
              if (((DAT_3fcc51ca & 2) != 0) &&
                 (uVar12 = (uint)(byte)(&DAT_3fcc5312)[(uint)DAT_3fcc520c * 0x104], uVar12 != 0)) {
                psVar15 = (short *)(&DAT_3fcc5210 + (uint)DAT_3fcc520c * 0x104);
                uVar38 = 0xffffffff;
                uVar35 = 1;
                uStack_310 = -1;
                do {
                  if (*(char *)((int)psVar15 + 3) == '\0') {
                    if ((char)psVar15[1] == '\x01') {
                      if (*psVar15 == sVar29) {
                        iVar36 = 4;
                      }
                      else {
                        iVar36 = 2;
                        if (*psVar15 != -1) goto LAB_4039f5e1;
                      }
                    }
                    else {
                      if ((char)psVar15[1] != -1) goto LAB_4039f5e1;
                      iVar36 = 0;
                    }
LAB_4039f5d8:
                    if ((int)uStack_310 < iVar36) {
                      uVar38 = uVar35 - 1;
                      uStack_310 = iVar36;
                    }
                  }
                  else if (*(char *)((int)psVar15 + 3) == cVar16) {
                    if ((char)psVar15[1] == '\x01') {
                      if (*psVar15 == sVar29) {
                        iVar36 = 4;
                      }
                      else {
                        if (*psVar15 != -1) goto LAB_4039f5e1;
                        iVar36 = 2;
                      }
                    }
                    else {
                      if ((char)psVar15[1] != -1) goto LAB_4039f5e1;
                      iVar36 = 0;
                    }
                    iVar36 = iVar36 + 1;
                    goto LAB_4039f5d8;
                  }
LAB_4039f5e1:
                  bVar2 = uVar35 != 0x20;
                  bVar1 = (uVar35 & 0xff) < uVar12;
                  uVar35 = uVar35 + 1;
                  psVar15 = psVar15 + 3;
                } while (bVar2 && bVar1);
                if (uVar38 != 0xffffffff) {
                  if ((int)uVar23 < 0) {
                    uVar23 = uVar38;
                  }
                  uStack_2e8 = uStack_2e8 | 1 << 0x20 - (0x20 - (uVar38 & 0x1f));
                  if (((uVar33 & 1 << ((byte)iVar9 & 0x1f)) != 0) && (bStack_1e5 < 0x28)) {
                    *(undefined1 *)((int)&uStack_1ec + uVar28) = 1;
                    *(bool *)((int)&uStack_1ec + uVar28 + 2) = bVar2 && bVar1;
                    *(char *)((int)&uStack_1ec + uVar28 + 1) = (char)sVar29;
                    bStack_1e5 = bStack_1e5 + 1;
                    uVar28 = uVar28 + 3 & 0xffff;
                  }
                }
              }
              iVar9 = iVar9 + 1;
              sVar29 = sVar29 + 1;
            } while (iVar9 != 8);
            uStack_310 = uVar23;
            if (uVar42 != 0) {
              uVar42 = 0;
              pbStack_30c = local_64;
              do {
                memw();
                memw();
                if ((DAT_3fcc51ca & 2) != 0) {
                  uVar33 = (uint)(byte)(&DAT_3fcc5312)[(uint)DAT_3fcc520c * 0x104];
                  bVar40 = *pbStack_30c;
                  if (uVar33 != 0) {
                    puVar20 = (ushort *)(&DAT_3fcc5210 + (uint)DAT_3fcc520c * 0x104);
                    uVar12 = 0xffffffff;
                    uVar23 = 1;
                    uStack_2d0 = -1;
                    do {
                      if (*(char *)((int)puVar20 + 3) == '\0') {
                        if ((char)puVar20[1] == '\x01') {
                          if (*puVar20 == (ushort)bVar40) {
                            iVar9 = 4;
                          }
                          else {
                            iVar9 = 2;
                            if (*puVar20 != 0xffff) goto LAB_4039f73c;
                          }
                        }
                        else {
                          if ((char)puVar20[1] != -1) goto LAB_4039f73c;
                          iVar9 = 0;
                        }
LAB_4039f730:
                        if ((int)uStack_2d0 < iVar9) {
                          uVar12 = uVar23 - 1;
                          uStack_2d0 = iVar9;
                        }
                      }
                      else if (*(char *)((int)puVar20 + 3) == cVar16) {
                        if ((char)puVar20[1] == '\x01') {
                          if (*puVar20 == (ushort)bVar40) {
                            iVar9 = 4;
                          }
                          else {
                            if (*puVar20 != 0xffff) goto LAB_4039f73c;
                            iVar9 = 2;
                          }
                        }
                        else {
                          if ((char)puVar20[1] != -1) goto LAB_4039f73c;
                          iVar9 = 0;
                        }
                        iVar9 = iVar9 + 1;
                        goto LAB_4039f730;
                      }
LAB_4039f73c:
                      bVar1 = (uVar23 & 0xff) < uVar33;
                      bVar2 = uVar23 != 0x20;
                      uVar23 = uVar23 + 1;
                      puVar20 = puVar20 + 3;
                    } while (bVar1 && bVar2);
                    if (uVar12 != 0xffffffff) {
                      if ((int)uStack_310 < 0) {
                        uStack_310 = uVar12;
                      }
                      uStack_2e8 = uStack_2e8 | 1 << 0x20 - (0x20 - (uVar12 & 0x1f));
                      if (bStack_1e5 < 0x28) {
                        *(undefined1 *)((int)&uStack_1ec + uVar28) = 1;
                        *(byte *)((int)&uStack_1ec + uVar28 + 1) = bVar40;
                        *(bool *)((int)&uStack_1ec + uVar28 + 2) = bVar1 && bVar2;
                        bStack_1e5 = bStack_1e5 + 1;
                        uVar28 = uVar28 + 3 & 0xffff;
                      }
                    }
                  }
                }
                pbStack_30c = pbStack_30c + 1;
                uVar42 = uVar42 + 1 & 0xff;
              } while ((uVar42 < uVar22) && (uVar42 != 0x20));
            }
            if (-1 < (int)uStack_310) {
              uStack_1f0 = uStack_2e8;
              uStack_1f4._2_2_ = (undefined2)uVar28;
              uStack_1f4 = CONCAT22(uStack_1f4._2_2_,0xf01);
              iStack_274 = 1;
            }
          }
        }
        uStack_310 = 0;
        if (DAT_3fcc5718 != '\0' || DAT_3fcc555c != '\0') {
          uVar42 = FUN_4202cd90(&DAT_3fcc90f2 + iVar14,puStack_2f4,ppuStack_2ec,&puStack_270,
                                local_64,0x20);
          puVar20 = puStack_270;
          uVar33 = (uint)puStack_270 & 0xff;
          uStack_310 = (uint)DAT_3fcc5534;
          uVar22 = (uVar42 < 0x20) * uVar42 + (uint)(uVar42 >= 0x20) * 0x20;
          uVar23 = uVar22 & 0xff;
          if (uStack_310 != 0) {
            uStack_2e0 = 0;
            uVar28 = 0;
            do {
              uVar35 = (int)(uint)DAT_3fcc5536 >> (uVar28 & 0x1f) & 1;
              iVar14 = uVar28 + 0xe0;
              uVar12 = (int)uVar33 >> (uVar28 & 0x1f) & 1;
              if ((uVar35 == 1) || (uVar12 == 0)) {
                if ((uVar12 != 1) &&
                   ((uVar35 != 0 && (iVar14 = FUN_4202f9dc(1,iVar14,2), iVar14 != 0)))) {
                  FUN_420327e4(*(undefined1 *)(iVar14 + 5));
                  goto LAB_4039f8b0;
                }
              }
              else {
                iVar9 = FUN_4202f9dc(1,iVar14);
                if (iVar9 != 0) {
                  FUN_420327e4(*(undefined1 *)(iVar9 + 5));
                  if (*(char *)(iVar9 + 6) != '\0') {
                    FUN_4203074c(iVar14,1);
                  }
LAB_4039f8b0:
                  uStack_2e0 = uStack_310;
                }
              }
              uVar28 = uVar28 + 1;
            } while (uVar28 != 8);
            if (uVar42 != 0) {
              uStack_2d0 = 0;
              bVar40 = DAT_3fcc5535;
              do {
                pbStack_2d8 = &DAT_3fcc5538;
                bVar24 = local_64[uStack_2d0];
                if ((byte)(bVar24 + 0x20) < 8) {
                  if (((uint)DAT_3fcc5536 & 1 << (bVar24 & 0x1f)) == 0) goto LAB_4039f949;
                }
                else {
                  bVar17 = 0;
                  if (bVar40 != 0) {
                    do {
                      if (*pbStack_2d8 == bVar24) goto LAB_4039f996;
                      bVar17 = bVar17 + 1;
                      pbStack_2d8 = pbStack_2d8 + 1;
                    } while ((bVar17 < bVar40) && (bVar17 != 0x20));
                  }
LAB_4039f949:
                  iVar14 = FUN_4202f9dc(1,bVar24);
                  if (iVar14 != 0) {
                    FUN_420327e4(*(undefined1 *)(iVar14 + 5));
                    uStack_2e0 = (uint)*(byte *)(iVar14 + 6);
                    if (uStack_2e0 == 0) {
                      uStack_2e0 = uStack_310;
                      bVar40 = DAT_3fcc5535;
                    }
                    else {
                      FUN_4203074c(bVar24,1);
                      bVar40 = DAT_3fcc5535;
                    }
                  }
                }
LAB_4039f996:
                uStack_2d0 = uStack_2d0 + 1;
              } while ((uStack_2d0 & 0xff) < uVar23);
            }
            if (DAT_3fcc5535 == 0) {
              uStack_310 = uStack_2e0;
            }
            else {
              uVar28 = 0;
              do {
                bVar40 = (&DAT_3fcc5538)[uVar28];
                if ((byte)(bVar40 + 0x20) < 8) {
                  if ((uVar33 & 1 << (bVar40 & 0x1f)) == 0) goto LAB_4039f9f2;
                }
                else {
                  uVar12 = 0;
                  pbVar19 = local_64;
                  if (uVar42 != 0) {
                    do {
                      if (*pbVar19 == bVar40) goto LAB_4039fa0d;
                      uVar12 = uVar12 + 1 & 0xff;
                      pbVar19 = pbVar19 + 1;
                    } while ((uVar12 < uVar23) && (uVar12 != 0x20));
                  }
LAB_4039f9f2:
                  iVar14 = FUN_4202f9dc(1,bVar40,2);
                  if (iVar14 != 0) {
                    FUN_420327e4(*(undefined1 *)(iVar14 + 5));
                    uStack_2e0 = uStack_310;
                  }
                }
LAB_4039fa0d:
                uVar28 = uVar28 + 1;
              } while (((uVar28 & 0xff) < (uint)DAT_3fcc5535) && ((uVar28 & 0xff) != 0x20));
              uStack_310 = uStack_2e0;
            }
          }
          if (DAT_3fcc555c != '\0') {
            puVar11 = (ushort *)&DAT_3fcc5570;
            bVar40 = 0;
            do {
              uVar28 = (uint)(byte)*puVar11;
              if (uVar28 != 0) {
                iVar14 = 0;
                bVar24 = bVar40;
                do {
                  if ((uVar28 & 1 << ((byte)iVar14 & 0x1f)) != 0) {
                    if ((byte)(bVar24 + 0x20) < 8) {
                      if ((uVar33 & 1 << (bVar24 & 0x1f)) != 0) goto LAB_4039facf;
                    }
                    else {
                      uVar28 = 0;
                      pbVar19 = local_64;
                      if (uVar42 != 0) {
                        do {
                          if (*pbVar19 == bVar24) goto LAB_4039facf;
                          uVar28 = uVar28 + 1 & 0xff;
                          pbVar19 = pbVar19 + 1;
                        } while ((uVar28 < uVar23) && (uVar28 != 0x20));
                      }
                    }
                    FUN_4203074c(bVar24,0);
                  }
LAB_4039facf:
                  bVar24 = bVar24 + 1;
                  iVar14 = iVar14 + 1;
                  if (iVar14 == 8) break;
                  uVar28 = (uint)(byte)*puVar11;
                } while( true );
              }
              bVar40 = bVar40 + 8;
              puVar11 = (ushort *)((int)puVar11 + 1);
            } while (puVar11 != &DAT_3fcc5590);
          }
          DAT_3fcc5536 = (byte)puVar20;
          DAT_3fcc5535 = (byte)uVar22;
          memcpy(&DAT_3fcc5538,local_64,uVar23);
          DAT_3fcc5534 = 1;
        }
        memw();
        if ((DAT_3fcb1bb0 == '\0') ||
           (iVar14 = FUN_40393048(DAT_3fcb1878,puStack_2f4,&DAT_3fcb1b70,ppuStack_2ec), iVar14 != 0)
           ) {
          DAT_3fcb1c50 = DAT_3fcb1c50 & 0xff00;
        }
        else if ((byte)DAT_3fcb1c50 < 8) {
          cVar16 = (byte)DAT_3fcb1c50 + 1;
          DAT_3fcb1c50 = CONCAT11(DAT_3fcb1c50._1_1_,cVar16);
          if (cVar16 == '\b') {
            DAT_3fcb1c50 = 0x100;
          }
        }
        memcpy(&DAT_3fcb1b70,puStack_2f4,(size_t)ppuStack_2ec);
        memw();
        DAT_3fcb1bb0 = '\x01';
        memw();
        DAT_3fcb1bb1 = 1;
        iVar14 = FUN_40392e78(&DAT_3fcb1878);
        if (iVar14 == 0) {
          iVar14 = FUN_40392ecc(&DAT_3fcb1878);
          uVar43 = CONCAT44(DAT_3fcb1bcc,DAT_3fcb1bc8);
          if (iVar14 != 0) goto LAB_4039fb74;
        }
        else {
LAB_4039fb74:
          FUN_4039391c(&DAT_3fcb1878,puStack_2f4,ppuStack_2ec,auStack_e4);
          uVar43 = FUN_4037709c();
          memw();
          puStack_2f4 = auStack_e4;
          memw();
        }
        DAT_3fcb1bcc = (undefined4)((ulonglong)uVar43 >> 0x20);
        DAT_3fcb1bc8 = (undefined4)uVar43;
        FUN_403932a8(&DAT_3fcb1878);
        iVar14 = FUN_403932fc(&DAT_3fcb1878);
        ppuVar13 = (undefined4 **)DAT_3fcb1878;
        if (iVar14 != 0) {
          ppuVar10 = &DAT_3fcb1878;
        }
        iVar14 = FUN_40392e78(&DAT_3fcb1878);
        if ((iVar14 == 0) && (iVar14 = FUN_40392ecc(&DAT_3fcb1878), iVar14 == 0)) {
          psStack_2fc = (short *)FUN_40395ec0(&DAT_3fcb1878);
        }
        uVar43 = CONCAT44(DAT_3fcb17e4,DAT_3fcb17e0);
        bVar2 = false;
        cVar16 = DAT_3fcb1c50._1_1_;
      }
    }
    else {
      if ((*(char *)(iVar14 + 899) == '\0') ||
         (iVar9 = FUN_40393048(*(undefined4 *)(iVar14 + 8),puStack_2f4,iVar14 + 0x343,
                               *(undefined2 *)(iVar14 + 4)), iVar9 != 0)) {
        *(undefined1 *)(iVar14 + 900) = 0;
      }
      else if ((*(byte *)(iVar14 + 900) < 8) &&
              (cVar16 = *(byte *)(iVar14 + 900) + 1, *(char *)(iVar14 + 900) = cVar16,
              cVar16 == '\b')) {
        *(undefined1 *)(iVar14 + 0x385) = 1;
      }
      memcpy((void *)(iVar14 + 0x343),puStack_2f4,(size_t)ppuStack_2ec);
      uVar25 = DAT_3fcc51ca;
      memw();
      *(undefined1 *)(iVar14 + 899) = 1;
      iVar9 = iVar14 + 8;
      if ((uVar25 & 9) != 0) {
        ppuVar47 = &puStack_270;
        puVar46 = &uStack_276;
        FUN_40393308(iVar9,param_3,__n,&uStack_27c,&sStack_27a,&sStack_278,puVar46,ppuVar47);
        puVar20 = puStack_270;
        uVar5 = uStack_276;
        uVar3 = uStack_27c;
        uVar25 = *(ushort *)(iVar14 + 0x300);
        if (*(char *)(iVar14 + 0x302) == '\0') {
          bVar2 = uStack_27c != 0;
        }
        else {
          bVar2 = uVar25 != uStack_27c;
        }
        *(ushort *)(iVar14 + 0x300) = uStack_27c;
        *(undefined1 *)(iVar14 + 0x302) = 1;
        uVar42 = FUN_4039ab54((int)sStack_27a,(int)sStack_278,(int)(short)uStack_276,
                              (int)(short)puStack_270);
        if (uVar42 != 0xffffffff) {
          uStack_1f0 = 1 << 0x20 - (0x20 - (uVar42 & 0x1f));
          iStack_274 = 1;
          sStack_1e8 = sStack_27a << 8;
          cStack_1e6 = (char)((ushort)sStack_27a >> 8);
          local_1e4 = (undefined1)((ushort)sStack_278 >> 8);
          uStack_1e2 = (undefined1)(uVar5 >> 8);
          local_1e0 = (undefined1)((uint)puVar20 >> 8);
          bStack_1e5 = (byte)sStack_278;
          local_1e3 = (undefined1)uVar5;
          local_1e1 = SUB41(puVar20,0);
          uStack_1f4 = 0xd0c03;
          uStack_1ec = param_2;
        }
        if (bVar2) {
          bVar40 = 0;
          if (*(int *)(iVar14 + 8) != 0) {
            bVar24 = *(byte *)(*(int *)(iVar14 + 8) + 0xca);
            bVar40 = 0x10;
            if (bVar24 < 0x10) {
              bVar40 = bVar24;
            }
          }
          FUN_42033904(&uStack_1f4,&iStack_274,param_2,uVar3,((uVar25 & uVar3) == uVar3) + '\x01',
                       bVar40);
        }
      }
      if (DAT_3fcc698c != '\0') {
        ppuVar47 = &puStack_270;
        puVar46 = &uStack_276;
        FUN_40393308(iVar9,puStack_2f4,ppuStack_2ec,&uStack_27c,&sStack_27a,&sStack_278,puVar46,
                     ppuVar47);
        *(ushort *)(iVar14 + 0x386) = uStack_27c;
        FUN_420373a8();
      }
      iVar36 = FUN_40392ecc(iVar9);
      if ((iVar36 != 0) || (DAT_3fcc698c != '\0')) {
        uVar43 = FUN_4037709c();
        uVar39 = (undefined4)((ulonglong)uVar43 >> 0x20);
        FUN_4039a934(iVar9,uVar39,(int)uVar43,uVar39);
        puVar46 = (ushort *)0x0;
        ppuVar47 = (ushort **)0x0;
        FUN_4039393c(iVar9,puStack_2f4,*(undefined2 *)(iVar14 + 4),auStack_e4,0);
        puStack_2f4 = auStack_e4;
      }
      ppuVar13 = *(undefined4 ***)(iVar14 + 8);
      psStack_2fc = (short *)FUN_40392ecc(iVar9);
      uVar43 = CONCAT44(DAT_3fcb17e4,DAT_3fcb17e0);
      if (psStack_2fc == (short *)0x0) {
        psStack_2fc = (short *)(uint)(DAT_3fcc698c != '\0');
      }
      uStack_310 = 0;
      bVar2 = false;
      ppuVar10 = (undefined4 **)0x0;
      ppuStack_2c0 = (undefined4 **)(iVar14 + 0x303);
      cVar16 = *(char *)(iVar14 + 0x385);
    }
  }
LAB_403a0332:
  DAT_3fcb17e4 = (undefined4)((ulonglong)uVar43 >> 0x20);
  DAT_3fcb17e0 = (undefined4)uVar43;
  iVar14 = FUN_4039baac(uVar32,puStack_2f4,ppuStack_2ec,local_64,&puStack_270,&uStack_276,puVar46,
                        ppuVar47);
  puVar46 = puStack_270;
  bVar1 = true;
  if (iVar14 == 1) {
LAB_403a03b0:
    bVar4 = bVar1;
  }
  else if (uStack_276 < 0x41) {
    bVar1 = false;
    if (cVar16 != '\0' ||
        ((uint)(ppuVar13 != (undefined4 **)0x0) &
        ((uint)psStack_2fc | (uint)(puStack_2f4 != puStack_270))) != 1) goto LAB_403a03b0;
    iVar14 = FUN_40393048(ppuVar13,puStack_270,ppuStack_2c0);
    bVar1 = iVar14 == 0;
    bVar4 = false;
  }
  else {
    bVar4 = true;
    bVar1 = true;
  }
  if (ppuStack_2c0 == (undefined4 **)&DAT_3fcb1828) {
    iVar14 = DAT_3fcb186c - 1;
LAB_403a03ec:
    if ((ppuStack_2c0 == (undefined4 **)&DAT_3fcb1ff8) && (DAT_3fcb203c != '\0')) {
      if ((bVar1) && (!bVar4)) {
        iVar14 = 2;
        goto LAB_403a0454;
      }
      iVar14 = 2;
    }
    else if (((bool)(bVar1 & iVar14 != -1)) && (!bVar4)) {
      ppuVar47 = (ushort **)(uint)uStack_276;
      iVar14 = FUN_4039c99c(&DAT_3fcb1490,puVar46,ppuStack_2c0,ppuVar47);
      if (iVar14 != 0) {
        iVar14 = 0;
        goto LAB_403a0485;
      }
      iVar14 = 0;
    }
    goto LAB_403a0478;
  }
  iVar14 = -1;
  if (ppuStack_2c0 != (undefined4 **)&DAT_3fcb1c10) goto LAB_403a03ec;
  if (DAT_3fcb1c54 != '\0') {
    iVar14 = 1;
  }
  if ((!(bool)(bVar1 & iVar14 != -1)) || (bVar4)) {
LAB_403a0478:
    cVar18 = '\x01';
    if (!bVar1) {
      ppuVar47 = (ushort **)(uint)uStack_276;
      goto LAB_403a0485;
    }
  }
  else {
    iVar14 = 1;
LAB_403a0454:
    ppuVar47 = (ushort **)(uint)uStack_276;
    iVar9 = memcmp(puVar46,ppuStack_2c0,(size_t)ppuVar47);
    if (iVar9 == 0) goto LAB_403a0478;
LAB_403a0485:
    if (__n != ppuVar47) {
      uVar33 = (uint)(ushort)(&DAT_3fcca484)[uVar32];
      uVar42 = (uint)(ushort)(&DAT_3fcca478)[uVar32];
      if ((ppuVar47 < (ushort **)((uVar42 < uVar33) * uVar33 + (uVar42 >= uVar33) * uVar42) &&
           ppuVar47 != (ushort **)0x0) && (uVar33 != 0)) {
        param_6 = (uint)ppuVar47 % uVar33 == 0;
      }
      else {
        param_6 = '\0';
      }
    }
    FUN_4037c814(uVar32,puVar46,ppuVar47,0,0,(uint)(puStack_2f4 != puVar46) << 7,local_24c,ppuVar10,
                 bVar2,param_6,&DAT_3fcc4a20,0,0xffffffff);
    if (ppuStack_2c0 != (undefined4 **)0x0) {
      memcpy(ppuStack_2c0,puVar46,(size_t)ppuVar47);
    }
    if (iVar14 != -1) {
      (&DAT_3fcb186c)[iVar14 * 1000] = 0;
    }
    cVar18 = '\0';
  }
  cVar16 = DAT_3fcc5181;
  memw();
  if ((DAT_3fcc5181 == '\0') || (memw(), DAT_3fcc5180 != '\0')) {
LAB_403a0536:
    cVar16 = '\0';
LAB_403a0618:
    if (local_24c[0] != '\0') {
LAB_403a0626:
      iVar14 = FUN_4039b0c0(4,uStack_248,0x16,auStack_242,uStack_244);
      if (iVar14 != 0) {
        FUN_4039b5fc();
      }
    }
    local_24c[0] = '\0';
    if ((ppuVar10 != (undefined4 **)0x0) && (cVar18 != '\0')) {
      FUN_403932ec(ppuVar10);
    }
  }
  else {
    memw();
    if ((DAT_3fcc8d10 & 1) == 0) {
      iVar14 = FUN_40393558(&DAT_3fcb1490);
      if ((iVar14 == 0) && (iVar14 = FUN_40393578(&DAT_3fcb1490), iVar14 == 0)) goto LAB_403a0563;
LAB_403a0571:
      if (cVar18 != '\0') {
        memw();
        DAT_3fcc5180 = '\x01';
        cVar16 = cVar18;
        goto LAB_403a0618;
      }
      if (uStack_276 != 0) goto LAB_403a05cd;
      memw();
      DAT_3fcc5180 = '\x01';
      if (local_24c[0] != '\0') goto LAB_403a0626;
      local_24c[0] = '\0';
    }
    else {
      memw();
      if ((DAT_3fcc8d10 & 8) != 0) goto LAB_403a0571;
LAB_403a0563:
      iVar14 = FUN_40393558(&DAT_3fcb1490);
      if ((((iVar14 != 0) || (iVar14 = FUN_40393578(&DAT_3fcb1490), iVar14 != 0)) ||
          (DAT_3fcb177a != '\0')) ||
         (((DAT_3fcb1874 != '\0' && (DAT_3fcb1b62 != '\0')) ||
          ((DAT_3fcb1c5c != '\0' && (DAT_3fcb1f4a != '\0')))))) goto LAB_403a0571;
      if (cVar18 != '\0') goto LAB_403a0536;
      if (uStack_276 == 0) {
        cVar16 = '\0';
        if (local_24c[0] != '\0') {
          cVar16 = '\0';
          goto LAB_403a0626;
        }
        goto LAB_403a0658;
      }
LAB_403a05cd:
      memw();
      DAT_3fcc5180 = '\x01';
      if (local_24c[0] != '\0') goto LAB_403a0626;
    }
  }
LAB_403a0658:
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
  iVar14 = iStack_274;
  if (0 < iStack_274) {
    iVar9 = FUN_4039b0c0(uStack_1f4 & 0xff,uStack_1f0,uStack_1f4._1_1_,&uStack_1ec,uStack_1f4._2_2_)
    ;
    if (iVar9 != 0) {
      FUN_4039b5fc();
    }
    if ((iVar14 != 1) &&
       (iVar14 = FUN_4039b0c0(uStack_16c,uStack_168,uStack_16b,auStack_164,uStack_16a), iVar14 != 0)
       ) {
      FUN_4039b5fc();
    }
  }
  if ((uStack_310 != 0) || (memw(), DAT_3fcc4ac0 != '\0')) {
    FUN_403788c0();
  }
LAB_403a06de:
  if (iStack_2f0 != 0) {
LAB_403a06e4:
    if (DAT_3fcc9744 != 0) {
      FUN_4038f384(DAT_3fcc9744,0xffffffff);
    }
    FUN_40393594(&DAT_3fcb1490,(int)*(short *)((int)param_5 + 0x10),
                 (int)*(short *)((int)param_5 + 0x12),(int)*(short *)((int)param_5 + 0x14),
                 (int)*(short *)((int)param_5 + 0x16));
    if (DAT_3fcc9744 != 0) {
      FUN_4038eff4(DAT_3fcc9744,0,0);
    }
  }
  if (DAT_3fcc4a20 == '\0') goto LAB_403a0750;
LAB_403a0826:
  if (DAT_3fcc5174 != 0) {
    FUN_4038eff4(DAT_3fcc5174,0,0);
  }
  if (cVar16 != '\0') {
    iVar14 = FUN_403905d0();
    if (DAT_3fcc47c0 == iVar14) {
      memw();
      DAT_3fcc5180 = '\0';
      if (DAT_3fcc49e4 != 0) {
        iVar14 = FUN_4038ebac();
        if (iVar14 == 0) {
          FUN_40390a78(DAT_3fcc49e4,0,8,1,0);
        }
        else {
          puStack_270 = (ushort *)0x0;
          FUN_40390bd4(DAT_3fcc49e4,0,8,1,0,&puStack_270);
          if (puStack_270 != (ushort *)0x0) {
            FUN_4038e800();
          }
        }
      }
    }
    else {
      iVar14 = FUN_42026bac(0);
      if (iVar14 == 0) {
        memw();
        DAT_3fcc517c = DAT_3fcc517c + 1;
        memw();
        FUN_42026964();
      }
      else {
        memw();
        DAT_3fcc5180 = '\0';
      }
    }
  }
LAB_403a0a0d:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
