/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034568 FUN_42034568 */

/* WARNING (jumptable): Heritage AFTER dead removal. Revisit: 0xffffffcc */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_42034568(int param_1)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  uint uVar6;
  char *pcVar7;
  bool bVar8;
  uint uVar9;
  byte *pbVar10;
  byte bVar11;
  uint uVar12;
  byte *pbVar13;
  byte bVar14;
  undefined1 *puVar15;
  uint uVar16;
  uint uVar17;
  byte bVar18;
  ushort uVar19;
  uint __n;
  ushort *puVar20;
  byte bVar21;
  uint uVar22;
  ushort *puVar23;
  uint uVar24;
  uint uVar25;
  ushort uVar26;
  uint uVar27;
  size_t sVar28;
  byte *pbVar29;
  byte *pbVar30;
  byte *pbVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  uint uVar35;
  uint uStack_19c;
  uint uStack_198;
  size_t sStack_190;
  uint uStack_18c;
  uint uStack_188;
  int iStack_180;
  uint uStack_170;
  ushort local_15c [6];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  ushort auStack_144 [6];
  undefined1 auStack_138 [12];
  byte local_12c [120];
  int iStack_b4;
  byte abStack_b0 [24];
  int iStack_98;
  undefined4 uStack_94;
  byte local_90 [6];
  undefined2 local_8a;
  undefined2 uStack_88;
  undefined2 uStack_86;
  byte abStack_84 [32];
  undefined1 uStack_64;
  byte local_63 [15];
  undefined1 uStack_54;
  byte local_53 [15];
  byte local_44 [15];
  byte local_35;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;

  uVar35 = 0;
  memw();
  DAT_3fcc3e8c = 0;
  DAT_3fcc3ea8 = 0;
  _DAT_3fcc3eac = 0;
  memw();
  iStack_24 = DAT_3fcc21a4;
  DAT_3fcc99f7 = 0;
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  local_90[3] = 0;
  DAT_3fcc99f6 = 0;
  local_90[4] = 0;
  local_90[5] = 0;
  DAT_3fcc99f5 = 0;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_148 = 0;
  local_15c[0] = 0;
  local_15c[1] = 0;
  local_15c[2] = 0;
  local_15c[3] = 0;
  local_15c[4] = 0;
  local_15c[5] = 0;
  local_8a = 0;
  uStack_88 = 0;
  uStack_86 = 0;
  auStack_144[0] = 0;
  auStack_144[1] = 0;
  auStack_144[2] = 0;
  auStack_144[3] = 0;
  auStack_144[4] = 0;
  auStack_144[5] = 0;
  abStack_84[0] = 0;
  abStack_84[1] = 0;
  abStack_84[2] = 0;
  abStack_84[3] = 0;
  abStack_84[4] = 0;
  abStack_84[5] = 0;
  abStack_84[6] = 0;
  abStack_84[7] = 0;
  abStack_84[8] = 0;
  abStack_84[9] = 0;
  abStack_84[10] = 0;
  abStack_84[0xb] = 0;
  abStack_84[0xc] = 0;
  abStack_84[0xd] = 0;
  abStack_84[0xe] = 0;
  abStack_84[0xf] = 0;
  DAT_3fcca370 = 0;
  DAT_3fcc99f2 = 0;
  DAT_3fcc99f1 = 0;
  DAT_3fcc99f0 = 0;
  DAT_3fcc974a = 0;
  DAT_3fcc9828 = 0;
  DAT_3fcc9844 = 0;
  DAT_3fcc9848 = 0;
  if (DAT_3fcb2160 != 0) {
    bVar8 = false;
    bVar14 = 0;
    puVar20 = &DAT_3fccdccc;
    puVar23 = &DAT_3fccdcc4;
    DAT_3fcc974a = 0;
    do {
      pcVar7 = (char *)&local_34;
      uVar6 = (uint)*puVar20;
      uVar9 = (uint)*puVar23;
      if (uVar6 + uVar9 < 0x2001) {
        local_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        if (1 < uVar9) {
          bVar18 = 0;
          uVar12 = 2;
          uVar16 = 0xffffffff;
          uVar17 = 0;
          do {
            pbVar29 = &DAT_3fcb6880 + uVar17 + uVar6;
            uVar22 = (uint)*pbVar29;
            if ((uVar22 < 2) || (uVar9 < uVar17 + uVar22)) break;
            if (pbVar29[1] == 4) {
              if (8 < uVar22) {
                if ((uVar16 != 0xffffffff) && ((byte)pcVar7[uVar16] < bVar18)) {
                  pcVar7[uVar16] = bVar18;
                }
                uVar16 = (uint)(byte)(&DAT_3fcb6880)[uVar12 + uVar6];
                bVar18 = 0;
                if (0xf < uVar16) {
                  uVar16 = 0xffffffff;
                }
              }
            }
            else if ((((pbVar29[1] == 5) && (6 < uVar22)) && (uVar16 != 0xffffffff)) &&
                    ((((&DAT_3fcb6880)[uVar12 + uVar6] & 0x80) != 0 || ((pbVar29[3] & 3) == 0)))) {
              bVar18 = bVar18 + 1;
            }
            uVar17 = uVar17 + uVar22 & 0xffff;
            uVar12 = uVar17 + 2;
          } while (uVar12 <= uVar9);
          if ((uVar16 != 0xffffffff) && ((byte)pcVar7[uVar16] < bVar18)) {
            pcVar7[uVar16] = bVar18;
          }
        }
        bVar18 = 0;
        iVar32 = 0xf;
        while( true ) {
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          bVar18 = bVar18 + cVar1;
          if (iVar32 == 0) break;
          iVar32 = iVar32 + -1;
        }
        DAT_3fcc974a = DAT_3fcc974a | 4 < bVar18;
      }
      else {
        bVar8 = true;
      }
      bVar14 = bVar14 + 1;
      puVar20 = puVar20 + 1;
      puVar23 = puVar23 + 1;
    } while ((bVar14 < DAT_3fcb2160) && (bVar14 != 4));
    if (bVar8) {
      DAT_3fcc99f4 = 1;
    }
  }
  DAT_3fcca470 = 0;
  DAT_3fcca474 = 0;
  puVar15 = &DAT_3fcca464;
  iVar32 = 5;
  while( true ) {
    *puVar15 = 0;
    puVar15[1] = 0;
    puVar15 = puVar15 + 2;
    if (iVar32 == 0) break;
    iVar32 = iVar32 + -1;
  }
  uVar9 = (uint)DAT_3fccdcd4;
  if (uVar9 < 0x2001) {
    if (1 < uVar9) goto LAB_42034761;
    sStack_190 = 0;
    uStack_188 = 0;
  }
  else {
    DAT_3fcc99f4 = 1;
    uVar9 = 0x2000;
LAB_42034761:
    uVar6 = 0xffffffff;
    uVar16 = 1;
    uStack_18c = 0xffffffff;
    uVar12 = 0;
    uStack_198 = 0;
    iStack_180 = 0;
    sStack_190 = 0;
    uVar22 = 1;
    uStack_188 = 0;
    uStack_19c = 0;
    uVar17 = 0;
LAB_42034780:
    uVar24 = (uint)(byte)(&DAT_3fcb6880)[uVar17];
    cVar1 = (&DAT_3fcb6880)[uVar22];
    if ((1 < uVar24) && (uVar24 + uVar17 <= uVar9)) {
      uVar34 = uVar24 + uVar17 & 0xffff;
      if (cVar1 == '\x02') {
        uVar6 = 0xffffffff;
        uStack_18c = uStack_18c + 1;
        uStack_19c = 0;
        uVar12 = (uint)(DAT_3fccdcc0 == uStack_18c);
        uStack_198 = 0;
        uVar16 = 0;
      }
      else {
        bVar8 = 8 < uVar24;
        uVar22 = (uint)(bVar8 && cVar1 == '!');
        if (bVar8 && cVar1 == '!') {
          if (((-1 < (int)uVar6) && ((&DAT_3fcb6881)[uVar17] == '!')) &&
             ((&DAT_3fcb6885)[uVar17] != '\0')) {
            iVar32 = 0;
            while ((&DAT_3fcb6880)[iVar32 + uVar17 + 6] != '\"') {
              if (((uint)(byte)((&DAT_3fcb6885)[uVar17] - 1) * 3 == iVar32) ||
                 (uVar22 = iVar32 + 0xc, iVar32 = iVar32 + 3, uVar24 < uVar22)) goto LAB_42034f00;
            }
            if (0x800 < *(ushort *)(&DAT_3fcb6880 + iVar32 + uVar17 + 7)) {
              if (((uStack_18c & 0xff) == 0xff) || (uVar17 = (uint)DAT_3fcb215a, uVar17 < 4))
              goto LAB_420348d0;
              uVar22 = 0;
              goto LAB_42034874;
            }
          }
        }
        else {
          uVar27 = 1;
          if (cVar1 != '\x04') {
            uVar27 = uVar22;
          }
          if ((uVar27 == 0) || (!bVar8)) {
            uVar22 = -((6 < uVar24) - 1);
            if ((cVar1 == '\x05' & uVar22) == 0) {
              if (cVar1 == '\x05') {
                bVar14 = (&DAT_3fcb6882)[uVar17];
                uVar24 = (uint)bVar14;
                bVar18 = (&DAT_3fcb6883)[uVar17];
                uVar27 = uVar24 & 0x7f;
                uVar26 = *(ushort *)(&DAT_3fcb6884 + uVar17) & 0x7ff;
                if (6 < uVar27) {
                  DAT_3fcc99f7 = 1;
                }
                bVar21 = bVar18 & 3;
                if ((0x40 < uVar26) ||
                   (((*(ushort *)(&DAT_3fcb6884 + uVar17) & 0x7ff) == 0 && ((byte)(bVar21 - 2) < 2))
                   )) {
                  DAT_3fcc99f6 = 1;
                }
                uVar25 = uVar16 & bVar14 >> 7;
                uVar5 = DAT_3fcc9848._3_1_;
                if ((uVar16 & bVar14 >> 7) == 0) {
                  if ((int)uVar6 < 0) {
                    if (uStack_19c == 0) {
                      if (uVar12 != 0) goto LAB_42034c0d;
LAB_42034ec8:
                      if (uVar16 != 0) goto LAB_42034bf9;
                      uStack_19c = uVar16;
                    }
                  }
                  else if ((bVar14 & 0x7f) != 0) {
                    if (bVar21 == 1) goto LAB_42034c39;
                    if (bVar21 != 3) goto LAB_42034d61;
                    if ((char)bVar14 < '\0') goto LAB_42034c64;
                    if (uVar16 != 0) {
                      pbVar29 = (byte *)&local_8a;
                      if (sStack_190 != 0) {
                        sVar28 = sStack_190;
                        uVar17 = uVar25;
                        do {
                          uVar22 = uVar25;
                          if (*pbVar29 == uVar24) {
                            uVar22 = 1;
                          }
                          pbVar29 = pbVar29 + 1;
                          uVar17 = uVar17 | uVar22;
                          sVar28 = sVar28 - 1;
                        } while (sVar28 != 0);
                        if (sStack_190 == 6) {
                          uVar25 = 1;
                        }
                        if ((uVar17 | uVar25) != 0) {
                          DAT_3fcca370 = 1;
                          uVar16 = uVar17 | uVar25;
                          goto LAB_42034f00;
                        }
                      }
                      iVar32 = sStack_190 + 6;
                      auStack_144[sStack_190] = uVar26;
                      sStack_190 = sStack_190 + 1;
                      local_90[iVar32] = bVar14;
                    }
                  }
                }
                else {
                  local_90[(uVar24 & 0xf) + 0xc] = (&DAT_3fcb6886)[uVar17];
                  if ((int)uVar6 < 0) {
                    if (uStack_19c == 0) {
                      if (uVar12 != 0) {
LAB_42034c0d:
                        if ((byte)(bVar21 - 2) < 2) {
                          if (0 < DAT_3fcc9828) {
                            pbVar29 = &DAT_3fcc97b0;
                            iVar32 = DAT_3fcc9828;
                            do {
                              iVar32 = iVar32 + -1;
                              if (*pbVar29 == uVar24) goto LAB_42034ec8;
                              pbVar29 = pbVar29 + 10;
                            } while (iVar32 != 0 && !(bool)((byte)(uVar35 >> 4) & 1));
                          }
                          if ((bVar14 & 0x7f) != 0) {
LAB_42034e9f:
                            puVar15 = &DAT_3fcc97b0;
                            iVar32 = DAT_3fcc9844;
                            if (0 < DAT_3fcc9844) {
                              do {
                                if ((byte)puVar15[0x7c] == uVar27) goto LAB_42035888;
                                puVar15 = puVar15 + 1;
                                iVar32 = iVar32 + -1;
                              } while (iVar32 != 0);
                            }
                          }
                        }
                        else if ((bVar14 & 0x7f) != 0) {
                          if ((bVar18 & 3) != 0) goto LAB_42034e9f;
                          if (0 < DAT_3fcc9828) {
                            pbVar29 = &DAT_3fcc97b0;
                            uVar17 = (DAT_3fcc9828 * 10 - 10U >> 1) * -0x66666666 >> 1;
                            while (((bVar14 ^ *pbVar29) & 0x7f) != 0) {
                              pbVar29 = pbVar29 + 10;
                              if (uVar17 == 0 || (bool)((byte)(uVar35 >> 4) & 1)) goto LAB_42034eaf;
                              uVar17 = uVar17 - 1;
                            }
LAB_42035888:
                            uVar35 = uVar35 & 0xffffcfff;
                            FUN_420317e4(&DAT_3fcc97b0,uVar24,bVar18);
                            DAT_3fcc9848 = CONCAT13(uVar5,(undefined3)DAT_3fcc9848);
                            goto LAB_42034ec8;
                          }
                        }
LAB_42034eaf:
                        uVar35 = uVar35 & 0xffffcfff;
                        FUN_420317e4(&DAT_3fcc97b0,uVar24,bVar18);
                        goto LAB_42034ec8;
                      }
LAB_42034bf9:
                      uVar35 = uVar35 & 0xffffcfff;
                      FUN_420317e4(&DAT_3fcc3e14,uVar24,bVar18,uVar26);
                      uVar16 = 1;
                      uStack_19c = cVar1 == '\x05' & uVar22;
                    }
                    else {
                      uVar16 = uStack_19c;
                    }
                  }
                  else if ((bVar14 & 0x7f) != 0) {
                    if (bVar21 == 1) {
LAB_42034c39:
                      DAT_3fcc99f2 = 1;
                    }
                    else if (bVar21 == 3) {
LAB_42034c64:
                      if (uStack_198 == 0) {
                        local_15c[uVar6] =
                             (ushort)(1 << 0x20 - (0x20 - (uVar24 & 0xf))) | local_15c[uVar6];
                        uStack_198 = 1;
                        if (uVar16 != 0) {
                          local_90[uVar6] = bVar14;
                          local_15c[uVar6 + 6] = uVar26;
                          uStack_198 = uVar16;
                        }
                      }
                      else {
                        if (uVar12 != 0) {
                          if (0 < DAT_3fcc9828) {
                            pbVar29 = &DAT_3fcc97b0;
                            iVar32 = DAT_3fcc9828;
                            do {
                              iVar32 = iVar32 + -1;
                              if (*pbVar29 == uVar24) goto LAB_42034cf9;
                              pbVar29 = pbVar29 + 10;
                            } while (iVar32 != 0 && !(bool)((byte)(uVar35 >> 4) & 1));
                          }
                          if (0 < DAT_3fcc9844) {
                            puVar15 = &DAT_3fcc97b0;
                            iVar32 = DAT_3fcc9844;
                            do {
                              iVar32 = iVar32 + -1;
                              if ((byte)puVar15[0x7c] == uVar27) {
                                uVar35 = uVar35 & 0xffffcfff;
                                FUN_420317e4(&DAT_3fcc97b0,uVar24,bVar18);
                                DAT_3fcc9848 = CONCAT13(uVar5,(undefined3)DAT_3fcc9848);
                                goto LAB_42034cf9;
                              }
                              puVar15 = puVar15 + 1;
                            } while (iVar32 != 0 && !(bool)((byte)(uVar35 >> 4) & 1));
                          }
                          uVar35 = uVar35 & 0xffffcfff;
                          FUN_420317e4(&DAT_3fcc97b0,uVar24,bVar18);
                        }
LAB_42034cf9:
                        if (uVar16 != 0) {
                          uVar35 = uVar35 & 0xffffcfff;
                          FUN_420317e4(&DAT_3fcc3e14,uVar24,bVar18,uVar26);
                          uStack_198 = uVar16;
                        }
                      }
                    }
                    else {
LAB_42034d61:
                      if (uVar12 != 0) {
                        if ((bVar18 & 3) == 0) {
                          if (0 < DAT_3fcc9828) {
                            uVar17 = (DAT_3fcc9828 * 10 - 10U >> 1) * -0x66666666 >> 1;
                            pbVar29 = &DAT_3fcc97b0;
                            while (((bVar14 ^ *pbVar29) & 0x7f) != 0) {
                              pbVar29 = pbVar29 + 10;
                              if (uVar17 == 0 || (bool)((byte)(uVar35 >> 4) & 1)) goto LAB_42034dea;
                              uVar17 = uVar17 - 1;
                            }
LAB_42035839:
                            uVar35 = uVar35 & 0xffffcfff;
                            FUN_420317e4(&DAT_3fcc97b0,uVar24,bVar18);
                            DAT_3fcc9848 = CONCAT13(uVar5,(undefined3)DAT_3fcc9848);
                            goto LAB_42034e05;
                          }
                        }
                        else {
                          if (0 < DAT_3fcc9828) {
                            pbVar29 = &DAT_3fcc97b0;
                            iVar32 = DAT_3fcc9828;
                            do {
                              iVar32 = iVar32 + -1;
                              if (*pbVar29 == uVar24) goto LAB_42034e05;
                              pbVar29 = pbVar29 + 10;
                            } while (iVar32 != 0 && !(bool)((byte)(uVar35 >> 4) & 1));
                          }
                          puVar15 = &DAT_3fcc97b0;
                          iVar32 = DAT_3fcc9844;
                          if (0 < DAT_3fcc9844) {
                            do {
                              if ((byte)puVar15[0x7c] == uVar27) goto LAB_42035839;
                              puVar15 = puVar15 + 1;
                              iVar32 = iVar32 + -1;
                            } while (iVar32 != 0);
                          }
                        }
LAB_42034dea:
                        uVar35 = uVar35 & 0xffffcfff;
                        FUN_420317e4(&DAT_3fcc97b0,uVar24,bVar18);
                      }
LAB_42034e05:
                      if (uVar16 != 0) {
                        uVar35 = uVar35 & 0xffffcfff;
                        FUN_420317e4(&DAT_3fcc3e14,uVar24,bVar18,uVar26);
                      }
                    }
                  }
                }
              }
            }
            else {
              DAT_3fcc99f5 = 1;
            }
          }
          else {
            bVar14 = (&DAT_3fcb6882)[uVar17];
            uVar24 = (uint)bVar14;
            _DAT_3fcc3eac = CONCAT31(_DAT_3fcc3ead,bVar14);
            if (uVar12 == 0) {
              uStack_19c = 0;
              uStack_198 = 0;
              uVar6 = 0xffffffff;
              uVar16 = 0;
            }
            else {
              uVar16 = 1;
              if ((&DAT_3fcb6883)[uVar17] != (&DAT_3fcc98f0)[uVar24]) {
                uVar16 = uVar22;
              }
              uStack_198 = uVar22;
              if ((&DAT_3fcb6885)[uVar17] == '\x03') {
                cVar1 = (&DAT_3fcb6886)[uVar17];
                cVar2 = (&DAT_3fcb6887)[uVar17];
                if (0 < (int)uStack_188) {
                  pbVar29 = &DAT_3fcca498;
                  uVar6 = uVar22;
                  uVar17 = uStack_188;
                  do {
                    uVar17 = uVar17 - 1;
                    if (*pbVar29 == uVar24) goto LAB_42034b00;
                    uVar6 = uVar6 + 1;
                    pbVar29 = pbVar29 + 1;
                  } while (uVar17 != 0 && !(bool)((byte)(uVar35 >> 4) & 1));
                  if (uVar6 == 6) {
                    DAT_3fcc974a = 1;
                    uVar6 = 0xffffffff;
                    uStack_19c = uVar12;
                    goto LAB_42034f00;
                  }
                }
                (&DAT_3fcca498)[uStack_188] = bVar14;
                uVar6 = uStack_188;
                if (param_1 != 0) {
                  uVar17 = uStack_18c & 0xff;
                  (&DAT_3fcca4b4)[uStack_188] = (short)iStack_180;
                  if ((uVar17 != 0xff) && (uVar27 = (uint)DAT_3fcb215a, 3 < uVar27)) {
                    uVar25 = 0;
LAB_420349a6:
                    pbVar29 = PTR_DAT_3fcb2154 + uVar25;
                    if (*(ushort *)(pbVar29 + 2) + 4 + uVar25 <= uVar27) {
                      if ((*pbVar29 != uVar17) || (pbVar29[1] != uVar24)) goto LAB_420349d1;
                      if (uVar25 + 4 <= uVar27) {
                        uVar26 = *(ushort *)(PTR_DAT_3fcb2154 + uVar25 + 2);
                        __n = (uint)uVar26;
                        if (((uVar25 + __n + 4 <= uVar27) && (__n < 0x801)) &&
                           (iStack_180 + __n < 0x1819)) {
                          uVar35 = uVar35 & 0xffffcfff;
                          memcpy(&DAT_3fcb5068 + iStack_180,PTR_DAT_3fcb2154 + uVar25 + 4,__n);
                          bVar14 = DAT_3fcc63de;
                          iStack_180 = (__n + iStack_180 + 3 >> 2 & 0x3fff) << 2;
                          (&DAT_3fcca4a8)[uStack_188] = uVar26;
                          (&DAT_3fcca4a0)[uStack_188] = __n == 0;
                          if (bVar14 != 0) {
                            pcVar7 = &DAT_3fcc5f3c;
                            uVar26 = (&DAT_3fcca4b4)[uStack_188];
                            bVar14 = 0;
                            do {
                              if (((*pcVar7 == '\x02') && ((byte)pcVar7[1] == uVar17)) &&
                                 ((byte)pcVar7[2] == uVar24)) {
                                uVar27 = (uint)*(ushort *)(pcVar7 + 6);
                                if ((*(ushort *)(pcVar7 + 4) + uVar27 <= __n) &&
                                   (uVar27 + *(ushort *)(pcVar7 + 8) < 0x401)) {
                                  uVar35 = uVar35 & 0xffffcfff;
                                  memcpy(&DAT_3fcb5068 +
                                         (uint)uVar26 + (uint)*(ushort *)(pcVar7 + 4),
                                         &DAT_3fcc5fdc + *(ushort *)(pcVar7 + 8),uVar27);
                                }
                              }
                              bVar14 = bVar14 + 1;
                              pcVar7 = pcVar7 + 10;
                            } while ((bVar14 < DAT_3fcc63de) && (bVar14 != 0x10));
                            uStack_188 = uStack_188 + 1;
                            goto LAB_42034b00;
                          }
                          goto LAB_42034afa;
                        }
                      }
                    }
                  }
LAB_42034ae4:
                  (&DAT_3fcca4a8)[uStack_188] = 0;
                  (&DAT_3fcca4a0)[uStack_188] = 0;
                }
LAB_42034afa:
                uStack_188 = uStack_188 + 1;
LAB_42034b00:
                uVar17 = ((int)uVar6 >> 0x1f) + 1;
                uStack_198 = uVar16 & uVar17;
                uStack_19c = 0;
                if ((uVar16 & uVar17) != 0) {
                  *(bool *)((int)&DAT_3fcca470 + uVar6) = cVar2 == '\x02';
                  (&DAT_3fcca464)[uVar6 * 2] = cVar1 == '\x01';
                  (&DAT_3fcca465)[uVar6 * 2] = cVar2;
                  uVar16 = uStack_198;
                  uStack_19c = uVar22;
                  uStack_198 = uVar22;
                }
              }
              else {
                uVar6 = 0xffffffff;
                uStack_19c = uVar22;
              }
            }
          }
        }
      }
      goto LAB_42034f00;
    }
    DAT_3fcc99f4 = 1;
  }
LAB_42034f0e:
  uVar35 = uVar35 & 0xffffcfff;
  iVar32 = FUN_4202eaa0(&DAT_3fcc3e14,local_90,uStack_188);
  bVar14 = 1;
  if (iVar32 != 0) {
    bVar14 = DAT_3fcc3eaf;
  }
  bVar18 = DAT_3fcc3ead | DAT_3fcc9848._1_1_;
  memw();
  _DAT_3fcc3eac =
       CONCAT22(CONCAT11(bVar14 | DAT_3fcc9848._3_1_,DAT_3fcc3eae | DAT_3fcc9848._2_1_),
                CONCAT11(bVar18,DAT_3fcc3eac));
  pbVar29 = abStack_84 + 0x10;
  uVar9 = 0;
  bVar14 = DAT_3fcb213c;
  if (0 < (int)uStack_188) goto LAB_42034f71;
  iVar32 = (int)(char)DAT_3fcb213c;
  if ((iVar32 < (int)uStack_188) && (-1 < iVar32)) goto LAB_42034fd5;
  uVar9 = 0;
  if (iVar32 != -1) goto LAB_42034fde;
  while( true ) {
    *pbVar29 = 0xff;
    pbVar29 = pbVar29 + 1;
    if (uVar9 + 1 == 0x10) break;
    memw();
    bVar14 = (&DAT_3fcb213d)[uVar9];
    uVar9 = uVar9 + 1;
LAB_42034f94:
    if (0 < DAT_3fcc3e8c) {
      pbVar10 = &DAT_3fcc3e14;
      iVar32 = DAT_3fcc3e8c;
      do {
        iVar32 = iVar32 + -1;
        if ((uint)*pbVar10 == ((uVar9 | 0xffffff80) & 0xff)) goto LAB_42034fde;
        pbVar10 = pbVar10 + 10;
      } while (iVar32 != 0 && !(bool)((byte)(uVar35 >> 4) & 1));
    }
    iVar32 = (int)(char)bVar14;
    if ((-1 < iVar32) && (iVar32 < (int)uStack_188)) goto LAB_42034fd5;
    if (iVar32 != -1) goto LAB_42034fde;
    if (0 < (int)uStack_188) {
LAB_4203500a:
      puVar20 = local_15c;
      bVar14 = 0;
      uVar6 = uStack_188;
      do {
        uVar6 = uVar6 - 1;
        if (((uint)*puVar20 & 1 << 0x20 - (0x20 - (uVar9 & 0x1f))) != 0) {
          *pbVar29 = bVar14;
          goto joined_r0x4203503c;
        }
        bVar14 = bVar14 + 1;
        puVar20 = puVar20 + 1;
      } while (uVar6 != 0 && !(bool)((byte)(uVar35 >> 4) & 1));
      *pbVar29 = 0xff;
joined_r0x4203503c:
      uVar9 = uVar9 + 1;
      if (uVar9 != 0x10) {
        pbVar29 = pbVar29 + 1;
        memw();
        bVar14 = (&DAT_3fcb213c)[uVar9];
LAB_42034f71:
        do {
          pbVar10 = local_90;
          bVar18 = 0;
          uVar6 = uStack_188;
          do {
            uVar6 = uVar6 - 1;
            if ((*pbVar10 != 0) && ((*pbVar10 & 0xf) == uVar9)) {
              *pbVar29 = bVar18;
              goto joined_r0x4203503c;
            }
            bVar18 = bVar18 + 1;
            pbVar10 = pbVar10 + 1;
          } while (uVar6 != 0 && !(bool)((byte)(uVar35 >> 4) & 1));
          if (uVar9 != 0) break;
          iVar32 = (int)(char)bVar14;
          if ((iVar32 < 0) || ((int)uStack_188 <= iVar32)) {
            if (iVar32 == -1) goto LAB_4203500a;
LAB_42034fde:
            bVar14 = 0xfe;
          }
          else {
LAB_42034fd5:
            if (((uint)local_15c[iVar32] & 1 << ((byte)uVar9 & 0x1f)) == 0) goto LAB_42034fde;
          }
          *pbVar29 = bVar14;
          uVar6 = uVar9 + 1;
          pbVar29 = pbVar29 + 1;
          if (uVar6 == 0x10) goto LAB_4203507d;
          memw();
          bVar14 = (&DAT_3fcb213d)[uVar9];
          uVar9 = uVar6;
        } while (0 < (int)uStack_188);
        goto LAB_42034f94;
      }
      break;
    }
  }
LAB_4203507d:
  uVar35 = uVar35 & 0xffffcfff;
  FUN_4038ebd0(&DAT_3fcb2118,0xffffffff);
  uVar35 = uVar35 & 0xffffcfff;
  FUN_4202f7ac(&uStack_64,&uStack_54);
  uVar35 = uVar35 & 0xffffcfff;
  memcpy(&DAT_3fcc984c,&DAT_3fcc3e14,0x9c);
  uVar35 = uVar35 & 0xffffcfff;
  FUN_4202edc4(&DAT_3fcc984c,local_90,&uStack_150,abStack_84);
  uVar35 = uVar35 & 0xffffcfff;
  memcpy(&DAT_3fcca490,local_90,6);
  uVar35 = uVar35 & 0xffffcfff;
  memcpy(&DAT_3fcca484,&uStack_150,0xc);
  uVar35 = uVar35 & 0xffffcfff;
  memcpy(&DAT_3fcb213c,abStack_84 + 0x10,0x10);
  iVar32 = DAT_3fcb2138;
  DAT_3fcca4c0 = uStack_188;
  if (-1 < DAT_3fcb2138) {
    uVar35 = uVar35 & 0xffffcfff;
    FUN_4202f7ac(local_44,&local_34);
    pbVar30 = local_63;
    pbVar31 = local_53;
    pbVar29 = (byte *)((int)&local_34 + 1);
    uVar9 = (uint)DAT_3fccde5c;
    pbVar13 = &DAT_3fccde4d;
    uVar6 = 1;
    pbVar10 = local_44;
    bVar8 = false;
    iVar33 = 0xe;
    do {
      pbVar10 = pbVar10 + 1;
      bVar14 = *pbVar30;
      if ((char)bVar14 < '\0') {
        bVar21 = *pbVar31;
        if (-1 < (char)bVar21) {
          bVar18 = *pbVar10;
          if (-1 < (char)bVar18) goto LAB_4203519c;
          if ((*pbVar29 & 0x80) == 0) goto LAB_4203518d;
        }
      }
      else {
        bVar18 = *pbVar10;
        if ((char)bVar18 < '\0') {
          if ((*pbVar29 & 0x80) == 0) {
            bVar21 = *pbVar31;
            goto LAB_4203519c;
          }
        }
        else {
          bVar21 = *pbVar31;
LAB_4203518d:
          if ((bVar14 != bVar18) || (*pbVar29 != bVar21)) {
LAB_4203519c:
            uVar16 = (int)uVar9 >> (uVar6 & 0x1f) & 1;
            if ((uVar16 == 1) || ((bVar21 & 0x80) != 0)) {
              bVar21 = 0xff;
              if (uVar16 != 0) {
                bVar14 = 0xff;
              }
            }
            else if ((&DAT_3fccde94)[(char)bVar21 * 0x418] == '\0') {
              bVar21 = 0xff;
            }
            else if ((&DAT_3fccde9a)[(char)bVar21 * 0x418] != '\0') {
              bVar21 = 0xff;
            }
            (&DAT_3fcca0d0)[uVar6] = bVar14;
            (&DAT_3fcca0c0)[uVar6] = (char)iVar32;
            *pbVar13 = bVar21;
            uVar9 = uVar9 | 1 << 0x20 - (0x20 - (uVar6 & 0x1f)) & 0xffffU;
            bVar8 = true;
          }
        }
      }
      uVar6 = uVar6 + 1;
      pbVar30 = pbVar30 + 1;
      pbVar13 = pbVar13 + 1;
      pbVar31 = pbVar31 + 1;
      pbVar29 = pbVar29 + 1;
      if (iVar33 == 0 || (bool)((byte)(uVar35 >> 4) & 1)) goto LAB_42035211;
      iVar33 = iVar33 + -1;
    } while( true );
  }
LAB_42035219:
  uVar35 = uVar35 & 0xffffcfff;
  FUN_4038ecd8(&DAT_3fcb2118);
  bVar18 = DAT_3fccdcc0;
  bVar14 = DAT_3fcb2160;
  if (DAT_3fcb2160 != 0) {
    bVar21 = 0;
    puVar23 = &DAT_3fccdccc;
    puVar20 = &DAT_3fccdcc4;
    uVar9 = 0;
    do {
      if (bVar21 != bVar18) {
        uVar26 = *puVar23;
        uVar6 = (uint)*puVar20;
        if (uVar6 + uVar26 < 0x2001) {
          iStack_b4 = 0;
          iStack_98 = 0;
          uStack_94 = 0;
          if (1 < uVar6) {
            uStack_170 = 0;
            iStack_180 = 0;
            uStack_19c = 0;
            uStack_198 = 0;
            uVar16 = uVar9;
            uVar17 = uVar9;
            uVar12 = uVar9;
            do {
              pbVar29 = &DAT_3fcb6880 + uVar12 + uVar26;
              uVar22 = (uint)*pbVar29;
              bVar11 = pbVar29[1];
              if ((uVar22 < 2) || (uVar6 < uVar22 + uVar12)) break;
              uVar24 = (uint)(bVar11 == 4 && 8 < uVar22);
              if (bVar11 == 4 && 8 < uVar22) {
                uStack_19c = 0;
                uVar17 = (uint)(pbVar29[3] == 0);
                uVar16 = uVar9;
                if (pbVar29[5] == 3) {
                  if (uStack_198 == 0) {
LAB_4203535e:
                    pbVar10 = local_44 + uStack_198;
                    uStack_198 = uStack_198 + 1;
                    *pbVar10 = pbVar29[2];
                    uStack_19c = 0;
                    uVar16 = uVar24;
                  }
                  else {
                    pbVar10 = local_44;
                    uVar16 = 0;
                    uVar34 = uStack_198;
                    do {
                      uVar34 = uVar34 + -1;
                      uVar16 = uVar16 | *pbVar10 == pbVar29[2];
                      pbVar10 = pbVar10 + 1;
                    } while (uVar34 != 0 && !(bool)((byte)(uVar35 >> 4) & 1));
                    uStack_19c = 0;
                    if (uVar16 == 0) {
                      if (uStack_198 != 7) goto LAB_4203535e;
                      uVar16 = uVar24;
                      uStack_170 = uVar24;
                    }
                  }
                }
              }
              else {
                uVar34 = uVar24;
                if (bVar11 == 5) {
                  uVar34 = 1;
                }
                if ((uVar34 != 0) && (6 < uVar22)) {
                  bVar11 = pbVar29[3];
                  bVar3 = pbVar29[2];
                  uVar19 = *(ushort *)(pbVar29 + 4) & 0x7ff;
                  uVar5 = uStack_94._3_1_;
                  if (uVar16 == 0) {
                    if ((byte)((bVar11 & 3) - 2) < 2) {
                      pbVar29 = local_12c;
                      iVar32 = iStack_b4;
                      if (0 < iStack_b4) {
                        do {
                          iVar32 = iVar32 + -1;
                          if (*pbVar29 == bVar3) goto LAB_4203558d;
                          pbVar29 = pbVar29 + 10;
                        } while (iVar32 != 0 && !(bool)((byte)(uVar35 >> 4) & 1));
                      }
                      if ((bVar3 & 0x7f) != 0) {
LAB_42035514:
                        pbVar29 = local_12c;
                        iVar32 = iStack_98;
                        if (0 < iStack_98) {
                          do {
                            if (pbVar29[0x7c] == (bVar3 & 0x7f)) goto LAB_420357dc;
                            pbVar29 = pbVar29 + 1;
                            iVar32 = iVar32 + -1;
                          } while (iVar32 != 0);
                        }
                      }
                    }
                    else if ((bVar3 & 0x7f) != 0) {
                      if ((bVar11 & 3) != 0) goto LAB_42035514;
                      if (0 < iStack_b4) {
                        pbVar29 = local_12c;
                        uVar24 = (iStack_b4 * 10 - 10U >> 1) * -0x66666666 >> 1;
                        while (((bVar3 ^ *pbVar29) & 0x7f) != 0) {
                          pbVar29 = pbVar29 + 10;
                          if (uVar24 == 0 || (bool)((byte)(uVar35 >> 4) & 1)) goto LAB_42035567;
                          uVar24 = uVar24 - 1;
                        }
LAB_420357dc:
                        uVar35 = uVar35 & 0xffffcfff;
                        FUN_420317e4(local_12c,bVar3,bVar11,uVar19);
                        uStack_94 = CONCAT13(uVar5,(undefined3)uStack_94);
                        goto LAB_4203558d;
                      }
                    }
LAB_42035567:
                    uVar35 = uVar35 & 0xffffcfff;
                    FUN_420317e4(local_12c,bVar3,bVar11,uVar19);
                  }
                  else if ((bVar3 & 0x7f) != 0) {
                    if ((bVar11 & 3) == 1) {
                      DAT_3fcc99f2 = 1;
                    }
                    else {
                      if ((bVar11 & 3) != 3) {
                        if ((bVar11 & 3) == 0) {
                          if (0 < iStack_b4) {
                            pbVar29 = local_12c;
                            uVar24 = (iStack_b4 * 10 - 10U >> 1) * -0x66666666 >> 1;
                            while (((bVar3 ^ *pbVar29) & 0x7f) != 0) {
                              pbVar29 = pbVar29 + 10;
                              if (uVar24 == 0 || (bool)((byte)(uVar35 >> 4) & 1)) goto LAB_42035567;
                              uVar24 = uVar24 - 1;
                            }
LAB_4203579a:
                            uVar35 = uVar35 & 0xffffcfff;
                            FUN_420317e4();
                            uStack_94 = CONCAT13(uVar5,(undefined3)uStack_94);
                            goto LAB_4203558d;
                          }
                        }
                        else {
                          if (0 < iStack_b4) {
                            pbVar29 = local_12c;
                            iVar32 = iStack_b4;
                            do {
                              iVar32 = iVar32 + -1;
                              if (*pbVar29 == bVar3) goto LAB_4203558d;
                              pbVar29 = pbVar29 + 10;
                            } while (iVar32 != 0 && !(bool)((byte)(uVar35 >> 4) & 1));
                          }
                          pbVar29 = local_12c;
                          iVar32 = iStack_98;
                          if (0 < iStack_98) {
                            do {
                              if (pbVar29[0x7c] == (bVar3 & 0x7f)) goto LAB_4203579a;
                              pbVar29 = pbVar29 + 1;
                              iVar32 = iVar32 + -1;
                            } while (iVar32 != 0);
                          }
                        }
                        goto LAB_42035567;
                      }
                      if ((char)bVar3 < '\0') {
                        if (uStack_19c == 0) {
                          uStack_19c = uVar16;
                        }
                        else {
                          pbVar29 = local_12c;
                          iVar32 = iStack_b4;
                          if (0 < iStack_b4) {
                            do {
                              iVar32 = iVar32 + -1;
                              if (*pbVar29 == bVar3) goto LAB_42035422;
                              pbVar29 = pbVar29 + 10;
                            } while (iVar32 != 0 && !(bool)((byte)(uVar35 >> 4) & 1));
                          }
                          pbVar29 = local_12c;
                          if (0 < iStack_98) {
                            iVar32 = iStack_98;
                            do {
                              iVar32 = iVar32 + -1;
                              if (pbVar29[0x7c] == (bVar3 & 0x7f)) {
                                uVar35 = uVar35 & 0xffffcfff;
                                FUN_420317e4(local_12c,bVar3,bVar11,uVar19);
                                uStack_94 = CONCAT13(uVar5,(undefined3)uStack_94);
                                goto LAB_42035422;
                              }
                              pbVar29 = pbVar29 + 1;
                            } while (iVar32 != 0 && !(bool)((byte)(uVar35 >> 4) & 1));
                          }
                          uVar35 = uVar35 & 0xffffcfff;
                          FUN_420317e4(local_12c,bVar3,bVar11,uVar19);
LAB_42035422:
                          uVar16 = uStack_19c;
                        }
                      }
                      else if (uVar17 != 0) {
                        if (iStack_180 != 0) {
                          pbVar29 = (byte *)&local_34;
                          iVar32 = iStack_180;
                          do {
                            bVar11 = *pbVar29;
                            pbVar29 = pbVar29 + 1;
                            uVar24 = uVar24 | bVar11 == bVar3;
                            iVar32 = iVar32 + -1;
                          } while (iVar32 != 0);
                          uVar16 = uVar24 | iStack_180 == 7;
                          if (uVar16 != 0) {
                            uVar17 = uVar16;
                            uStack_170 = uVar16;
                            goto LAB_4203558d;
                          }
                        }
                        *(byte *)((int)&local_34 + iStack_180) = bVar3;
                        iStack_180 = iStack_180 + 1;
                        uVar16 = uVar17;
                      }
                    }
                  }
                }
              }
LAB_4203558d:
              uVar12 = uVar22 + uVar12 & 0xffff;
            } while (uVar12 + 1 < uVar6);
            if (((6 < (int)uStack_198 || 6 < iStack_180) || (uStack_170 != 0)) ||
               (uStack_94._3_1_ != '\0')) {
              DAT_3fcc974a = 1;
            }
            DAT_3fcc98e4._1_1_ = uStack_94._1_1_ | DAT_3fcc98e4._1_1_;
            DAT_3fcc98e4._2_1_ = uStack_94._2_1_ | DAT_3fcc98e4._2_1_;
            if (uStack_198 != 0) {
              pbVar29 = local_44;
              uVar6 = (uint)DAT_3fcb215a;
              pbVar10 = pbVar29 + uStack_198;
              bVar8 = false;
              do {
                uStack_198 = uStack_198 + -1;
                if (3 < uVar6) {
                  bVar11 = *pbVar29;
                  goto LAB_42035629;
                }
                pbVar29 = pbVar29 + 1;
                bVar8 = true;
              } while (uStack_198 != 0 && !(bool)((byte)(uVar35 >> 4) & 1));
LAB_420356b4:
              DAT_3fcc99f0 = 1;
            }
          }
        }
        else {
          DAT_3fcc99f4 = 1;
        }
      }
LAB_420356bc:
      bVar21 = bVar21 + 1;
      puVar23 = puVar23 + 1;
      puVar20 = puVar20 + 1;
    } while ((bVar21 < bVar14) && (bVar21 != 4));
  }
  DAT_3fcc9748 = FUN_4202f840();
  memcpy(&DAT_3fcca378,auStack_144,0xc);
  memcpy(&DAT_3fcca384,&local_8a,6);
  DAT_3fcca374 = sStack_190;
  if (sStack_190 != 0) {
    memcpy(&local_34,&local_8a,sStack_190);
    memset(auStack_138,0,sStack_190);
    memcpy(local_12c,auStack_144,(sStack_190 & 0xffff) * 2);
  }
  pbVar29 = &DAT_3fcc984c;
  if (0 < DAT_3fcc98c4) {
    iVar32 = 0;
    do {
      if (-1 < (char)*pbVar29) {
        bVar14 = pbVar29[1];
        *(byte *)((int)&local_34 + sStack_190) = *pbVar29;
        uVar4 = *(undefined2 *)(pbVar29 + 2);
        auStack_138[sStack_190] = bVar14 == 2;
        *(undefined2 *)(local_12c + sStack_190 * 2) = uVar4;
        sStack_190 = sStack_190 + 1;
      }
      iVar32 = iVar32 + 1;
    } while (((iVar32 != DAT_3fcc98c4) && (pbVar29 = pbVar29 + 10, iVar32 != 0xc)) &&
            (sStack_190 != 0xc));
  }
  FUN_42032698(&local_34,local_12c,auStack_138,sStack_190);
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
LAB_42034874:
  pbVar29 = PTR_DAT_3fcb2154 + uVar22;
  if (uVar17 < *(ushort *)(pbVar29 + 2) + 4 + uVar22) goto LAB_420348d0;
  if (((uint)*pbVar29 == (uStack_18c & 0xff)) && ((uint)pbVar29[1] == (_DAT_3fcc3eac & 0xff))) {
    if ((uVar22 + 4 <= uVar17) &&
       ((uVar22 + *(ushort *)(PTR_DAT_3fcb2154 + uVar22 + 2) + 4 <= uVar17 &&
        (*(ushort *)(PTR_DAT_3fcb2154 + uVar22 + 2) < 0x800)))) goto LAB_42034f00;
    goto LAB_420348d0;
  }
  uVar22 = uVar22 + *(ushort *)(pbVar29 + 2) + 4 & 0xffff;
  if ((uVar17 <= uVar22 + 3) || (uVar17 < uVar22 + 4)) goto LAB_420348d0;
  goto LAB_42034874;
LAB_420348d0:
  DAT_3fcc99f1 = 1;
LAB_42034f00:
  uVar22 = uVar34 + 1;
  if (uVar9 <= uVar22) goto LAB_42034f0e;
  uVar17 = uVar34;
  goto LAB_42034780;
LAB_420349d1:
  uVar25 = uVar25 + *(ushort *)(pbVar29 + 2) + 4 & 0xffff;
  if ((uVar27 <= uVar25 + 3) || (uVar27 < uVar25 + 4)) goto LAB_42034ae4;
  goto LAB_420349a6;
LAB_42035211:
  if (bVar8) {
    DAT_3fccde5c = (ushort)uVar9;
  }
  goto LAB_42035219;
LAB_42035629:
  uVar16 = uVar9;
  while( true ) {
    pbVar13 = PTR_DAT_3fcb2154 + uVar16;
    if (uVar6 < uVar16 + *(ushort *)(pbVar13 + 2) + 4) break;
    if ((*pbVar13 == bVar21) && (pbVar13[1] == bVar11)) {
      if ((uVar16 + 4 <= uVar6) &&
         (pbVar13 = pbVar29 + 1,
         (uint)*(ushort *)(PTR_DAT_3fcb2154 + uVar16 + 2) + uVar16 + 4 <= uVar6)) {
        if (pbVar13 != pbVar10) {
          bVar11 = *pbVar13;
          pbVar29 = pbVar13;
          goto LAB_42035629;
        }
        if (!bVar8) goto LAB_420356bc;
        goto LAB_420356b4;
      }
      break;
    }
    uVar16 = uVar16 + *(ushort *)(pbVar13 + 2) + 4 & 0xffff;
    if ((uVar6 <= uVar16 + 3) || (uVar6 < uVar16 + 4)) break;
  }
  if (pbVar29 + 1 == pbVar10) goto LAB_420356b4;
  bVar11 = pbVar29[1];
  bVar8 = true;
  pbVar29 = pbVar29 + 1;
  goto LAB_42035629;
}
