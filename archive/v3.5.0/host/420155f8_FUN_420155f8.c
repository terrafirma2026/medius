/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420155f8 FUN_420155f8 */

/* WARNING: Removing unreachable block (ram,0x42016072) */
/* WARNING: Removing unreachable block (ram,0x4201603b) */
/* WARNING: Removing unreachable block (ram,0x42015989) */
/* WARNING: Removing unreachable block (ram,0x42015656) */
/* WARNING: Removing unreachable block (ram,0x42016033) */
/* WARNING: Removing unreachable block (ram,0x42016053) */
/* WARNING: Removing unreachable block (ram,0x4201607a) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420155f8(int param_1,short *param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 param_6)

{
  bool bVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  size_t __n;
  ushort uVar8;
  void *__s;
  ushort *puVar9;
  byte *pbVar10;
  ushort uVar11;
  uint uVar12;
  byte *pbVar13;
  ushort *puVar14;
  byte bVar15;
  char cVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  undefined2 *puVar22;
  short *psVar23;
  byte bVar24;
  uint uVar25;
  int iVar26;
  char cVar27;
  byte *pbVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  ushort *puVar34;
  short *psVar35;
  int iVar36;
  uint uVar37;
  longlong lVar38;
  ulonglong uVar39;
  longlong lVar40;
  undefined8 uVar41;
  int iStack_174;
  uint uStack_160;
  ushort *puStack_14c;
  uint uStack_148;
  uint uStack_144;
  ushort *puStack_13c;
  uint uStack_12c;
  undefined4 local_104;
  ushort local_100 [16];
  ushort local_e0 [4];
  short sStack_d8;
  short sStack_d6;
  undefined1 uStack_d4;
  undefined1 uStack_d3;
  ushort uStack_d2;
  ushort uStack_d0;
  uint uStack_c8;
  int iStack_c4;
  uint uStack_c0;
  undefined4 uStack_bc;
  ushort local_b8 [8];
  short sStack_a8;
  undefined2 local_36;
  byte local_34 [16];
  int iStack_24;

  iVar36 = DAT_3fcc2c38;
  memw();
  iVar19 = (int)*param_2;
  memw();
  iStack_24 = DAT_3fcb12a0;
  uVar20 = (uint)*(byte *)(param_2 + 1);
  local_104 = 0;
  local_36 = 0xffff;
  uVar37 = 0;
  lVar38 = FUN_42033024();
  iVar4 = DAT_3fcc2c38;
  iVar5 = (int)((ulonglong)lVar38 >> 0x20);
  if (param_3 != 0) {
    uVar6 = (uint)*(byte *)(param_2 + 1);
    uStack_148 = 0xffffffff;
    if (uVar6 != 0) {
      uVar12 = iVar5 >> 0x1f;
      if (((int)((uVar12 - iVar5) - (uint)(uVar12 < (uint)lVar38)) < 0) &&
         (lVar38 < CONCAT44(param_6,param_5))) {
        uStack_148 = param_5 - (uint)lVar38;
      }
      else {
        uStack_148 = 0xffffffff;
      }
    }
    uVar12 = (uint)*(byte *)(uVar6 * 0x10c + DAT_3fcc2c38 + 0x3e1);
    if (uVar12 == 0) {
      puVar34 = (ushort *)(param_2 + 0x43);
      iVar5 = 0;
      puStack_14c = (ushort *)0x0;
      uStack_160 = uVar6;
      do {
        iVar33 = DAT_3fcc2c38;
        __s = (void *)(DAT_3fcc2c38 + uStack_160 * 0x10c + (int)puStack_14c + 0x447);
        if (iVar5 == 0) {
          iVar26 = uStack_160 * 0x10c + DAT_3fcc2c38;
          uVar18 = (uint)*(ushort *)(iVar19 * 0x28 + iVar36 + 0x80e);
          *(undefined1 *)(iVar26 + 0x446) = 1;
          uVar37 = uVar37 & 0xffffcfff;
          memset(__s,0,0x10);
          uVar32 = (uint)(uVar18 == 0) + (uVar18 != 0) * uVar18;
          *(undefined4 *)(iVar26 + 0x460) = 0;
          *(undefined2 *)(iVar26 + 0x464) = 0;
          iVar26 = iVar33 + uStack_160 * 0x10c + 0x450;
          *(undefined4 *)(iVar26 + 8) = 0x10001;
          *(uint *)(iVar26 + 0xc) = uVar32 | uVar32 * 0x10000;
          if (uVar18 != 0) goto LAB_42015740;
        }
        else {
          iVar26 = uStack_160 * 0x10c + DAT_3fcc2c38;
          uVar18 = (uint)*(ushort *)(iVar19 * 0x28 + iVar36 + 0x810);
          *(undefined1 *)(iVar26 + 0x4ca) = 1;
          uVar37 = uVar37 & 0xffffcfff;
          memset(__s,0,0x10);
          uVar32 = (uint)(uVar18 == 0) + (uVar18 != 0) * uVar18;
          *(undefined4 *)(iVar26 + 0x4e4) = 0;
          *(undefined2 *)(iVar26 + 0x4e8) = 0;
          iVar26 = iVar33 + uStack_160 * 0x10c + 0x4d4;
          *(undefined4 *)(iVar26 + 8) = 0x10001;
          *(uint *)(iVar26 + 0xc) = uVar32 | uVar32 * 0x10000;
          if (uVar18 == 0) goto LAB_42015f94;
LAB_42015740:
          if (((char)param_2[1] == '\0') ||
             (*(char *)(iVar5 * 0x104 + DAT_3fcc2c38 + 0x6fa) != '\x01')) {
            cVar27 = *(char *)(iVar33 + iVar5 * 0x84 + uStack_160 * 0x10c + 0x446);
            if (cVar27 != '\0') goto LAB_42015b17;
          }
          else {
            uVar18 = (uint)*(byte *)((int)param_2 + 3);
            __n = (uVar18 < 0x10) * uVar18 + (uint)(uVar18 >= 0x10) * 0x10;
            if (uVar18 == 0) {
LAB_420159b1:
              cVar27 = '\x01';
            }
            else {
              uVar37 = uVar37 & 0xffffcfff;
              memset(__s,0,__n);
              pbVar10 = local_34;
              iVar26 = 1;
              if (__n != 0) {
                iVar26 = (__n - 1 & 0xff) + 1;
              }
              bVar24 = 0;
              do {
                iVar26 = iVar26 + -1;
                *pbVar10 = bVar24;
                bVar24 = bVar24 + 1;
                pbVar10 = pbVar10 + 1;
              } while (iVar26 != 0 && !(bool)((byte)(uVar37 >> 4) & 1));
              if (uVar18 != 1) {
                pbVar10 = local_34;
                uVar32 = 1;
                do {
                  pbVar10 = pbVar10 + 1;
                  pbVar13 = pbVar10 + -1;
                  pbVar28 = pbVar13 + ((uint)local_34 ^ 0xffffffff) + 2;
                  do {
                    bVar24 = pbVar13[1];
                    if (puVar34[*pbVar13] <= puVar34[bVar24]) break;
                    pbVar13[1] = *pbVar13;
                    *pbVar13 = bVar24;
                    pbVar13 = pbVar13 + -1;
                    pbVar28 = pbVar28 + -1;
                  } while (pbVar28 != (byte *)0x0);
                  uVar32 = uVar32 + 1 & 0xff;
                } while (uVar32 < __n);
              }
              puVar9 = local_b8;
              pbVar10 = local_34;
              iVar26 = (__n - 1 & 0xff) + 1;
              puVar14 = puVar9;
              if (__n == 0) {
                iVar26 = 1;
              }
              do {
                iVar26 = iVar26 + -1;
                bVar24 = *pbVar10;
                pbVar10 = pbVar10 + 1;
                *puVar14 = puVar34[bVar24];
                puVar14 = puVar14 + 1;
              } while (iVar26 != 0 && !(bool)((byte)(uVar37 >> 4) & 1));
              iStack_174 = 0;
              iVar26 = (__n - 1 & 0xff) + 1;
              puVar14 = puVar9;
              if (__n == 0) {
                iVar26 = 1;
              }
              do {
                iVar26 = iVar26 + -1;
                uVar8 = *puVar14;
                puVar14 = puVar14 + 1;
                iStack_174 = iStack_174 + (uint)uVar8;
              } while (iVar26 != 0 && !(bool)((byte)(uVar37 >> 4) & 1));
              if (uVar18 == 1) goto LAB_420159b1;
              uVar2 = 0;
              uVar30 = 0;
              iVar26 = 0;
              uStack_12c = 0;
              uVar18 = __n - 1;
              uVar32 = 1;
              do {
                uVar30 = uVar30 + *puVar9;
                if ((((uVar32 & 0xff) != 1) && (1 < (int)uVar18)) && (*puVar9 + 4 < (uint)puVar9[1])
                   ) {
                  uVar3 = iStack_174 - uVar30;
                  iVar31 = uVar32 * uVar18;
                  iVar29 = (int)((ulonglong)((longlong)iVar31 * 10) >> 0x20);
                  iVar17 = ((iVar26 * uVar3 + (int)((ulonglong)uVar3 * (ulonglong)uVar32 >> 0x20)) -
                           (int)((ulonglong)uVar30 * (ulonglong)uVar18 >> 0x20)) -
                           (uint)(uVar3 * uVar32 < uVar30 * uVar18);
                  uVar3 = uVar3 * uVar32 - uVar30 * uVar18;
                  if ((iVar29 <= iVar17) && ((iVar29 != iVar17 || ((uint)(iVar31 * 10) <= uVar3))))
                  {
                    uVar37 = uVar37 & 0xffffcfff;
                    uVar39 = __udivdi3(uVar3 * uVar3,
                                       iVar17 * uVar3 * 2 +
                                       (int)((ulonglong)uVar3 * (ulonglong)uVar3 >> 0x20),iVar31,
                                       (int)((ulonglong)uVar32 * (ulonglong)uVar18 >> 0x20));
                    if (uVar2 < uVar39) {
                      uStack_12c = uVar32 & 0xff;
                      uVar2 = uVar39;
                    }
                  }
                }
                uVar3 = uVar32 + 1;
                puVar9 = puVar9 + 1;
                uVar18 = uVar18 - 1;
                iVar26 = (uint)(uVar3 < uVar32) + iVar26;
                uVar32 = uVar3;
              } while ((uVar3 & 0xff) < __n);
              if (uStack_12c == 0) goto LAB_420159b1;
              if (uStack_12c < __n) {
                pbVar10 = local_34 + uStack_12c;
                pbVar13 = local_34 + ((((__n - 1) - uStack_12c & 0xff) + uStack_12c) - (int)pbVar10)
                ;
                while( true ) {
                  bVar24 = *pbVar10;
                  pbVar10 = pbVar10 + 1;
                  *(undefined1 *)((int)__s + (uint)bVar24) = 1;
                  if (pbVar13 == (byte *)0x0 || (bool)((byte)(uVar37 >> 4) & 1)) break;
                  pbVar13 = pbVar13 + -1;
                }
              }
              cVar27 = '\x02';
            }
            *(char *)(iVar33 + iVar5 * 0x84 + uStack_160 * 0x10c + 0x446) = cVar27;
LAB_42015b17:
            bVar24 = *(byte *)((int)param_2 + 3);
            puStack_13c = (ushort *)0xffff;
            iVar26 = iVar33 + iVar5 * 0x84 + uStack_160 * 0x10c;
            if (bVar24 == 0) {
              *(undefined4 *)(iVar26 + 0x460) = 0xffffffff;
              puVar14 = (ushort *)0xffff;
              if (cVar27 != '\x01') {
LAB_42015ad6:
                *(short *)(iVar33 + iVar5 * 0x84 + uStack_160 * 0x10c + 0x464) = (short)puVar14;
              }
            }
            else {
              cVar16 = '\0';
              do {
                uVar32 = 1;
                uVar18 = 0xffffffff;
                puVar14 = puStack_13c;
                puVar9 = puVar34;
                do {
                  if (*(char *)(iVar33 + uVar32 + 0x446 + uStack_160 * 0x10c + (int)puStack_14c) ==
                      cVar16) {
                    bVar15 = *(byte *)((int)param_2 + uVar32 + 0x75);
                    uVar3 = (uint)bVar15;
                    uVar30 = (uint)*puVar9;
                    puVar14 = (ushort *)
                              ((uVar30 < puVar14) * uVar30 +
                              (uint)(uVar30 >= puVar14) * (int)puVar14);
                    if ((char)bVar15 < '\0') {
                      uVar21 = 0x800000;
                      uVar30 = 0;
                      if (uVar3 != 0x80) {
                        uVar25 = (-(uVar3 - 0x80) ^ 0xffffffff) & 0xff;
                        while( true ) {
                          uVar3 = uVar30 * 0x112b9 + (int)((ulonglong)uVar21 * 0x112b9 >> 0x20);
                          uVar21 = (uint)(CONCAT44(uVar3,uVar21 * 0x112b9) >> 0x10);
                          uVar30 = uVar3 >> 0x10;
                          if (uVar25 == 0 || (bool)((byte)(uVar37 >> 4) & 1)) break;
                          uVar25 = uVar25 - 1;
                        }
                      }
                    }
                    uVar18 = (uVar18 < uVar3) * uVar18 + (uVar18 >= uVar3) * uVar3;
                  }
                  uVar30 = uVar32 & 0xff;
                  bVar1 = uVar32 != 0x10;
                  uVar32 = uVar32 + 1;
                  puVar9 = puVar9 + 1;
                } while (uVar30 < bVar24 && bVar1);
                if (cVar16 == '\x01') goto LAB_42015ad6;
                *(uint *)(iVar26 + 0x460) = uVar18;
                cVar16 = '\x01';
              } while (cVar27 != '\x01');
            }
          }
          if (iVar5 == 1) goto LAB_42015f94;
        }
        puStack_14c = (ushort *)((int)puStack_14c + 0x84);
        puVar34 = puVar34 + 0x10;
        uStack_160 = (uint)*(byte *)(param_2 + 1);
        iVar5 = 1;
      } while( true );
    }
    if (uVar12 == 6) {
      iVar5 = iVar19 * 0x28 + iVar36;
      uStack_144 = (uint)*(ushort *)(iVar5 + 0x80e);
      pbVar10 = (byte *)(DAT_3fcc2c38 + uVar6 * 0x10c + 0x446);
      puStack_14c = (ushort *)(DAT_3fcc2c38 + uVar6 * 0x10c + 0x414);
      iVar33 = 0;
      if (uStack_144 != 0) goto LAB_42015c00;
      do {
        puStack_14c = puStack_14c + 0x42;
        pbVar10 = pbVar10 + 0x84;
        iVar33 = 1;
        uStack_144 = (uint)*(ushort *)(iVar5 + 0x810);
        if (uStack_144 == 0) break;
LAB_42015c00:
        uVar37 = uVar37 & 0xffffcfff;
        FUN_42014014(param_2,iVar33);
        bVar24 = *pbVar10;
        if (bVar24 != 0) {
          uVar18 = (uint)*(byte *)(uVar6 * 0x10c + iVar4 + 0x3e1);
          puStack_13c = puStack_14c + 0x22;
          cVar27 = '\0';
          if (uVar18 != 0) {
            uVar8 = *(ushort *)(pbVar10 + 0x1e);
            cVar27 = '\0';
            iVar26 = (uVar18 < 0x18) * uVar18 + (uint)(uVar18 >= 0x18) * 0x18;
            do {
              iVar29 = 0;
              uVar18 = 0xff;
              iVar17 = (iVar26 - 1U & 0xff) + 1;
              if (iVar26 == 0) {
                iVar17 = 1;
              }
              do {
                iVar17 = iVar17 + -1;
                uVar32 = (uint)*(byte *)((int)puStack_14c + iVar29 + -0x30);
                iVar29 = iVar29 + 1;
                if (uVar32 != 0) {
                  uVar18 = (uVar32 < uVar18) * uVar32 + (uVar32 >= uVar18) * uVar18 & 0xff;
                }
              } while (iVar17 != 0 && !(bool)((byte)(uVar37 >> 4) & 1));
              puVar14 = local_100;
              iVar29 = 0;
              iVar17 = (iVar26 - 1U & 0xff) + 1;
              puVar34 = puVar14;
              if (iVar26 == 0) {
                iVar17 = 1;
              }
              do {
                iVar17 = iVar17 + -1;
                uVar32 = (uint)*(byte *)((int)puStack_14c + iVar29 + -0x30);
                iVar29 = iVar29 + 1;
                cVar16 = -((uVar18 + 3 < uVar32) + -1);
                if (uVar32 == 0) {
                  cVar16 = '\0';
                }
                *(char *)puVar34 = cVar16;
                puVar34 = (ushort *)((int)puVar34 + 1);
              } while (iVar17 != 0 && !(bool)((byte)(uVar37 >> 4) & 1));
              iVar29 = 0;
              uStack_160 = 0;
              uVar32 = 0xffff;
              uVar18 = 0;
              iVar17 = (iVar26 - 1U & 0xff) + 1;
              puVar34 = puStack_14c;
              if (iVar26 == 0) {
                iVar17 = 1;
              }
              do {
                iVar17 = iVar17 + -1;
                uVar30 = (uint)*(byte *)((int)puStack_14c + iVar29 + -0x30);
                if (uVar30 != 0) {
                  if (bVar24 == 1) {
LAB_42015d54:
                    uVar11 = *puVar14;
                    uVar3 = (uint)*puVar34;
                    local_b8[uVar18] = *puVar34;
                    *(char *)((int)local_e0 + uVar18) = (char)uVar11;
                    uVar18 = uVar18 + 1 & 0xff;
                    if ((char)uVar11 != '\0') {
LAB_42015d72:
                      uVar32 = (uVar3 < uVar32) * uVar3 + (uVar3 >= uVar32) * uVar32;
                      uStack_160 = uStack_160 + 1 & 0xff;
                    }
                  }
                  else if (*(char *)((int)puStack_14c + iVar29 + -0x18) == cVar27) {
                    uVar11 = *puVar34;
                    uVar3 = (uint)uVar11;
                    if (cVar27 == '\x01') goto LAB_42015d54;
                    if ((char)*puVar14 == '\0') {
                      if (uVar3 + uVar30 + 3 < (uint)uVar8) {
                        local_b8[uVar18] = uVar11;
                        *(undefined1 *)((int)local_e0 + uVar18) = 0;
                        uVar18 = uVar18 + 1 & 0xff;
                      }
                      goto LAB_42015d7e;
                    }
                    local_b8[uVar18] = uVar11;
                    *(undefined1 *)((int)local_e0 + uVar18) = 1;
                    uVar18 = uVar18 + 1 & 0xff;
                    goto LAB_42015d72;
                  }
                }
LAB_42015d7e:
                iVar29 = iVar29 + 1;
                puVar34 = puVar34 + 1;
                puVar14 = (ushort *)((int)puVar14 + 1);
              } while (iVar17 != 0 && !(bool)((byte)(uVar37 >> 4) & 1));
              *puStack_13c = 1;
              puStack_13c[2] = (ushort)uStack_144;
              if (uVar18 == 0) {
joined_r0x42015e1c:
                if (cVar27 != '\0') goto LAB_42015bdd;
joined_r0x42015e58:
                if (bVar24 < 2) goto LAB_42015bdd;
              }
              else {
                uVar3 = uVar18 * 2 - 2 >> 1;
                puVar14 = local_e0;
                uVar21 = 0xffff;
                puVar34 = local_b8;
                iStack_174 = 0;
                uVar30 = 0;
                while( true ) {
                  uVar25 = (uint)*puVar34;
                  if ((char)*puVar14 == '\0') {
                    if (uVar30 <= uVar25) {
                      uVar30 = uVar25;
                      iStack_174 = param_3;
                    }
                  }
                  else {
                    uVar21 = (uVar25 < uVar21) * uVar25 + (uVar25 >= uVar21) * uVar21;
                  }
                  puVar14 = (ushort *)((int)puVar14 + 1);
                  puVar34 = puVar34 + 1;
                  if (uVar3 == 0 || (bool)((byte)(uVar37 >> 4) & 1)) break;
                  uVar3 = uVar3 - 1;
                }
                if ((uVar21 != 0xffff) && (iStack_174 == 1)) {
                  uVar18 = (uVar21 < uVar30) * uVar21 + (uVar21 >= uVar30) * uVar30;
                  uVar32 = (uVar21 < uVar30) * uVar30 + (uVar21 >= uVar30) * uVar21 + 3 & 0xffff;
                  uVar18 = ((uint)(uVar18 < 4) * 4 + (uVar18 >= 4) * uVar18) - 3;
                  uVar32 = (uVar32 < uStack_144) * uVar32 + (uVar32 >= uStack_144) * uStack_144;
                  bVar1 = (uVar18 & 0xffff) < uVar32;
                  *puStack_13c = (ushort)bVar1 * (short)uVar18 + (ushort)!bVar1 * (ushort)uVar32;
                  puStack_13c[2] = (ushort)uVar32;
                  goto joined_r0x42015e1c;
                }
                if (uVar18 == uStack_160) {
                  uVar18 = uStack_144;
                  if (uVar32 + 3 < uStack_144) {
                    uVar18 = uVar32 + 3 & 0xffff;
                  }
                  puStack_13c[2] = (ushort)uVar18;
                  if (cVar27 == '\0') goto joined_r0x42015e58;
                  goto LAB_42015bdd;
                }
                if ((bVar24 <= (byte)(cVar27 + 1U)) || ((byte)(cVar27 + 1U) == 2))
                goto LAB_42015bdd;
              }
              puStack_13c = puStack_13c + 1;
              cVar27 = '\x01';
            } while( true );
          }
          do {
            bVar15 = cVar27 + 1;
            puStack_13c[2] = (ushort)uStack_144;
            *puStack_13c = 1;
            puStack_13c = puStack_13c + 1;
            cVar27 = '\x01';
            if (bVar15 == 2) break;
          } while (bVar15 < bVar24);
        }
LAB_42015bdd:
      } while (iVar33 != 1);
    }
LAB_42015f94:
    iVar5 = 0;
    iVar33 = iVar19 * 0x28 + iVar36;
    uVar18 = (uint)*(ushort *)(iVar33 + 0x80e);
    puVar34 = (ushort *)&local_104;
    local_104 = local_104 & 0xffff0000;
    local_36 = CONCAT11(local_36._1_1_,0xff);
    puVar22 = &local_36;
    pbVar10 = (byte *)(iVar4 + uVar6 * 0x10c + 0x446);
    if (uVar18 != 0) goto LAB_42015e88;
    puVar22 = &local_36;
    do {
      puVar22 = (undefined2 *)((int)puVar22 + 1);
      pbVar10 = pbVar10 + 0x84;
      puVar34 = puVar34 + 1;
      iVar5 = 1;
      uVar18 = (uint)*(ushort *)(iVar33 + 0x810);
      *puVar34 = 0;
      *(undefined1 *)puVar22 = 0xff;
      if (uVar18 == 0) break;
LAB_42015e88:
      uVar30 = 0x12;
      uVar32 = 0;
      if ((((char)param_2[1] != '\0') &&
          (uVar32 = 0, *(char *)(iVar5 * 0x104 + DAT_3fcc2c38 + 0x6fa) == '\x01')) && (1 < *pbVar10)
         ) {
        if (uStack_148 < *(uint *)(pbVar10 + 0x1a)) {
          uVar32 = (uint)(100 < *(uint *)(pbVar10 + 0x1a) - uStack_148);
        }
        uVar30 = 0x12 / *pbVar10;
      }
      if (uVar12 < 6) {
        *puVar34 = (short)((((uVar12 * 7) % 6) * uVar18) / 6) + 1;
        *(char *)puVar22 = (char)uVar32;
      }
      else {
        pbVar13 = (byte *)(iVar4 + iVar5 * 0x84 + uVar6 * 0x10c + uVar32 + 0x444);
        bVar24 = *pbVar13;
        iVar26 = (uVar6 * 0x86 + iVar5 * 0x42 + uVar32 & 0xffff) * 2 + iVar4;
        uVar8 = *(ushort *)(iVar26 + 0x458);
        uVar18 = (uint)*(ushort *)(iVar26 + 0x45c);
        *pbVar13 = bVar24 + 1;
        uVar37 = uVar37 & 0xffffcfff;
        uVar3 = FUN_403768a8();
        if (uVar8 < uVar18) {
          uVar30 = (uint)(uVar30 == 0) + (uVar30 != 0) * uVar30;
          uVar18 = (uVar18 - uVar8) + 1;
          uVar8 = uVar8 + (short)(((((uint)bVar24 * 7) % uVar30) * uVar18 + uVar3 % uVar18) / uVar30
                                 );
        }
        *puVar34 = uVar8;
        *(char *)puVar22 = (char)uVar32;
      }
    } while (iVar5 != 1);
  }
  uVar37 = uVar37 & 0xffffcfff;
  iVar4 = FUN_42031d64(0,5);
  if (iVar4 == 0) {
LAB_42016137:
    FUN_42013fbc((char)param_2[1],&local_36);
    goto LAB_42016685;
  }
  uVar37 = uVar37 & 0xffffcfff;
  lVar38 = FUN_40377140();
  uVar37 = uVar37 & 0xffffcfff;
  iVar4 = FUN_4203b024();
  uVar37 = uVar37 & 0xffffcfff;
  iVar5 = FUN_403771ac();
  if (iVar4 == iVar5) {
    uVar37 = uVar37 & 0xffffcfff;
    iVar4 = FUN_42031f48();
    if (iVar4 == 0) {
      uVar37 = uVar37 & 0xffffcfff;
      lVar40 = FUN_42031f34();
      if (0 < lVar40) {
        if (lVar38 <= lVar40) goto LAB_4201600c;
        lVar40 = lVar38 - lVar40;
        if (lVar40 < 0x3e7fffffc18) {
          uVar37 = uVar37 & 0xffffcfff;
          uVar6 = __divdi3((int)lVar40,(int)((ulonglong)lVar40 >> 0x20),1000,0);
          if (uVar6 < 100) goto LAB_4201600c;
        }
      }
      uVar37 = uVar37 & 0xffffcfff;
      lVar40 = FUN_42031f20();
      if (lVar40 < 1) {
LAB_4201609d:
        uVar37 = uVar37 & 0xffffcfff;
        iVar4 = FUN_4200d51c();
        if (iVar4 == 0) {
          uVar37 = uVar37 & 0xffffcfff;
          iVar4 = FUN_420364e0();
          if (iVar4 == 0) {
            uVar37 = uVar37 & 0xffffcfff;
            FUN_4202c774(*(undefined4 *)(param_1 + 0xa4));
            iVar4 = iVar19 * 0x28 + iVar36;
            uVar8 = (ushort)local_104;
            uVar12 = local_104 & 0xffff;
            uVar11 = local_104._2_2_;
            uVar18 = (uint)local_104._2_2_;
            uVar37 = uVar37 & 0xffffcfff;
            iVar4 = FUN_42013340(param_1,iVar36 + iVar19 * 0x28 + 0x802,
                                 *(undefined1 *)(iVar4 + 0x80a),*(undefined1 *)(iVar4 + 0x80b),
                                 *(undefined2 *)(iVar4 + 0x80c),uVar12,uVar18,local_e0);
            uVar37 = uVar37 & 0xffffcfff;
            FUN_4202c78c(*(undefined4 *)(param_1 + 0xa4));
            uVar37 = uVar37 & 0xffffcfff;
            FUN_42031ea4();
            uVar37 = uVar37 & 0xffffcfff;
            uVar41 = FUN_40377140();
            DAT_3fcc2a5c = (undefined4)((ulonglong)uVar41 >> 0x20);
            DAT_3fcc2a58 = (undefined4)uVar41;
            uVar37 = uVar37 & 0xffffcfff;
            uVar6 = FUN_403768a8();
            DAT_3fcc2a50 = uVar6 % 0x1a + 0x19;
            if (iVar4 == 3) goto LAB_42016137;
            if (param_3 == 0) {
              if (iVar4 == 0) {
                uVar20 = (uint)*(byte *)((int)param_2 + 3);
                DAT_3fcc2a41 = 0;
                *(undefined1 *)((int)param_2 + 5) = 0;
                *(byte *)((int)param_2 + 3) = *(byte *)((int)param_2 + 3) + 1;
                *(undefined1 *)(param_2 + 2) = 0;
                uVar37 = uVar37 & 0xffffcfff;
                memcpy((void *)((int)param_2 + uVar20 * 7 + 6),local_e0,7);
                param_2[uVar20 + 0x43] = sStack_d8;
                param_2[uVar20 + 0x53] = sStack_d6;
                if ((char)param_2[1] == '\0') {
                  *(undefined1 *)((int)param_2 + uVar20 + 0x76) = 0xff;
                  goto LAB_42016685;
                }
                uVar12 = (uint)(uStack_c8 < uStack_c0);
                uVar6 = iStack_c4 - uStack_bc;
                uStack_c8 = uStack_c8 - uStack_c0;
                cVar27 = *(char *)((int)param_2 + 3);
                if (((int)(uVar6 - uVar12) < 1) && ((uVar6 != uVar12 || (uStack_c8 == 0)))) {
                  bVar24 = 0;
LAB_42016360:
                  *(byte *)((int)param_2 + uVar20 + 0x76) =
                       (bVar24 < 0xfe) * bVar24 + (bVar24 >= 0xfe) * -2;
                  iVar4 = DAT_3fcc2c38;
                }
                else {
                  if ((0 < (int)(uVar6 - uVar12)) || ((uVar6 == uVar12 && ((int)uStack_c8 < 0)))) {
                    uStack_c8 = 0x7fffffff;
                  }
                  if (0x7f < uStack_c8) {
                    uVar12 = 0x800000;
                    uVar6 = 0;
                    bVar24 = 0x80;
                    while( true ) {
                      bVar7 = bVar24;
                      bVar24 = bVar7 + 1;
                      uVar32 = 0x800000;
                      uVar18 = 0;
                      bVar15 = 0x80;
                      do {
                        uVar30 = uVar18 * 0x112b9 + (int)((ulonglong)uVar32 * 0x112b9 >> 0x20);
                        uVar32 = (uint)(CONCAT44(uVar30,uVar32 * 0x112b9) >> 0x10);
                        uVar18 = uVar30 >> 0x10;
                        bVar1 = bVar7 != bVar15;
                        bVar15 = bVar15 + 1;
                      } while (bVar1);
                      if (uStack_c8 < uVar30) break;
                      if (bVar24 == 0xff) goto LAB_42016360;
                      uVar12 = 0x800000;
                      uVar6 = 0;
                      bVar15 = 0x80;
                      do {
                        uVar6 = uVar6 * 0x112b9 + (int)((ulonglong)uVar12 * 0x112b9 >> 0x20);
                        uVar12 = (uint)(CONCAT44(uVar6,uVar12 * 0x112b9) >> 0x10);
                        uVar6 = uVar6 >> 0x10;
                        bVar1 = bVar7 != bVar15;
                        bVar15 = bVar15 + 1;
                      } while (bVar1);
                    }
                    iVar4 = (int)(CONCAT44(uVar6,uVar12) >> 0x10);
                    iVar5 = uStack_c8 - iVar4;
                    if ((-1 < iVar5) && ((uint)(iVar5 * 2) < uVar30 - iVar4)) {
                      bVar24 = bVar7;
                    }
                    goto LAB_42016360;
                  }
                  *(char *)((int)param_2 + uVar20 + 0x76) = (char)uStack_c8;
                  iVar4 = DAT_3fcc2c38;
                }
                DAT_3fcc2c38 = iVar4;
                if (cVar27 == '\x10') {
                  puVar14 = local_100;
                  puVar9 = (ushort *)(param_2 + 0x43);
                  iVar5 = 0x10;
                  puVar34 = puVar14;
                  do {
                    uVar8 = *puVar9;
                    puVar9 = puVar9 + 1;
                    if ((short)uVar8 < 0) {
                      uVar8 = 0x7fff;
                    }
                    *puVar34 = uVar8;
                    puVar34 = puVar34 + 1;
                    iVar5 = iVar5 + -1;
                  } while (iVar5 != 0);
                  psVar35 = (short *)((int)&uStack_bc + 2);
                  iVar5 = 0;
                  puVar34 = puVar14;
                  do {
                    while( true ) {
                      uVar8 = *puVar34;
                      iVar26 = (iVar5 - 1U & 0xff) + 1;
                      psVar23 = psVar35;
                      iVar33 = iVar5;
                      if (iVar5 != 0) break;
                      local_b8[0] = uVar8;
                      puVar34 = puVar34 + 1;
                      psVar35 = psVar35 + 1;
                      iVar5 = 1;
                    }
                    do {
                      if (*psVar23 <= (short)uVar8) goto LAB_420163ba;
                      psVar23[1] = *psVar23;
                      iVar33 = iVar33 + -1;
                      psVar23 = psVar23 + -1;
                      iVar26 = iVar26 + -1;
                    } while (iVar26 != 0);
                    iVar33 = 0;
LAB_420163ba:
                    local_b8[iVar33] = *puVar34;
                    iVar5 = iVar5 + 1;
                    puVar34 = puVar34 + 1;
                    psVar35 = psVar35 + 1;
                  } while (iVar5 != 0x10);
                  pbVar13 = (byte *)(param_2 + 0x3b);
                  pbVar10 = pbVar13;
                  do {
                    bVar24 = *pbVar10;
                    if (bVar24 != 0xff) {
                      uVar8 = *puVar14;
                      if (0x80 < bVar24) {
                        uVar12 = (uint)(byte)(-(bVar24 + 0x80) ^ 0xff);
                        uVar6 = 0x800000;
                        uVar20 = 0;
                        while( true ) {
                          uVar18 = uVar20 * 0x112b9 + (int)((ulonglong)uVar6 * 0x112b9 >> 0x20);
                          uVar6 = (uint)(CONCAT44(uVar18,uVar6 * 0x112b9) >> 0x10);
                          uVar20 = uVar18 >> 0x10;
                          if (uVar12 == 0 || (bool)((byte)(uVar37 >> 4) & 1)) break;
                          uVar12 = uVar12 - 1;
                        }
                        if (499 < uVar18) {
                          if (800 < uVar18) {
                            bVar24 = *(byte *)(iVar4 + 0x6f9);
                            if (bVar24 < 0x40) {
                              *(byte *)(iVar4 + 0x6f9) = bVar24 + 1;
                              *(ushort *)((uint)bVar24 * 2 + iVar4 + 0x5f8 + 0x80) =
                                   uVar8 - sStack_a8;
                            }
                          }
                          goto LAB_42016479;
                        }
                      }
                      bVar24 = *(byte *)(iVar4 + 0x6f8);
                      if (bVar24 < 0x40) {
                        *(byte *)(iVar4 + 0x6f8) = bVar24 + 1;
                        *(ushort *)((uint)bVar24 * 2 + iVar4 + 0x5f8) = uVar8 - sStack_a8;
                      }
                    }
LAB_42016479:
                    puVar14 = puVar14 + 1;
                    pbVar10 = pbVar10 + 1;
                  } while (local_e0 != puVar14);
                  if ((*(byte *)(iVar19 * 0x28 + iVar36 + 0x80b) & 4) != 0) {
                    puVar14 = (ushort *)(param_2 + 0x53);
                    iVar36 = 0xf;
                    puVar34 = local_100;
                    while( true ) {
                      uVar8 = *puVar14;
                      puVar14 = puVar14 + 1;
                      if ((short)uVar8 < 0) {
                        uVar8 = 0x7fff;
                      }
                      *puVar34 = uVar8;
                      puVar34 = puVar34 + 1;
                      if (iVar36 == 0 || (bool)((byte)(uVar37 >> 4) & 1)) break;
                      iVar36 = iVar36 + -1;
                    }
                    local_b8[0] = local_100[0];
                    puVar14 = local_b8;
                    uVar20 = 1;
                    puVar34 = local_100 + 1;
                    do {
                      uVar8 = *puVar34;
                      iVar36 = (uVar20 - 1 & 0xff) + 1;
                      puVar9 = puVar14;
                      uVar6 = uVar20;
                      do {
                        if ((short)*puVar9 <= (short)uVar8) break;
                        puVar9[1] = *puVar9;
                        uVar6 = uVar6 - 1 & 0xff;
                        puVar9 = puVar9 + -1;
                        iVar36 = iVar36 + -1;
                      } while (iVar36 != 0);
                      local_b8[uVar6] = *puVar34;
                      uVar20 = uVar20 + 1 & 0xff;
                      puVar34 = puVar34 + 1;
                      puVar14 = puVar14 + 1;
                    } while (uVar20 != 0x10);
                    puVar34 = local_100;
                    puVar14 = local_100 + 1;
                    do {
                      bVar24 = *pbVar13;
                      if (bVar24 != 0xff) {
                        uVar8 = *puVar34;
                        if (0x80 < bVar24) {
                          uVar12 = (uint)(byte)(-(bVar24 + 0x80) ^ 0xff);
                          uVar6 = 0x800000;
                          uVar20 = 0;
                          while( true ) {
                            uVar18 = uVar20 * 0x112b9 + (int)((ulonglong)uVar6 * 0x112b9 >> 0x20);
                            uVar6 = (uint)(CONCAT44(uVar18,uVar6 * 0x112b9) >> 0x10);
                            uVar20 = uVar18 >> 0x10;
                            if (uVar12 == 0 || (bool)((byte)(uVar37 >> 4) & 1)) break;
                            uVar12 = uVar12 - 1;
                          }
                          if (499 < uVar18) {
                            if (800 < uVar18) {
                              bVar24 = *(byte *)(iVar4 + 0x7fd);
                              if (bVar24 < 0x40) {
                                *(byte *)(iVar4 + 0x7fd) = bVar24 + 1;
                                *(ushort *)((uint)bVar24 * 2 + iVar4 + 0x6fc + 0x80) =
                                     uVar8 - sStack_a8;
                              }
                            }
                            goto LAB_420165a8;
                          }
                        }
                        bVar24 = *(byte *)(iVar4 + 0x7fc);
                        if (bVar24 < 0x40) {
                          *(byte *)(iVar4 + 0x7fc) = bVar24 + 1;
                          *(ushort *)((uint)bVar24 * 2 + iVar4 + 0x6fc) = uVar8 - sStack_a8;
                        }
                      }
LAB_420165a8:
                      pbVar13 = pbVar13 + 1;
                      if (puVar14 == local_e0) break;
                      puVar34 = puVar14;
                      puVar14 = puVar14 + 1;
                    } while( true );
                  }
                }
                goto LAB_42016685;
              }
              pbVar10 = (byte *)(param_2 + 2);
              pbVar13 = (byte *)((int)param_2 + 5);
            }
            else {
              if (iVar4 == 0) {
                iVar5 = uVar20 * 0x10c + iVar36;
                *(undefined2 *)(iVar5 + 0x3e2) = 0;
                bVar24 = *(byte *)(iVar5 + 0x3e1);
                uVar37 = (uint)bVar24;
                *(byte *)(iVar5 + 0x3e1) = bVar24 + 1;
                *(undefined1 *)(iVar5 + uVar37 + 0x3e4) = uStack_d4;
                if (uVar12 + 1 < (uint)uStack_d2) {
                  uVar8 = uStack_d2;
                }
                iVar5 = (uVar20 * 0x86 + uVar37 & 0xffff) * 2 + iVar36;
                iVar19 = uVar20 * 0x10c + iVar36 + uVar37;
                DAT_3fcc2a41 = (byte)iVar4;
                *(ushort *)(iVar5 + 0x414) = uVar8;
                *(undefined1 *)(iVar19 + 0x3fc) = (undefined1)local_36;
                *(undefined1 *)(iVar19 + 0x468) = uStack_d3;
                if (uVar18 + 1 < (uint)uStack_d0) {
                  uVar11 = uStack_d0;
                }
                *(ushort *)(iVar5 + 0x498) = uVar11;
                *(undefined1 *)(uVar20 * 0x10c + iVar36 + uVar37 + 0x480) = local_36._1_1_;
                goto LAB_42016685;
              }
              pbVar10 = (byte *)(iVar36 + uVar20 * 0x10c + 0x3e2);
              pbVar13 = (byte *)(iVar36 + uVar20 * 0x10c + 0x3e3);
            }
            FUN_42013fbc((char)param_2[1],&local_36);
            if (iVar4 == 1) {
              DAT_3fcc2a41 = DAT_3fcc2a41 + 1;
              if (7 < DAT_3fcc2a41) {
                DAT_3fcc2a40 = 1;
                goto LAB_42016685;
              }
LAB_4201661c:
              bVar24 = *pbVar10;
              *pbVar10 = bVar24 + 1;
              if ((byte)(bVar24 + 1) < 3) goto LAB_42016685;
            }
            else {
              if (iVar4 != 2) goto LAB_4201661c;
              bVar24 = *pbVar13;
              *pbVar13 = bVar24 + 1;
              if ((byte)(bVar24 + 1) < 0xc) goto LAB_42016685;
            }
            FUN_420139bc(param_2);
            goto LAB_42016685;
          }
        }
      }
      else if (lVar40 < lVar38) {
        uVar18 = (uint)((uint)lVar38 < (uint)lVar40);
        uVar12 = (int)((ulonglong)lVar38 >> 0x20) - (int)((ulonglong)lVar40 >> 0x20);
        uVar6 = (uint)lVar38 - (uint)lVar40;
        if (((0 < (int)(uVar12 - uVar18)) || ((uVar12 == uVar18 && (0xfffffffe < uVar6)))) ||
           (1999 < uVar6)) goto LAB_4201609d;
      }
    }
  }
LAB_4201600c:
  FUN_42031ea4();
  FUN_42013fbc((char)param_2[1],&local_36);
LAB_42016685:
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
