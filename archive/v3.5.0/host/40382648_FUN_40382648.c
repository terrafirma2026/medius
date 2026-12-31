/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40382648 FUN_40382648 */

void FUN_40382648(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  char cVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  byte bVar15;
  uint uVar16;
  undefined1 *puVar17;
  undefined *puVar18;
  uint uVar19;
  uint uVar20;
  char *pcVar21;
  undefined4 uVar22;
  int iVar23;
  uint uVar24;
  undefined4 uVar25;
  int iStack_4c;
  uint local_28;

  uVar3 = param_1 & 0xff;
  iVar12 = (&DAT_3fcb2188)[uVar3 * 0xd3];
  memw();
  memw();
  memw();
  uVar1 = *(uint *)(iVar12 + 0x14) & *(uint *)(iVar12 + 0x18);
  uVar9 = *(uint *)(iVar12 + 0x14) ^ 0xffffffff;
  if ((uVar9 & 1) == 0) {
    uVar14 = 1;
    if (uVar1 != 0) {
      uVar14 = uVar9 & 1;
    }
    if (uVar14 == 0) {
      param_1 = param_1 & 0xff;
      puVar10 = &DAT_3fcb2180 + param_1 * 0xd3;
      if ((uVar1 & 0x1000000) != 0) {
        puVar4 = (uint *)(iVar12 + 0x440);
        memw();
        uVar9 = *puVar4;
        memw();
        memw();
        memw();
        memw();
        local_28 = *puVar4 & 0xffffff51;
        memw();
        memw();
        if ((uVar9 & 2) != 0) {
          memw();
          if ((uVar9 & 1) != 0) {
            **(undefined1 **)(&DAT_3fcb24a0 + uVar3 * 0x34c) = 2;
            FUN_4200b6a4(&DAT_3fcb2190 + param_1 * 0x34c);
            iVar12 = (&DAT_3fcb2188)[uVar3 * 0xd3];
            puVar4 = (uint *)(iVar12 + 0x440);
          }
          memw();
          local_28 = local_28 | 2;
          memw();
          memw();
          (&DAT_3fcb1d44)[(uint)(byte)(&DAT_3fcb218c)[uVar3 * 0x34c] * 0x3dc] = 1;
        }
        memw();
        if ((uVar9 & 8) != 0) {
          memw();
          local_28 = local_28 | 8;
          memw();
          bVar7 = (&DAT_3fcb218c)[uVar3 * 0x34c];
          memw();
          (&DAT_3fcb1d45)[(uint)bVar7 * 0x3dc] = 1;
          memw();
          if ((uVar9 & 4) != 0) {
            puVar13 = (uint *)(iVar12 + 0x400);
            if ((&DAT_3fcb1d60)[(uint)bVar7 * 0x3dc] == '\0') {
              memw();
              if ((uVar9 >> 0x11 & 3) == 2) {
                memw();
                if ((*puVar13 & 3) != 2) {
                  memw();
                  memw();
                  memw();
                  memw();
                  memw();
                  memw();
                  memw();
                  memw();
                  *puVar13 = *puVar13 & 0xfffffffc | 2;
                }
              }
              else {
                memw();
                if ((*puVar13 & 3) != 1) {
                  memw();
                  memw();
                  memw();
                  memw();
                  memw();
                  memw();
                  memw();
                  memw();
                  *puVar13 = *puVar13 & 0xfffffffc | 1;
                }
              }
            }
            memw();
            uVar16 = *(uint *)(iVar12 + 0x404);
            memw();
            memw();
            memw();
            uVar14 = FUN_4202b638(puVar10);
            memw();
            memw();
            memw();
            memw();
            *(uint *)(iVar12 + 0x404) = uVar14 | uVar16 & 0xffff0000;
          }
        }
        memw();
        if ((uVar9 & 0x20) != 0) {
          memw();
          local_28 = local_28 | 0x20;
          memw();
          memw();
          (&DAT_3fcb1d46)[(uint)(byte)(&DAT_3fcb218c)[uVar3 * 0x34c] * 0x3dc] = 1;
        }
        memw();
        memw();
        *puVar4 = local_28;
      }
      if ((uVar1 & 0x20000000) != 0) {
        puVar17 = *(undefined1 **)(&DAT_3fcb24a0 + uVar3 * 0x34c);
        memw();
        (&DAT_3fcb1d44)[(uint)(byte)(&DAT_3fcb218c)[uVar3 * 0x34c] * 0x3dc] = 1;
        *puVar17 = 2;
        FUN_4200b6a4(&DAT_3fcb2190 + param_1 * 0x34c);
        memw();
        *(undefined4 *)((&DAT_3fcb2188)[uVar3 * 0xd3] + 0x14) = 0x20000000;
      }
      if ((uVar1 & 0x2000000) != 0) {
        uVar9 = (uint)(byte)(&DAT_3fcb218c)[uVar3 * 0x34c];
        iVar12 = (&DAT_3fcb2188)[uVar3 * 0xd3];
        memw();
        uVar14 = *(uint *)(iVar12 + 0x414);
        memw();
        uVar16 = *(uint *)(iVar12 + 0x418);
        if ((*(uint *)(&DAT_3fcb1d50 + uVar9 * 0x3dc) >> 6 & 0x1f) != 0) {
          uVar6 = 0;
          do {
            if ((uVar14 & uVar16 & 0xffff & 1 << ((byte)uVar6 & 0xf)) != 0) {
              iVar11 = uVar6 * 0x20;
              puVar4 = (uint *)(iVar12 + 0x500 + iVar11);
              iVar5 = uVar6 * 0x38 + uVar9 * 0x3dc;
              memw();
              if ((*puVar4 & 0x8000) == 0) {
                memw();
                uVar24 = puVar4[2];
                puVar18 = &DAT_3fcb1da0 + uVar6 * 0x38 + uVar9 * 0x3dc;
                if (*(int *)(&DAT_3fcb1dc4 + iVar5) == 0) {
                  iStack_4c = *(int *)(&DAT_3fcb1db4 + iVar5);
                  iVar2 = FUN_4202ad74(puVar10,uVar6,puVar18,iStack_4c);
                  if ((iVar2 != 0) || ((uVar24 & 2) == 0)) goto LAB_403831b5;
                  memw();
                  puVar4[2] = uVar24;
                  if ((uVar24 & 1) == 0) {
                    if ((uVar24 & 4) == 0) {
                      if ((uVar24 & 8) == 0) {
                        if ((uVar24 & 0x10) != 0) {
                          if ((&DAT_3fcb1daa)[iVar5] != '\0') {
                            bVar7 = *(byte *)(*(int *)(iStack_4c + 0xc) + 3) & 3;
                            goto LAB_40382fd0;
                          }
                          goto LAB_4038312d;
                        }
                        if ((uVar24 & 0x20) == 0) {
                          if ((uVar24 & 0x40) == 0) {
                            if ((uVar24 & 0x80) != 0) goto LAB_40383140;
                            uVar22 = 0xfffffff7;
                            if ((uVar24 & 0x100) == 0) {
                              if ((uVar24 & 0x400) == 0) {
                                if ((uVar24 & 0x200) != 0) goto LAB_4038319c;
                                goto LAB_403831b5;
                              }
LAB_40383194:
                              uVar22 = 0xfffffff5;
                            }
LAB_4038319e:
                            *(undefined4 *)(iStack_4c + 0x30) = uVar22;
                            FUN_403837ac(iStack_4c);
                            goto LAB_403831a5;
                          }
                          iVar5 = uVar6 * 0x38 + uVar9 * 0x3dc;
                          if ((&DAT_3fcb1daa)[iVar5] == '\0') goto LAB_4038312d;
                          memw();
                          uVar9 = *(uint *)(iVar12 + 0x408);
                          iVar11 = *(int *)(iStack_4c + 0xc);
                          (&DAT_3fcb1dab)[iVar5] = 1;
                          *(ushort *)(iVar5 + 0x3fcb1dae) = (ushort)(uVar9 >> 3) & 0x7ff;
                          bVar15 = *(byte *)(iVar11 + 3);
                        }
                        else {
                          iVar5 = uVar6 * 0x38 + uVar9 * 0x3dc;
                          if ((&DAT_3fcb1daa)[iVar5] == '\0') goto LAB_403831b5;
LAB_4038309c:
                          memw();
                          uVar9 = *(uint *)(iVar12 + 0x408);
                          iVar11 = *(int *)(iStack_4c + 0xc);
                          (&DAT_3fcb1dab)[iVar5] = 1;
                          *(ushort *)(iVar5 + 0x3fcb1dae) = (ushort)(uVar9 >> 3) & 0x7ff;
                          bVar15 = *(byte *)(iVar11 + 3);
                        }
                        if ((bVar15 & 3) != 0) {
                          bVar15 = bVar15 & 3;
joined_r0x40382c5c:
                          if (1 < (byte)(bVar15 - 2)) goto LAB_403831b5;
                          iVar11 = *(int *)(iStack_4c + 0x1c);
                          iVar12 = *(int *)(iStack_4c + 0x28);
                          iVar5 = *(int *)(iStack_4c + 0x20);
                          goto LAB_40382f4c;
                        }
LAB_40383106:
                        iVar12 = *(int *)(iStack_4c + 0x28);
                        iVar5 = *(int *)(iStack_4c + 0x1c);
                        iVar11 = *(int *)(iStack_4c + 0x20);
                        uVar22 = *(undefined4 *)(iStack_4c + 0x18);
LAB_40383112:
                        FUN_4202affc(puVar10,uVar6,iStack_4c,uVar22,iVar5 + iVar12 + -8,iVar11);
                        goto LAB_403831a5;
                      }
                      *(undefined4 *)(iStack_4c + 0x30) = 0xfffffff8;
                      iVar12 = *(int *)(iStack_4c + 4);
                      if (*(int *)(iStack_4c + 0x2c) != 0) goto LAB_40382f84;
                      FUN_403840cc();
                      *(undefined4 *)(iVar12 + 0x1c) = 0;
                      *(undefined1 *)(iVar12 + 0x20) = 0;
                      if (*(int *)(iVar12 + 0x14) != 0) {
                        *(undefined4 *)(*(int *)(iVar12 + 0x14) + 4) = 0;
                        *(undefined4 *)(iVar12 + 0x14) = 0;
                      }
LAB_40382fa8:
                      *(undefined1 *)(iVar12 + 9) = 0;
                      FUN_403840e0();
                    }
                    else {
LAB_40383140:
                      iVar5 = *(int *)(iStack_4c + 0x2c);
                      *(undefined4 *)(iStack_4c + 0x30) = 0xfffffff4;
                      iVar12 = *(int *)(iStack_4c + 4);
joined_r0x40382f1a:
                      if (iVar5 == 0) {
LAB_40383159:
                        FUN_403840cc();
                        *(undefined1 *)(iVar12 + 0x20) = 0;
                        *(undefined4 *)(iVar12 + 0x1c) = 0;
                        if (*(int *)(iVar12 + 0x14) != 0) {
                          *(undefined4 *)(*(int *)(iVar12 + 0x14) + 4) = 0;
                          *(undefined4 *)(iVar12 + 0x14) = 0;
                        }
LAB_4038316e:
                        *(undefined1 *)(iVar12 + 9) = 0;
                        FUN_403840e0();
                      }
                      else {
LAB_4038314c:
                        FUN_4202c6e8(*(undefined4 *)(iVar12 + 0x10));
                      }
                    }
LAB_4038317a:
                    if (*(code **)(iStack_4c + 0x3c) != (code *)0x0) {
                      iVar12 = *(int *)(iStack_4c + 0x30);
                      if (-1 < iVar12) {
                        iVar12 = *(int *)(iStack_4c + 0x28);
                      }
                      (**(code **)(iStack_4c + 0x3c))(*(undefined4 *)(iStack_4c + 0x40),iVar12);
                    }
                  }
                  else {
                    iVar2 = *(int *)(iStack_4c + 0xc);
                    memw();
                    memw();
                    uVar24 = ((*(ushort *)(&DAT_3fcb1da2 + iVar5) - 1) - (puVar4[4] >> 0x13 & 0x3ff)
                             ) * (*(ushort *)(iVar2 + 4) & 0x7ff) + (puVar4[4] & 0x7ffff);
                    iVar12 = uVar24 + *(int *)(iStack_4c + 0x28);
                    memw();
                    uVar19 = puVar4[4];
                    *(int *)(iStack_4c + 0x28) = iVar12;
                    cVar8 = (&DAT_3fcb1da0)[iVar5];
                    if ((cVar8 == '\x02') || (*(int *)(iStack_4c + 0x18) == 0)) {
                      if (uVar24 < *(uint *)(iStack_4c + 0x20)) {
                        *(uint *)(iStack_4c + 0x20) = *(uint *)(iStack_4c + 0x20) - uVar24;
                      }
                      else {
                        *(undefined4 *)(iStack_4c + 0x20) = 0;
                      }
                    }
                    iVar5 = uVar6 * 0x38 + uVar9 * 0x3dc;
                    *(bool *)(iStack_4c + 0x10) = (uVar19 >> 0x1d & 3) != 0;
                    if ((&DAT_3fcb1dab)[iVar5] != '\0') {
                      iVar11 = (&DAT_3fcb2188)[uVar3 * 0xd3] + 0x500 + iVar11;
                      (&DAT_3fcb1dab)[iVar5] = 0;
                      memw();
                      memw();
                      *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) & 0xfffeffff;
                    }
                    bVar7 = *(byte *)(iVar2 + 3);
                    uVar24 = bVar7 & 3;
                    if ((bVar7 & 3) == 0) {
                      if (cVar8 == '\0') {
                        pcVar21 = *(char **)(iStack_4c + 0x18);
                        cVar8 = '\x03';
                        if (*(short *)(pcVar21 + 6) != 0) {
                          cVar8 = (*pcVar21 >> 7) + '\x02';
                        }
                        (&DAT_3fcb1da0)[uVar6 * 0x38 + uVar9 * 0x3dc] = cVar8;
                        FUN_4202affc(puVar10,uVar6,iStack_4c,pcVar21,
                                     *(undefined4 *)(iStack_4c + 0x1c),
                                     *(undefined4 *)(iStack_4c + 0x20));
                      }
                      else if (cVar8 == '\x02') {
                        iVar11 = *(int *)(iStack_4c + 0x20);
                        uVar22 = *(undefined4 *)(iStack_4c + 0x18);
                        iVar5 = *(int *)(iStack_4c + 0x1c);
                        if (((&DAT_3fcb1daa)[uVar6 * 0x38 + uVar9 * 0x3dc] != '\0') && (iVar11 != 0)
                           ) goto LAB_40383112;
                        (&DAT_3fcb1da0)[uVar6 * 0x38 + uVar9 * 0x3dc] = 3;
                        FUN_4202affc(puVar10,uVar6,iStack_4c,uVar22,iVar5);
                      }
                      else if (cVar8 == '\x04') {
                        (&DAT_3fcb1da0)[uVar6 * 0x38 + uVar9 * 0x3dc] = (char)uVar24;
                        *(uint *)(iStack_4c + 0x30) = uVar24;
                        iVar5 = *(int *)(iStack_4c + 0x2c);
                        iVar12 = *(int *)(iStack_4c + 4);
                        goto joined_r0x40382f1a;
                      }
                    }
                    else if (uVar24 != 1) {
                      if (((&DAT_3fcb1daa)[uVar6 * 0x38 + uVar9 * 0x3dc] == '\0') ||
                         (iVar5 = *(int *)(iStack_4c + 0x20), iVar5 == 0)) {
                        *(undefined4 *)(iStack_4c + 0x30) = 0;
                        iVar12 = *(int *)(iStack_4c + 4);
                        if (*(int *)(iStack_4c + 0x2c) != 0) goto LAB_4038314c;
                        goto LAB_40383159;
                      }
                      iVar11 = *(int *)(iStack_4c + 0x1c);
LAB_40382f4c:
                      FUN_4038325c(puVar10,uVar6,iStack_4c,iVar11 + iVar12,iVar5);
                    }
                  }
                  goto LAB_403831a5;
                }
              }
              else {
                memw();
                uVar24 = puVar4[2];
                puVar18 = &DAT_3fcb1da0 + uVar6 * 0x38 + uVar9 * 0x3dc;
                if (*(int *)(&DAT_3fcb1dc4 + iVar5) == 0) {
                  iStack_4c = *(int *)(&DAT_3fcb1db4 + iVar5);
                  iVar2 = FUN_4202ad74(puVar10,uVar6,puVar18,iStack_4c);
                  if ((iVar2 != 0) || ((uVar24 & 2) == 0)) goto LAB_403831b5;
                  memw();
                  puVar4[2] = uVar24;
                  if ((uVar24 & 1) == 0) {
                    if ((uVar24 & 4) != 0) goto LAB_40383140;
                    if ((uVar24 & 8) != 0) {
                      *(undefined4 *)(iStack_4c + 0x30) = 0xfffffff8;
                      iVar12 = *(int *)(iStack_4c + 4);
                      if (*(int *)(iStack_4c + 0x2c) != 0) goto LAB_4038314c;
                      FUN_403840cc();
                      *(undefined4 *)(iVar12 + 0x1c) = 0;
                      *(undefined1 *)(iVar12 + 0x20) = 0;
                      if (*(int *)(iVar12 + 0x14) != 0) {
                        *(undefined4 *)(*(int *)(iVar12 + 0x14) + 4) = 0;
                        *(undefined4 *)(iVar12 + 0x14) = 0;
                      }
                      goto LAB_4038316e;
                    }
                    if ((uVar24 & 0x10) != 0) {
                      bVar7 = *(byte *)(*(int *)(iStack_4c + 0xc) + 3) & 3;
                      if ((&DAT_3fcb1daa)[iVar5] == '\0') {
                        if ((bVar7 != 3) ||
                           ((*(int *)(iStack_4c + 0x28) == 0 &&
                            (memw(), *(uint *)(&DAT_3fcb1da4 + uVar6 * 0x38 + uVar9 * 0x3dc) ==
                                     (puVar4[4] & 0x7ffff))))) {
LAB_4038312d:
                          iVar5 = *(int *)(iStack_4c + 0x2c);
                          *(undefined4 *)(iStack_4c + 0x30) = 0xfffffff6;
                          iVar12 = *(int *)(iStack_4c + 4);
                          goto joined_r0x40382f1a;
                        }
LAB_40382c6b:
                        FUN_4038365c(puVar10,uVar6,puVar18,iStack_4c);
                      }
                      else {
LAB_40382fd0:
                        if (bVar7 == 2) {
                          iVar12 = *(int *)(iStack_4c + 0x28);
                          iVar5 = *(int *)(iStack_4c + 0x1c);
                          uVar22 = *(undefined4 *)(iStack_4c + 0x20);
                          (&DAT_3fcb1dab)[uVar6 * 0x38 + uVar9 * 0x3dc] = 0;
                          FUN_4038325c(puVar10,uVar6,iStack_4c,iVar5 + iVar12,uVar22);
                        }
                        else {
                          if (bVar7 == 3) {
                            memw();
                            uVar24 = puVar4[1];
                            (&DAT_3fcb1dab)[uVar6 * 0x38 + uVar9 * 0x3dc] = 0;
                            memw();
                            puVar4[1] = uVar24 & 0xfffeffff;
                            goto LAB_4038312d;
                          }
                          if (bVar7 != 0) goto LAB_403831b5;
                          iVar12 = *(int *)(iStack_4c + 0x28);
                          iVar5 = *(int *)(iStack_4c + 0x1c);
                          uVar25 = *(undefined4 *)(iStack_4c + 0x20);
                          uVar22 = *(undefined4 *)(iStack_4c + 0x18);
                          (&DAT_3fcb1dab)[uVar6 * 0x38 + uVar9 * 0x3dc] = 0;
                          FUN_4202affc(puVar10,uVar6,iStack_4c,uVar22,iVar5 + iVar12 + -8,uVar25);
                        }
                      }
                      goto LAB_403831a5;
                    }
                    if ((uVar24 & 0x20) != 0) {
                      iVar5 = uVar6 * 0x38 + uVar9 * 0x3dc;
                      bVar7 = *(byte *)(*(int *)(iStack_4c + 0xc) + 3);
                      bVar15 = bVar7 & 3;
                      if ((&DAT_3fcb1daa)[iVar5] == '\0') {
                        if (bVar15 != 3) goto LAB_403831b5;
                        goto LAB_40382c6b;
                      }
                      memw();
                      uVar9 = *(uint *)(iVar12 + 0x408);
                      (&DAT_3fcb1dab)[iVar5] = 1;
                      *(ushort *)(iVar5 + 0x3fcb1dae) = (ushort)(uVar9 >> 3) & 0x7ff;
                      if ((bVar7 & 3) != 0) goto joined_r0x40382c5c;
                      goto LAB_40383106;
                    }
                    if ((uVar24 & 0x40) != 0) {
                      iVar5 = uVar6 * 0x38 + uVar9 * 0x3dc;
                      if ((&DAT_3fcb1daa)[iVar5] != '\0') goto LAB_4038309c;
                      goto LAB_4038312d;
                    }
                    if ((uVar24 & 0x80) != 0) {
                      if (((((~*(byte *)(*(int *)(iStack_4c + 0xc) + 3) & 3) == 0) &&
                           (iVar12 = uVar6 * 0x38 + uVar9 * 0x3dc, (&DAT_3fcb1daa)[iVar12] == '\0'))
                          && (*(int *)(iStack_4c + 0x28) != 0)) &&
                         ((byte)(&DAT_3fcb1dc0)[iVar12] < 3)) {
                        (&DAT_3fcb1dc0)[iVar12] = (&DAT_3fcb1dc0)[iVar12] + 1;
                        *(undefined4 *)(&DAT_3fcb1dbc + iVar12) = 0;
                        iVar12 = FUN_403835cc(puVar10,uVar6,puVar18,iStack_4c);
                        if (iVar12 != 0) goto LAB_403831a5;
                      }
LAB_4038319c:
                      uVar22 = 0xfffffff4;
                      goto LAB_4038319e;
                    }
                    if ((uVar24 & 0x100) != 0) {
                      *(undefined4 *)(iStack_4c + 0x30) = 0xfffffff7;
                      iVar5 = *(int *)(iStack_4c + 0x2c);
                      iVar12 = *(int *)(iStack_4c + 4);
                      goto joined_r0x40382f1a;
                    }
                    if ((uVar24 & 0x400) == 0) {
                      if ((uVar24 & 0x200) == 0) goto LAB_403831b5;
                      iVar12 = FUN_40383620(puVar10,uVar6,puVar18,iStack_4c);
                      if (iVar12 == 0) goto LAB_4038319c;
                    }
                    else {
                      iVar12 = FUN_40383620(puVar10,uVar6,puVar18,iStack_4c);
                      if (iVar12 == 0) goto LAB_40383194;
                    }
                  }
                  else {
                    memw();
                    uVar24 = *(int *)(&DAT_3fcb1da4 + iVar5) -
                             (*(uint *)((&DAT_3fcb2188)[param_1 * 0xd3] + iVar11 + 0x510) & 0x7ffff)
                    ;
                    if (*(void **)(&DAT_3fcb1dbc + iVar5) != (void *)0x0) {
                      uVar24 = (uVar24 < 0x40) * uVar24 + (uint)(uVar24 >= 0x40) * 0x40;
                      memcpy(*(void **)(&DAT_3fcb1dbc + iVar5),&DAT_3fca658c + uVar6 * 0x40,uVar24);
                      iVar12 = (&DAT_3fcb2188)[uVar3 * 0xd3];
                      *(undefined4 *)(&DAT_3fcb1dbc + iVar5) = 0;
                      puVar4 = (uint *)(iVar12 + 0x500 + iVar11);
                    }
                    memw();
                    iVar5 = uVar6 * 0x38 + uVar9 * 0x3dc;
                    *(bool *)(iStack_4c + 0x10) = (puVar4[4] >> 0x1d & 3) != 0;
                    cVar8 = (&DAT_3fcb1dab)[iVar5];
                    iVar12 = uVar24 + *(int *)(iStack_4c + 0x28);
                    iVar2 = *(int *)(iStack_4c + 0x20) - uVar24;
                    *(int *)(iStack_4c + 0x28) = iVar12;
                    *(int *)(iStack_4c + 0x20) = iVar2;
                    if (cVar8 != '\0') {
                      iVar11 = (&DAT_3fcb2188)[uVar3 * 0xd3] + 0x500 + iVar11;
                      (&DAT_3fcb1dab)[iVar5] = 0;
                      memw();
                      memw();
                      *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) & 0xfffeffff;
                    }
                    iVar5 = *(int *)(iStack_4c + 0xc);
                    uVar19 = *(byte *)(iVar5 + 3) & 3;
                    if ((*(byte *)(iVar5 + 3) & 3) == 0) {
                      iVar11 = uVar6 * 0x38 + uVar9 * 0x3dc;
                      if ((&DAT_3fcb1da0)[iVar11] == '\x01') {
                        uVar22 = *(undefined4 *)(iStack_4c + 0x18);
                        iVar23 = *(int *)(iStack_4c + 0x1c);
                        if ((&DAT_3fcb1daa)[iVar11] == '\0') {
LAB_40382ad0:
                          (&DAT_3fcb1da0)[uVar6 * 0x38 + uVar9 * 0x3dc] = 4;
                        }
                        else {
                          uVar20 = 1;
                          if (iVar2 == 0) {
                            uVar20 = uVar19;
                          }
                          if ((uVar20 == 0) || ((*(ushort *)(iVar5 + 4) & 0x7ff) != uVar24))
                          goto LAB_40382ad0;
                          iVar23 = iVar23 + iVar12 + -8;
                        }
                        FUN_4202affc(puVar10,uVar6,iStack_4c,uVar22,iVar23);
                      }
                      else if ((&DAT_3fcb1da0)[iVar11] == '\x03') {
                        (&DAT_3fcb1da0)[iVar11] = (char)uVar19;
                        iVar5 = *(int *)(iStack_4c + 0x2c);
                        memw();
                        DAT_3fcb1d40 = uVar24;
                        *(uint *)(iStack_4c + 0x30) = uVar19;
                        iVar12 = *(int *)(iStack_4c + 4);
                        goto joined_r0x40382f1a;
                      }
                    }
                    else if (uVar19 != 1) {
                      if ((((&DAT_3fcb1daa)[uVar6 * 0x38 + uVar9 * 0x3dc] == '\0') || (iVar2 == 0))
                         || ((*(ushort *)(iVar5 + 4) & 0x7ff) != uVar24)) {
                        *(undefined4 *)(iStack_4c + 0x30) = 0;
                        iVar12 = *(int *)(iStack_4c + 4);
                        if (*(int *)(iStack_4c + 0x2c) == 0) {
                          FUN_403840cc();
                          *(undefined4 *)(iVar12 + 0x1c) = 0;
                          *(undefined1 *)(iVar12 + 0x20) = 0;
                          if (*(int *)(iVar12 + 0x14) != 0) {
                            *(undefined4 *)(*(int *)(iVar12 + 0x14) + 4) = 0;
                            *(undefined4 *)(iVar12 + 0x14) = 0;
                          }
                          goto LAB_40382fa8;
                        }
LAB_40382f84:
                        FUN_4202c6e8(*(undefined4 *)(iVar12 + 0x10));
                        goto LAB_4038317a;
                      }
                      FUN_4038325c(puVar10,uVar6,iStack_4c,*(int *)(iStack_4c + 0x1c) + iVar12,iVar2
                                  );
                    }
                  }
LAB_403831a5:
                  iVar12 = (&DAT_3fcb2188)[uVar3 * 0xd3];
                  goto LAB_403831b5;
                }
              }
              FUN_40383730(puVar10,uVar6,puVar18,uVar24);
              iVar12 = (&DAT_3fcb2188)[uVar3 * 0xd3];
            }
LAB_403831b5:
            uVar9 = (uint)(byte)(&DAT_3fcb218c)[uVar3 * 0x34c];
            uVar6 = uVar6 + 1;
          } while ((uVar6 & 0xff) < (*(uint *)(&DAT_3fcb1d50 + uVar9 * 0x3dc) >> 6 & 0x1f));
        }
        memw();
        *(undefined4 *)(iVar12 + 0x14) = 0x2000000;
      }
      if ((uVar1 & 8) != 0) {
        memw();
        *(undefined4 *)((&DAT_3fcb2188)[uVar3 * 0xd3] + 0x14) = 8;
        FUN_4038f204(uVar3);
      }
      if ((int)uVar1 < 0) {
        iVar12 = (&DAT_3fcb2188)[uVar3 * 0xd3];
        memw();
        *(undefined4 *)(iVar12 + 0x14) = 0x80000000;
        memw();
        memw();
        *(uint *)(iVar12 + 0x18) = *(uint *)(iVar12 + 0x18) & 0x7fffffff;
        FUN_4202c5a0(puVar10,0);
        memw();
        memw();
        *(uint *)(iVar12 + 0x440) = *(uint *)(iVar12 + 0x440) & 0xffffff11 | 0x40;
        FUN_4203eee0(uVar3);
      }
    }
  }
  return;
}
