/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42014364 FUN_42014364 */

/* WARNING: Removing unreachable block (ram,0x42014f51) */
/* WARNING: Type propagation algorithm not settling */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_42014364(short *param_1,undefined4 param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  short sVar5;
  ulonglong uVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  size_t __n;
  char cVar12;
  byte bVar13;
  ushort *puVar14;
  uint uVar15;
  int iVar16;
  byte *pbVar17;
  char cVar18;
  uint uVar19;
  uint uVar20;
  size_t sVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte bVar27;
  byte bVar28;
  short *psVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  byte *pbVar33;
  byte bVar34;
  ushort uVar35;
  ushort uVar36;
  ushort *puVar37;
  int iVar38;
  byte *pbVar39;
  char cVar40;
  uint uVar41;
  int iVar42;
  byte *pbVar43;
  byte *pbVar44;
  byte bVar45;
  int iVar46;
  int iVar47;
  uint uVar48;
  byte bVar49;
  char cVar50;
  int iVar51;
  uint uVar52;
  ulonglong uVar53;
  byte *pbStack_2e4;
  uint uStack_2e0;
  uint uStack_2d4;
  byte bStack_2c8;
  uint uStack_2c4;
  uint uStack_2c0;
  uint uStack_2bc;
  ushort *puStack_2ac;
  char *pcStack_28c;
  uint uStack_288;
  short *psStack_280;
  uint uStack_27c;
  byte local_244 [24];
  byte abStack_22c [24];
  ushort local_214 [16];
  ushort local_1f4 [16];
  ushort local_1d4 [24];
  byte local_1a4 [15];
  byte local_195 [63];
  byte abStack_156 [66];
  byte local_114 [62];
  byte abStack_d6 [80];
  byte abStack_86 [12];
  ushort uStack_7a;
  undefined1 uStack_78;
  undefined1 auStack_77 [83];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  uVar52 = 0;
  FUN_40386b38(&DAT_3fca512c,0xffffffff);
  psVar29 = &DAT_3fcc2a78;
  psStack_280 = &DAT_3fcc2a78;
  iVar51 = 0;
  do {
    sVar2 = *psVar29;
    bVar3 = iVar51 != 3;
    bVar4 = bVar3 && sVar2 != 0;
    uStack_2c0 = (uint)bVar4;
    psVar29 = psVar29 + 0x38;
    iVar51 = iVar51 + 1;
  } while (bVar3 && sVar2 != 0);
  uVar52 = uVar52 & 0xffffcfff;
  FUN_40386c40(&DAT_3fca512c);
  iVar51 = DAT_3fcc2c38;
  if (sVar2 != 0) {
LAB_420155b8:
    memw();
    memw();
    if (iStack_24 != DAT_3fcb12a0) {
      FUN_403754e0();
    }
    return uStack_2c0;
  }
  uVar19 = (uint)*(byte *)(param_1 + 1);
  iVar46 = (int)*param_1;
  uVar22 = (uint)*(char *)(uVar19 * 0x10c + DAT_3fcc2c38 + 0x3e0);
  if ((-1 < (int)uVar22) && (param_1 == (short *)((uVar22 & 0xffff) * 0xc6 + DAT_3fcc2c38))) {
    pcStack_28c = (char *)(DAT_3fcc2c38 + uVar19 * 0x10c + 0x446);
    puStack_2ac = (ushort *)(DAT_3fcc2c38 + uVar19 * 0x10c + 0x414);
    if (*(short *)(iVar46 * 0x28 + DAT_3fcc2c38 + 0x80e) == 0) {
      uStack_288 = 1;
      goto LAB_4201447d;
    }
    iVar16 = 2;
    uStack_288 = uStack_2c0;
    uStack_27c = uStack_2c0;
    do {
      uVar52 = uVar52 & 0xffffcfff;
      FUN_42014014(param_1,uStack_288);
      uVar22 = (uint)*(byte *)((int)param_1 + 3);
      if (uVar22 != 0) {
        iVar8 = (int)param_1 + iVar16;
        puVar37 = local_1f4;
        uVar23 = 0;
        do {
          bVar27 = *(byte *)(iVar8 + 6);
          uVar35 = (ushort)bVar27;
          if ((char)bVar27 < '\0') {
            uVar31 = 0x800000;
            uVar30 = 0;
            if (bVar27 != 0x80) {
              uVar20 = (uint)(byte)(-(bVar27 + 0x80) ^ 0xff);
              while( true ) {
                uVar24 = uVar30 * 0x112b9 + (int)((ulonglong)uVar31 * 0x112b9 >> 0x20);
                uVar31 = (uint)(CONCAT44(uVar24,uVar31 * 0x112b9) >> 0x10);
                uVar30 = uVar24 >> 0x10;
                if (uVar20 == 0 || (bool)((byte)(uVar52 >> 4) & 1)) break;
                uVar20 = uVar20 - 1;
              }
              uVar35 = (ushort)uVar24;
            }
          }
          *puVar37 = uVar35;
          uVar23 = uVar23 + 1 & 0xff;
          iVar8 = iVar8 + 7;
          puVar37 = puVar37 + 1;
        } while ((uVar23 < uVar22) && (uVar23 != 0x10));
      }
      uVar30 = (uint)*(byte *)(uVar19 * 0x10c + iVar51 + 0x3e1);
      cVar12 = *pcStack_28c;
      uVar35 = *(ushort *)(pcStack_28c + 0x1e);
      iVar47 = (uVar30 < 0x18) * uVar30 + (uint)(uVar30 >= 0x18) * 0x18;
      iVar8 = (uVar22 < 0x10) * uVar22 + (uint)(uVar22 >= 0x10) * 0x10;
      iVar10 = 0;
      uVar23 = 0xff;
      if (uVar30 == 0) {
        uStack_2c4 = 0xff;
      }
      else {
        iVar11 = 1;
        if (iVar47 != 0) {
          iVar11 = (iVar47 - 1U & 0xff) + 1;
        }
        do {
          uVar31 = (uint)*(byte *)((int)puStack_2ac + iVar10 + -0x30);
          iVar10 = iVar10 + 1;
          if (uVar31 != 0) {
            uVar23 = (uVar31 < uVar23) * uVar31 + (uVar31 >= uVar23) * uVar23 & 0xff;
          }
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
        pbVar26 = local_244;
        iVar11 = 0;
        iVar10 = (iVar47 - 1U & 0xff) + 1;
        if (iVar47 == 0) {
          iVar10 = 1;
        }
        do {
          iVar10 = iVar10 + -1;
          uVar31 = (uint)*(byte *)((int)puStack_2ac + iVar11 + -0x30);
          bVar27 = -((uVar23 + 3 < uVar31) + -1);
          if (uVar31 == 0) {
            bVar27 = bVar4;
          }
          *pbVar26 = bVar27;
          iVar11 = iVar11 + 1;
          pbVar26 = pbVar26 + 1;
        } while (iVar10 != 0 && !(bool)((byte)(uVar52 >> 4) & 1));
        uStack_2c4 = 0xff;
        iVar11 = 0;
        iVar10 = (iVar47 - 1U & 0xff) + 1;
        if (iVar47 == 0) {
          iVar10 = 1;
        }
        do {
          iVar10 = iVar10 + -1;
          uVar23 = (uint)*(byte *)((int)puStack_2ac + iVar11 + -0x30);
          iVar11 = iVar11 + 1;
          if (uVar23 != 0) {
            uStack_2c4 = (uVar23 < uStack_2c4) * uVar23 + (uVar23 >= uStack_2c4) * uStack_2c4 & 0xff
            ;
          }
        } while (iVar10 != 0 && !(bool)((byte)(uVar52 >> 4) & 1));
      }
      pbStack_2e4 = abStack_86 + 2;
      if (cVar12 != '\0') {
        cVar50 = '\0';
        do {
          sVar2 = (short)((uStack_27c ^ 1) << 3);
          if (uVar22 == 0) {
            if (uVar30 == 0) goto LAB_42014b75;
            uVar31 = 0;
            uVar23 = uStack_2c0;
LAB_4201468f:
            iVar11 = 0;
            pbVar26 = local_244;
            uVar20 = 0;
            iVar10 = (iVar47 - 1U & 0xff) + 1;
            puVar37 = puStack_2ac;
            if (iVar47 == 0) {
              iVar10 = 1;
            }
            do {
              iVar10 = iVar10 + -1;
              uVar24 = (uint)*(byte *)((int)puStack_2ac + iVar11 + -0x30);
              if (uVar24 != 0) {
                if (cVar12 == '\x01') {
                  bVar27 = *pbVar26;
                  uVar36 = *puVar37;
LAB_420146e9:
                  local_1d4[uVar20] = uVar36;
                  abStack_22c[uVar20] = bVar27;
                  uVar20 = uVar20 + 1 & 0xff;
                }
                else if (*(char *)((int)puStack_2ac + iVar11 + -0x18) == cVar50) {
                  bVar27 = *pbVar26;
                  uVar36 = *puVar37;
                  if (((cVar50 != '\0') || (bVar27 != 0)) || (uVar36 + uVar24 + 3 < (uint)uVar35))
                  goto LAB_420146e9;
                }
              }
              iVar11 = iVar11 + 1;
              pbVar26 = pbVar26 + 1;
              puVar37 = puVar37 + 1;
            } while (iVar10 != 0 && !(bool)((byte)(uVar52 >> 4) & 1));
            if ((2 < uVar20) || (uVar23 == 0)) {
              if ((2 < uVar20 && uVar31 != 0) &&
                 (((uVar20 - 1 & 0xff) < 0x40 && ((uVar31 - 1 & 0xff) < 0x20)))) {
                pbVar33 = local_195 + 1;
                uVar20 = uVar20 - 1 & 0xff;
                pbVar26 = pbVar33;
                uVar23 = 0;
                while( true ) {
                  *pbVar26 = (byte)uVar23;
                  pbVar26 = pbVar26 + 1;
                  uVar24 = uVar23 + 1 & 0xff;
                  if (uVar20 == 0 || (bool)((byte)(uVar52 >> 4) & 1)) break;
                  uVar20 = uVar20 - 1;
                  uVar23 = uVar24;
                }
                uVar20 = 0;
                pbVar26 = pbVar33;
                if (uVar24 != 1) {
                  do {
                    iVar10 = uVar20 + 1;
                    pbVar39 = pbVar26;
                    do {
                      bVar27 = pbVar39[1];
                      if (local_1d4[*pbVar39] <= local_1d4[bVar27]) break;
                      pbVar39[1] = *pbVar39;
                      *pbVar39 = bVar27;
                      pbVar39 = pbVar39 + -1;
                      iVar10 = iVar10 + -1;
                    } while (iVar10 != 0);
                    uVar20 = uVar20 + 1;
                    pbVar26 = pbVar26 + 1;
                  } while (uVar20 != uVar23);
                }
                uVar20 = 0;
                uStack_2e0 = 0;
                bVar27 = 0;
                do {
                  bVar28 = abStack_22c[*pbVar33];
                  abStack_d6[uVar20 + 2] = (byte)uStack_2e0;
                  pbStack_2e4[uVar20] = (byte)(uStack_2e0 + 1);
                  abStack_156[uVar20 + 2] = bVar28;
                  uVar20 = uVar20 + 1 & 0xff;
                  bVar27 = bVar28 | bVar27;
                  if (1 < uVar20) {
                    pbVar39 = abStack_156 + uVar20;
                    uVar15 = (uint)abStack_d6[uVar20 + 1];
                    iVar10 = (uVar20 - 2 & 0xff) + 1;
                    pbVar26 = pbStack_2e4 + (uVar20 - 2);
                    pbVar44 = abStack_d6 + uVar20;
                    do {
                      iVar11 = pbVar26[1] - uVar15;
                      uVar15 = (uint)*pbVar44;
                      bVar28 = *pbVar39;
                      bVar49 = pbVar39[1];
                      if (iVar11 * (uint)bVar28 <= (*pbVar26 - uVar15) * (uint)bVar49) break;
                      *pbVar26 = pbVar26[1];
                      *pbVar39 = bVar28 + bVar49;
                      uVar20 = uVar20 - 1 & 0xff;
                      pbVar39 = pbVar39 + -1;
                      pbVar26 = pbVar26 + -1;
                      pbVar44 = pbVar44 + -1;
                      iVar10 = iVar10 + -1;
                    } while (iVar10 != 0);
                  }
                  pbVar33 = pbVar33 + 1;
                  bVar3 = uVar23 != uStack_2e0;
                  uStack_2e0 = uStack_2e0 + 1 & 0xff;
                } while (bVar3);
                if (bVar27 != 0) {
                  uVar23 = 1;
                  if (3 < uVar24) {
                    uVar23 = uVar24 >> 2;
                  }
                  if (1 < uVar20) {
                    pbVar33 = pbStack_2e4 + (uVar20 - 2);
                    pbVar39 = abStack_d6 + uVar20;
                    pbVar26 = abStack_156 + uVar20;
                    iVar10 = (uVar20 - 2 & 0xff) + 1;
                    do {
                      bVar27 = *pbVar26;
                      uVar24 = (uint)pbVar33[1] - (uint)pbVar39[1];
                      bVar28 = pbVar26[1];
                      if (((int)uVar23 <= (int)uVar24) &&
                         ((uint)bVar27 * (uVar24 & 0xffff) <=
                          ((uint)*pbVar33 - (uint)*pbVar39) * (uint)bVar28)) break;
                      *pbVar33 = pbVar33[1];
                      *pbVar26 = bVar27 + bVar28;
                      uVar20 = uVar20 - 1 & 0xff;
                      pbVar33 = pbVar33 + -1;
                      pbVar39 = pbVar39 + -1;
                      pbVar26 = pbVar26 + -1;
                      iVar10 = iVar10 + -1;
                    } while (iVar10 != 0);
                  }
                  pbVar26 = local_114;
                  bVar27 = 0;
                  iVar10 = (uVar31 - 1 & 0xff) + 1;
                  pbVar33 = pbVar26;
                  do {
                    *pbVar33 = bVar27;
                    bVar27 = bVar27 + 1;
                    pbVar33 = pbVar33 + 1;
                    iVar10 = iVar10 + -1;
                  } while (iVar10 != 0);
                  uVar23 = 0;
                  pbVar33 = pbVar26;
                  if (uVar31 != 1) {
                    do {
                      iVar10 = uVar23 + 1;
                      pbVar39 = pbVar33;
                      do {
                        bVar27 = pbVar39[1];
                        if (local_214[*pbVar39] <= local_214[bVar27]) break;
                        pbVar39[1] = *pbVar39;
                        *pbVar39 = bVar27;
                        pbVar39 = pbVar39 + -1;
                        iVar10 = iVar10 + -1;
                      } while (iVar10 != 0);
                      uVar23 = uVar23 + 1;
                      pbVar33 = pbVar33 + 1;
                    } while ((uVar31 - 1 & 0xff) != uVar23);
                  }
                  uVar23 = (uint)local_195[1];
                  iVar10 = uVar31 * 2;
                  iVar11 = 1;
                  if (uVar20 != 0) {
                    do {
                      pbVar44 = abStack_156 + 2;
                      pbVar39 = abStack_d6 + 2;
                      uVar31 = 0;
                      pbVar33 = pbStack_2e4;
                      do {
                        if (((uint)*pbVar33 - (uint)*pbVar39) * iVar11 <= (uint)*pbVar44 * iVar10) {
                          if (uVar20 != uVar31) {
                            uVar31 = (uint)abStack_d6[uVar31 + 2];
                            if (uVar31 == 0) {
                              uVar36 = local_1d4[uVar23];
                            }
                            else {
                              uVar36 = (ushort)((uint)local_1d4[local_195[uVar31]] +
                                                (uint)local_1d4[local_195[uVar31 + 1]] >> 1);
                            }
                            local_214[*pbVar26] = sVar2 + uVar36;
                          }
                          break;
                        }
                        uVar31 = uVar31 + 1 & 0xff;
                        pbVar44 = pbVar44 + 1;
                        pbVar33 = pbVar33 + 1;
                        pbVar39 = pbVar39 + 1;
                      } while (uVar31 != uVar20);
                      pbVar26 = pbVar26 + 1;
                      iVar11 = iVar11 + 2;
                    } while (iVar11 != iVar10 + 1);
                  }
                  pbVar26 = local_1a4;
                  uVar23 = iVar10 - 2U >> 1;
                  puVar37 = local_214;
                  while( true ) {
                    local_1f4[*pbVar26] = *puVar37;
                    pbVar26 = pbVar26 + 1;
                    puVar37 = puVar37 + 1;
                    if (uVar23 == 0 || (bool)((byte)(uVar52 >> 4) & 1)) break;
                    uVar23 = uVar23 - 1;
                  }
                }
              }
            }
            else if ((cVar50 != '\0') && (uStack_2c4 != 0xff)) goto LAB_42014769;
          }
          else {
            while( true ) {
              while( true ) {
                iVar11 = 0;
                puVar37 = local_1f4;
                iVar10 = (iVar8 - 1U & 0xff) + 1;
                uVar23 = 0;
                if (iVar8 == 0) {
                  iVar10 = 1;
                }
                do {
                  iVar10 = iVar10 + -1;
                  uVar31 = uVar23;
                  if (*(char *)((int)puStack_2ac + iVar11 + 0x33) == cVar50) {
                    uVar31 = uVar23 + 1 & 0xff;
                    uVar36 = *puVar37;
                    local_1a4[uVar23] = (byte)iVar11;
                    local_214[uVar23] = uVar36;
                  }
                  iVar11 = iVar11 + 1;
                  puVar37 = puVar37 + 1;
                  uVar23 = uVar31;
                } while (iVar10 != 0 && !(bool)((byte)(uVar52 >> 4) & 1));
                if (uVar30 != 0) {
                  uVar23 = (uint)(uVar31 != 0);
                  goto LAB_4201468f;
                }
                if (uVar31 != 0) break;
                cVar50 = cVar50 + '\x01';
                if (cVar12 == cVar50) goto LAB_42014b9d;
              }
              if ((cVar50 != '\0') && (uStack_2c4 != 0xff)) break;
              cVar50 = cVar50 + '\x01';
              if (cVar12 == cVar50) goto LAB_42014b69;
            }
LAB_42014769:
            if (uStack_2c4 < uVar35) {
              pbVar26 = local_1a4;
              iVar10 = (uVar31 - 1 & 0xff) + 1;
              if (uVar31 == 0) {
                iVar10 = 1;
              }
              do {
                iVar10 = iVar10 + -1;
                bVar27 = *pbVar26;
                pbVar26 = pbVar26 + 1;
                local_1f4[bVar27] = (uVar35 + sVar2) - (short)uStack_2c4;
              } while (iVar10 != 0 && !(bool)((byte)(uVar52 >> 4) & 1));
            }
          }
          cVar50 = cVar50 + '\x01';
        } while (cVar12 != cVar50);
      }
LAB_42014b69:
      if (uVar22 != 0) {
LAB_42014b9d:
        iVar16 = (int)param_1 + iVar16;
        bVar27 = 0;
        puVar37 = local_1f4;
        do {
          uVar22 = (uint)*puVar37;
          uVar23 = 0x80;
          cVar12 = (char)*puVar37;
          cVar50 = -0x80;
          if (0x7f < uVar22) {
            while( true ) {
              cVar18 = cVar50;
              cVar12 = cVar18 + '\x01';
              uVar31 = 0x800000;
              uVar30 = 0;
              cVar50 = -0x80;
              do {
                uVar20 = uVar30 * 0x112b9 + (int)((ulonglong)uVar31 * 0x112b9 >> 0x20);
                uVar31 = (uint)(CONCAT44(uVar20,uVar31 * 0x112b9) >> 0x10);
                uVar30 = uVar20 >> 0x10;
                bVar3 = cVar50 != cVar18;
                cVar50 = cVar50 + '\x01';
              } while (bVar3);
              if (uVar22 < uVar20) break;
              if (cVar12 == -1) goto LAB_42014c54;
              uVar31 = 0x800000;
              uVar30 = 0;
              cVar40 = -0x80;
              do {
                uVar23 = uVar30 * 0x112b9 + (int)((ulonglong)uVar31 * 0x112b9 >> 0x20);
                uVar31 = (uint)(CONCAT44(uVar23,uVar31 * 0x112b9) >> 0x10);
                uVar30 = uVar23 >> 0x10;
                bVar3 = cVar40 != cVar18;
                cVar40 = cVar40 + '\x01';
                cVar50 = cVar12;
              } while (bVar3);
            }
            if ((-1 < (int)(uVar22 - uVar23)) && ((uVar22 - uVar23) * 2 < uVar20 - uVar23)) {
              cVar12 = cVar18;
            }
          }
LAB_42014c54:
          *(char *)(iVar16 + 6) = cVar12;
          bVar27 = bVar27 + 1;
          puVar37 = puVar37 + 1;
          iVar16 = iVar16 + 7;
        } while ((bVar27 < *(byte *)((int)param_1 + 3)) && (bVar27 != 0x10));
      }
LAB_42014b75:
      uStack_288 = uStack_288 + 1;
      if (uStack_27c == 1) {
        puStack_2ac = (ushort *)uStack_27c;
        goto LAB_42014c99;
      }
LAB_4201447d:
      pcStack_28c = pcStack_28c + 0x84;
      puStack_2ac = puStack_2ac + 0x42;
      if (*(short *)(iVar46 * 0x28 + iVar51 + 0x810) == 0) goto LAB_4201444c;
      uStack_27c = 1;
      iVar16 = 5;
    } while( true );
  }
  puStack_2ac = (ushort *)0x0;
LAB_42014c99:
  pbStack_2e4 = abStack_86 + 2;
  bVar27 = *(byte *)(iVar46 * 0x28 + iVar51 + 0x80b);
  uVar30 = (uint)bVar27;
  uVar19 = uVar30 & 1;
  uVar23 = (uVar30 & 4) >> 2;
  uVar22 = (uVar30 & 2) >> 1;
  iVar10 = uVar19 + 2;
  iVar8 = iVar10 + uVar22 + uVar23;
  uVar31 = uVar30 & 7;
  iVar47 = 0;
  iVar16 = DAT_3fcc2c38;
  do {
    if (iVar47 == 0) goto LAB_42014d0c;
    while( true ) {
      if ((uVar31 & (byte)(&DAT_3c0562c4)[iVar47]) == 0) goto LAB_4201540c;
LAB_42014d0c:
      uVar24 = (uint)*(byte *)((int)param_1 + 3);
      sVar21 = (uVar24 < 0x10) * uVar24 + (uint)(uVar24 >= 0x10) * 0x10;
      uVar20 = (uint)(iVar47 == 3);
      iVar11 = uVar20 << 5;
      if (puStack_2ac == (ushort *)0x0) break;
      iVar11 = uVar20 * 0x20;
      uVar15 = (uint)*(byte *)(param_1 + 1);
      if (*(char *)(iVar16 + uVar20 * 0x84 + uVar15 * 0x10c + 0x446) == '\0') break;
      iVar32 = *param_1 * 0x28 + iVar16;
      if (iVar47 == 3) {
        sVar2 = *(short *)(iVar32 + 0x810);
      }
      else {
        sVar2 = *(short *)(iVar32 + 0x80e);
      }
      if (sVar2 == 0) break;
      iVar11 = 0x84;
      if (uVar20 == 0) {
        iVar11 = 0;
      }
      uVar52 = uVar52 & 0xffffcfff;
      memcpy(local_114,(void *)(iVar16 + uVar15 * 0x10c + 0x447 + iVar11),0x10);
      uVar41 = (uint)*(byte *)(param_1 + 1);
      bVar28 = *(byte *)(iVar16 + uVar20 * 0x84 + uVar15 * 0x10c + 0x446);
      if (uVar24 != 0) goto LAB_42014fe5;
      if (iVar47 != 0) {
        if (bVar28 != 0) goto LAB_4201502e;
        goto LAB_420153ef;
      }
      if (bVar28 != 0) {
        iVar16 = iVar46 * 5 + uVar41;
        iVar11 = iVar46 * 0x14 + uVar41;
        goto LAB_4201505a;
      }
      iVar47 = 1;
      iVar16 = DAT_3fcc2c38;
    }
    uVar52 = uVar52 & 0xffffcfff;
    memset(local_114,0,0x10);
    uVar20 = (uint)*(byte *)((int)param_1 + 3);
    iVar11 = iVar11 + 0x86;
    __n = (uVar20 < 0x10) * uVar20 + (uint)(uVar20 >= 0x10) * 0x10;
    if (uVar20 == 0) goto LAB_42014f75;
    uVar52 = uVar52 & 0xffffcfff;
    memset(local_114,0,__n);
    bVar28 = 0;
    pbVar26 = pbStack_2e4;
    iVar16 = 1;
    if (__n != 0) {
      iVar16 = (__n - 1 & 0xff) + 1;
    }
    do {
      iVar16 = iVar16 + -1;
      *pbVar26 = bVar28;
      bVar28 = bVar28 + 1;
      pbVar26 = pbVar26 + 1;
    } while (iVar16 != 0 && !(bool)((byte)(uVar52 >> 4) & 1));
    uVar15 = 1;
    pbVar26 = pbStack_2e4;
    if (uVar20 != 1) {
      do {
        pbVar39 = pbVar26 + 1;
        pbVar33 = pbVar26 + ((uint)pbStack_2e4 ^ 0xffffffff) + 2;
        do {
          bVar28 = pbVar26[1];
          if (*(ushort *)((int)param_1 + (uint)*pbVar26 * 2 + iVar11) <=
              *(ushort *)((int)param_1 + (uint)bVar28 * 2 + iVar11)) break;
          pbVar26[1] = *pbVar26;
          *pbVar26 = bVar28;
          pbVar26 = pbVar26 + -1;
          pbVar33 = pbVar33 + -1;
        } while (pbVar33 != (byte *)0x0);
        uVar15 = uVar15 + 1 & 0xff;
        pbVar26 = pbVar39;
      } while (uVar15 < __n);
    }
    puVar14 = local_1d4;
    iVar16 = (__n - 1 & 0xff) + 1;
    puVar37 = puVar14;
    pbVar26 = pbStack_2e4;
    if (__n == 0) {
      iVar16 = 1;
    }
    do {
      iVar16 = iVar16 + -1;
      bVar28 = *pbVar26;
      pbVar26 = pbVar26 + 1;
      *puVar37 = *(ushort *)((int)param_1 + (uint)bVar28 * 2 + iVar11);
      puVar37 = puVar37 + 1;
    } while (iVar16 != 0 && !(bool)((byte)(uVar52 >> 4) & 1));
    iVar11 = 0;
    iVar16 = (__n - 1 & 0xff) + 1;
    puVar37 = puVar14;
    if (__n == 0) {
      iVar16 = 1;
    }
    do {
      iVar16 = iVar16 + -1;
      uVar35 = *puVar37;
      puVar37 = puVar37 + 1;
      iVar11 = iVar11 + (uint)uVar35;
    } while (iVar16 != 0 && !(bool)((byte)(uVar52 >> 4) & 1));
    if (uVar20 == 1) {
LAB_42014f75:
      bVar28 = 1;
    }
    else {
      iVar16 = 0;
      uStack_2d4 = 0;
      uVar6 = 0;
      uVar41 = 0;
      uVar20 = __n - 1;
      uVar15 = 1;
      do {
        uVar41 = uVar41 + *puVar14;
        if ((((uVar15 & 0xff) != 1) && (1 < (int)uVar20)) && (*puVar14 + 4 < (uint)puVar14[1])) {
          uVar9 = iVar11 - uVar41;
          iVar42 = uVar15 * uVar20;
          iVar38 = (int)((ulonglong)((longlong)iVar42 * 10) >> 0x20);
          iVar32 = ((iVar16 * uVar9 + (int)((ulonglong)uVar9 * (ulonglong)uVar15 >> 0x20)) -
                   (int)((ulonglong)uVar41 * (ulonglong)uVar20 >> 0x20)) -
                   (uint)(uVar9 * uVar15 < uVar41 * uVar20);
          uVar9 = uVar9 * uVar15 - uVar41 * uVar20;
          if ((iVar38 <= iVar32) && ((iVar38 != iVar32 || ((uint)(iVar42 * 10) <= uVar9)))) {
            uVar52 = uVar52 & 0xffffcfff;
            uVar53 = __udivdi3(uVar9 * uVar9,
                               iVar32 * uVar9 * 2 +
                               (int)((ulonglong)uVar9 * (ulonglong)uVar9 >> 0x20),iVar42,
                               (int)((ulonglong)uVar20 * (ulonglong)uVar15 >> 0x20));
            if (uVar6 < uVar53) {
              uStack_2d4 = uVar15 & 0xff;
              uVar6 = uVar53;
            }
          }
        }
        uVar9 = uVar15 + 1;
        puVar14 = puVar14 + 1;
        uVar20 = uVar20 - 1;
        iVar16 = (uint)(uVar9 < uVar15) + iVar16;
        uVar15 = uVar9;
      } while ((uVar9 & 0xff) < __n);
      if (uStack_2d4 == 0) goto LAB_42014f75;
      if (uStack_2d4 < __n) {
        pbVar33 = pbStack_2e4 + uStack_2d4;
        pbVar26 = pbStack_2e4 + ((((__n - 1) - uStack_2d4 & 0xff) + uStack_2d4) - (int)pbVar33);
        while( true ) {
          bVar28 = *pbVar33;
          pbVar33 = pbVar33 + 1;
          local_114[bVar28] = 1;
          if (pbVar26 == (byte *)0x0 || (bool)((byte)(uVar52 >> 4) & 1)) break;
          pbVar26 = pbVar26 + -1;
        }
      }
      bVar28 = 2;
    }
    uVar41 = (uint)*(byte *)(param_1 + 1);
    if (uVar24 == 0) {
      if (iVar47 == 0) {
        iVar16 = iVar46 * 5 + uVar41;
        iVar11 = iVar46 * 0x14 + uVar41;
LAB_4201505a:
        sVar2 = *(short *)(iVar51 + iVar16 * 8 + 0x812);
        sVar1 = *(short *)(iVar51 + iVar11 * 2 + 0x822);
LAB_42015263:
        bVar49 = 0;
        do {
          if (sVar2 < 0) {
            if ((-1 < sVar1) && (bVar7 = 1, sVar5 = sVar1, uVar24 != 0)) {
LAB_4201529e:
              do {
                pbVar43 = local_114;
                pbVar17 = abStack_156 + 2;
                pbVar44 = abStack_d6 + 2;
                uVar15 = 0;
                uVar20 = 0;
                pbVar26 = pbVar43;
                pbVar33 = pbVar44;
                pbVar39 = pbVar17;
                do {
                  uVar41 = uVar20;
                  if ((*pbVar26 == bVar49) && (*pbVar33 == bVar7)) {
                    uVar41 = uVar20 + 1 & 0xff;
                    bVar13 = *pbVar39;
                    if (uVar20 != 0) {
                      pbVar25 = pbStack_2e4 + (uVar20 - 1);
                      iVar16 = (uVar20 - 1 & 0xff) + 1;
                      do {
                        if (*pbVar25 <= bVar13) {
                          bVar13 = *pbVar39;
                          goto LAB_4201531b;
                        }
                        pbVar25[1] = *pbVar25;
                        uVar20 = uVar20 - 1;
                        pbVar25 = pbVar25 + -1;
                        iVar16 = iVar16 + -1;
                      } while (iVar16 != 0);
                      bVar13 = *pbVar39;
                    }
                    uVar20 = 0;
LAB_4201531b:
                    pbStack_2e4[uVar20] = bVar13;
                  }
                  uVar15 = uVar15 + 1 & 0xff;
                  pbVar26 = pbVar26 + 1;
                  pbVar39 = pbVar39 + 1;
                  pbVar33 = pbVar33 + 1;
                  uVar20 = uVar41;
                } while (uVar15 < sVar21);
                if (uVar41 != 0) {
                  bVar13 = pbStack_2e4[uVar41 >> 1];
                  bStack_2c8 = (byte)sVar5;
                  if (bStack_2c8 < bVar13) {
                    bVar34 = bVar13 - bStack_2c8;
                  }
                  else {
                    bVar34 = bStack_2c8 - bVar13;
                  }
                  bVar45 = 1;
                  if (-1 < (char)((bVar13 < bStack_2c8) * bStack_2c8 +
                                 (bVar13 >= bStack_2c8) * bVar13)) {
                    bVar45 = 4;
                  }
                  if (bVar34 <= bVar45) {
                    iVar16 = (sVar21 - 1 & 0xff) + 1;
                    if (sVar21 == 0) {
                      iVar16 = 1;
                    }
                    do {
                      iVar16 = iVar16 + -1;
                      if ((*pbVar43 == bVar49) && (*pbVar44 == bVar7)) {
                        *pbVar17 = bVar7 ^ 0xff;
                      }
                      pbVar43 = pbVar43 + 1;
                      pbVar44 = pbVar44 + 1;
                      pbVar17 = pbVar17 + 1;
                    } while (iVar16 != 0 && !(bool)((byte)(uVar52 >> 4) & 1));
                  }
                }
                if ((bVar7 == 1) || (sVar1 < 0)) break;
                bVar7 = 1;
                sVar5 = sVar1;
              } while( true );
            }
          }
          else if (uVar24 != 0) {
            bVar7 = 0;
            sVar5 = sVar2;
            goto LAB_4201529e;
          }
          bVar49 = bVar49 + 1;
        } while (bVar49 != bVar28);
      }
      else {
LAB_4201502e:
        sVar2 = *(short *)(iVar51 + (uVar41 * 4 + iVar46 * 0x14 + iVar47) * 2 + 0x812);
LAB_420150d7:
        bVar49 = 0;
        uVar20 = (int)sVar2 & 0xff;
        do {
          if ((-1 < sVar2) && (uVar24 != 0)) {
            pbVar43 = local_114;
            pbVar17 = abStack_156 + 2;
            pbVar44 = abStack_d6 + 2;
            uVar41 = 0;
            pbVar26 = pbVar17;
            uVar15 = 0;
            pbVar33 = pbVar43;
            pbVar39 = pbVar44;
            do {
              uVar9 = uVar15;
              if ((*pbVar33 == bVar49) && (*pbVar39 == 0)) {
                bVar7 = *pbVar26;
                uVar9 = uVar15 + 1 & 0xff;
                if (uVar15 != 0) {
                  pbVar25 = pbStack_2e4 + (uVar15 - 1);
                  iVar16 = (uVar15 - 1 & 0xff) + 1;
                  do {
                    if (*pbVar25 <= bVar7) {
                      bVar7 = *pbVar26;
                      goto LAB_4201516b;
                    }
                    pbVar25[1] = *pbVar25;
                    uVar15 = uVar15 - 1;
                    pbVar25 = pbVar25 + -1;
                    iVar16 = iVar16 + -1;
                  } while (iVar16 != 0);
                  bVar7 = *pbVar26;
                }
                uVar15 = 0;
LAB_4201516b:
                pbStack_2e4[uVar15] = bVar7;
              }
              uVar41 = uVar41 + 1 & 0xff;
              pbVar33 = pbVar33 + 1;
              pbVar26 = pbVar26 + 1;
              pbVar39 = pbVar39 + 1;
              uVar15 = uVar9;
            } while (uVar41 < sVar21);
            if (uVar9 != 0) {
              uVar15 = (uint)pbStack_2e4[uVar9 >> 1];
              if (uVar20 < uVar15) {
                uVar41 = uVar15 - uVar20;
              }
              else {
                uVar41 = uVar20 - uVar15;
              }
              uVar48 = 1;
              if (-1 < (char)((uVar15 < uVar20) * (char)sVar2 +
                             (uVar15 >= uVar20) * pbStack_2e4[uVar9 >> 1])) {
                uVar48 = 4;
              }
              if ((uVar41 & 0xff) <= uVar48) {
                iVar16 = (sVar21 - 1 & 0xff) + 1;
                if (sVar21 == 0) {
                  iVar16 = 1;
                }
                do {
                  iVar16 = iVar16 + -1;
                  if ((*pbVar43 == bVar49) && (*pbVar44 == 0)) {
                    *pbVar17 = 0xff;
                  }
                  pbVar43 = pbVar43 + 1;
                  pbVar44 = pbVar44 + 1;
                  pbVar17 = pbVar17 + 1;
                } while (iVar16 != 0 && !(bool)((byte)(uVar52 >> 4) & 1));
              }
            }
          }
          bVar49 = bVar49 + 1;
        } while (bVar49 != bVar28);
      }
      if (uVar24 != 0) goto LAB_420153ba;
    }
    else {
LAB_42014fe5:
      pbVar33 = abStack_156 + 2;
      pbVar39 = (byte *)((int)param_1 + (byte)(&DAT_3c0562c0)[iVar47] + 6);
      iVar16 = (sVar21 - 1 & 0xff) + 1;
      pbVar26 = pbVar33;
      if (sVar21 == 0) {
        iVar16 = 1;
      }
      do {
        iVar16 = iVar16 + -1;
        bVar49 = *pbVar39;
        pbVar39 = pbVar39 + 7;
        *pbVar26 = bVar49;
        pbVar26 = pbVar26 + 1;
      } while (iVar16 != 0 && !(bool)((byte)(uVar52 >> 4) & 1));
      if (iVar47 == 0) {
        bVar49 = *(byte *)(iVar46 * 0x28 + iVar51 + uVar41 + 0x826);
        sVar2 = *(short *)(iVar51 + (iVar46 * 5 + uVar41) * 8 + 0x812);
        sVar1 = *(short *)(iVar51 + (iVar46 * 0x14 + uVar41) * 2 + 0x822);
        pbVar26 = abStack_d6 + 2;
        iVar16 = (sVar21 - 1 & 0xff) + 1;
        if (sVar21 == 0) {
          iVar16 = 1;
        }
        do {
          iVar16 = iVar16 + -1;
          bVar7 = *pbVar33;
          *pbVar26 = bVar49 < bVar7;
          if (0xfd < bVar7) {
            *pbVar33 = 0xfd;
          }
          pbVar33 = pbVar33 + 1;
          pbVar26 = pbVar26 + 1;
        } while (iVar16 != 0 && !(bool)((byte)(uVar52 >> 4) & 1));
        if (bVar28 != 0) goto LAB_42015263;
      }
      else {
        sVar2 = *(short *)(iVar51 + (uVar41 * 4 + iVar46 * 0x14 + iVar47) * 2 + 0x812);
        uVar52 = uVar52 & 0xffffcfff;
        memset(abStack_d6 + 2,0,sVar21);
        iVar16 = (sVar21 - 1 & 0xff) + 1;
        if (sVar21 == 0) {
          iVar16 = 1;
        }
        do {
          iVar16 = iVar16 + -1;
          if (0xfd < *pbVar33) {
            *pbVar33 = 0xfd;
          }
          pbVar33 = pbVar33 + 1;
        } while (iVar16 != 0 && !(bool)((byte)(uVar52 >> 4) & 1));
        if (bVar28 != 0) goto LAB_420150d7;
      }
LAB_420153ba:
      pbVar33 = abStack_156 + 2;
      pbVar26 = (byte *)((int)param_1 + (byte)(&DAT_3c0562c0)[iVar47] + 6);
      iVar16 = (sVar21 - 1 & 0xff) + 1;
      if (sVar21 == 0) {
        iVar16 = 1;
      }
      do {
        iVar16 = iVar16 + -1;
        bVar28 = *pbVar33;
        pbVar33 = pbVar33 + 1;
        *pbVar26 = bVar28;
        pbVar26 = pbVar26 + 7;
      } while (iVar16 != 0 && !(bool)((byte)(uVar52 >> 4) & 1));
    }
LAB_420153ef:
    iVar16 = DAT_3fcc2c38;
LAB_4201540c:
    iVar47 = iVar47 + 1;
  } while (iVar47 != 4);
  pbVar26 = abStack_d6 + 2;
  iVar47 = uVar19 + 3;
  if (uVar22 == 0) {
    iVar47 = iVar10;
  }
  pbVar39 = (byte *)(param_1 + 0x3b);
  pbVar33 = (byte *)(param_1 + 4);
  pbVar44 = pbVar26 + iVar47;
  iVar47 = 0xf;
  while( true ) {
    *pbVar26 = *pbVar39;
    pbVar26[1] = *pbVar33;
    if ((bVar27 & 1) != 0) {
      pbVar26[2] = pbVar33[1];
    }
    if ((bVar27 & 2) != 0) {
      pbVar26[uVar19 + 2] = pbVar33[2];
    }
    if ((bVar27 & 4) != 0) {
      *pbVar44 = pbVar33[3];
    }
    pbVar39 = pbVar39 + 1;
    pbVar26 = pbVar26 + iVar8;
    pbVar33 = pbVar33 + 7;
    pbVar44 = pbVar44 + iVar8;
    if (iVar47 == 0 || (bool)((byte)(uVar52 >> 4) & 1)) break;
    iVar47 = iVar47 + -1;
  }
  bVar27 = *(byte *)(param_1 + 1);
  uStack_2bc = uVar31;
  if (bVar27 != 0) {
    if (*(char *)(iVar16 + 0x6fa) == '\x01') {
      uStack_2bc = uVar31 | 0x80;
      iVar8 = uVar23 + uVar22 + iVar10;
    }
    else {
      uStack_2bc = uVar31 | (uint)(*(char *)(iVar16 + 0x7fe) == '\x01') << 7;
      iVar8 = (uVar30 & 1) + 2 + ((uVar30 & 2) >> 1) + (uVar31 >> 2);
    }
  }
  abStack_86[2] = *(undefined1 *)(iVar16 + 0x801);
  abStack_86[3] = 0;
  uVar52 = uVar52 & 0xffffcfff;
  memcpy(abStack_86 + 4,(void *)(iVar51 + iVar46 * 0x28 + 0x802),8);
  uStack_78 = 0x10;
  uVar52 = uVar52 & 0xffffcfff;
  uStack_7a = (ushort)bVar27 | (ushort)(uStack_2bc << 8);
  memcpy(auStack_77,abStack_d6 + 2,iVar8 * 0x10);
  uVar52 = uVar52 & 0xffffcfff;
  FUN_40386b38(&DAT_3fca512c,0xffffffff);
  sVar21 = iVar8 * 0x10 + 0xd;
  uVar19 = 0;
  iVar51 = 3;
  while (*psStack_280 != 0) {
    uVar19 = uVar19 + 1;
    psStack_280 = psStack_280 + 0x38;
    if (iVar51 == 0 || (bool)((byte)(uVar52 >> 4) & 1)) goto LAB_42015597;
    iVar51 = iVar51 + -1;
  }
  memcpy(&DAT_3fcc2a88 + (uVar19 & 0xffff) * 0x70,pbStack_2e4,sVar21);
  (&DAT_3fcc2a78)[uVar19 * 0x38] = (short)sVar21;
  (&DAT_3fcc2a7a)[uVar19 * 0x70] = 1;
  (&DAT_3fcc2a80)[uVar19 * 0x1c] = param_3 + 500000U;
  (&DAT_3fcc2a84)[uVar19 * 0x1c] = param_4 + (uint)(param_3 + 500000U < 500000);
LAB_42015597:
  FUN_40386c40(&DAT_3fca512c);
  FUN_4038428c(0x51,0,pbStack_2e4,sVar21);
  FUN_420139bc(param_1);
  uStack_2c0 = 1;
  goto LAB_420155b8;
LAB_4201444c:
  puStack_2ac = (ushort *)0x1;
  goto LAB_42014c99;
}
