/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393960 FUN_40393960 */

/* WARNING: Removing unreachable block (ram,0x4039513b) */
/* WARNING: Removing unreachable block (ram,0x4039503c) */
/* WARNING: Removing unreachable block (ram,0x40393e15) */
/* WARNING: Removing unreachable block (ram,0x40393e02) */
/* WARNING: Removing unreachable block (ram,0x40393efa) */
/* WARNING: Removing unreachable block (ram,0x40393f0f) */
/* WARNING: Removing unreachable block (ram,0x4039504b) */
/* WARNING: Removing unreachable block (ram,0x40395147) */
/* WARNING: Type propagation algorithm not settling */

void FUN_40393960(int *param_1,char *param_2,uint param_3,void *param_4,uint param_5,
                 undefined4 param_6,uint param_7,uint param_8,undefined4 *param_9)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  short sVar5;
  ushort **ppuVar6;
  ushort *puVar7;
  code *pcVar8;
  int iVar9;
  byte bVar10;
  code *pcVar11;
  code *pcVar12;
  uint uVar13;
  size_t sVar14;
  byte bVar15;
  ushort *puVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  char *pcVar20;
  char *pcVar21;
  short *psVar22;
  ushort *puVar23;
  ushort **ppuVar24;
  int iVar25;
  uint uVar26;
  byte bVar27;
  int iVar28;
  uint uVar29;
  code *pcVar30;
  int *__dest;
  code *pcVar31;
  uint uVar32;
  short *psVar33;
  byte *pbVar34;
  uint uVar35;
  byte *pbVar36;
  uint uVar37;
  ushort *puVar38;
  uint uVar39;
  uint *puVar40;
  size_t __n;
  uint uVar41;
  byte bVar42;
  uint uVar43;
  int *piVar44;
  ushort *puVar45;
  short *psVar46;
  code *pcVar47;
  int iVar48;
  uint uVar49;
  int iVar50;
  uint uVar51;
  longlong lVar52;
  longlong lVar53;
  longlong lVar54;
  longlong lVar55;
  uint uStack_19c;
  uint uStack_198;
  code *pcStack_194;
  uint uStack_178;
  uint uStack_174;
  undefined4 uStack_140;
  uint uStack_13c;
  uint uStack_138;
  undefined4 uStack_134;
  uint uStack_130;
  uint uStack_12c;
  undefined4 uStack_110;
  uint uStack_10c;
  uint uStack_108;
  undefined4 uStack_104;
  uint uStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  uint local_d4 [4];
  uint auStack_c4 [4];
  ushort *local_b4;
  ushort *puStack_b0;
  ushort *puStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  ushort *local_84 [8];
  byte local_64 [64];
  int iStack_24;

  uVar51 = 0;
  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  param_3 = param_3 & 0xffff;
  iVar9 = *param_1;
  uVar39 = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
  if ((*(char *)((int)param_1 + 0x2f6) != '\0') && (memw(), (char)param_1[0xbd] != '\0')) {
    uVar51 = 0;
    FUN_40395efc(param_1);
  }
  if ((*(char *)(iVar9 + 0x9b) == '\0') ||
     ((*(char *)(iVar9 + 4) != '\0' && (*param_2 != *(char *)(iVar9 + 4))))) {
    cVar1 = *(char *)(iVar9 + 0xda);
    if ((cVar1 == '\0') ||
       ((*(char *)(iVar9 + 0xdb) != '\0' && (*param_2 != *(char *)(iVar9 + 0xdb))))) {
      if ((*(char *)(iVar9 + 0x11e) == '\0') ||
         ((*(char *)(iVar9 + 0x11f) != '\0' && (*param_2 != *(char *)(iVar9 + 0x11f))))) {
        memcpy(param_4,param_2,uVar39);
      }
      else {
        iVar9 = *param_1;
        uVar13 = (uint)*(ushort *)(iVar9 + 0x120);
        sVar14 = (uVar13 < uVar39) * uVar13 + (uVar13 >= uVar39) * uVar39;
        uVar51 = uVar51 & 0xffffcfff;
        memcpy(param_4,param_2,sVar14);
        puVar7 = (ushort *)((int)param_1 + 0x10e);
        iVar50 = 7;
        puVar38 = puVar7;
        while( true ) {
          if ((*puVar38 != 0) || (puVar38[8] != 0)) goto LAB_40395be4;
          puVar38 = puVar38 + 1;
          if (iVar50 == 0 || (bool)((byte)(uVar51 >> 4) & 1)) break;
          iVar50 = iVar50 + -1;
        }
        if ((char)param_1[0xac] == '\0') {
          piVar44 = param_1 + 0xa8;
          iVar50 = 7;
          goto LAB_40395bc8;
        }
LAB_40395be4:
        if (*(char *)(iVar9 + 0x124) == '\x10') {
          uVar2 = *(ushort *)(iVar9 + 0x122);
          uVar39 = uVar2 & 7;
          if (((uVar2 & 7) == 0) && (uVar13 = (uint)(uVar2 >> 3), uVar13 + 1 < sVar14)) {
            uVar41 = (uint)*(byte *)(iVar9 + 0x125);
            if (uVar41 != 0) {
              do {
                if (uVar39 == (sVar14 - uVar13 >> 1 & 0xff)) {
                  uVar41 = uVar39;
                  if (uVar39 == 0) goto LAB_40395c8b;
                  break;
                }
                uVar39 = uVar39 + 1 & 0xff;
              } while (uVar41 != uVar39);
              psVar22 = (short *)((int)param_4 + uVar13);
              psVar33 = psVar22 + uVar41;
LAB_40395c40:
              if (((uint)((int)psVar22 - ((int)param_4 + -1)) < sVar14) &&
                 (sVar5 = *psVar22, sVar5 != 0)) {
                if ((char)param_1[0xac] == '\0') {
                  piVar44 = param_1 + 0xa8;
                  iVar9 = 7;
                  while ((short)*piVar44 != sVar5) {
                    piVar44 = (int *)((int)piVar44 + 2);
                    if (iVar9 == 0 || (bool)((byte)(uVar51 >> 4) & 1)) {
                      psVar46 = (short *)((int)param_1 + 0x11e);
                      iVar9 = 8;
                      goto LAB_40395c70;
                    }
                    iVar9 = iVar9 + -1;
                  }
                }
LAB_40395c80:
                *(undefined1 *)psVar22 = 0;
                *(undefined1 *)((int)psVar22 + 1) = 0;
              }
              goto LAB_40395c86;
            }
LAB_40395c8b:
            puStack_b0 = (ushort *)((int)param_1 + 0x2da);
            local_b4 = puVar7;
            ppuVar24 = &local_b4;
            do {
              puVar38 = *ppuVar24;
              puVar16 = puVar38 + 8;
              do {
                uVar51 = (uint)*puVar38;
                if (uVar51 != 0) {
                  if (uVar41 == 0) {
                    do {
                      puVar38 = puVar38 + 1;
                      if (puVar16 == puVar38) goto LAB_40395d78;
                    } while (*puVar38 != 0);
                  }
                  else {
                    do {
                      uVar39 = 0xffffffff;
                      uVar26 = 0;
                      uVar49 = 0xffffffff;
                      puVar23 = (ushort *)((int)param_4 + uVar13);
                      do {
                        if ((uint)((int)puVar23 - ((int)param_4 + -1)) < sVar14) {
                          uVar37 = (uint)*puVar23;
                          if (uVar51 == uVar37) goto joined_r0x40395e2e;
                          if (uVar37 == 0) goto LAB_40395d04;
                          if (uVar39 == 0xffffffff) {
                            puVar45 = puVar7;
                            do {
                              if (*puVar45 == uVar37) goto LAB_40395d30;
                              puVar45 = puVar45 + 1;
                            } while (puVar45 != (ushort *)((int)param_1 + 0x11e));
                            puVar45 = (ushort *)((int)param_1 + 0x2da);
                            do {
                              if (*puVar45 == uVar37) {
                                goto LAB_40395d30;
                              }
                              puVar45 = puVar45 + 1;
                            } while ((ushort *)((int)param_1 + 0x2ea) != puVar45);
                            uVar39 = uVar26;
                          }
                        }
                        else {
LAB_40395d04:
                          if (uVar49 == 0xffffffff) {
                            uVar49 = uVar26;
                          }
                        }
LAB_40395d30:
                        uVar26 = uVar26 + 1;
                        puVar23 = puVar23 + 1;
                      } while (uVar41 != uVar26);
                      if ((uVar49 != 0xffffffff) || (uVar49 = uVar39, uVar39 != 0xffffffff)) {
                        uVar49 = uVar49 * 2 + uVar13 & 0xffff;
                        uVar39 = uVar49 + 1;
                        if (uVar39 < sVar14) {
                          *(char *)((int)param_4 + uVar49) = (char)uVar51;
                          *(char *)((int)param_4 + uVar39) = (char)(uVar51 >> 8);
                        }
                      }
joined_r0x40395e2e:
                      if (puVar16 == puVar38 + 1) goto LAB_40395d78;
                      puVar38 = puVar38 + 1;
                      uVar51 = (uint)*puVar38;
                    } while (uVar51 != 0);
                  }
                }
                puVar38 = puVar38 + 1;
              } while (puVar16 != puVar38);
LAB_40395d78:
              ppuVar24 = ppuVar24 + 1;
            } while (&puStack_ac != ppuVar24);
          }
        }
      }
    }
    else {
      iVar9 = *param_1;
      uVar13 = (uint)*(ushort *)(iVar9 + 0xdc);
      sVar14 = (uVar13 < uVar39) * uVar13 + (uVar13 >= uVar39) * uVar39;
      uVar51 = uVar51 & 0xffffcfff;
      memcpy(param_4,param_2,sVar14);
      pcVar20 = (char *)((int)param_1 + 0xce);
      iVar50 = 0x1f;
      pcVar21 = pcVar20;
      while( true ) {
        if ((*pcVar21 != '\0') || (pcVar21[0x20] != '\0')) goto LAB_4039563c;
        pcVar21 = pcVar21 + 1;
        if (iVar50 == 0 || (bool)((byte)(uVar51 >> 4) & 1)) break;
        iVar50 = iVar50 + -1;
      }
      bVar15 = *(byte *)((int)param_1 + 0x29e);
      pbVar34 = (byte *)((int)param_1 + 0x23e);
      iVar50 = 0x20;
      do {
        bVar10 = *pbVar34;
        pbVar36 = pbVar34 + 0x20;
        pbVar34 = pbVar34 + 1;
        bVar15 = bVar15 | bVar10 | *pbVar36;
        iVar50 = iVar50 + -1;
      } while (iVar50 != 0);
      if (bVar15 == 0) {
        pcVar21 = (char *)((int)param_1 + 0x2b9);
        iVar50 = 0x1f;
        while (*pcVar21 == '\0') {
          pcVar21 = pcVar21 + 1;
          if (iVar50 == 0 || (bool)((byte)(uVar51 >> 4) & 1)) goto LAB_40395e75;
          iVar50 = iVar50 + -1;
        }
      }
LAB_4039563c:
      if (*(char *)(iVar9 + 0xe0) != '\0') {
        uVar39 = 0;
        do {
          uVar13 = (uVar39 & 0xffff) + (uint)*(ushort *)(iVar9 + 0xde);
          uVar49 = uVar13 >> 3 & 0x1fff;
          uVar41 = 0;
          if (uVar49 < sVar14) {
            uVar41 = (int)(uint)(byte)param_2[uVar49] >> (uVar13 & 7) & 1;
          }
          uVar51 = uVar51 & 0xffffcfff;
          uVar13 = FUN_40395fa4(param_1,uVar39 + 0xe0,uVar41);
          uVar41 = (uVar39 & 0xffff) + (uint)*(ushort *)(iVar9 + 0xde);
          uVar49 = uVar41 >> 3 & 0x1fff;
          if (((((uint)*(byte *)((int)param_1 + 0xea) & 1 << ((byte)uVar39 & 0x1f)) == 0) &&
              (((uint)*(byte *)((int)param_1 + 0x2d5) & 1 << ((byte)uVar39 & 0x1f)) == 0)) &&
             ((~((int)(uint)*(byte *)((int)param_1 + 0x10a) >> (uVar39 & 0x1f)) & uVar13) == 0)) {
            if (uVar49 < sVar14) {
              bVar15 = *(byte *)((int)param_4 + uVar49);
              *(byte *)((int)param_4 + uVar49) =
                   (byte)(1 << 0x20 - (0x20 - (uVar41 & 7))) & bVar15 ^ bVar15;
            }
          }
          else if (uVar49 < sVar14) {
            *(byte *)((int)param_4 + uVar49) =
                 (byte)(1 << 0x20 - (0x20 - (uVar41 & 7))) | *(byte *)((int)param_4 + uVar49);
          }
          uVar39 = uVar39 + 1;
        } while (((uVar39 & 0xff) < (uint)*(byte *)(iVar9 + 0xe0)) && ((uVar39 & 0xff) != 8));
      }
      if (*(char *)(iVar9 + 0xe1) != '\0') {
        if (*(char *)(iVar9 + 0x11a) != '\0') {
          bVar15 = 0;
          puVar38 = (ushort *)(iVar9 + 0xea);
          do {
            uVar51 = 0;
            if (puVar38[1] != 0) {
              do {
                uVar13 = uVar51 + *puVar38;
                uVar39 = uVar13 >> 3 & 0x1fff;
                uVar41 = uVar51 + puVar38[2] & 0xff;
                if (uVar39 < sVar14) {
                  iVar50 = FUN_40395fa4(param_1,uVar41,
                                        (int)(uint)(byte)param_2[uVar39] >> (uVar13 & 7) & 1);
                  pbVar34 = (byte *)((int)param_4 + uVar39);
                  bVar10 = *pbVar34;
                  bVar42 = (byte)(1 << 0x20 - (0x20 - (uVar13 & 7)));
                  if (iVar50 == 0) {
                    *pbVar34 = bVar42 & bVar10 ^ bVar10;
                  }
                  else {
                    *pbVar34 = bVar42 | bVar10;
                  }
                }
                else {
                  FUN_40395fa4(param_1,uVar41,0);
                }
                uVar51 = uVar51 + 1 & 0xffff;
              } while (uVar51 < puVar38[1]);
            }
            bVar15 = bVar15 + 1;
            puVar38 = puVar38 + 3;
          } while ((bVar15 < *(byte *)(iVar9 + 0x11a)) && (bVar15 != 8));
        }
        uVar51 = 0;
        do {
          for (; uVar51 - 0xe0 < 8; uVar51 = uVar51 + 1) {
          }
          uVar39 = uVar51 >> 3 & 0x1f;
          bVar15 = (byte)uVar51 & 7;
          if ((((uint)(byte)pcVar20[uVar39] & 1 << bVar15) == 0) &&
             (((uint)*(byte *)((int)param_1 + uVar39 + 0x2b9) & 1 << bVar15) == 0)) {
            if ((((uint)*(byte *)((int)param_1 + uVar39 + 0xee) & 1 << bVar15) != 0) &&
               (*(byte *)(iVar9 + 0x11a) != 0)) {
              puVar38 = (ushort *)(iVar9 + 0xec);
              uVar13 = uVar51 & 0xffff;
              uVar39 = 1;
              do {
                uVar41 = (uint)puVar38[1];
                if ((uVar41 <= uVar13) && (uVar13 < (uVar41 + *puVar38 & 0xffff))) {
                  uVar13 = uVar13 + (*(ushort *)((uVar39 - 1) * 6 + iVar9 + 0xda + 0x10) - uVar41);
                  uVar39 = uVar13 >> 3 & 0x1fff;
                  if (uVar39 < sVar14) {
                    pbVar34 = (byte *)((int)param_4 + uVar39);
                    bVar15 = *pbVar34;
                    *pbVar34 = (byte)(1 << 0x20 - (0x20 - (uVar13 & 7))) & bVar15 ^ bVar15;
                  }
                  break;
                }
                uVar41 = uVar39 & 0xff;
                bVar3 = uVar39 != 8;
                uVar39 = uVar39 + 1;
                puVar38 = puVar38 + 3;
              } while (uVar41 < *(byte *)(iVar9 + 0x11a) && bVar3);
            }
          }
          else if (*(byte *)(iVar9 + 0x11a) != 0) {
            puVar38 = (ushort *)(iVar9 + 0xec);
            uVar13 = uVar51 & 0xffff;
            uVar39 = 1;
            do {
              uVar41 = (uint)puVar38[1];
              if ((uVar41 <= uVar13) && (uVar13 < (uVar41 + *puVar38 & 0xffff))) {
                uVar13 = uVar13 + (*(ushort *)((uVar39 - 1) * 6 + iVar9 + 0xda + 0x10) - uVar41);
                uVar39 = uVar13 >> 3 & 0x1fff;
                if (uVar39 < sVar14) {
                  pbVar34 = (byte *)((int)param_4 + uVar39);
                  *pbVar34 = (byte)(1 << 0x20 - (0x20 - (uVar13 & 7))) | *pbVar34;
                }
                break;
              }
              uVar41 = uVar39 & 0xff;
              bVar3 = uVar39 != 8;
              uVar39 = uVar39 + 1;
              puVar38 = puVar38 + 3;
            } while (uVar41 < *(byte *)(iVar9 + 0x11a) && bVar3);
          }
          uVar51 = uVar51 + 1;
        } while (uVar51 != 0x100);
        goto LAB_40395e75;
      }
      if (*(char *)(iVar9 + 0xe5) != '\b') goto LAB_40395e75;
      uVar2 = *(ushort *)(iVar9 + 0xe2);
      uStack_198 = uVar2 & 7;
      if ((uVar2 & 7) != 0) goto LAB_40395e75;
      uVar39 = (uint)(uVar2 >> 3);
      uVar13 = (uint)*(byte *)(iVar9 + 0xe4);
      if ((uVar39 < sVar14) && (param_2[uVar39] == '\x01')) goto LAB_40395e75;
      uVar51 = uVar51 & 0xffffcfff;
      memset(local_84,0,0x20);
      if (uVar13 != 0) {
        uVar41 = uVar39;
        do {
          if ((int)sVar14 <= (int)uVar41) break;
          bVar15 = param_2[uVar41];
          uVar49 = (uint)bVar15;
          if (1 < uVar49) {
            pbVar34 = (byte *)((int)local_84 + (uint)(bVar15 >> 3));
            *pbVar34 = (byte)(1 << 0x20 - (0x20 - (uVar49 & 7))) | *pbVar34;
            uVar51 = uVar51 & 0xffffcfff;
            iVar9 = FUN_40395fa4(param_1,uVar49,1);
            if (((iVar9 != 0) &&
                (((uint)*(byte *)((int)param_1 + (bVar15 >> 3) + 0xee) & 1 << (bVar15 & 7)) == 0))
               && (uStack_198 < 0x40)) {
              local_64[uStack_198] = bVar15;
              uStack_198 = uStack_198 + 1 & 0xffff;
            }
          }
          uVar41 = uVar41 + 1;
        } while (uVar13 + uVar39 != uVar41);
      }
      uVar41 = 0;
      do {
        for (; uVar41 - 0xe0 < 8; uVar41 = uVar41 + 1) {
        }
        uVar49 = uVar41 >> 3 & 0x1f;
        uVar26 = (int)(uint)*(byte *)((int)local_84 + uVar49) >> (uVar41 & 7);
        if ((uVar26 & 1) == 0) {
          uVar51 = uVar51 & 0xffffcfff;
          iVar9 = FUN_40395fa4(param_1,uVar41,uVar26 & 1);
          if ((iVar9 == 0) ||
             (((uint)*(byte *)((int)param_1 + uVar49 + 0xee) & 1 << ((byte)uVar41 & 7)) != 0))
          goto LAB_40395a70;
          if (uStack_198 == 0) {
            if (uVar13 != 0) {
LAB_40395a66:
              local_64[uStack_198] = (byte)uVar41;
              uStack_198 = uStack_198 + 1 & 0xffff;
              goto LAB_40395a70;
            }
          }
          else {
            pbVar34 = local_64;
            uVar49 = uStack_198;
            do {
              uVar49 = uVar49 - 1;
              if ((uint)*pbVar34 == (uVar41 & 0xff)) goto LAB_40395a70;
              pbVar34 = pbVar34 + 1;
            } while (uVar49 != 0 && !(bool)((byte)(uVar51 >> 4) & 1));
            if (uStack_198 < uVar13) {
              if (uStack_198 < 0x40) goto LAB_40395a66;
              goto LAB_40395a70;
            }
          }
          goto LAB_40395a88;
        }
LAB_40395a70:
        uVar41 = uVar41 + 1;
      } while (uVar41 != 0x100);
      cVar1 = '\0';
LAB_40395a88:
      uVar51 = 0;
      do {
        for (; uVar51 - 0xe0 < 8; uVar51 = uVar51 + 1) {
        }
        uVar41 = uVar51 >> 3 & 0x1f;
        bVar15 = (byte)uVar51;
        if ((((uint)(byte)pcVar20[uVar41] & 1 << (bVar15 & 7)) != 0) ||
           (((uint)*(byte *)((int)param_1 + uVar41 + 0x2b9) & 1 << (bVar15 & 7)) != 0)) {
          uVar41 = uStack_198;
          pbVar34 = local_64;
          if (uStack_198 == 0) {
            if (uVar13 == 0) goto LAB_40395e75;
LAB_40395aee:
            local_64[uStack_198] = bVar15;
            uStack_198 = uStack_198 + 1 & 0xffff;
            goto LAB_40395af8;
          }
          do {
            if ((uint)*pbVar34 == (uVar51 & 0xff)) goto LAB_40395af8;
            pbVar34 = pbVar34 + 1;
            uVar41 = uVar41 - 1;
          } while (uVar41 != 0);
          if (uStack_198 < uVar13) {
            if (0x3f < uStack_198) goto LAB_40395af8;
            goto LAB_40395aee;
          }
          goto LAB_40395b01;
        }
LAB_40395af8:
        uVar51 = uVar51 + 1;
      } while (uVar51 != 0x100);
      if ((cVar1 == '\0') && (uStack_198 <= uVar13)) {
        if (uVar13 != 0) {
          pbVar34 = (byte *)((int)param_4 + uVar39);
          pbVar36 = local_64;
          uVar51 = 0;
          while ((int)pbVar34 - (int)param_4 < (int)sVar14) {
            bVar15 = 0;
            if ((uVar51 & 0xffff) < uStack_198) {
              bVar15 = *pbVar36;
            }
            *pbVar34 = bVar15;
            uVar51 = uVar51 + 1;
            pbVar34 = pbVar34 + 1;
            pbVar36 = pbVar36 + 1;
            if (uVar13 == uVar51) break;
          }
        }
      }
      else {
LAB_40395b01:
        if (uVar13 != 0) {
          uVar13 = uVar13 + uVar39;
          while ((int)uVar39 < (int)sVar14) {
            *(undefined1 *)((int)param_4 + uVar39) = 1;
            uVar39 = uVar39 + 1;
            if (uVar13 == uVar39) break;
          }
        }
      }
    }
    goto LAB_40395e75;
  }
  iVar9 = *param_1;
  uVar13 = (uint)*(ushort *)(iVar9 + 2);
  sVar14 = (uVar13 < uVar39) * uVar13 + (uVar13 >= uVar39) * uVar39;
  uVar51 = uVar51 & 0xffffcfff;
  memcpy(param_4,param_2,sVar14);
  if ((param_5 & 4) == 0) {
    iVar50 = *param_1;
    puStack_b0 = *(ushort **)(iVar50 + 0x9c);
    puStack_ac = *(ushort **)(iVar50 + 0xa0);
    local_b4 = *(ushort **)(iVar50 + 0x98);
    uStack_a0 = *(undefined4 *)(iVar50 + 0xac);
    ppuVar6 = &local_b4;
    local_a8 = *(undefined4 *)(iVar50 + 0xa4);
    uStack_a4 = *(undefined4 *)(iVar50 + 0xa8);
    uStack_98 = *(undefined4 *)(iVar50 + 0xb4);
    uStack_9c = *(undefined4 *)(iVar50 + 0xb0);
    uStack_94 = *(undefined4 *)(iVar50 + 0xb8);
    puVar40 = local_d4;
    uStack_90 = *(undefined4 *)(iVar50 + 0xbc);
    uStack_8c = *(undefined4 *)(iVar50 + 0xc0);
    uStack_88 = *(undefined4 *)(iVar50 + 0xc4);
    puVar19 = puVar40;
    ppuVar24 = ppuVar6;
    do {
      uVar39 = param_5 & 4;
      if (*(char *)((int)ppuVar24 + 3) != '\0') {
        uVar13 = (uint)*(byte *)((int)ppuVar24 + 2);
        if (uVar13 == 0) {
          uVar39 = 0;
        }
        else {
          uVar49 = 0;
          uVar39 = 0;
          uVar41 = uVar13;
          do {
            uVar41 = uVar41 - 1;
            uVar26 = *(ushort *)ppuVar24 + uVar49 >> 3 & 0x1fff;
            if (sVar14 <= uVar26) break;
            if ((*(byte *)((int)param_4 + uVar26) >> (*(ushort *)ppuVar24 + uVar49 & 7) & 1) != 0) {
              uVar39 = uVar39 | 1 << 0x20 - (0x20 - (uVar49 & 0x1f));
            }
            uVar49 = uVar49 + 1;
          } while (uVar41 != 0 && !(bool)((byte)(uVar51 >> 4) & 1));
          if (uVar13 < 0x20) {
            if ((1 << 0x20 - (0x20 - (uVar13 - 1 & 0x1f)) & uVar39) != 0) {
              uVar39 = -(1 << 0x20 - (0x20 - (uVar13 & 0x1f))) | uVar39;
            }
          }
        }
      }
      *puVar19 = uVar39;
      uVar39 = local_d4[1];
      ppuVar24 = ppuVar24 + 3;
      puVar19 = puVar19 + 1;
    } while (ppuVar24 != local_84);
    uStack_19c = local_d4[3];
    auStack_c4[3] = local_d4[3];
    iVar50 = param_1[0x5f];
    auStack_c4[0] = local_d4[0];
    auStack_c4[1] = local_d4[1];
    auStack_c4[2] = local_d4[2];
    iVar48 = param_1[0x5e];
    iVar25 = (int)local_d4[0] >> 0x1f;
    lVar54 = (longlong)(int)local_d4[0];
    iVar18 = (int)local_d4[1] >> 0x1f;
    lVar55 = (longlong)(int)local_d4[1];
    if ((char)param_1[0x62] == '\x01') {
      uVar13 = iVar48 * iVar48 + iVar50 * iVar50;
      iVar18 = (int)((ulonglong)((longlong)iVar48 * (longlong)iVar48) >> 0x20) +
               (int)((ulonglong)((longlong)iVar50 * (longlong)iVar50) >> 0x20) +
               (uint)(uVar13 < (uint)(iVar50 * iVar50));
      uVar41 = iVar48 * local_d4[0] + iVar50 * local_d4[1];
      iVar25 = (int)((ulonglong)((longlong)iVar48 * (longlong)(int)local_d4[0]) >> 0x20) +
               (int)((ulonglong)((longlong)iVar50 * (longlong)(int)local_d4[1]) >> 0x20) +
               (uint)(uVar41 < iVar50 * local_d4[1]);
      if ((uVar13 != 0 || iVar18 != 0) && (uVar41 != 0 || iVar25 != 0)) {
        if ((iVar25 < 1) && ((iVar25 != 0 || (uVar41 == 0)))) {
          iVar17 = 3;
        }
        else {
          iVar17 = 2;
        }
        iVar28 = (int)*(short *)((int)param_1 + iVar17 * 2 + 0x130);
        iVar17 = (int)*(short *)((int)param_1 + iVar17 * 2 + 0x138);
        iVar17 = (uint)(iVar28 < iVar17) * iVar28 + (uint)(iVar28 >= iVar17) * iVar17;
        if (iVar17 != 100) {
          uVar49 = iVar17 - 100;
          iVar17 = uVar49 * uVar41 * 100;
          iVar25 = (((int)uVar49 >> 0x1f) * uVar41 + iVar25 * uVar49 +
                   (int)((ulonglong)uVar49 * (ulonglong)uVar41 >> 0x20)) * 100 +
                   (int)((ulonglong)(uVar49 * uVar41) * 100 >> 0x20);
          if ((char)param_1[0x65] != '\0') {
            uVar51 = uVar51 & 0xffffcfff;
            lVar52 = __moddi3(iVar17,iVar25,uVar13,iVar18);
            uVar51 = uVar51 & 0xffffcfff;
            lVar52 = __divdi3((int)(lVar52 * iVar48),(int)((ulonglong)(lVar52 * iVar48) >> 0x20),
                              uVar13,iVar18);
            uVar51 = uVar51 & 0xffffcfff;
            lVar53 = __divdi3(iVar17,iVar25,uVar13,iVar18);
            uVar41 = param_1[0x5c];
            lVar52 = lVar53 * iVar48 + lVar52;
            uVar49 = (int)lVar52 + uVar41;
            uVar51 = uVar51 & 0xffffcfff;
            lVar52 = __divdi3(uVar49,(int)((ulonglong)lVar52 >> 0x20) + ((int)uVar41 >> 0x1f) +
                                     (uint)(uVar49 < uVar41),10000,0);
            iVar48 = uVar49 + (int)lVar52 * -10000;
            param_1[0x5c] = iVar48;
            if (lVar52 != 0) {
              lVar52 = lVar52 + lVar54;
              lVar54 = lVar52;
              if (param_1[99] <= lVar52) {
                lVar54 = (longlong)param_1[99];
              }
              lVar53 = (longlong)param_1[100];
              if (param_1[100] <= lVar54) {
                lVar53 = lVar54;
              }
              local_d4[0] = (uint)lVar53;
              if (lVar52 != lVar53) {
                iVar48 = 0;
              }
              param_1[0x5c] = iVar48;
            }
          }
          if ((char)param_1[0x68] != '\0') {
            uVar51 = uVar51 & 0xffffcfff;
            lVar54 = __moddi3(iVar17,iVar25,uVar13,iVar18);
            uVar51 = uVar51 & 0xffffcfff;
            lVar54 = __divdi3((int)(lVar54 * iVar50),(int)((ulonglong)(lVar54 * iVar50) >> 0x20),
                              uVar13,iVar18);
            uVar51 = uVar51 & 0xffffcfff;
            lVar52 = __divdi3(iVar17,iVar25,uVar13,iVar18);
            uVar41 = param_1[0x5d];
            lVar54 = lVar54 + lVar52 * iVar50;
            uVar13 = (int)lVar54 + uVar41;
            uVar51 = uVar51 & 0xffffcfff;
            lVar54 = __divdi3(uVar13,(int)((ulonglong)lVar54 >> 0x20) + ((int)uVar41 >> 0x1f) +
                                     (uint)(uVar13 < uVar41),10000,0);
            iVar50 = uVar13 + (int)lVar54 * -10000;
            param_1[0x5d] = iVar50;
            if (lVar54 != 0) {
              lVar54 = lVar54 + lVar55;
              lVar55 = lVar54;
              if (param_1[0x66] <= lVar54) {
                lVar55 = (longlong)param_1[0x66];
              }
              lVar52 = (longlong)param_1[0x67];
              if (param_1[0x67] <= lVar55) {
                lVar52 = lVar55;
              }
              uVar39 = (uint)lVar52;
              if (lVar54 != lVar52) {
                iVar50 = 0;
              }
              param_1[0x5d] = iVar50;
              local_d4[1] = uVar39;
              goto LAB_40393f29;
            }
          }
        }
      }
LAB_40393f29:
      uVar13 = local_d4[0];
      if (local_d4[0] != 0) {
        iVar50 = (int)local_d4[0] >> 0x1f;
        iVar25 = (int)*(short *)((int)param_1 + iVar50 * -2 + 0x130);
        if (iVar25 == 0) {
          iVar25 = 0;
          uVar41 = 0;
LAB_40393fce:
          uVar13 = param_1[99];
          iVar18 = (int)uVar13 >> 0x1f;
          if (iVar25 < iVar18) {
LAB_40393fdd:
            uVar13 = uVar41;
            iVar18 = iVar25;
          }
          else if (iVar18 == iVar25) {
            if (uVar41 < uVar13) goto LAB_40393fdd;
          }
          uVar49 = param_1[100];
          if ((iVar18 < (int)uVar49 >> 0x1f) ||
             (((int)uVar49 >> 0x1f == iVar18 && (uVar13 < uVar49)))) {
            uVar13 = uVar49;
          }
          if (uVar13 != uVar41) {
            param_1[0x54 - iVar50] = 0;
          }
        }
        else if (iVar25 != 100) {
          uVar41 = param_1[0x54 - iVar50];
          uVar26 = iVar25 * local_d4[0] * 100 + uVar41;
          iVar25 = (int)((ulonglong)((longlong)iVar25 * (longlong)(int)local_d4[0]) >> 0x20) * 100 +
                   (int)((ulonglong)(iVar25 * local_d4[0]) * 100 >> 0x20) + ((int)uVar41 >> 0x1f) +
                   (uint)(uVar26 < uVar41);
          uVar51 = uVar51 & 0xffffcfff;
          uVar49 = __divdi3(uVar26,iVar25,10000,0);
          param_1[0x54 - iVar50] = uVar26 + uVar49 * -10000;
          uVar41 = 0x7fffffff;
          if (iVar25 < 5000) {
            if ((iVar25 < -5000) || ((iVar25 == -5000 && (uVar26 == 0)))) {
              uVar41 = 0x80000001;
            }
            else {
              uVar41 = uVar49;
            }
          }
          if (uVar13 != uVar41) {
            iVar25 = (int)uVar41 >> 0x1f;
            goto LAB_40393fce;
          }
        }
      }
      local_d4[0] = uVar13;
      if (uVar39 != 0) {
        iVar50 = (int)uVar39 >> 0x1f;
        iVar25 = (int)*(short *)((int)param_1 + iVar50 * -2 + 0x138);
        if (iVar25 == 0) {
          iVar25 = 0;
          uVar13 = 0;
LAB_403940a2:
          uVar39 = param_1[0x66];
          iVar18 = (int)uVar39 >> 0x1f;
          if (iVar25 < iVar18) {
LAB_403940b1:
            uVar39 = uVar13;
            iVar18 = iVar25;
          }
          else if (iVar18 == iVar25) {
            if (uVar13 < uVar39) goto LAB_403940b1;
          }
          uVar41 = param_1[0x67];
          if ((iVar18 < (int)uVar41 >> 0x1f) ||
             (((int)uVar41 >> 0x1f == iVar18 && (uVar39 < uVar41)))) {
            uVar39 = uVar41;
          }
          if (uVar39 != uVar13) {
            param_1[0x56 - iVar50] = 0;
          }
        }
        else if (iVar25 != 100) {
          uVar13 = param_1[0x56 - iVar50];
          uVar49 = iVar25 * uVar39 * 100 + uVar13;
          iVar25 = (int)((ulonglong)((longlong)iVar25 * (longlong)(int)uVar39) >> 0x20) * 100 +
                   (int)((ulonglong)(iVar25 * uVar39) * 100 >> 0x20) + ((int)uVar13 >> 0x1f) +
                   (uint)(uVar49 < uVar13);
          uVar51 = uVar51 & 0xffffcfff;
          uVar41 = __divdi3(uVar49,iVar25,10000,0);
          param_1[0x56 - iVar50] = uVar49 + uVar41 * -10000;
          uVar13 = 0x7fffffff;
          if (iVar25 < 5000) {
            if ((iVar25 < -5000) || ((iVar25 == -5000 && (uVar49 == 0)))) {
              uVar13 = 0x80000001;
            }
            else {
              uVar13 = uVar41;
            }
          }
          if (uVar39 != uVar13) {
            iVar25 = (int)uVar13 >> 0x1f;
            goto LAB_403940a2;
          }
        }
      }
    }
    else {
      if (local_d4[0] != 0) {
        iVar17 = (int)*(short *)((int)param_1 + iVar25 * -2 + 0x130);
        uVar13 = 100;
        bVar3 = false;
        if (iVar48 != 0) {
          iVar28 = 3;
          if ((bool)-((0 < (int)local_d4[0]) + -1) != 0 < iVar48) {
            iVar28 = 2;
          }
          uVar13 = (uint)*(short *)((int)param_1 + iVar28 * 2 + 0x130);
          bVar3 = uVar13 == 0;
        }
        if ((iVar17 == 0) || (bVar3)) {
          iVar48 = 0;
          uVar13 = 0;
LAB_403941ca:
          local_d4[0] = param_1[99];
          iVar17 = (int)local_d4[0] >> 0x1f;
          if (iVar48 < iVar17) {
LAB_403941d9:
            local_d4[0] = uVar13;
            iVar17 = iVar48;
          }
          else if (iVar17 == iVar48) {
            if (uVar13 < local_d4[0]) goto LAB_403941d9;
          }
          uVar41 = param_1[100];
          if ((iVar17 < (int)uVar41 >> 0x1f) ||
             (((int)uVar41 >> 0x1f == iVar17 && (local_d4[0] < uVar41)))) {
            local_d4[0] = uVar41;
          }
          if (local_d4[0] != uVar13) {
            param_1[0x54 - iVar25] = 0;
          }
        }
        else if ((iVar17 != 100) || (uVar13 != 100)) {
          uVar41 = iVar17 * local_d4[0];
          uVar26 = param_1[0x54 - iVar25];
          uVar49 = uVar41 * uVar13 + uVar26;
          iVar48 = (int)((ulonglong)((longlong)iVar17 * (longlong)(int)local_d4[0]) >> 0x20) *
                   uVar13 + ((int)uVar13 >> 0x1f) * uVar41 +
                   (int)((ulonglong)uVar41 * (ulonglong)uVar13 >> 0x20) + ((int)uVar26 >> 0x1f) +
                   (uint)(uVar49 < uVar26);
          uVar51 = uVar51 & 0xffffcfff;
          uVar41 = __divdi3(uVar49,iVar48,10000,0);
          param_1[0x54 - iVar25] = uVar49 + uVar41 * -10000;
          uVar13 = 0x7fffffff;
          if (iVar48 < 5000) {
            if ((iVar48 < -5000) || ((iVar48 == -5000 && (uVar49 == 0)))) {
              uVar13 = 0x80000001;
            }
            else {
              uVar13 = uVar41;
            }
          }
          if (local_d4[0] != uVar13) {
            iVar48 = (int)uVar13 >> 0x1f;
            goto LAB_403941ca;
          }
        }
      }
      if (local_d4[1] != 0) {
        iVar25 = (int)*(short *)((int)param_1 + iVar18 * -2 + 0x138);
        if (iVar50 == 0) {
          uVar13 = 100;
          bVar3 = false;
        }
        else {
          iVar48 = 3;
          if ((bool)-((0 < (int)local_d4[1]) + -1) != 0 < iVar50) {
            iVar48 = 2;
          }
          uVar13 = (uint)*(short *)((int)param_1 + iVar48 * 2 + 0x138);
          bVar3 = uVar13 == 0;
        }
        if ((iVar25 == 0) || (bVar3)) {
          iVar50 = 0;
          uVar13 = 0;
LAB_403942ea:
          uVar39 = param_1[0x66];
          iVar25 = (int)uVar39 >> 0x1f;
          if (iVar50 < iVar25) {
LAB_403942f9:
            uVar39 = uVar13;
            iVar25 = iVar50;
          }
          else if (iVar25 == iVar50) {
            if (uVar13 < uVar39) goto LAB_403942f9;
          }
          uVar41 = param_1[0x67];
          if ((iVar25 < (int)uVar41 >> 0x1f) ||
             (((int)uVar41 >> 0x1f == iVar25 && (uVar39 < uVar41)))) {
            uVar39 = uVar41;
          }
          if (uVar39 != uVar13) {
            param_1[0x56 - iVar18] = 0;
          }
        }
        else if ((iVar25 != 100) || (uVar13 != 100)) {
          uVar41 = iVar25 * local_d4[1];
          uVar26 = param_1[0x56 - iVar18];
          uVar49 = uVar41 * uVar13 + uVar26;
          iVar50 = (int)((ulonglong)((longlong)iVar25 * (longlong)(int)local_d4[1]) >> 0x20) *
                   uVar13 + ((int)uVar13 >> 0x1f) * uVar41 +
                   (int)((ulonglong)uVar41 * (ulonglong)uVar13 >> 0x20) + ((int)uVar26 >> 0x1f) +
                   (uint)(uVar49 < uVar26);
          uVar51 = uVar51 & 0xffffcfff;
          uVar41 = __divdi3(uVar49,iVar50,10000,0);
          param_1[0x56 - iVar18] = uVar49 + uVar41 * -10000;
          uVar13 = 0x7fffffff;
          if (iVar50 < 5000) {
            if ((iVar50 < -5000) || ((iVar50 == -5000 && (uVar49 == 0)))) {
              uVar13 = 0x80000001;
            }
            else {
              uVar13 = uVar41;
            }
          }
          if (local_d4[1] != uVar13) {
            iVar50 = (int)uVar13 >> 0x1f;
            goto LAB_403942ea;
          }
        }
      }
    }
    local_d4[1] = uVar39;
    if (local_d4[2] != 0) {
      iVar50 = (int)local_d4[2] >> 0x1f;
      iVar25 = (int)*(short *)((int)param_1 + iVar50 * -2 + 0x140);
      uVar39 = 100;
      bVar3 = false;
      if (param_1[0x60] != 0) {
        iVar18 = 3;
        if ((bool)-((0 < (int)local_d4[2]) + -1) != 0 < param_1[0x60]) {
          iVar18 = 2;
        }
        uVar39 = (uint)*(short *)((int)param_1 + iVar18 * 2 + 0x140);
        bVar3 = uVar39 == 0;
      }
      if ((iVar25 == 0) || (bVar3)) {
        uVar39 = 0;
        iVar25 = 0;
LAB_403943fe:
        local_d4[2] = param_1[0x69];
        iVar18 = (int)local_d4[2] >> 0x1f;
        if (iVar25 < iVar18) {
LAB_4039440d:
          local_d4[2] = uVar39;
          iVar18 = iVar25;
        }
        else if (iVar18 == iVar25) {
          if (uVar39 < local_d4[2]) goto LAB_4039440d;
        }
        uVar13 = param_1[0x6a];
        if ((iVar18 < (int)uVar13 >> 0x1f) ||
           (((int)uVar13 >> 0x1f == iVar18 && (local_d4[2] < uVar13)))) {
          local_d4[2] = uVar13;
        }
        if (local_d4[2] != uVar39) {
          param_1[0x58 - iVar50] = 0;
        }
      }
      else if ((iVar25 != 100) || (uVar39 != 100)) {
        uVar13 = iVar25 * local_d4[2];
        uVar49 = param_1[0x58 - iVar50];
        uVar41 = uVar13 * uVar39 + uVar49;
        iVar25 = (int)((ulonglong)((longlong)iVar25 * (longlong)(int)local_d4[2]) >> 0x20) * uVar39
                 + ((int)uVar39 >> 0x1f) * uVar13 +
                 (int)((ulonglong)uVar13 * (ulonglong)uVar39 >> 0x20) + ((int)uVar49 >> 0x1f) +
                 (uint)(uVar41 < uVar49);
        uVar51 = uVar51 & 0xffffcfff;
        uVar13 = __divdi3(uVar41,iVar25,10000,0);
        param_1[0x58 - iVar50] = uVar41 + uVar13 * -10000;
        uVar39 = 0x7fffffff;
        if (iVar25 < 5000) {
          if ((iVar25 < -5000) || ((iVar25 == -5000 && (uVar41 == 0)))) {
            uVar39 = 0x80000001;
          }
          else {
            uVar39 = uVar13;
          }
        }
        if (local_d4[2] != uVar39) {
          iVar25 = (int)uVar39 >> 0x1f;
          goto LAB_403943fe;
        }
      }
    }
    if (local_d4[3] != 0) {
      iVar50 = (int)local_d4[3] >> 0x1f;
      iVar25 = (int)*(short *)((int)param_1 + iVar50 * -2 + 0x148);
      if (param_1[0x61] == 0) {
        uVar39 = 100;
        bVar3 = false;
      }
      else {
        iVar18 = 3;
        if ((bool)-((0 < (int)local_d4[3]) + -1) != 0 < param_1[0x61]) {
          iVar18 = 2;
        }
        uVar39 = (uint)*(short *)((int)param_1 + iVar18 * 2 + 0x148);
        bVar3 = uVar39 == 0;
      }
      if ((iVar25 == 0) || (bVar3)) {
        uVar39 = 0;
        iVar25 = 0;
LAB_40394515:
        uStack_19c = param_1[0x6c];
        iVar18 = (int)uStack_19c >> 0x1f;
        if (iVar25 < iVar18) {
LAB_40394524:
          uStack_19c = uVar39;
          iVar18 = iVar25;
        }
        else if (iVar18 == iVar25) {
          if (uVar39 < uStack_19c) goto LAB_40394524;
        }
        uVar13 = param_1[0x6d];
        if ((iVar18 < (int)uVar13 >> 0x1f) ||
           (((int)uVar13 >> 0x1f == iVar18 && (uStack_19c < uVar13)))) {
          uStack_19c = uVar13;
        }
        if (uStack_19c != uVar39) {
          param_1[0x5a - iVar50] = 0;
        }
      }
      else if ((iVar25 != 100) || (uVar39 != 100)) {
        uVar13 = iVar25 * local_d4[3];
        uVar49 = param_1[0x5a - iVar50];
        uVar41 = uVar13 * uVar39 + uVar49;
        iVar25 = (int)((ulonglong)((longlong)iVar25 * (longlong)(int)local_d4[3]) >> 0x20) * uVar39
                 + ((int)uVar39 >> 0x1f) * uVar13 +
                 (int)((ulonglong)uVar13 * (ulonglong)uVar39 >> 0x20) + ((int)uVar49 >> 0x1f) +
                 (uint)(uVar41 < uVar49);
        uVar51 = uVar51 & 0xffffcfff;
        uVar13 = __divdi3(uVar41,iVar25,10000,0);
        param_1[0x5a - iVar50] = uVar41 + uVar13 * -10000;
        uVar39 = 0x7fffffff;
        if (iVar25 < 5000) {
          if ((iVar25 < -5000) || ((iVar25 == -5000 && (uVar41 == 0)))) {
            uVar39 = 0x80000001;
          }
          else {
            uVar39 = uVar13;
          }
        }
        iVar25 = (int)uVar39 >> 0x1f;
        if (local_d4[3] != uVar39) goto LAB_40394515;
      }
    }
    local_d4[3] = uStack_19c;
    puVar19 = auStack_c4;
    do {
      if ((*(char *)((int)ppuVar6 + 3) != '\0') && (uVar39 = *puVar40, uVar39 != *puVar19)) {
        uVar13 = (uint)*(byte *)((int)ppuVar6 + 2);
        uVar2 = *(ushort *)ppuVar6;
        if (uVar13 != 0) {
          iVar50 = 0;
          do {
            uVar13 = uVar13 - 1;
            uVar41 = (uint)uVar2 + iVar50 >> 3 & 0x1fff;
            if (sVar14 <= uVar41) break;
            pbVar34 = (byte *)((int)param_4 + uVar41);
            bVar15 = *pbVar34;
            bVar10 = (byte)(1 << 0x20 - (0x20 - ((uint)uVar2 + iVar50 & 7)));
            if ((uVar39 & 1 << ((byte)iVar50 & 0x1f)) == 0) {
              bVar10 = bVar10 & bVar15 ^ bVar15;
            }
            else {
              bVar10 = bVar10 | bVar15;
            }
            *pbVar34 = bVar10;
            iVar50 = iVar50 + 1;
          } while (uVar13 != 0 && !(bool)((byte)(uVar51 >> 4) & 1));
        }
      }
      ppuVar6 = ppuVar6 + 3;
      puVar40 = puVar40 + 1;
      puVar19 = puVar19 + 1;
    } while (ppuVar6 != local_84);
  }
  else if (param_9 != (undefined4 *)0x0) {
    local_a8 = *(undefined4 *)(iVar9 + 0xa4);
    local_b4 = *(ushort **)(iVar9 + 0x98);
    uStack_98 = *(undefined4 *)(iVar9 + 0xb4);
    uStack_94 = *(undefined4 *)(iVar9 + 0xb8);
    uStack_9c = *(undefined4 *)(iVar9 + 0xb0);
    uStack_90 = *(undefined4 *)(iVar9 + 0xbc);
    uStack_8c = *(undefined4 *)(iVar9 + 0xc0);
    uStack_88 = *(undefined4 *)(iVar9 + 0xc4);
    ppuVar24 = &local_b4;
    puStack_b0 = *(ushort **)(iVar9 + 0x9c);
    puStack_ac = *(ushort **)(iVar9 + 0xa0);
    uStack_a4 = *(undefined4 *)(iVar9 + 0xa8);
    uStack_a0 = *(undefined4 *)(iVar9 + 0xac);
    do {
      if (*(char *)((int)ppuVar24 + 3) != '\0') {
        puVar38 = (ushort *)*param_9;
        puVar16 = ppuVar24[1];
        puVar7 = ppuVar24[2];
        uVar2 = *(ushort *)ppuVar24;
        uVar39 = (uint)*(byte *)((int)ppuVar24 + 2);
        iVar50 = (int)puVar38 >> 0x1f;
        if ((int)puVar16 < (int)puVar7) {
          iVar25 = (int)puVar7 >> 0x1f;
          if (iVar50 < iVar25) {
LAB_40393ab6:
            iVar25 = iVar50;
            puVar7 = puVar38;
          }
          else if (iVar25 == iVar50) {
            if (puVar38 < puVar7) goto LAB_40393ab6;
          }
          if ((iVar25 < (int)puVar16 >> 0x1f) ||
             (((int)puVar16 >> 0x1f == iVar25 && (puVar7 < puVar16)))) {
            puVar7 = puVar16;
          }
          puVar38 = puVar7;
          if (uVar39 != 0) goto LAB_40393b06;
        }
        else if (uVar39 != 0) {
          if (uVar39 < 0x20) {
            iVar18 = 1 << 0x20 - (0x20 - (uVar39 - 1 & 0x1f));
            puVar7 = (ushort *)(iVar18 + -1);
            iVar25 = (int)puVar7 >> 0x1f;
            if (iVar50 < iVar25) {
LAB_40393af1:
              iVar25 = iVar50;
              puVar7 = puVar38;
            }
            else if (iVar25 == iVar50) {
              if (puVar38 < puVar7) goto LAB_40393af1;
            }
            puVar16 = (ushort *)-iVar18;
            if ((iVar25 < (int)puVar16 >> 0x1f) ||
               ((puVar38 = puVar7, (int)puVar16 >> 0x1f == iVar25 && (puVar7 < puVar16)))) {
              puVar38 = puVar16;
            }
          }
LAB_40393b06:
          iVar50 = 0;
          do {
            uVar39 = uVar39 - 1;
            uVar13 = (uint)uVar2 + iVar50 >> 3 & 0x1fff;
            if (sVar14 <= uVar13) break;
            pbVar34 = (byte *)((int)param_4 + uVar13);
            bVar15 = *pbVar34;
            bVar10 = (byte)(1 << 0x20 - (0x20 - ((uint)uVar2 + iVar50 & 7)));
            if (((uint)puVar38 & 1 << ((byte)iVar50 & 0x1f)) == 0) {
              bVar10 = bVar10 & bVar15 ^ bVar15;
            }
            else {
              bVar10 = bVar10 | bVar15;
            }
            *pbVar34 = bVar10;
            iVar50 = iVar50 + 1;
          } while (uVar39 != 0 && !(bool)((byte)(uVar51 >> 4) & 1));
        }
      }
      ppuVar24 = ppuVar24 + 3;
      param_9 = param_9 + 1;
    } while (ppuVar24 != local_84);
  }
  uVar39 = (uint)*(byte *)(iVar9 + 0xca);
  iVar50 = (uVar39 < 0x10) * uVar39 + (uint)(uVar39 >= 0x10) * 0x10;
  if (uVar39 != 0) {
    uStack_19c = (iVar50 - 1U & 0xff) + 1;
    if (iVar50 == 0) {
      uStack_19c = 1;
    }
    uVar13 = (uint)*(ushort *)(param_1 + 0x8f);
    piVar44 = param_1 + 0x6f;
    uVar41 = 0;
    do {
      uVar37 = (int)uVar13 >> (uVar41 & 0x1f);
      uVar49 = uVar41 + *(ushort *)(iVar9 + 200);
      uVar26 = uVar49 >> 3 & 0x1fff;
      if (uVar26 < sVar14) {
        uVar37 = uVar37 & 1;
        pbVar34 = (byte *)((int)param_4 + uVar26);
        bVar15 = *pbVar34;
        uVar26 = (int)(uint)bVar15 >> (uVar49 & 7);
        uVar32 = uVar26 & 1;
        if ((uVar26 & (uVar37 ^ 1)) != 0) {
          if (99 < (short)*piVar44) goto LAB_40394688;
          *pbVar34 = (byte)(1 << 0x20 - (0x20 - (uVar49 & 7))) & bVar15 ^ bVar15;
          uVar13 = (uint)*(ushort *)(param_1 + 0x8f);
          goto LAB_40394698;
        }
        if (((uVar32 ^ 1) & uVar37) == 0) {
          if (uVar32 != 0) goto LAB_40394688;
          goto LAB_40394698;
        }
        if (99 < *(short *)((int)piVar44 + 2)) goto LAB_40394698;
        if (uVar32 == 0) {
          *pbVar34 = bVar15 | (byte)(1 << 0x20 - (0x20 - (uVar49 & 7)));
          uVar13 = (uint)*(ushort *)(param_1 + 0x8f);
        }
LAB_40394688:
        uVar13 = uVar13 | 1 << 0x20 - (0x20 - (uVar41 & 0x1f)) & 0xffffU;
      }
      else {
        if (((uVar37 & 1) != 0) && (*(short *)((int)piVar44 + 2) < 100)) goto LAB_40394688;
LAB_40394698:
        uVar13 = 1 << 0x20 - (0x20 - (uVar41 & 0x1f)) & uVar13 ^ uVar13;
      }
      *(short *)(param_1 + 0x8f) = (short)uVar13;
      uVar41 = uVar41 + 1;
      piVar44 = piVar44 + 2;
      uStack_19c = uStack_19c + -1;
    } while (uStack_19c != 0);
  }
  pcVar21 = (char *)param_1[0xad];
  if ((pcVar21 != (char *)0x0) && (pbVar34 = (byte *)(pcVar21 + 0x100), *pbVar34 != 0)) {
    bVar15 = *(byte *)(param_1 + 0xae);
    bVar10 = 0;
    do {
      if (*pcVar21 == '\0') {
        uVar13 = (uint)*(ushort *)(pcVar21 + 4);
        if (pcVar21[1] != '\x03') {
          if ((uVar13 < *(byte *)(iVar9 + 0xca)) && (uVar13 < 0x10)) {
            cVar1 = pcVar21[2];
            if (cVar1 == '\0') {
              uVar41 = (uint)*(ushort *)(pcVar21 + 6);
              if ((uVar41 < *(byte *)(iVar9 + 0xca)) && (uVar41 < 0x10)) {
                uVar13 = *(ushort *)(iVar9 + 200) + uVar13;
                uVar49 = uVar13 >> 3 & 0x1fff;
                if (uVar49 < sVar14) {
                  pbVar36 = (byte *)((int)param_4 + uVar49);
                  bVar42 = *pbVar36;
                  uVar13 = uVar13 & 7;
                  if (((uint)bVar42 & 1 << (sbyte)uVar13) != 0) {
                    uVar41 = uVar41 + *(ushort *)(iVar9 + 200);
                    uVar49 = uVar41 >> 3 & 0x1fff;
                    if (uVar49 < sVar14) {
                      pbVar36 = (byte *)((int)param_4 + uVar49);
                      *pbVar36 = (byte)(1 << 0x20 - (0x20 - (uVar41 & 7))) | *pbVar36;
                      uVar13 = (uint)*(ushort *)(pcVar21 + 4);
                      goto LAB_40394e34;
                    }
                  }
                  goto LAB_40394e4c;
                }
              }
            }
            else {
              if (cVar1 == '\x01') {
                bVar42 = bVar15 & 1;
              }
              else {
                if (cVar1 != '\x02') goto LAB_40394e5a;
                bVar42 = bVar15 & 2;
              }
              if (bVar42 != 0) {
LAB_40394e34:
                uVar13 = uVar13 + *(ushort *)(iVar9 + 200);
                uVar41 = uVar13 >> 3 & 0x1fff;
                if (uVar41 < sVar14) {
                  pbVar36 = (byte *)((int)param_4 + uVar41);
                  bVar42 = *pbVar36;
                  uVar13 = uVar13 & 7;
LAB_40394e4c:
                  *pbVar36 = bVar42 & (byte)(0xfffffffefffffffe >> 0x20 - uVar13);
                }
              }
            }
          }
          goto LAB_40394e5a;
        }
        if (uVar13 == 2) {
          iVar25 = 0xb0;
LAB_40394ae0:
          uStack_104 = *(uint *)(iVar9 + iVar25);
        }
        else {
          if (uVar13 < 3) {
            iVar25 = 0xa4;
            if (uVar13 == 0) {
              iVar25 = 0x98;
            }
            goto LAB_40394ae0;
          }
          iVar25 = 0xbc;
          if (uVar13 == 3) goto LAB_40394ae0;
          uVar51 = uVar51 & 0xffffcfff;
          memset(&uStack_e0,0,0xc);
          uStack_104 = uStack_e0;
        }
        uVar41 = uStack_104 >> 0x10 & 0xff;
        uVar2 = *(ushort *)(pcVar21 + 6);
        uVar13 = uStack_104 & 0xffff;
        if (uVar2 == 2) {
          iVar25 = 0xb0;
LAB_40394b54:
          puVar19 = (uint *)(iVar9 + iVar25);
          uStack_110 = *puVar19;
          uStack_10c = puVar19[1];
          uStack_108 = puVar19[2];
        }
        else {
          if (uVar2 < 3) {
            if (uVar2 == 0) {
              iVar25 = 0x98;
            }
            else {
              iVar25 = 0xa4;
            }
            goto LAB_40394b54;
          }
          if (uVar2 == 3) {
            iVar25 = 0xbc;
            goto LAB_40394b54;
          }
          uVar51 = uVar51 & 0xffffcfff;
          memset(&uStack_e0,0,0xc);
          uStack_110 = uStack_e0;
          uStack_10c = uStack_dc;
          uStack_108 = uStack_d8;
        }
        if ((uStack_104._3_1_ != '\0') && (uStack_110._3_1_ != '\0')) {
          if (uVar41 == 0) {
            uVar49 = 0;
          }
          else {
            uVar37 = 0;
            uVar49 = 0;
            uVar26 = uVar41;
            do {
              uVar26 = uVar26 - 1;
              uVar32 = uVar13 + uVar37 >> 3 & 0x1fff;
              if (sVar14 <= uVar32) break;
              if ((*(byte *)((int)param_4 + uVar32) >> (uVar13 + uVar37 & 7) & 1) != 0) {
                uVar49 = uVar49 | 1 << 0x20 - (0x20 - (uVar37 & 0x1f));
              }
              uVar37 = uVar37 + 1;
            } while (uVar26 != 0 && !(bool)((byte)(uVar51 >> 4) & 1));
            if (uVar41 < 0x20) {
              if ((1 << 0x20 - (0x20 - (uVar41 - 1 & 0x1f)) & uVar49) != 0) {
                uVar49 = uVar49 | -(1 << 0x20 - (0x20 - (uStack_104 >> 0x10 & 0x1f)));
              }
            }
          }
          uVar26 = uStack_110 >> 0x10 & 0xff;
          iVar25 = (int)uVar49 >> 0x1f;
          if (uVar26 != 0) {
            uVar43 = 0;
            uVar32 = 0;
            uVar37 = uVar26;
            do {
              uVar37 = uVar37 - 1;
              uVar35 = (uStack_110 & 0xffff) + uVar43;
              uVar29 = uVar35 >> 3 & 0x1fff;
              if (sVar14 <= uVar29) break;
              if ((*(byte *)((int)param_4 + uVar29) >> (uVar35 & 7) & 1) != 0) {
                uVar32 = uVar32 | 1 << 0x20 - (0x20 - (uVar43 & 0x1f));
              }
              uVar43 = uVar43 + 1;
            } while (uVar37 != 0 && !(bool)((byte)(uVar51 >> 4) & 1));
            if (uVar26 < 0x20) {
              if ((uVar32 & 1 << ((byte)(uVar26 - 1) & 0x1f)) == 0) {
                uVar49 = uVar32 + uVar49;
                iVar25 = ((int)uVar32 >> 0x1f) + iVar25 + (uint)(uVar49 < uVar32);
                if ((int)uStack_108 <= (int)uStack_10c) goto LAB_40394d05;
              }
              else {
                uVar32 = -(1 << 0x20 - (0x20 - (uStack_110 >> 0x10 & 0x1f))) | uVar32;
                uVar49 = uVar32 + uVar49;
                iVar25 = ((int)uVar32 >> 0x1f) + iVar25 + (uint)(uVar49 < uVar32);
                if ((int)uStack_108 <= (int)uStack_10c) {
LAB_40394d05:
                  iVar48 = 1 << 0x20 - (0x20 - (uVar26 - 1 & 0x1f));
                  uVar37 = iVar48 - 1;
                  iVar18 = (int)uVar37 >> 0x1f;
                  if (iVar25 < iVar18) {
LAB_40394d1d:
                    iVar18 = iVar25;
                    uVar37 = uVar49;
                  }
                  else if (iVar18 == iVar25) {
                    if (uVar49 < uVar37) goto LAB_40394d1d;
                  }
                  uVar32 = -iVar48;
                  if ((iVar18 < (int)uVar32 >> 0x1f) ||
                     ((uVar49 = uVar37, (int)uVar32 >> 0x1f == iVar18 && (uVar37 < uVar32)))) {
                    uVar49 = uVar32;
                  }
                  goto LAB_40394d36;
                }
              }
LAB_40394cdd:
              iVar18 = (int)uStack_108 >> 0x1f;
              if (iVar25 < iVar18) {
LAB_40394cec:
                iVar18 = iVar25;
                uStack_108 = uVar49;
              }
              else if (iVar18 == iVar25) {
                if (uVar49 < uStack_108) goto LAB_40394cec;
              }
              if ((iVar18 < (int)uStack_10c >> 0x1f) ||
                 ((uVar49 = uStack_108, (int)uStack_10c >> 0x1f == iVar18 &&
                  (uStack_108 < uStack_10c)))) {
                uVar49 = uStack_10c;
              }
            }
            else {
              uVar49 = uVar32 + uVar49;
              iVar25 = ((int)uVar32 >> 0x1f) + iVar25 + (uint)(uVar49 < uVar32);
              if ((int)uStack_10c < (int)uStack_108) goto LAB_40394cdd;
              if ((iVar25 < 1) && ((iVar25 != 0 || (-1 < (int)uVar49)))) {
                if ((iVar25 < -1) || ((iVar25 == -1 && (-1 < (int)uVar49)))) {
                  uVar49 = 0x80000000;
                }
              }
              else {
                uVar49 = 0x7fffffff;
              }
            }
LAB_40394d36:
            uVar37 = 0;
            do {
              uVar32 = (uStack_110 & 0xffff) + uVar37;
              uVar43 = uVar32 >> 3 & 0x1fff;
              if (sVar14 <= uVar43) break;
              pbVar36 = (byte *)((int)param_4 + uVar43);
              bVar42 = *pbVar36;
              bVar27 = (byte)(1 << 0x20 - (0x20 - (uVar32 & 7)));
              if ((uVar49 & 1 << ((byte)uVar37 & 0x1f)) == 0) {
                bVar27 = bVar27 & bVar42 ^ bVar42;
              }
              else {
                bVar27 = bVar27 | bVar42;
              }
              uVar37 = uVar37 + 1;
              *pbVar36 = bVar27;
            } while ((uVar37 & 0xff) < uVar26);
          }
          uVar49 = uVar41 + uVar13;
          if (uVar41 != 0) {
            do {
              if (sVar14 <= uVar13 >> 3) break;
              pbVar36 = (byte *)((int)param_4 + (uVar13 >> 3));
              bVar42 = *pbVar36;
              *pbVar36 = (byte)(1 << 0x20 - (0x20 - (uVar13 & 7))) & bVar42 ^ bVar42;
              uVar13 = uVar13 + 1 & 0xffff;
            } while (uVar13 != (uVar49 & 0xffff));
          }
        }
      }
      else if (*pcVar21 == '\x01') {
        uVar2 = *(ushort *)(pcVar21 + 4);
        if (uVar2 == 2) {
          iVar25 = 0xb0;
LAB_40394713:
          puVar19 = (uint *)(iVar9 + iVar25);
          uStack_134 = *puVar19;
          uStack_130 = puVar19[1];
          uStack_12c = puVar19[2];
        }
        else {
          if (uVar2 < 3) {
            if (uVar2 == 0) {
              iVar25 = 0x98;
            }
            else {
              iVar25 = 0xa4;
            }
            goto LAB_40394713;
          }
          if (uVar2 == 3) {
            iVar25 = 0xbc;
            goto LAB_40394713;
          }
          uVar51 = uVar51 & 0xffffcfff;
          memset(&uStack_e0,0,0xc);
          uStack_134 = uStack_e0;
          uStack_130 = uStack_dc;
          uStack_12c = uStack_d8;
        }
        uVar13 = uStack_134 >> 0x10 & 0xff;
        uVar2 = *(ushort *)(pcVar21 + 6);
        if (uVar2 == 2) {
          iVar25 = 0xb0;
LAB_403947b3:
          puVar19 = (uint *)(iVar9 + iVar25);
          uStack_140 = *puVar19;
          uStack_13c = puVar19[1];
          uStack_138 = puVar19[2];
        }
        else {
          if (uVar2 < 3) {
            if (uVar2 == 0) {
              iVar25 = 0x98;
            }
            else {
              iVar25 = 0xa4;
            }
            goto LAB_403947b3;
          }
          if (uVar2 == 3) {
            iVar25 = 0xbc;
            goto LAB_403947b3;
          }
          uVar51 = uVar51 & 0xffffcfff;
          memset(&uStack_e0,0,0xc);
          uStack_140 = uStack_e0;
          uStack_13c = uStack_dc;
          uStack_138 = uStack_d8;
        }
        if ((uStack_134._3_1_ != '\0') && (uStack_140._3_1_ != '\0')) {
          uVar37 = 0;
          uVar32 = (uint)uStack_140._2_1_;
          uStack_174 = 0;
          uVar26 = (int)uStack_130 >> 0x1f;
          uVar41 = (int)uStack_12c >> 0x1f;
          uVar49 = uVar13;
          if (uVar13 == 0) {
            uStack_178 = 0;
            uStack_174 = uStack_178;
            if (uVar32 != 0) goto LAB_403948d8;
            if (((int)uStack_12c <= (int)uStack_130) || ((int)uStack_138 <= (int)uStack_13c))
            goto LAB_40394e5a;
LAB_40394a05:
            uVar13 = (int)uStack_138 >> 0x1f;
            if (((int)uStack_178 < (int)uVar13) ||
               ((uVar13 == uStack_178 && (uStack_174 < uStack_138)))) {
              uVar13 = uStack_178;
              uStack_138 = uStack_174;
            }
            if (((int)uVar13 < (int)uStack_13c >> 0x1f) ||
               (((int)uStack_13c >> 0x1f == uVar13 && (uStack_138 < uStack_13c)))) {
              uStack_138 = uStack_13c;
            }
            uStack_174 = uStack_138;
            if (uVar32 == 0) goto LAB_40394e5a;
          }
          else {
            do {
              uVar43 = (uStack_134 & 0xffff) + uVar37;
              uVar35 = uVar43 >> 3 & 0x1fff;
              if (sVar14 <= uVar35) break;
              if ((*(byte *)((int)param_4 + uVar35) >> (uVar43 & 7) & 1) != 0) {
                uStack_174 = uStack_174 | 1 << 0x20 - (0x20 - (uVar37 & 0x1f));
              }
              uVar37 = uVar37 + 1;
              uVar49 = uVar49 - 1;
            } while (uVar49 != 0);
            uVar49 = uVar32;
            uVar37 = uVar32;
            if (uVar13 < 0x20) {
              if ((1 << 0x20 - (0x20 - (uVar13 - 1 & 0x1f)) & uStack_174) != 0) {
                uStack_174 = uStack_174 | -(1 << 0x20 - (0x20 - (uStack_134 >> 0x10 & 0x1f)));
              }
              uStack_178 = (int)uStack_174 >> 0x1f;
              if (uVar32 != 0) goto LAB_403948d8;
              if ((int)uStack_130 < (int)uStack_12c) goto LAB_40395de2;
LAB_40394998:
              iVar25 = 1 << 0x20 - (0x20 - (uVar13 - 1 & 0x1f));
              uStack_12c = iVar25 - 1;
              uVar41 = (int)uStack_12c >> 0x1f;
              if ((int)uVar37 < (int)uVar41) {
LAB_403949ae:
                uVar41 = uVar37;
                uStack_12c = uVar49;
              }
              else if (uVar41 == uVar37) {
                if (uVar49 < uStack_12c) goto LAB_403949ae;
              }
              uVar49 = -iVar25;
              if (((int)uVar41 < (int)uVar49 >> 0x1f) ||
                 (((int)uVar49 >> 0x1f == uVar41 && (uStack_12c < uVar49)))) {
                uStack_12c = uVar49;
              }
LAB_403949c3:
              uVar41 = 0;
              do {
                uVar49 = (uStack_134 & 0xffff) + uVar41;
                uVar26 = uVar49 >> 3 & 0x1fff;
                if (sVar14 <= uVar26) break;
                pbVar36 = (byte *)((int)param_4 + uVar26);
                bVar42 = *pbVar36;
                bVar27 = (byte)(1 << 0x20 - (0x20 - (uVar49 & 7)));
                if ((uStack_12c & 1 << ((byte)uVar41 & 0x1f)) == 0) {
                  bVar27 = bVar27 & bVar42 ^ bVar42;
                }
                else {
                  bVar27 = bVar27 | bVar42;
                }
                uVar41 = uVar41 + 1;
                *pbVar36 = bVar27;
              } while ((uVar41 & 0xff) < uVar13);
            }
            else {
              uStack_178 = (int)uStack_174 >> 0x1f;
              if (uVar32 == 0) {
                if ((int)uStack_130 < (int)uStack_12c) {
LAB_40395de2:
                  uVar49 = 0;
                  if ((int)uStack_12c < 0) {
                    uVar49 = uStack_12c;
                  }
                  if (((int)uVar41 < (int)uVar26) || ((uVar26 == uVar41 && (uVar49 < uStack_130))))
                  {
                    uVar49 = uStack_130;
                  }
                }
                else {
LAB_40394988:
                  if (uVar13 < 0x20) goto LAB_40394998;
                }
                uStack_12c = uVar49;
                goto LAB_403949c3;
              }
LAB_403948d8:
              uVar37 = 0;
              uVar49 = 0;
              do {
                uVar43 = (uStack_140 & 0xffff) + uVar37;
                uVar35 = uVar43 >> 3 & 0x1fff;
                if (sVar14 <= uVar35) break;
                uVar29 = uVar37 & 0x1f;
                uVar37 = uVar37 + 1;
                if ((*(byte *)((int)param_4 + uVar35) >> (uVar43 & 7) & 1) != 0) {
                  uVar49 = uVar49 | 1 << 0x20 - (0x20 - uVar29);
                }
              } while ((uVar37 & 0xff) < uVar32);
              if ((uVar32 < 0x20) && ((uVar49 & 1 << (uStack_140._2_1_ - 1 & 0x1f)) != 0)) {
                uVar49 = -(1 << 0x20 - (0x20 - (uVar32 & 0x1f))) | uVar49;
              }
              uVar37 = (int)uVar49 >> 0x1f;
              if ((int)uStack_130 < (int)uStack_12c) {
                if ((int)uVar37 < (int)uVar41) {
LAB_40394950:
                  uVar41 = uVar37;
                  uStack_12c = uVar49;
                }
                else if (uVar41 == uVar37) {
                  if (uVar49 < uStack_12c) goto LAB_40394950;
                }
                if (((int)uVar41 < (int)uVar26) || ((uVar26 == uVar41 && (uStack_12c < uStack_130)))
                   ) {
                  uStack_12c = uStack_130;
                }
                if (uVar13 != 0) goto LAB_403949c3;
              }
              else if (uVar13 != 0) goto LAB_40394988;
            }
            if ((int)uStack_13c < (int)uStack_138) goto LAB_40394a05;
            if (uVar32 == 0) goto LAB_40394e5a;
            if (uVar32 < 0x20) {
              iVar25 = 1 << 0x20 - (0x20 - (uVar32 - 1 & 0x1f));
              uVar41 = iVar25 - 1;
              uVar13 = (int)uVar41 >> 0x1f;
              if ((int)uStack_178 < (int)uVar13) {
LAB_40394a5d:
                uVar13 = uStack_178;
                uVar41 = uStack_174;
              }
              else if (uVar13 == uStack_178) {
                if (uStack_174 < uVar41) goto LAB_40394a5d;
              }
              uVar49 = -iVar25;
              if (((int)uVar13 < (int)uVar49 >> 0x1f) ||
                 ((uStack_174 = uVar41, (int)uVar49 >> 0x1f == uVar13 && (uVar41 < uVar49)))) {
                uStack_174 = uVar49;
              }
            }
          }
          uVar13 = 0;
          do {
            uVar41 = (uStack_140 & 0xffff) + uVar13;
            uVar49 = uVar41 >> 3 & 0x1fff;
            if (sVar14 <= uVar49) break;
            pbVar36 = (byte *)((int)param_4 + uVar49);
            bVar42 = *pbVar36;
            bVar27 = (byte)(1 << 0x20 - (0x20 - (uVar41 & 7)));
            if ((uStack_174 & 1 << ((byte)uVar13 & 0x1f)) == 0) {
              bVar27 = bVar27 & bVar42 ^ bVar42;
            }
            else {
              bVar27 = bVar27 | bVar42;
            }
            uVar13 = uVar13 + 1;
            *pbVar36 = bVar27;
          } while ((uVar13 & 0xff) < uVar32);
        }
      }
LAB_40394e5a:
      pcVar21 = pcVar21 + 8;
      bVar10 = bVar10 + 1;
    } while ((bVar10 < *pbVar34) && (bVar10 != 0x20));
  }
  if ((param_5 & 1) != 0) {
    uStack_e0 = *(uint *)(iVar9 + 0x98);
    uStack_dc = *(undefined4 *)(iVar9 + 0x9c);
    uStack_d8 = *(undefined4 *)(iVar9 + 0xa0);
    iVar25 = 0;
    while( true ) {
      while( true ) {
        uVar51 = uVar51 & 0xffffcfff;
        FUN_40392be8(param_4,sVar14);
        if (iVar25 != 1) break;
        uStack_e0 = *(uint *)(iVar9 + 0xb0);
        uStack_dc = *(undefined4 *)(iVar9 + 0xb4);
        uStack_d8 = *(undefined4 *)(iVar9 + 0xb8);
        iVar25 = 2;
      }
      if (iVar25 == 2) break;
      uStack_e0 = *(uint *)(iVar9 + 0xa4);
      uStack_dc = *(undefined4 *)(iVar9 + 0xa8);
      uStack_d8 = *(undefined4 *)(iVar9 + 0xac);
      iVar25 = 1;
    }
    uStack_e0 = *(uint *)(iVar9 + 0xbc);
    uStack_dc = *(uint *)(iVar9 + 0xc0);
    uStack_d8 = *(uint *)(iVar9 + 0xc4);
    uVar51 = uVar51 & 0xffffcfff;
    FUN_40392be8(param_4,sVar14);
  }
  if ((param_5 & 2) != 0) {
    uVar41 = param_1[10];
    uVar13 = param_1[0xb];
    pcVar47 = (code *)param_1[1];
    pcVar8 = (code *)param_1[2];
    pcStack_194 = pcVar47;
    pcVar30 = pcVar8;
    if (uVar41 == 0 && uVar13 == 0) {
LAB_40395186:
      uVar13 = (uint)*(byte *)(param_1 + 0x2e);
      if (uVar13 != 0) {
        if ((0 < (int)param_8) || ((param_8 == 0 && (param_7 != 0)))) {
          uVar26 = uVar13;
          goto LAB_403951a6;
        }
        __n = 0;
        uVar41 = uVar13;
LAB_40395272:
        __dest = param_1 + 0xe;
        pcVar12 = (code *)0x0;
        pcVar11 = (code *)0x0;
        iVar25 = (uVar13 - 1 & 0xff) + 1;
        piVar44 = __dest;
        if (uVar13 == 0) {
          iVar25 = 1;
        }
        do {
          pcVar11 = pcVar11 + (short)*piVar44;
          pcVar12 = pcVar12 + *(short *)((int)piVar44 + 2);
          iVar25 = iVar25 + -1;
          piVar44 = piVar44 + 4;
        } while (iVar25 != 0);
        uVar51 = uVar51 & 0xffffcfff;
        memmove(__dest,__dest + uVar13 * 4,__n);
        *(char *)(param_1 + 0x2e) = (char)param_1[0x2e] - (char)uVar13;
        if (uVar41 == 0) goto LAB_40395366;
        pcVar31 = pcVar11 + (int)pcVar47;
        iVar25 = (uint)(pcVar31 < pcVar11) + ((int)pcVar47 >> 0x1f) + ((int)pcVar11 >> 0x1f);
        if ((iVar25 < -1) || ((iVar25 == -1 && (pcVar31 < (code *)0xc0000000)))) {
          pcVar31 = (code *)0xc0000000;
        }
        else if ((0 < iVar25) ||
                ((iVar25 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar31)))) {
          pcVar31 = f_hci_le_set_ext_adv_param_cmd_handler;
        }
        pcVar47 = pcVar12 + (int)pcVar8;
        iVar25 = (uint)(pcVar47 < pcVar12) + ((int)pcVar8 >> 0x1f) + ((int)pcVar12 >> 0x1f);
        param_1[1] = (int)pcVar31;
        if ((iVar25 < -1) || ((iVar25 == -1 && (pcVar47 < (code *)0xc0000000)))) {
          pcVar47 = (code *)0xc0000000;
        }
        else if ((0 < iVar25) ||
                ((iVar25 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar47)))) {
          pcVar47 = f_hci_le_set_ext_adv_param_cmd_handler;
        }
        param_1[2] = (int)pcVar47;
        pcVar8 = pcVar30 + (int)pcVar12;
        pcVar47 = pcStack_194 + (int)pcVar11;
      }
    }
    else {
      uVar49 = param_8 - 1;
      if (param_7 != 0) {
        uVar49 = param_8;
      }
      uVar49 = param_8 | uVar49;
      bVar3 = pcVar8 == (code *)0x0;
      if ((pcVar47 != (code *)0x0) && (-1 < (int)uVar49)) {
        if (((int)param_8 < (int)uVar13) || ((uVar13 == param_8 && (param_7 < uVar41)))) {
          uVar32 = param_1[0xc];
          uVar37 = (param_8 - param_1[0xd]) - (uint)(param_7 < uVar32);
          uStack_19c = param_7 - uVar32;
          uVar26 = uVar37;
          if (uStack_19c == 0) {
            uVar26 = uVar37 - 1;
          }
          uVar13 = (uVar13 - param_1[0xd]) - (uint)(uVar41 < uVar32);
          iVar25 = uVar41 - uVar32;
          if (-1 < (int)(uVar37 | uVar26)) {
            uVar41 = uVar13 - 1;
            if (iVar25 != 0) {
              uVar41 = uVar13;
            }
            if (-1 < (int)(uVar13 | uVar41)) {
              iVar18 = uVar37 * (int)pcVar47 + ((int)pcVar47 >> 0x1f) * uStack_19c +
                       (int)((ulonglong)uStack_19c * ZEXT48(pcVar47) >> 0x20);
              if (iVar18 < 0) {
                uVar41 = -((int)uVar13 >> 0x1f) + iVar25;
                iVar48 = uVar13 + (uVar41 < (uint)-((int)uVar13 >> 0x1f));
                iVar17 = -(iVar48 >> 1);
                iVar48 = (int)(CONCAT44(iVar48,uVar41) >> 1);
                uVar41 = uStack_19c * (int)pcVar47 - iVar48;
                if (iVar48 != 0) {
                  iVar17 = iVar17 + -1;
                }
                uVar51 = uVar51 & 0xffffcfff;
                lVar55 = __divdi3(uVar41,iVar17 + iVar18 + (uint)(uVar41 < (uint)-iVar48),iVar25,
                                  uVar13);
              }
              else {
                uVar41 = (uint)(CONCAT44(uVar13,iVar25) >> 1);
                uVar26 = uVar41 + uStack_19c * (int)pcVar47;
                uVar51 = uVar51 & 0xffffcfff;
                lVar55 = __divdi3(uVar26,((int)uVar13 >> 1) + iVar18 + (uint)(uVar26 < uVar41),
                                  iVar25,uVar13);
              }
              if ((int)pcVar47 < 1) {
                if ((int)pcVar47 < lVar55) goto LAB_4039504e;
              }
              else if (lVar55 < (int)pcVar47) {
LAB_4039504e:
                pcStack_194 = (code *)lVar55;
              }
              if (-1 < (int)uVar49 && !bVar3) {
                uVar26 = (uint)*(byte *)(param_1 + 0x2e);
                goto LAB_403950b4;
              }
              uVar26 = (uint)*(byte *)(param_1 + 0x2e);
              if (*(byte *)(param_1 + 0x2e) != 0) goto LAB_403951a6;
              pcVar47 = pcStack_194;
              goto LAB_4039536a;
            }
          }
          uVar26 = (uint)*(byte *)(param_1 + 0x2e);
          if (-1 < (int)uVar49 && !bVar3) {
            pcStack_194 = (code *)0x0;
            goto LAB_40395154;
          }
          if (uVar26 != 0) {
            pcStack_194 = (code *)0x0;
            goto LAB_403951a6;
          }
          pcVar47 = (code *)0x0;
        }
        else {
LAB_4039515c:
          if (*(byte *)(param_1 + 0x2e) != 0) {
            uVar26 = (uint)*(byte *)(param_1 + 0x2e);
            goto LAB_403951a6;
          }
        }
        goto LAB_4039536a;
      }
      if ((int)uVar49 < 0 || bVar3) goto LAB_40395186;
      if (((int)uVar13 <= (int)param_8) && ((uVar13 != param_8 || (uVar41 <= param_7))))
      goto LAB_4039515c;
      uVar32 = param_1[0xc];
      uVar37 = (param_8 - param_1[0xd]) - (uint)(param_7 < uVar32);
      uVar49 = uVar37 - 1;
      if (param_7 != uVar32) {
        uVar49 = uVar37;
      }
      uVar13 = (uVar13 - param_1[0xd]) - (uint)(uVar41 < uVar32);
      uStack_19c = param_7 - uVar32;
      uVar26 = (uint)*(byte *)(param_1 + 0x2e);
      iVar25 = uVar41 - uVar32;
      if (-1 < (int)(uVar37 | uVar49)) {
        uVar41 = uVar13 - 1;
        if (iVar25 != 0) {
          uVar41 = uVar13;
        }
        if (-1 < (int)(uVar13 | uVar41)) {
LAB_403950b4:
          iVar18 = uVar37 * (int)pcVar8 + ((int)pcVar8 >> 0x1f) * uStack_19c +
                   (int)((ulonglong)uStack_19c * ZEXT48(pcVar8) >> 0x20);
          if (iVar18 < 0) {
            uVar41 = -((int)uVar13 >> 0x1f) + iVar25;
            iVar48 = uVar13 + (uVar41 < (uint)-((int)uVar13 >> 0x1f));
            iVar17 = -(iVar48 >> 1);
            iVar48 = (int)(CONCAT44(iVar48,uVar41) >> 1);
            uVar41 = uStack_19c * (int)pcVar8 - iVar48;
            if (iVar48 != 0) {
              iVar17 = iVar17 + -1;
            }
            uVar51 = uVar51 & 0xffffcfff;
            lVar55 = __divdi3(uVar41,iVar17 + iVar18 + (uint)(uVar41 < (uint)-iVar48),iVar25,uVar13)
            ;
          }
          else {
            uVar41 = (uint)(CONCAT44(uVar13,iVar25) >> 1);
            uVar49 = uVar41 + uStack_19c * (int)pcVar8;
            uVar51 = uVar51 & 0xffffcfff;
            lVar55 = __divdi3(uVar49,((int)uVar13 >> 1) + iVar18 + (uint)(uVar49 < uVar41),iVar25,
                              uVar13);
          }
          if ((int)pcVar8 < 1) {
            if ((int)pcVar8 < lVar55) goto LAB_4039514a;
          }
          else if (lVar55 < (int)pcVar8) {
LAB_4039514a:
            pcVar30 = (code *)lVar55;
          }
          if (uVar26 != 0) goto LAB_403951a6;
          pcVar8 = pcVar30;
          pcVar47 = pcStack_194;
          goto LAB_4039536a;
        }
      }
LAB_40395154:
      pcVar30 = (code *)0x0;
      if (uVar26 == 0) {
        pcVar8 = (code *)0x0;
        pcVar47 = pcStack_194;
        goto LAB_4039536a;
      }
LAB_403951a6:
      uVar13 = param_8 - param_1[0x31];
      uVar41 = (uint)(param_7 < (uint)param_1[0x30]);
      uVar49 = param_7 - param_1[0x30];
      bVar3 = true;
      if (((int)(uVar13 - uVar41) < 0) ||
         ((uVar13 == uVar41 && (uVar49 < (uint)param_1[0x2f] >> 1)))) {
        bVar3 = false;
      }
      uVar37 = (uint)*(byte *)((int)param_1 + 0xb9);
      if ((-1 < (int)(uVar13 - uVar41)) &&
         ((uVar13 != uVar41 || ((uint)param_1[0x2f] >> 1 <= uVar49)))) {
        uVar13 = (uVar26 < uVar37) * uVar26 + (uVar26 >= uVar37) * uVar37 & 0xff;
        if (uVar37 < uVar26) goto LAB_40395202;
        if ((int)uVar37 < (int)(uVar26 - uVar13)) goto LAB_40395245;
        __n = (uVar26 - uVar13) * 0x10;
        uVar41 = uVar13;
LAB_40395258:
        param_1[0x30] = param_7;
        param_1[0x31] = param_8;
        goto LAB_40395272;
      }
      uVar13 = 0;
LAB_40395202:
      puVar19 = (uint *)(param_1 + (uVar13 + 4) * 4);
      uVar41 = uVar13;
      uVar49 = uVar13;
      do {
        uVar13 = uVar49;
        if (((int)param_8 < (int)puVar19[1]) || ((puVar19[1] == param_8 && (param_7 < *puVar19)))) {
          goto LAB_4039523f;
        }
        uVar41 = uVar41 + 1;
        puVar19 = puVar19 + 4;
        uVar49 = uVar41 & 0xff;
      } while ((uVar41 & 0xff) < uVar26);
      uVar13 = uVar13 + 1 & 0xff;
      uVar41 = uVar13;
LAB_4039523f:
      iVar25 = uVar26 - uVar41;
      if ((int)uVar37 < iVar25) {
LAB_40395245:
        uVar13 = uVar26 - uVar37 & 0xff;
        iVar25 = uVar26 - uVar13;
        uVar41 = uVar13;
      }
      __n = iVar25 << 4;
      if (uVar13 != 0) {
        if (bVar3) goto LAB_40395258;
        if (uVar13 != 0) goto LAB_40395272;
      }
LAB_40395366:
      pcVar8 = pcVar30;
      pcVar47 = pcStack_194;
    }
LAB_4039536a:
    uVar51 = uVar51 & 0xffffcfff;
    FUN_40392be8(param_4,sVar14,*(undefined4 *)(iVar9 + 0x98),*(undefined4 *)(iVar9 + 0x9c),
                 *(undefined4 *)(iVar9 + 0xa0),param_1 + 1,pcVar47);
    uVar51 = uVar51 & 0xffffcfff;
    FUN_40392be8(param_4,sVar14,*(undefined4 *)(iVar9 + 0xa4),*(undefined4 *)(iVar9 + 0xa8),
                 *(undefined4 *)(iVar9 + 0xac),param_1 + 2,pcVar8);
    uVar51 = uVar51 & 0xffffcfff;
    FUN_40392be8(param_4,sVar14,*(undefined4 *)(iVar9 + 0xb0),*(undefined4 *)(iVar9 + 0xb4),
                 *(undefined4 *)(iVar9 + 0xb8),param_1 + 3,param_1[3]);
    uVar51 = uVar51 & 0xffffcfff;
    FUN_40392be8(param_4,sVar14,*(undefined4 *)(iVar9 + 0xbc),*(undefined4 *)(iVar9 + 0xc0),
                 *(undefined4 *)(iVar9 + 0xc4),param_1 + 4,param_1[4]);
    if ((param_1[1] == 0) && (param_1[2] == 0)) {
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
    }
    else if ((param_1[10] != 0 || param_1[0xb] != 0) &&
            ((param_1[0xd] < (int)param_8 ||
             ((param_1[0xd] == param_8 && ((uint)param_1[0xc] < param_7)))))) {
      param_1[0xc] = param_7;
      param_1[0xd] = param_8;
    }
  }
  iVar25 = 0;
  if (uVar39 != 0) {
    iVar18 = (iVar50 - 1U & 0xff) + 1;
    if (iVar50 == 0) {
      iVar18 = 1;
    }
    do {
      if (((uint)*(ushort *)((int)param_1 + 0xca) & 1 << ((byte)iVar25 & 0x1f)) == 0) {
        if (((uint)*(ushort *)(param_1 + 0x33) & 1 << ((byte)iVar25 & 0x1f)) != 0) {
          uVar39 = iVar25 + (uint)*(ushort *)(iVar9 + 200);
          uVar13 = uVar39 >> 3 & 0x1fff;
          if (uVar13 < sVar14) {
            pbVar34 = (byte *)((int)param_4 + uVar13);
            bVar15 = *pbVar34;
            *pbVar34 = (byte)(1 << 0x20 - (0x20 - (uVar39 & 7))) & bVar15 ^ bVar15;
          }
        }
      }
      else {
        uVar39 = iVar25 + (uint)*(ushort *)(iVar9 + 200);
        uVar13 = uVar39 >> 3 & 0x1fff;
        if (uVar13 < sVar14) {
          pbVar34 = (byte *)((int)param_4 + uVar13);
          *pbVar34 = (byte)(1 << 0x20 - (0x20 - (uVar39 & 7))) | *pbVar34;
        }
      }
      iVar25 = iVar25 + 1;
      iVar18 = iVar18 + -1;
    } while (iVar18 != 0);
  }
  iVar9 = *param_1;
  uVar39 = (uint)*(byte *)(iVar9 + 0xd8);
  if (uVar39 != 0) {
    uVar13 = 1;
    puVar38 = (ushort *)(iVar9 + 0xcc);
    do {
      cVar1 = *(char *)((int)param_1 + uVar13 + 199);
      if (-1 < cVar1) {
        puVar7 = (ushort *)(iVar9 + 0x98);
        if (cVar1 != '\0') {
          puVar7 = (ushort *)(iVar9 + 0xa4);
        }
        if ((*(char *)((int)puVar7 + 3) != '\0') && (*puVar38 < sVar14)) {
          uVar41 = (uint)(byte)puVar7[1];
          if (uVar41 != 0) {
            uVar37 = 0;
            uVar26 = 0;
            uVar49 = uVar41;
            do {
              uVar49 = uVar49 - 1;
              uVar32 = *puVar7 + uVar37;
              uVar43 = uVar32 >> 3 & 0x1fff;
              if (sVar14 <= uVar43) break;
              if ((*(byte *)((int)param_4 + uVar43) >> (uVar32 & 7) & 1) != 0) {
                uVar26 = uVar26 | 1 << 0x20 - (0x20 - (uVar37 & 0x1f));
              }
              uVar37 = uVar37 + 1;
            } while (uVar49 != 0 && !(bool)((byte)(uVar51 >> 4) & 1));
            if (uVar41 < 0x20) {
              if ((1 << 0x20 - (0x20 - (uVar41 - 1 & 0x1f)) & uVar26) != 0) {
                uVar26 = uVar26 | -(1 << 0x20 - (0x20 - (uVar41 & 0x1f)));
              }
            }
            uVar32 = 0;
            uVar37 = 0;
            uVar49 = uVar41;
            do {
              uVar49 = uVar49 - 1;
              uVar43 = *puVar7 + uVar32;
              uVar35 = uVar43 >> 3 & 0x1fff;
              if (sVar14 <= uVar35) break;
              if (((byte)param_2[uVar35] >> (uVar43 & 7) & 1) != 0) {
                uVar37 = uVar37 | 1 << 0x20 - (0x20 - (uVar32 & 0x1f));
              }
              uVar32 = uVar32 + 1;
            } while (uVar49 != 0 && !(bool)((byte)(uVar51 >> 4) & 1));
            if (uVar41 < 0x20) {
              if ((1 << 0x20 - (0x20 - (uVar41 - 1 & 0x1f)) & uVar37) != 0) {
                uVar37 = uVar37 | -(1 << 0x20 - (0x20 - (uVar41 & 0x1f)));
              }
            }
            if (uVar26 != uVar37) {
              iVar50 = (int)(short)puVar38[1];
              iVar50 = (iVar50 < (int)uVar26) * uVar26 + (uint)(iVar50 >= (int)uVar26) * iVar50;
              bVar3 = iVar50 < (short)puVar38[2];
              *(char *)((int)param_4 + (uint)*puVar38) =
                   bVar3 * (char)iVar50 + !bVar3 * (char)puVar38[2];
              uVar39 = (uint)*(byte *)(iVar9 + 0xd8);
            }
          }
        }
      }
      bVar4 = uVar13 < uVar39;
      bVar3 = uVar13 != 2;
      puVar38 = puVar38 + 3;
      uVar13 = 2;
    } while (bVar4 && bVar3);
  }
LAB_40395e75:
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
LAB_40395bc8:
  if ((short)*piVar44 != 0) goto LAB_40395be4;
  piVar44 = (int *)((int)piVar44 + 2);
  if (iVar50 == 0 || (bool)((byte)(uVar51 >> 4) & 1)) {
    psVar22 = (short *)((int)param_1 + 0x2da);
    iVar50 = 8;
    goto LAB_40395bd4;
  }
  iVar50 = iVar50 + -1;
  goto LAB_40395bc8;
  while( true ) {
    psVar22 = psVar22 + 1;
    iVar50 = iVar50 + -1;
    if (iVar50 == 0) break;
LAB_40395bd4:
    if (*psVar22 != 0) goto LAB_40395be4;
  }
  goto LAB_40395e75;
  while( true ) {
    psVar46 = psVar46 + 1;
    iVar9 = iVar9 + -1;
    if (iVar9 == 0) break;
LAB_40395c70:
    if (*psVar46 == sVar5) goto LAB_40395c80;
  }
LAB_40395c86:
  psVar22 = psVar22 + 1;
  if (psVar22 == psVar33) goto LAB_40395c8b;
  goto LAB_40395c40;
}
