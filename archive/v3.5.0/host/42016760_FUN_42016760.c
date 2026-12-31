/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42016760 FUN_42016760 */

/* WARNING: Removing unreachable block (ram,0x42017a87) */
/* WARNING: Removing unreachable block (ram,0x42017a62) */
/* WARNING: Removing unreachable block (ram,0x42017a1b) */
/* WARNING: Removing unreachable block (ram,0x420179cf) */
/* WARNING: Removing unreachable block (ram,0x42017987) */
/* WARNING: Removing unreachable block (ram,0x42017747) */
/* WARNING: Removing unreachable block (ram,0x42016f92) */
/* WARNING: Removing unreachable block (ram,0x4201797e) */
/* WARNING: Removing unreachable block (ram,0x420179a3) */
/* WARNING: Removing unreachable block (ram,0x420179d7) */
/* WARNING: Removing unreachable block (ram,0x42017a37) */
/* WARNING: Removing unreachable block (ram,0x42017a6a) */
/* WARNING: Removing unreachable block (ram,0x42017c2f) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_42016760(char *param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined2 uVar4;
  bool bVar5;
  ulonglong uVar6;
  char cVar7;
  char *pcVar8;
  undefined2 *puVar9;
  uint uVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined2 **ppuVar15;
  int iVar16;
  byte *pbVar17;
  undefined2 *puVar18;
  undefined2 *puVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  ushort uVar24;
  ushort uVar25;
  char *__src;
  byte *pbVar26;
  uint uVar27;
  ushort *puVar28;
  uint uVar29;
  uint uVar30;
  short sVar31;
  uint uVar32;
  ushort *puVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  byte *pbVar37;
  int iVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  byte bVar42;
  byte bVar43;
  int iVar44;
  uint uVar45;
  ulonglong uVar46;
  longlong lVar47;
  undefined8 uVar48;
  longlong lVar49;
  uint uStack_190;
  byte *pbStack_188;
  int iStack_184;
  uint uStack_17c;
  ushort *puStack_16c;
  ushort *puStack_15c;
  ushort *puStack_158;
  char cStack_11d;
  uint uStack_11c;
  ushort auStack_118 [2];
  undefined4 uStack_114;
  undefined4 uStack_110;
  char *pcStack_10c;
  undefined4 uStack_108;
  ushort local_104 [65];
  byte local_82 [94];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  uVar45 = 0;
  DAT_3fcc2a64 = FUN_4038862c();
  uVar45 = uVar45 & 0xffffcfff;
  FUN_40386b38(&DAT_3fca512c,0xffffffff);
  cVar7 = DAT_3fcc2a6b;
  cVar3 = DAT_3fcc2a68;
  if (DAT_3fcc2a70 == DAT_3fcc2a6c) {
    uVar45 = uVar45 & 0xffffcfff;
    FUN_40386c40(&DAT_3fca512c);
    if ((DAT_3fcc2c38 != (undefined2 *)0x0) && ((cVar3 != '\0' || (DAT_3fcc2a40 != '\0')))) {
      uVar45 = uVar45 & 0xffffcfff;
      FUN_40391f58();
      DAT_3fcc2c38 = (undefined2 *)0x0;
      DAT_3fcc2a48 = 0;
      DAT_3fcc2a4c = 0;
    }
  }
  else {
    DAT_3fcc2a6c = DAT_3fcc2a70;
    uVar45 = uVar45 & 0xffffcfff;
    memset(&DAT_3fcc2a78,0,0x1c0);
    DAT_3fcc2a68 = '\0';
    DAT_3fcc2a69 = 0;
    uVar45 = uVar45 & 0xffffcfff;
    FUN_40386c40(&DAT_3fca512c);
    uVar45 = uVar45 & 0xffffcfff;
    FUN_40391f58(DAT_3fcc2c38);
    DAT_3fcc2a48 = 0;
    DAT_3fcc2a4c = 0;
    DAT_3fcc2c38 = (undefined2 *)0x0;
    DAT_3fcc2a41 = 0;
    DAT_3fcc2a40 = '\0';
    if (cVar7 != '\0') {
      auStack_118[0] = 0;
      uVar45 = uVar45 & 0xffffcfff;
      pcVar8 = (char *)FUN_4203b06c(auStack_118);
      if (((pcVar8 != (char *)0x0) && (uVar10 = (uint)auStack_118[0], 6 < uVar10)) &&
         (uVar40 = (uint)(byte)pcVar8[1], uVar40 != 0)) {
        uVar45 = uVar45 & 0xffffcfff;
        pbVar37 = (byte *)FUN_40391f10(uVar40 * 0x14);
        uVar45 = uVar45 & 0xffffcfff;
        puVar9 = (undefined2 *)FUN_40391f1c(1,uVar40 * 0x28 + 0x804);
        if ((((pbVar37 == (byte *)0x0) || (puVar9 == (undefined2 *)0x0)) ||
            ((*pcVar8 != '\x06' || ((0x10 < (byte)pcVar8[2] || (0x10 < (byte)pcVar8[3])))))) ||
           (uVar40 = (uint)(byte)pcVar8[2] + (uint)(byte)pcVar8[3] + 7, uVar10 < uVar40)) {
LAB_420169e4:
          uVar45 = uVar45 & 0xffffcfff;
          FUN_40391f58(pbVar37);
        }
        else {
          uVar24 = 0;
          pbVar17 = pbVar37;
          do {
            if (uVar10 < uVar40 + 0xf) goto LAB_420169e4;
            __src = pcVar8 + uVar40;
            uVar45 = uVar45 & 0xffffcfff;
            memcpy(pbVar17,__src,8);
            bVar1 = __src[8];
            pbVar17[0xe] = bVar1;
            bVar2 = __src[9];
            uVar22 = (uint)bVar2;
            pbVar17[0xf] = bVar2;
            pbVar17[0x10] = __src[10];
            *(undefined2 *)(pbVar17 + 0xc) = *(undefined2 *)(__src + 0xb);
            uVar34 = (uint)(byte)__src[0xd];
            pbVar17[0x11] = __src[0xd];
            iVar12 = 1;
            bVar43 = __src[0xe];
            uVar23 = (uint)bVar43;
            if ((bVar2 & 8) != 0) {
              iVar12 = 2;
            }
            iVar12 = iVar12 + (bVar2 >> 5 & 1) + (bVar2 >> 1 & 1) + (uVar22 & 1) + (bVar2 >> 2 & 1)
                              + ((uVar22 & 0x40) >> 6);
            *(char **)(pbVar17 + 8) = __src + 0xf;
            pbVar17[0x12] = bVar43;
            pbVar17[0x13] = (byte)iVar12;
            uVar40 = uVar34 * iVar12 + uVar40 + 0xf;
            if (((1 < bVar1 || (uVar34 < uVar23 || uVar34 == 0)) || (uVar10 < uVar40)) ||
               (((((bVar2 & 0x10) != 0 && ((uVar23 == 0 || uVar10 < uVar40 || (uVar34 == uVar23))))
                 || ((uVar22 & 0x48) == 0x40)) || ((char)bVar2 < '\0')))) goto LAB_420169e4;
            if ((bVar2 & 0x48) != 0) {
              pbVar26 = (byte *)(__src + iVar12 + 0xe);
              uVar22 = 0;
              if ((bVar2 & 8) != 0) goto LAB_42016981;
              if ((bVar2 & 0x40) == 0) {
                do {
                  uVar22 = uVar22 + 1 & 0xff;
                } while (uVar22 < uVar34);
              }
              else {
                while( true ) {
                  if (0xf9 < *pbVar26) goto LAB_420169e4;
                  uVar22 = uVar22 + 1 & 0xff;
                  pbVar26 = pbVar26 + iVar12;
                  if (uVar34 <= uVar22) break;
                  if ((bVar2 & 8) != 0) {
LAB_42016981:
                    while( true ) {
                      if (0xf9 < pbVar26[1 - iVar12]) goto LAB_420169e4;
                      if ((bVar2 & 0x40) != 0) break;
                      uVar22 = uVar22 + 1 & 0xff;
                      pbVar26 = pbVar26 + iVar12;
                      if (uVar34 <= uVar22) goto LAB_420169c2;
                    }
                  }
                }
              }
            }
LAB_420169c2:
            pbVar17 = pbVar17 + 0x14;
            uVar24 = uVar24 + 1;
            bVar1 = pcVar8[1];
          } while (uVar24 < bVar1);
          if (uVar10 != uVar40) goto LAB_420169e4;
          cVar3 = pcVar8[6];
          uVar24 = 0;
          uVar10 = 0;
          pbStack_188 = pbVar37;
LAB_42017648:
          if (bVar1 != uVar24) {
            if (((pbStack_188[0xe] == 0) && ((*pbStack_188 & 0x80) != 0)) &&
               (pbStack_188[6] != 0 || pbStack_188[7] != 0)) {
              bVar2 = pbStack_188[0xf];
              if (((bVar2 & 0x40) == 0) && (pbStack_188[0x10] != 2)) {
                iVar12 = 2;
                uVar40 = bVar2 >> 5 & 1;
                if ((bVar2 & 8) == 0) {
                  iVar12 = 1;
                }
                uVar22 = 0;
                uVar23 = 0;
                for (uVar34 = 0; (uVar34 & 0xff) < (uint)pbStack_188[0x11]; uVar34 = uVar34 + 1) {
                  iVar13 = *(int *)(pbStack_188 + 8) + (uint)pbStack_188[0x13] * (uVar34 & 0xffff);
                  bVar43 = *(byte *)(iVar13 + ((bVar2 & 8) >> 3) + uVar40);
                  uVar20 = (uint)bVar43;
                  if ((char)bVar43 < '\0') {
                    uVar27 = 0x800000;
                    uVar32 = 0;
                    if (uVar20 != 0x80) {
                      uVar20 = (-(uVar20 - 0x80) ^ 0xffffffff) & 0xff;
                      while( true ) {
                        uVar32 = uVar32 * 0x112b9 + (int)((ulonglong)uVar27 * 0x112b9 >> 0x20);
                        uVar27 = (uint)(CONCAT44(uVar32,uVar27 * 0x112b9) >> 0x10);
                        uVar32 = uVar32 >> 0x10;
                        if (uVar20 == 0 || (bool)((byte)(uVar45 >> 4) & 1)) break;
                        uVar20 = uVar20 - 1;
                      }
                    }
                    uVar20 = (uint)(CONCAT44(uVar32,uVar27) >> 0x10);
                  }
                  uVar23 = (uVar23 < uVar20) * uVar20 + (uVar23 >= uVar20) * uVar23;
                  if ((bVar2 & 4) != 0) {
                    bVar43 = *(byte *)(iVar13 + uVar40 + iVar12 + (bVar2 & 1) + (bVar2 >> 1 & 1));
                    uVar20 = (uint)bVar43;
                    if ((char)bVar43 < '\0') {
                      uVar27 = 0x800000;
                      uVar32 = 0;
                      if (uVar20 == 0x80) {
                        if (uVar22 < 0x80) {
                          uVar22 = 0;
                          goto LAB_42016b50;
                        }
                      }
                      else {
                        iVar13 = ((-(uVar20 - 0x80) ^ 0xffffffff) & 0xff) + 1;
                        do {
                          uVar35 = uVar32 * 0x112b9 + (int)((ulonglong)uVar27 * 0x112b9 >> 0x20);
                          uVar27 = (uint)(CONCAT44(uVar35,uVar27 * 0x112b9) >> 0x10);
                          uVar32 = uVar35 >> 0x10;
                          iVar13 = iVar13 + -1;
                        } while (iVar13 != 0);
                        if (uVar22 < uVar35) {
                          uVar20 = (-(uVar20 - 0x80) ^ 0xffffffff) & 0xff;
                          uVar27 = 0x800000;
                          uVar22 = 0;
                          while( true ) {
                            uVar22 = uVar22 * 0x112b9 + (int)((ulonglong)uVar27 * 0x112b9 >> 0x20);
                            uVar27 = (uint)(CONCAT44(uVar22,uVar27 * 0x112b9) >> 0x10);
                            uVar22 = uVar22 >> 0x10;
                            if (uVar20 == 0 || (bool)((byte)(uVar45 >> 4) & 1)) break;
                            uVar20 = uVar20 - 1;
                          }
LAB_42016b50:
                          uVar22 = (uint)(CONCAT44(uVar22,uVar27) >> 0x10);
                        }
                      }
                    }
                    else {
                      uVar22 = (uVar22 < uVar20) * uVar20 + (uVar22 >= uVar20) * uVar22;
                    }
                  }
                }
                uVar45 = uVar45 & 0xffffcfff;
                memcpy(puVar9 + uVar10 * 0x14 + 0x401,pbStack_188,8);
                bVar2 = pbStack_188[0xf];
                uVar40 = (uint)bVar2;
                uVar4 = *(undefined2 *)(pbStack_188 + 0xc);
                puVar9[uVar10 * 0x14 + 0x405] = CONCAT11(bVar2,pbStack_188[0x10]);
                puVar9[uVar10 * 0x14 + 0x406] = uVar4;
                sVar31 = 0;
                if (uVar23 < 0x191) {
                  sVar31 = (short)uVar23 + 0x30;
                }
                puVar9[uVar10 * 0x14 + 0x407] = sVar31;
                if (((bVar2 & 4) == 0) || (sVar31 = (short)uVar22 + 0x18, 400 < uVar22)) {
                  sVar31 = 0;
                }
                uVar22 = (uVar40 & 0x20) >> 5;
                iVar12 = 1;
                if ((bVar2 & 8) != 0) {
                  iVar12 = 2;
                }
                iVar12 = uVar22 + iVar12;
                iVar13 = iVar12 + (uVar40 & 1);
                uVar23 = (uVar40 & 8) >> 3;
                puStack_16c = puVar9 + uVar10 * 0x14 + 0x409;
                puVar9[uVar10 * 0x14 + 0x408] = sVar31;
                pbVar17 = (byte *)(uVar22 + uVar23);
                uVar22 = (uint)pbStack_188[0x11];
                iStack_184 = 0;
                puStack_15c = puVar9 + uVar10 * 0x14 + 0x411;
LAB_42016c71:
                iVar16 = iStack_184;
                if (uVar22 < 0x41) {
                  uVar20 = 0x800000;
                  uVar34 = 0;
                  uVar32 = 0x80;
                  while( true ) {
                    uVar30 = uVar32;
                    uVar35 = 0x800000;
                    uVar32 = uVar30 + 1 & 0xff;
                    uVar27 = 0;
                    uVar36 = 0x80;
                    do {
                      uVar39 = uVar27 * 0x112b9 + (int)((ulonglong)uVar35 * 0x112b9 >> 0x20);
                      uVar35 = (uint)(CONCAT44(uVar39,uVar35 * 0x112b9) >> 0x10);
                      uVar27 = uVar39 >> 0x10;
                      bVar5 = uVar30 != uVar36;
                      uVar36 = uVar36 + 1 & 0xff;
                    } while (bVar5);
                    if (2000 < uVar39) break;
                    if (uVar32 == 0xff) goto LAB_42016d06;
                    uVar20 = 0x800000;
                    uVar34 = 0;
                    uVar27 = 0x80;
                    do {
                      uVar34 = uVar34 * 0x112b9 + (int)((ulonglong)uVar20 * 0x112b9 >> 0x20);
                      uVar20 = (uint)(CONCAT44(uVar34,uVar20 * 0x112b9) >> 0x10);
                      uVar34 = uVar34 >> 0x10;
                      bVar5 = uVar30 != uVar27;
                      uVar27 = uVar27 + 1 & 0xff;
                    } while (bVar5);
                  }
                  iVar14 = (int)(CONCAT44(uVar34,uVar20) >> 0x10);
                  iVar21 = 2000 - iVar14;
                  if ((-1 < iVar21) && ((uint)(iVar21 * 2) < uVar39 - iVar14)) {
                    uVar32 = uVar30;
                  }
LAB_42016d06:
                  uVar34 = uVar40 & 0x10;
                  if ((bVar2 & 0x10) == 0) {
LAB_42016d28:
                    uVar27 = uVar22;
                    if ((bVar2 & 0x20) != 0) {
                      uVar35 = uVar34;
                      uVar20 = uVar22;
                      goto LAB_42016d33;
                    }
                  }
                  else {
                    uVar34 = (uint)pbStack_188[0x12];
                    if ((uVar34 == 0) || (uVar22 <= uVar34)) {
                      uVar34 = 0;
                      goto LAB_42016d28;
                    }
                    uVar20 = uVar22 - uVar34 & 0xff;
                    uVar34 = uVar20;
                    if (iStack_184 != 0) goto LAB_42016d28;
                    if ((bVar2 & 0x20) == 0) {
                      puVar33 = (ushort *)((int)&uStack_108 + 2);
                      uVar32 = 0;
                      uVar34 = 0;
                      goto LAB_42016e0c;
                    }
                    uVar35 = 0;
LAB_42016d33:
                    uVar34 = uVar35;
                    if ((int)(uVar20 - uVar35) < 6) {
                      uVar27 = uVar20;
                    }
                    else {
                      uVar27 = uVar20;
                      while (uVar34 < uVar27) {
                        uVar36 = uVar27 + uVar34 >> 1;
                        iVar14 = 0;
                        if (uVar36 < uVar22) {
                          iVar14 = *(int *)(pbStack_188 + 8) +
                                   (uint)pbStack_188[0x13] * ((int)(uVar27 + uVar34) >> 1);
                        }
                        if (*(byte *)(iVar14 + uVar23) < uVar32) {
                          uVar34 = uVar36 + 1 & 0xff;
                        }
                        else {
                          uVar27 = uVar36;
                        }
                      }
                      uVar27 = uVar34;
                      while ((int)(uVar27 - uVar34) < 5) {
                        if (uVar34 == uVar35) {
                          uVar27 = uVar27 + 1 & 0xff;
                          uVar36 = uVar35;
                        }
                        else {
                          uVar36 = uVar34 - 1 & 0xff;
                          if (uVar27 != uVar20) {
                            iVar14 = 0;
                            if (uVar36 < uVar22) {
                              iVar14 = *(int *)(pbStack_188 + 8) +
                                       (uint)pbStack_188[0x13] * (uVar34 - 1 & 0xff);
                            }
                            iVar21 = 0;
                            if (uVar27 < uVar22) {
                              iVar21 = *(int *)(pbStack_188 + 8) + pbStack_188[0x13] * uVar27;
                            }
                            if ((int)(*(byte *)(iVar21 + uVar23) - uVar32) <
                                (int)(uVar32 - *(byte *)(iVar14 + uVar23))) {
                              uVar27 = uVar27 + 1 & 0xff;
                              uVar36 = uVar34;
                            }
                          }
                        }
                        uVar34 = uVar36;
                      }
                    }
                  }
                  if (uVar34 < uVar27) {
                    uVar20 = uVar27 - uVar34 & 0xff;
                    puVar33 = (ushort *)((int)&uStack_108 + 2);
                    uVar32 = 0;
                    if (uVar34 < uVar22) goto LAB_42016e0c;
                    bVar43 = *pbVar17;
                    uVar27 = (uint)bVar43;
                    uVar25 = (ushort)bVar43;
                    if (-1 < (char)bVar43) {
                      uVar35 = 1;
                      goto LAB_42016e76;
                    }
                    uVar25 = 0x80;
                    uVar35 = 1;
                    if (uVar27 == 0x80) goto LAB_42016e76;
LAB_42016e30:
                    uVar30 = uVar27 + 0x7f & 0xff;
                    uVar36 = 0x800000;
                    uVar35 = 0;
                    while( true ) {
                      uVar27 = uVar35 * 0x112b9 + (int)((ulonglong)uVar36 * 0x112b9 >> 0x20);
                      uVar36 = (uint)(CONCAT44(uVar27,uVar36 * 0x112b9) >> 0x10);
                      uVar35 = uVar27 >> 0x10;
                      if (uVar30 == 0 || (bool)((byte)(uVar45 >> 4) & 1)) break;
                      uVar30 = uVar30 - 1;
                    }
                    uVar36 = 0xffff;
                    if (0xffff < uVar27) goto LAB_42016e60;
LAB_42016e5d:
                    uVar36 = uVar27 & 0xffff;
LAB_42016e60:
                    uVar25 = (ushort)uVar36;
                    uVar35 = uVar32 + 1 & 0xff;
                    uVar30 = uVar32;
                    if (uVar32 == 0) {
                      uVar35 = 1;
                      goto LAB_42016e76;
                    }
LAB_42016e68:
                    uVar25 = (ushort)uVar36;
                    iVar14 = (uVar30 - 1 & 0xff) + 1;
                    puVar28 = puVar33;
                    do {
                      if (*puVar28 <= uVar36) {
                        uVar32 = uVar35;
                        goto LAB_42016e99;
                      }
                      puVar28[1] = *puVar28;
                      uVar30 = uVar30 - 1 & 0xff;
                      puVar28 = puVar28 + -1;
                      iVar14 = iVar14 + -1;
                    } while (iVar14 != 0);
LAB_42016e76:
                    uVar30 = 0;
                    uVar32 = uVar35;
LAB_42016e99:
                    local_104[uVar30] = uVar25;
                    if (uVar20 != uVar32) {
                      puVar33 = puVar33 + 1;
                      uVar34 = uVar34 + 1;
                      if (uVar32 == 0x40) goto LAB_42016eda;
                      if (uVar22 <= (uVar34 & 0xff)) {
                        uVar27 = (uint)*pbVar17;
                        uVar30 = uVar32;
                        if (-1 < (char)*pbVar17) goto LAB_42016ecd;
                        uVar35 = uVar32 + 1 & 0xff;
                        uVar36 = 0x80;
                        if (uVar27 != 0x80) goto LAB_42016e30;
                        goto LAB_42016e68;
                      }
LAB_42016e0c:
                      uVar27 = (uint)pbVar17[pbStack_188[0x13] * uVar34 + *(int *)(pbStack_188 + 8)]
                      ;
                      if (((char)pbVar17[pbStack_188[0x13] * uVar34 + *(int *)(pbStack_188 + 8)] <
                           '\0') && (uVar27 != 0x80)) goto LAB_42016e30;
                      goto LAB_42016e5d;
                    }
LAB_42016eda:
                    puVar28 = local_104;
                    uVar34 = uVar32 * 2 - 2 >> 1;
                    iVar14 = 0;
                    puVar33 = puVar28;
                    while( true ) {
                      uVar25 = *puVar33;
                      puVar33 = puVar33 + 1;
                      iVar14 = iVar14 + (uint)uVar25;
                      if (uVar34 == 0 || (bool)((byte)(uVar45 >> 4) & 1)) break;
                      uVar34 = uVar34 - 1;
                    }
                    if (uVar32 == 1) goto LAB_42016fbd;
                    uVar27 = 0;
                    uStack_17c = 0;
                    uVar35 = 0;
                    uVar20 = 1;
                    uVar34 = uVar32;
                    uVar6 = 0;
                    do {
                      uVar34 = uVar34 - 1;
                      uVar35 = uVar35 + *puVar28;
                      uVar46 = uVar6;
                      if ((((uVar20 & 0xff) != 1) && (1 < (int)uVar34)) &&
                         (*puVar28 + 4 < (uint)puVar28[1])) {
                        uVar36 = iVar14 - uVar35;
                        iVar21 = (uStack_17c * uVar36 +
                                 (int)((ulonglong)uVar36 * (ulonglong)uVar20 >> 0x20)) -
                                 (int)((ulonglong)uVar35 * (ulonglong)uVar34 >> 0x20);
                        if (uVar36 * uVar20 < uVar35 * uVar34) {
                          iVar21 = iVar21 + -1;
                        }
                        iVar44 = uVar20 * uVar34;
                        uVar36 = uVar36 * uVar20 - uVar35 * uVar34;
                        iVar38 = (int)((ulonglong)((longlong)iVar44 * 10) >> 0x20);
                        if ((iVar38 <= iVar21) &&
                           ((iVar38 != iVar21 || ((uint)(iVar44 * 10) <= uVar36)))) {
                          uVar45 = uVar45 & 0xffffcfff;
                          uVar46 = __udivdi3(uVar36 * uVar36,
                                             iVar21 * uVar36 * 2 +
                                             (int)((ulonglong)uVar36 * (ulonglong)uVar36 >> 0x20),
                                             iVar44,(int)((ulonglong)uVar34 * (ulonglong)uVar20 >>
                                                         0x20));
                          if (uVar6 < uVar46) {
                            uVar27 = uVar20 & 0xff;
                          }
                          else {
                            uVar46 = uVar6;
                          }
                        }
                      }
                      uVar36 = uVar20 + 1;
                      uStack_17c = (uVar36 < uVar20) + uStack_17c;
                      puVar28 = puVar28 + 1;
                      uVar20 = uVar36;
                      uVar6 = uVar46;
                    } while ((uVar36 & 0xff) < uVar32);
                    if (uVar27 == 0) goto LAB_42016fbd;
                    uVar35 = (uint)local_104[uVar27];
                    uVar20 = 0x800000;
                    uVar36 = local_104[uVar27 - 1] + uVar35 >> 1;
                    uVar34 = 0;
                    uVar32 = 0x80;
                    if (local_104[uVar27 - 1] + uVar35 < 0x100) {
                      uVar32 = uVar36 & 0xff;
                    }
                    else {
                      while( true ) {
                        uVar29 = uVar32;
                        uVar30 = 0x800000;
                        uVar32 = uVar29 + 1 & 0xff;
                        uVar27 = 0;
                        uVar39 = 0x80;
                        do {
                          uVar41 = uVar27 * 0x112b9 + (int)((ulonglong)uVar30 * 0x112b9 >> 0x20);
                          uVar30 = (uint)(CONCAT44(uVar41,uVar30 * 0x112b9) >> 0x10);
                          uVar27 = uVar41 >> 0x10;
                          bVar5 = uVar39 != uVar29;
                          uVar39 = uVar39 + 1 & 0xff;
                        } while (bVar5);
                        if (uVar36 < uVar41) break;
                        if (uVar32 == 0xff) goto LAB_4201706a;
                        uVar20 = 0x800000;
                        uVar34 = 0;
                        uVar27 = 0x80;
                        do {
                          uVar34 = uVar34 * 0x112b9 + (int)((ulonglong)uVar20 * 0x112b9 >> 0x20);
                          uVar20 = (uint)(CONCAT44(uVar34,uVar20 * 0x112b9) >> 0x10);
                          uVar34 = uVar34 >> 0x10;
                          bVar5 = uVar27 != uVar29;
                          uVar27 = uVar27 + 1 & 0xff;
                        } while (bVar5);
                      }
                      iVar14 = (int)(CONCAT44(uVar34,uVar20) >> 0x10);
                      iVar21 = uVar36 - iVar14;
                      if ((-1 < iVar21) && ((uint)(iVar21 * 2) < uVar41 - iVar14)) {
                        uVar32 = uVar29;
                      }
                    }
LAB_4201706a:
                    uVar20 = 0x800000;
                    uVar34 = 0;
                    uVar27 = 0x80;
                    if (uVar35 < 0x80) {
                      uVar27 = uVar35 & 0xff;
                    }
                    else {
                      while( true ) {
                        uVar29 = uVar27;
                        uVar30 = 0x800000;
                        uVar27 = uVar29 + 1 & 0xff;
                        uVar36 = 0;
                        uVar39 = 0x80;
                        do {
                          uVar41 = uVar36 * 0x112b9 + (int)((ulonglong)uVar30 * 0x112b9 >> 0x20);
                          uVar30 = (uint)(CONCAT44(uVar41,uVar30 * 0x112b9) >> 0x10);
                          uVar36 = uVar41 >> 0x10;
                          bVar5 = uVar29 != uVar39;
                          uVar39 = uVar39 + 1 & 0xff;
                        } while (bVar5);
                        if (uVar35 < uVar41) break;
                        if (uVar27 == 0xff) goto LAB_420170fb;
                        uVar20 = 0x800000;
                        uVar34 = 0;
                        uVar36 = 0x80;
                        do {
                          uVar34 = uVar34 * 0x112b9 + (int)((ulonglong)uVar20 * 0x112b9 >> 0x20);
                          uVar20 = (uint)(CONCAT44(uVar34,uVar20 * 0x112b9) >> 0x10);
                          uVar34 = uVar34 >> 0x10;
                          bVar5 = uVar29 != uVar36;
                          uVar36 = uVar36 + 1 & 0xff;
                        } while (bVar5);
                      }
                      iVar14 = (int)(CONCAT44(uVar34,uVar20) >> 0x10);
                      iVar21 = uVar35 - iVar14;
                      if ((-1 < iVar21) && ((uint)(iVar21 * 2) < uVar41 - iVar14)) {
                        uVar27 = uVar29;
                      }
                    }
LAB_420170fb:
                    if (uVar27 <= uVar32) {
                      uVar32 = uVar27 - 1 & 0xff;
                    }
                    uStack_17c = (uVar32 < 0xfd) * uVar32 + (uint)(uVar32 >= 0xfd) * 0xfd & 0xff;
                    goto LAB_4201710f;
                  }
                }
LAB_42016fbd:
                uStack_17c = 0xff;
LAB_4201710f:
                *(char *)((int)puVar9 + iStack_184 + 0x826 + uVar10 * 0x28) = (char)uStack_17c;
                iVar14 = 0;
                puStack_158 = puStack_16c;
                do {
                  bVar43 = (&DAT_3c0562c4)[iVar14];
                  uVar20 = 0x80;
                  uVar34 = 0x80;
                  while( true ) {
                    uVar27 = 0x800000;
                    uVar35 = uVar34 + 1 & 0xff;
                    uVar32 = 0;
                    uVar36 = 0x80;
                    do {
                      uVar30 = uVar32 * 0x112b9 + (int)((ulonglong)uVar27 * 0x112b9 >> 0x20);
                      uVar27 = (uint)(CONCAT44(uVar30,uVar27 * 0x112b9) >> 0x10);
                      uVar32 = uVar30 >> 0x10;
                      bVar5 = uVar34 != uVar36;
                      uVar36 = uVar36 + 1 & 0xff;
                    } while (bVar5);
                    if (2000 < uVar30) break;
                    if (uVar35 == 0xff) goto LAB_420171d5;
                    uVar27 = 0x800000;
                    uVar32 = 0;
                    uVar36 = 0x80;
                    do {
                      uVar20 = uVar32 * 0x112b9 + (int)((ulonglong)uVar27 * 0x112b9 >> 0x20);
                      uVar27 = (uint)(CONCAT44(uVar20,uVar27 * 0x112b9) >> 0x10);
                      uVar32 = uVar20 >> 0x10;
                      bVar5 = uVar34 != uVar36;
                      uVar36 = uVar36 + 1 & 0xff;
                    } while (bVar5);
                    uVar34 = uVar35;
                  }
                  if ((-1 < (int)(2000 - uVar20)) && ((2000 - uVar20) * 2 < uVar30 - uVar20)) {
                    uVar35 = uVar34;
                  }
LAB_420171d5:
                  if ((((bVar2 & 0x10) == 0) || (uVar34 = (uint)pbStack_188[0x12], uVar34 == 0)) ||
                     (uVar22 <= uVar34)) {
                    uVar34 = 0;
LAB_420171f6:
                    uVar20 = uVar22;
                    if ((bVar2 & 0x20) != 0) {
                      uVar32 = uVar34;
LAB_42017201:
                      if ((int)(uVar20 - uVar32) < 6) {
                        uVar34 = uVar32;
                      }
                      else {
                        uVar34 = uVar20;
                        uVar27 = uVar32;
                        while (uVar27 < uVar34) {
                          uVar36 = uVar27 + uVar34 >> 1;
                          iVar21 = 0;
                          if (uVar36 < uVar22) {
                            iVar21 = *(int *)(pbStack_188 + 8) +
                                     (uint)pbStack_188[0x13] * ((int)(uVar27 + uVar34) >> 1);
                          }
                          if (*(byte *)(iVar21 + uVar23) < uVar35) {
                            uVar27 = uVar36 + 1 & 0xff;
                          }
                          else {
                            uVar34 = uVar36;
                          }
                        }
                        uVar36 = uVar27;
                        do {
                          if (uVar36 == uVar32) {
LAB_42017287:
                            uVar27 = uVar27 + 1 & 0xff;
                            uVar34 = uVar36;
                          }
                          else {
                            uVar34 = uVar36 - 1 & 0xff;
                            if (uVar27 != uVar20) {
                              iVar21 = 0;
                              if (uVar34 < uVar22) {
                                iVar21 = *(int *)(pbStack_188 + 8) +
                                         (uint)pbStack_188[0x13] * (uVar36 - 1 & 0xff);
                              }
                              iVar44 = 0;
                              if (uVar27 < uVar22) {
                                iVar44 = *(int *)(pbStack_188 + 8) + pbStack_188[0x13] * uVar27;
                              }
                              if ((int)(*(byte *)(iVar44 + uVar23) - uVar35) <
                                  (int)(uVar35 - *(byte *)(iVar21 + uVar23))) goto LAB_42017287;
                            }
                          }
                          uVar36 = uVar34;
                        } while ((int)(uVar27 - uVar34) < 5);
                        uVar20 = uVar27;
                      }
                    }
                    if (uVar34 < uVar20) goto LAB_420172ba;
LAB_420172ac:
                    uVar25 = 0xffff;
                  }
                  else {
                    uVar20 = uVar22 - uVar34 & 0xff;
                    uVar34 = uVar20;
                    if (iStack_184 != 0) goto LAB_420171f6;
                    if ((bVar2 & 0x20) != 0) {
                      uVar32 = 0;
                      goto LAB_42017201;
                    }
                    uVar34 = 0;
LAB_420172ba:
                    uVar32 = ((uVar20 - 1) - uVar34 & 0xff) + uVar34;
                    uVar20 = 0;
LAB_420172ea:
                    iVar21 = 0;
                    if ((uVar34 & 0xff) < uVar22) {
                      iVar21 = *(int *)(pbStack_188 + 8) + pbStack_188[0x13] * uVar34;
                    }
                    if (uStack_17c != 0xff && iVar14 == 0) {
                      while (uStack_17c < pbVar17[iVar21]) {
                        if (uVar32 == uVar34) {
                          uVar27 = uVar20;
                          goto LAB_420173af;
                        }
                        uVar34 = uVar34 + 1;
                        iVar21 = 0;
                        if ((uVar34 & 0xff) < uVar22) {
                          iVar21 = *(int *)(pbStack_188 + 8) + pbStack_188[0x13] * uVar34;
                        }
                      }
                    }
                    if (bVar43 == 0) {
                      bVar42 = pbVar17[iVar21];
                    }
                    else {
                      if ((1 < (byte)(bVar43 - 1) && bVar43 != 4) || ((bVar2 & bVar43) == 0))
                      goto LAB_420172ac;
                      if (bVar43 == 1) {
                        bVar42 = *(byte *)(iVar21 + iVar12);
                      }
                      else if (bVar43 == 2) {
                        bVar42 = *(byte *)(iVar21 + iVar13);
                      }
                      else {
                        bVar42 = *(byte *)(iVar21 + iVar13 + (bVar2 >> 1 & 1));
                      }
                    }
                    uVar27 = uVar20 + 1 & 0xff;
                    if (uVar20 != 0) {
                      pbVar26 = local_82 + uVar20;
                      iVar21 = (uVar20 - 1 & 0xff) + 1;
                      do {
                        if (*pbVar26 <= bVar42) goto LAB_42017386;
                        pbVar26[1] = *pbVar26;
                        uVar20 = uVar20 - 1;
                        pbVar26 = pbVar26 + -1;
                        iVar21 = iVar21 + -1;
                      } while (iVar21 != 0);
                    }
                    uVar20 = 0;
LAB_42017386:
                    local_82[uVar20 + 1] = bVar42;
                    if (uVar34 != uVar32) {
                      uVar34 = uVar34 + 1;
                      if (uVar27 == 0x40) goto LAB_420173b2;
                      uVar20 = uVar27;
                      goto LAB_420172ea;
                    }
LAB_420173af:
                    if (uVar27 == 0) goto LAB_420172ac;
LAB_420173b2:
                    uVar25 = (ushort)local_82[(uVar27 >> 1) + 1];
                  }
                  iVar14 = iVar14 + 1;
                  *puStack_158 = uVar25;
                  puStack_158 = puStack_158 + 1;
                } while (iVar14 != 4);
                if (uStack_17c != 0xff) {
                  uVar20 = 0x800000;
                  uVar34 = 0;
                  uVar32 = 0x80;
                  while( true ) {
                    uVar30 = uVar32;
                    uVar35 = 0x800000;
                    uVar32 = uVar30 + 1 & 0xff;
                    uVar27 = 0;
                    uVar36 = 0x80;
                    do {
                      uVar39 = uVar27 * 0x112b9 + (int)((ulonglong)uVar35 * 0x112b9 >> 0x20);
                      uVar35 = (uint)(CONCAT44(uVar39,uVar35 * 0x112b9) >> 0x10);
                      uVar27 = uVar39 >> 0x10;
                      bVar5 = uVar30 != uVar36;
                      uVar36 = uVar36 + 1 & 0xff;
                    } while (bVar5);
                    if (2000 < uVar39) break;
                    if (uVar32 == 0xff) goto LAB_42017471;
                    uVar20 = 0x800000;
                    uVar34 = 0;
                    uVar27 = 0x80;
                    do {
                      uVar34 = uVar34 * 0x112b9 + (int)((ulonglong)uVar20 * 0x112b9 >> 0x20);
                      uVar20 = (uint)(CONCAT44(uVar34,uVar20 * 0x112b9) >> 0x10);
                      uVar34 = uVar34 >> 0x10;
                      bVar5 = uVar30 != uVar27;
                      uVar27 = uVar27 + 1 & 0xff;
                    } while (bVar5);
                  }
                  iVar14 = (int)(CONCAT44(uVar34,uVar20) >> 0x10);
                  iVar21 = 2000 - iVar14;
                  if ((-1 < iVar21) && ((uint)(iVar21 * 2) < uVar39 - iVar14)) {
                    uVar32 = uVar30;
                  }
LAB_42017471:
                  uVar34 = uVar40 & 0x10;
                  if ((bVar2 & 0x10) == 0) {
LAB_42017492:
                    uVar20 = uVar22;
                    if ((bVar2 & 0x20) != 0) {
                      uVar27 = uVar22;
                      uVar35 = uVar34;
                      goto LAB_4201749d;
                    }
                  }
                  else {
                    uVar34 = (uint)pbStack_188[0x12];
                    if ((uVar34 == 0) || (uVar22 <= uVar34)) {
                      uVar34 = 0;
                      goto LAB_42017492;
                    }
                    uVar34 = uVar22 - uVar34 & 0xff;
                    if (iStack_184 != 0) goto LAB_42017492;
                    uVar35 = 0;
                    uVar27 = uVar34;
                    if ((bVar2 & 0x20) == 0) {
                      uVar32 = 0;
                      uVar20 = uVar34;
                      goto LAB_42017556;
                    }
LAB_4201749d:
                    if ((int)(uVar27 - uVar35) < 6) {
                      uVar34 = uVar35;
                      uVar20 = uVar27;
                    }
                    else {
                      uVar34 = uVar27;
                      uVar20 = uVar35;
                      while (uVar20 < uVar34) {
                        uVar36 = uVar34 + uVar20 >> 1;
                        iVar14 = 0;
                        if (uVar36 < uVar22) {
                          iVar14 = *(int *)(pbStack_188 + 8) +
                                   (uint)pbStack_188[0x13] * ((int)(uVar34 + uVar20) >> 1);
                        }
                        if (*(byte *)(iVar14 + uVar23) < uVar32) {
                          uVar20 = uVar36 + 1 & 0xff;
                        }
                        else {
                          uVar34 = uVar36;
                        }
                      }
                      uVar34 = uVar20;
                      while ((int)(uVar20 - uVar34) < 5) {
                        if (uVar34 == uVar35) {
                          uVar20 = uVar20 + 1 & 0xff;
                          uVar36 = uVar35;
                        }
                        else {
                          uVar36 = uVar34 - 1 & 0xff;
                          if (uVar20 != uVar27) {
                            iVar14 = 0;
                            if (uVar36 < uVar22) {
                              iVar14 = *(int *)(pbStack_188 + 8) +
                                       (uint)pbStack_188[0x13] * (uVar34 - 1 & 0xff);
                            }
                            iVar21 = 0;
                            if (uVar20 < uVar22) {
                              iVar21 = *(int *)(pbStack_188 + 8) + pbStack_188[0x13] * uVar20;
                            }
                            if ((int)(*(byte *)(iVar21 + uVar23) - uVar32) <
                                (int)(uVar32 - *(byte *)(iVar14 + uVar23))) {
                              uVar20 = uVar20 + 1 & 0xff;
                              uVar36 = uVar34;
                            }
                          }
                        }
                        uVar34 = uVar36;
                      }
                    }
                  }
                  if (uVar34 < uVar20) {
                    uVar32 = uVar34;
LAB_42017556:
                    uVar34 = ((uVar20 - 1) - uVar32 & 0xff) + uVar32;
                    uVar20 = 0;
                    do {
                      iVar14 = 0;
                      if (uVar22 <= (uVar32 & 0xff)) goto LAB_42017582;
LAB_42017578:
                      iVar14 = *(int *)(pbStack_188 + 8) + pbStack_188[0x13] * uVar32;
LAB_42017582:
                      bVar43 = pbVar17[iVar14];
                      uVar27 = (uint)bVar43;
                      if (uStack_17c < uVar27) {
                        uVar35 = uVar20;
                        if (uVar20 == 0) {
                          uVar20 = 1;
                          goto LAB_420175b4;
                        }
                        do {
                          bVar43 = (byte)uVar27;
                          uVar20 = uVar35 + 1 & 0xff;
                          pbVar26 = local_82 + uVar35;
                          iVar14 = (uVar35 - 1 & 0xff) + 1;
                          do {
                            if (*pbVar26 <= uVar27) goto LAB_420175d5;
                            pbVar26[1] = *pbVar26;
                            uVar35 = uVar35 - 1 & 0xff;
                            pbVar26 = pbVar26 + -1;
                            iVar14 = iVar14 + -1;
                          } while (iVar14 != 0);
LAB_420175b4:
                          uVar35 = 0;
LAB_420175d5:
                          local_82[uVar35 + 1] = bVar43;
                          if (uVar34 == uVar32) goto LAB_420175f8;
                          uVar32 = uVar32 + 1;
                          if (uVar20 == 0x40) goto LAB_42017605;
                          if ((uVar32 & 0xff) < uVar22) goto LAB_42017578;
                          uVar27 = (uint)*pbVar17;
                          uVar35 = uVar20;
                          if (uVar27 <= uStack_17c) break;
                        } while( true );
                      }
                      if (uVar34 == uVar32) goto LAB_420175f8;
                      uVar32 = uVar32 + 1;
                    } while( true );
                  }
                  goto LAB_42017548;
                }
                uVar25 = 0xffff;
                goto LAB_42017610;
              }
            }
            goto LAB_42017638;
          }
          *(char *)((int)puVar9 + 0x801) = cVar3;
          uVar45 = uVar45 & 0xffffcfff;
          FUN_40391f58(pbVar37);
          if (uVar10 != 0) {
            uVar45 = uVar45 & 0xffffcfff;
            puVar18 = (undefined2 *)FUN_40391f44(puVar9,uVar10 * 0x28 + 0x804);
            if (puVar18 != (undefined2 *)0x0) {
              puVar9 = puVar18;
            }
            *(char *)(puVar9 + 0x400) = (char)uVar10;
            *puVar9 = 0xffff;
            puVar9[99] = 0xffff;
            puVar9[0xc6] = 0xffff;
            puVar9[0x129] = 0xffff;
            puVar9[0x18c] = 0xffff;
            *(undefined1 *)(puVar9 + 0x276) = 0xff;
            *(undefined1 *)(puVar9 + 0x1f0) = 0xff;
            *(undefined1 *)(puVar9 + 0x3ff) = 0xff;
            *(undefined1 *)(puVar9 + 0x37d) = 0xff;
            uVar45 = uVar45 & 0xffffcfff;
            DAT_3fcc2c38 = puVar9;
            FUN_40386b38(&DAT_3fca512c,0xffffffff);
            DAT_3fcc2a6a = *(undefined1 *)((int)puVar9 + 0x801);
            DAT_3fcc2a69 = 1;
            uVar45 = uVar45 & 0xffffcfff;
            FUN_40386c40(&DAT_3fca512c);
            goto LAB_42017714;
          }
        }
        uVar45 = uVar45 & 0xffffcfff;
        FUN_40391f58(puVar9);
      }
    }
  }
LAB_42017714:
  ppuVar15 = (undefined2 **)&DAT_3fcc2a78;
  uVar45 = uVar45 & 0xffffcfff;
  lVar47 = FUN_40377140();
  iVar12 = (int)((ulonglong)lVar47 >> 0x20);
  puVar9 = (undefined2 *)lVar47;
  uVar10 = 0xffffffff;
  do {
    uVar45 = uVar45 & 0xffffcfff;
    FUN_40386b38(&DAT_3fca512c,0xffffffff);
    uVar40 = (uint)*(ushort *)ppuVar15;
    if (uVar40 == 0) {
LAB_42017757:
      uVar45 = uVar45 & 0xffffcfff;
      FUN_40386c40(&DAT_3fca512c);
    }
    else {
      puVar19 = ppuVar15[3];
      puVar18 = ppuVar15[2];
      if (lVar47 < *(longlong *)(ppuVar15 + 2)) {
        uVar45 = uVar45 & 0xffffcfff;
        FUN_40386c40(&DAT_3fca512c);
        if (puVar18 != (undefined2 *)0x0 || puVar19 != (undefined2 *)0x0) {
          uVar40 = (int)puVar18 + (999 - (int)puVar9);
          uVar45 = uVar45 & 0xffffcfff;
          uVar40 = __divdi3(uVar40,(int)puVar19 +
                                   (uint)(uVar40 < 999) + (-(uint)(puVar18 < puVar9) - iVar12),1000,
                            0);
LAB_42017819:
          uVar10 = (uVar10 < uVar40) * uVar10 + (uVar10 >= uVar40) * uVar40;
        }
      }
      else {
        if (5 < *(byte *)((int)ppuVar15 + 2)) {
          *(ushort *)ppuVar15 = 0;
          goto LAB_42017757;
        }
        pbVar37 = local_82 + 1;
        uVar45 = uVar45 & 0xffffcfff;
        memcpy(pbVar37,ppuVar15 + 4,uVar40);
        *(char *)((int)ppuVar15 + 2) = *(char *)((int)ppuVar15 + 2) + '\x01';
        *(longlong *)(ppuVar15 + 2) = lVar47 + 500000;
        if (*(ushort *)ppuVar15 == 0) {
          uVar45 = uVar45 & 0xffffcfff;
          FUN_40386c40(&DAT_3fca512c);
          uVar45 = uVar45 & 0xffffcfff;
          FUN_4038428c(0x51,0,pbVar37,uVar40);
        }
        else {
          uVar45 = uVar45 & 0xffffcfff;
          FUN_40386c40(&DAT_3fca512c);
          uVar45 = uVar45 & 0xffffcfff;
          FUN_4038428c(0x51,0,pbVar37,uVar40);
          uVar40 = 500;
          if (lVar47 + 500000 != 0) goto LAB_42017819;
        }
      }
    }
    ppuVar15 = ppuVar15 + 0x1c;
  } while (ppuVar15 != &DAT_3fcc2c38);
  if (DAT_3fcc2c38 == (undefined2 *)0x0) goto LAB_42017d0d;
  uStack_11c = 0;
  uVar45 = uVar45 & 0xffffcfff;
  uVar40 = FUN_4203304c(&uStack_11c);
  uVar45 = uVar45 & 0xffffcfff;
  uVar48 = FUN_42013a78(uVar40,&cStack_11d);
  psVar11 = (short *)uVar48;
  if (psVar11 == (short *)0x0) {
    DAT_3fcc2a48 = 0;
    DAT_3fcc2a4c = 0;
    if (*(byte *)(DAT_3fcc2c38 + 0x400) != 0) {
      uVar22 = ((uint)*(byte *)(DAT_3fcc2c38 + 0x400) * 0x28 - 0x28 >> 3) * 0x66666668 >> 3;
      pbVar37 = (byte *)(DAT_3fcc2c38 + 0x414);
      bVar5 = false;
      while( true ) {
        bVar5 = (bool)(bVar5 | ((uint)*pbVar37 & -(uVar40 - 2)) == 0);
        pbVar37 = pbVar37 + 0x28;
        if (uVar22 == 0 || (bool)((byte)(uVar45 >> 4) & 1)) break;
        uVar22 = uVar22 - 1;
      }
      if (bVar5) {
        uVar10 = (uVar10 < 0x14) * uVar10 + (uint)(uVar10 >= 0x14) * 0x14;
        goto LAB_42017d0d;
      }
    }
    FUN_40391f58();
    DAT_3fcc2c38 = (undefined2 *)0x0;
    goto LAB_42017d0d;
  }
  if ((0xf < *(byte *)((int)psVar11 + 3)) &&
     (((DAT_3fcc2c38[*psVar11 * 0x14 + 0x407] == 0 && (DAT_3fcc2c38[*psVar11 * 0x14 + 0x408] == 0))
      || ((cStack_11d != '\0' && (0x17 < *(byte *)((int)DAT_3fcc2c38 + uVar40 * 0x10c + 0x3e1)))))))
  {
    iVar12 = FUN_42014364(psVar11,(int)((ulonglong)uVar48 >> 0x20),puVar9,iVar12);
    if (iVar12 == 0) goto LAB_42017d0d;
LAB_42017c79:
    uVar10 = 1;
    goto LAB_42017d0d;
  }
  uVar48 = FUN_42033024();
  uVar45 = (uint)((ulonglong)uVar48 >> 0x20);
  iVar13 = FUN_4203ee28();
  if (((((param_1 == (char *)0x0) || (*param_1 == '\0')) || (iVar16 = FUN_42031f48(), iVar16 != 0))
      || ((iVar16 = FUN_40391e04(), iVar16 != 0 || (iVar16 = FUN_4203b034(), iVar16 != 0)))) ||
     ((iVar16 = FUN_4203ee3c(), iVar16 != 0 || (iVar16 = FUN_42033120(), iVar16 != 0)))) {
LAB_4201792a:
    iStack_184 = 1;
  }
  else {
    uVar22 = uVar45 - 1;
    if ((int)uVar48 != 0) {
      uVar22 = uVar45;
    }
    if ((((int)(uVar45 | uVar22) < 0) && (uVar40 != 0)) || (iVar16 = FUN_4200d51c(), iVar16 != 0))
    goto LAB_4201792a;
    iStack_184 = FUN_420364e0();
  }
  lVar49 = FUN_42031f34();
  if (lVar49 < 1) {
LAB_420179c0:
    pbStack_188 = (byte *)0xffffffff;
  }
  else if (lVar49 < lVar47) {
    lVar49 = lVar47 - lVar49;
    if (0x3e7fffffc17 < lVar49) goto LAB_420179c0;
    pbStack_188 = (byte *)__divdi3((int)lVar49,(int)((ulonglong)lVar49 >> 0x20),1000,0);
  }
  else {
    pbStack_188 = (byte *)0x0;
  }
  lVar49 = FUN_42031f20();
  uVar45 = uStack_11c;
  if (lVar49 < 1) {
LAB_420179fe:
    uVar22 = 0xffffffff;
  }
  else if (lVar49 < lVar47) {
    uVar34 = iVar12 - (int)((ulonglong)lVar49 >> 0x20);
    uVar23 = (uint)(puVar9 < (undefined2 *)lVar49);
    uVar22 = (int)puVar9 - (int)(undefined2 *)lVar49;
    if ((0 < (int)(uVar34 - uVar23)) || ((uVar34 == uVar23 && (0xfffffffe < uVar22))))
    goto LAB_420179fe;
  }
  else {
    uVar22 = 0;
  }
  if ((DAT_3fcc2a5c < 1) && ((DAT_3fcc2a5c != 0 || (DAT_3fcc2a58 == 0)))) {
LAB_42017a56:
    uStack_190 = 0xffffffff;
  }
  else if (CONCAT44(DAT_3fcc2a5c,DAT_3fcc2a58) < lVar47) {
    lVar49 = lVar47 - CONCAT44(DAT_3fcc2a5c,DAT_3fcc2a58);
    if (0x3e7fffffc17 < lVar49) goto LAB_42017a56;
    uStack_190 = __divdi3((int)lVar49,(int)((ulonglong)lVar49 >> 0x20),1000,0);
  }
  else {
    uStack_190 = 0;
  }
  lVar49 = FUN_42033038();
  if (lVar49 < 1) {
LAB_42017aa1:
    uVar23 = 0xffffffff;
  }
  else if (lVar49 < lVar47) {
    lVar49 = lVar47 - lVar49;
    if (0x3e7fffffc17 < lVar49) goto LAB_42017aa1;
    uVar23 = __divdi3((int)lVar49,(int)((ulonglong)lVar49 >> 0x20),1000,0);
  }
  else {
    uVar23 = 0;
  }
  if ((iVar13 == 0) || (iStack_184 != 0)) {
    uVar34 = 0x14;
  }
  else {
    if (pbStack_188 < 100) {
      uVar34 = -((int)pbStack_188 - 100U);
      if (uVar22 < 2000) goto LAB_42017b40;
LAB_42017b52:
      if (uVar45 < 0x14) {
LAB_42017b57:
        uVar45 = -(uVar45 - 0x14);
        uVar34 = (uVar34 < uVar45) * uVar45 + (uVar34 >= uVar45) * uVar34;
      }
      if (uStack_190 < DAT_3fcc2a50) {
LAB_42017b65:
        uStack_190 = DAT_3fcc2a50 - uStack_190;
        uVar34 = (uVar34 < uStack_190) * uStack_190 + (uVar34 >= uStack_190) * uVar34;
      }
      if ((99 < uVar23) || (uVar40 == 0)) goto LAB_42017b88;
    }
    else {
      if (uVar22 < 2000) {
        uVar34 = 1;
LAB_42017b40:
        uVar22 = (2999 - uVar22) / 1000;
        uVar34 = (uVar34 < uVar22) * uVar22 + (uVar34 >= uVar22) * uVar34;
        goto LAB_42017b52;
      }
      if (uVar45 < 0x14) {
        uVar34 = 1;
        goto LAB_42017b57;
      }
      if (uStack_190 < DAT_3fcc2a50) {
        uVar34 = 1;
        goto LAB_42017b65;
      }
      if ((((uVar40 ^ 1) & 0xff) != 0) || (99 < uVar23)) {
        if (DAT_3fcc2a48 == 0 && DAT_3fcc2a4c == 0) {
          uVar45 = FUN_403768a8();
          iVar13 = DAT_3fcc2a60;
          DAT_3fcc2a48 = (int)puVar9 + 1 + (int)(uVar45 % 1000);
          DAT_3fcc2a4c = iVar12 + (uint)((int)puVar9 + 1 == 0) +
                         (uint)(DAT_3fcc2a48 < (undefined2 *)(uVar45 % 1000));
          iVar12 = DAT_3fcc2a4c - iVar12;
          bVar5 = DAT_3fcc2a48 < puVar9;
          iVar16 = DAT_3fcc2a48 - (int)puVar9;
          if (DAT_3fcc2a60 == 0) {
            uStack_114 = 0;
            auStack_118[0] = 0x3a1c;
            uStack_110 = 0;
            uStack_108 = 0;
            pcStack_10c = "bgtick";
            iVar14 = FUN_4201f974(auStack_118);
            if (iVar14 != 0) {
              DAT_3fcc2a60 = iVar13;
              goto LAB_42017c60;
            }
          }
          FUN_40382418(DAT_3fcc2a60);
          iVar12 = FUN_40382308(DAT_3fcc2a60,&DAT_3fcc2a60,iVar16,iVar12 - (uint)bVar5);
          uVar10 = (uVar10 < 2) * uVar10 + (uint)(uVar10 >= 2) * 2;
          if (iVar12 == 0) goto LAB_42017d0d;
        }
        else if (lVar47 < CONCAT44(DAT_3fcc2a4c,DAT_3fcc2a48)) {
          uVar45 = (DAT_3fcc2a48 - (int)puVar9) + 999;
          iVar12 = __divdi3(uVar45,((DAT_3fcc2a4c - iVar12) - (uint)(DAT_3fcc2a48 < puVar9)) +
                                   (uint)(uVar45 < 999),1000,0);
          uVar45 = iVar12 + 1;
          uVar10 = (uVar10 < uVar45) * uVar10 + (uVar10 >= uVar45) * uVar45;
          goto LAB_42017d0d;
        }
LAB_42017c60:
        DAT_3fcc2a48 = 0;
        DAT_3fcc2a4c = 0;
        FUN_420155f8(param_1,psVar11,cStack_11d);
        goto LAB_42017c79;
      }
      uVar34 = 1;
    }
    uVar45 = -(uVar23 - 100);
    uVar34 = (uVar34 < uVar45) * uVar45 + (uVar34 >= uVar45) * uVar34;
  }
LAB_42017b88:
  DAT_3fcc2a4c = 0;
  DAT_3fcc2a48 = 0;
  uVar10 = (uVar10 < uVar34) * uVar10 + (uVar10 >= uVar34) * uVar34;
LAB_42017d0d:
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return uVar10;
LAB_42016ecd:
  uVar35 = uVar32 + 1 & 0xff;
  uVar36 = uVar27;
  goto LAB_42016e68;
LAB_420175f8:
  if (uVar20 == 0) {
LAB_42017548:
    uVar25 = 0xffff;
  }
  else {
LAB_42017605:
    uVar25 = (ushort)local_82[(uVar20 >> 1) + 1];
  }
LAB_42017610:
  *puStack_15c = uVar25;
  puStack_15c = puStack_15c + 1;
  puStack_16c = puStack_16c + 4;
  iStack_184 = 1;
  if (iVar16 == 1) goto LAB_4201762f;
  goto LAB_42016c71;
LAB_4201762f:
  uVar10 = uVar10 + 1 & 0xff;
LAB_42017638:
  uVar24 = uVar24 + 1;
  pbStack_188 = pbStack_188 + 0x14;
  goto LAB_42017648;
}
