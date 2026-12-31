/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42016404. 0 conflicting call view(s).
 * SHA-256 d62f5fd0b69d7df3372d4a9c8eb1da9a9a4f7a948d19ea3eaffa1f3109d1bef7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42016404 FUN_42016404 */

/* WARNING: Removing unreachable block (ram,0x42016eab) */
/* WARNING: Removing unreachable block (ram,0x42016e63) */
/* WARNING: Removing unreachable block (ram,0x420167a9) */
/* WARNING: Removing unreachable block (ram,0x42016462) */
/* WARNING: Removing unreachable block (ram,0x42016e5a) */
/* WARNING: Removing unreachable block (ram,0x42016e9d) */
/* WARNING: Removing unreachable block (ram,0x42016eb6) */
/* WARNING: Type propagation algorithm not settling */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42016404(
    int param_1, short *param_2, uint param_3, undefined4 param_4, int param_5,
    undefined4 param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x178. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_174[4];
      uint uStack_174;
      byte pad_1_uStack_160[16];
      uint uStack_160;
      byte pad_1_puStack_14c[16];
      ushort *puStack_14c;
      int iStack_148;
      uint uStack_144;
      byte pad_1_uStack_13c[4];
      uint uStack_13c;
      byte pad_1_uStack_12c[12];
      uint uStack_12c;
      byte pad_1_local_104[36];
      undefined4 local_104;
      ushort local_100[16];
      ushort local_e0[4];
      short sStack_d8;
      short sStack_d6;
      undefined1 uStack_d4;
      undefined1 uStack_d3;
      ushort uStack_d2;
      ushort uStack_d0;
      byte pad_1_uStack_c8[6];
      uint uStack_c8;
      int iStack_c4;
      uint uStack_c0;
      undefined4 uStack_bc;
      ushort local_b8[8];
      short sStack_a8;
      byte pad_1_local_36[112];
      undefined2 local_36;
      byte local_34[16];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *__s;
  ushort *puVar6;
  ushort uVar7;
  ushort uVar8;
  size_t __n;
  int iVar9;
  ushort *puVar10;
  byte *pbVar11;
  ushort uVar12;
  byte *pbVar13;
  uint uVar14;
  byte bVar15;
  int iVar16;
  uint uVar17;
  char cVar18;
  short sVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  undefined2 *puVar23;
  short *psVar24;
  ushort uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  byte bVar29;
  char cVar30;
  int iVar31;
  uint uVar32;
  ushort uVar33;
  int iVar34;
  ushort *puVar35;
  uint uVar36;
  int iVar37;
  int iVar38;
  byte *pbVar39;
  uint uVar40;
  short *psVar41;
  int iVar42;
  uint uVar43;
  longlong lVar44;
  ulonglong uVar45;
  longlong lVar46;
  undefined8 uVar47;

  iVar42 = DAT_3fcc3a08;
  memw();
  iVar20 = (int)*param_2;
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  uVar21 = (uint)*(byte *)(param_2 + 1);
  frame.local_104 = 0;
  frame.local_36 = 0xffff;
  uVar43 = 0;
  lVar44 = fw_sub_4202f520();
  iVar3 = DAT_3fcc3a08;
  iVar4 = (int)((ulonglong)lVar44 >> 0x20);
  if (param_3 != 0) {
    uVar5 = (uint)*(byte *)(param_2 + 1);
    frame.uStack_144 = 0xffffffff;
    if (uVar5 != 0) {
      uVar14 = iVar4 >> 0x1f;
      if (((int)((uVar14 - iVar4) - (uint)(uVar14 < (uint)lVar44)) < 0) &&
         (lVar44 < CONCAT44(param_6,param_5))) {
        frame.uStack_144 = param_5 - (uint)lVar44;
      }
      else {
        frame.uStack_144 = 0xffffffff;
      }
    }
    uVar14 = (uint)*(byte *)(uVar5 * 0x10c + DAT_3fcc3a08 + 0x3e1);
    if (uVar14 == 0) {
      frame.puStack_14c = (ushort *)(param_2 + 0x43);
      iVar4 = 0;
      frame.iStack_148 = 0;
      frame.uStack_160 = uVar5;
      do {
        iVar37 = DAT_3fcc3a08;
        __s = (void *)(DAT_3fcc3a08 + frame.uStack_160 * 0x10c + frame.iStack_148 + 0x447);
        if (iVar4 == 0) {
          iVar28 = frame.uStack_160 * 0x10c + DAT_3fcc3a08;
          uVar17 = (uint)*(ushort *)(iVar20 * 0x28 + iVar42 + 0x80e);
          *(undefined1 *)(iVar28 + 0x446) = 1;
          uVar43 = uVar43 & 0xffffcfff;
          memset(__s,0,0x10);
          uVar36 = (uint)(uVar17 == 0) + (uVar17 != 0) * uVar17;
          *(undefined4 *)(iVar28 + 0x460) = 0;
          *(undefined2 *)(iVar28 + 0x464) = 0;
          iVar28 = iVar37 + frame.uStack_160 * 0x10c + 0x450;
          *(undefined4 *)(iVar28 + 8) = 0x10001;
          *(uint *)(iVar28 + 0xc) = uVar36 | uVar36 * 0x10000;
          if (uVar17 != 0) goto LAB_4201654c;
        }
        else {
          iVar28 = frame.uStack_160 * 0x10c + DAT_3fcc3a08;
          uVar17 = (uint)*(ushort *)(iVar20 * 0x28 + iVar42 + 0x810);
          *(undefined1 *)(iVar28 + 0x4ca) = 1;
          uVar43 = uVar43 & 0xffffcfff;
          memset(__s,0,0x10);
          uVar36 = (uint)(uVar17 == 0) + (uVar17 != 0) * uVar17;
          *(undefined4 *)(iVar28 + 0x4e4) = 0;
          *(undefined2 *)(iVar28 + 0x4e8) = 0;
          iVar28 = iVar37 + frame.uStack_160 * 0x10c + 0x4d4;
          *(undefined4 *)(iVar28 + 8) = 0x10001;
          *(uint *)(iVar28 + 0xc) = uVar36 | uVar36 * 0x10000;
          if (uVar17 == 0) goto LAB_42016db3;
LAB_4201654c:
          if (((char)param_2[1] == '\0') ||
             (*(char *)(iVar4 * 0x104 + DAT_3fcc3a08 + 0x6fa) != '\x01')) {
            cVar30 = *(char *)(iVar37 + iVar4 * 0x84 + frame.uStack_160 * 0x10c + 0x446);
            if (cVar30 != '\0') goto LAB_42016937;
          }
          else {
            uVar17 = (uint)*(byte *)((int)param_2 + 3);
            if (uVar17 == 0) {
LAB_420167dc:
              cVar30 = '\x01';
            }
            else {
              __n = (uVar17 < 0x10) * uVar17 + (uint)(uVar17 >= 0x10) * 0x10;
              uVar43 = uVar43 & 0xffffcfff;
              memset(__s,0,__n);
              iVar28 = (__n - 1 & 0xff) + 1;
              pbVar11 = frame.local_34;
              if (__n == 0) {
                iVar28 = 1;
              }
              bVar29 = 0;
              do {
                iVar28 = iVar28 + -1;
                *pbVar11 = bVar29;
                bVar29 = bVar29 + 1;
                pbVar11 = pbVar11 + 1;
              } while (iVar28 != 0 && !(bool)((byte)(uVar43 >> 4) & 1));
              if (uVar17 != 1) {
                pbVar11 = frame.local_34;
                uVar36 = 1;
                do {
                  pbVar11 = pbVar11 + 1;
                  pbVar13 = pbVar11 + -1;
                  pbVar39 = pbVar13 + ((uint)frame.local_34 ^ 0xffffffff) + 2;
                  do {
                    bVar29 = pbVar13[1];
                    if (frame.puStack_14c[*pbVar13] <= frame.puStack_14c[bVar29]) break;
                    pbVar13[1] = *pbVar13;
                    *pbVar13 = bVar29;
                    pbVar13 = pbVar13 + -1;
                    pbVar39 = pbVar39 + -1;
                  } while (pbVar39 != (byte *)0x0);
                  uVar36 = uVar36 + 1 & 0xff;
                } while (uVar36 < __n);
              }
              puVar10 = frame.local_b8;
              pbVar11 = frame.local_34;
              iVar28 = (__n - 1 & 0xff) + 1;
              puVar6 = puVar10;
              if (__n == 0) {
                iVar28 = 1;
              }
              do {
                iVar28 = iVar28 + -1;
                bVar29 = *pbVar11;
                pbVar11 = pbVar11 + 1;
                *puVar6 = frame.puStack_14c[bVar29];
                puVar6 = puVar6 + 1;
              } while (iVar28 != 0 && !(bool)((byte)(uVar43 >> 4) & 1));
              iVar38 = 0;
              iVar28 = (__n - 1 & 0xff) + 1;
              puVar6 = puVar10;
              if (__n == 0) {
                iVar28 = 1;
              }
              do {
                iVar28 = iVar28 + -1;
                uVar8 = *puVar6;
                puVar6 = puVar6 + 1;
                iVar38 = iVar38 + (uint)uVar8;
              } while (iVar28 != 0 && !(bool)((byte)(uVar43 >> 4) & 1));
              if (uVar17 == 1) goto LAB_420167dc;
              iVar9 = 0;
              uVar2 = 0;
              uVar40 = 0;
              iVar28 = 0;
              frame.uStack_12c = 0;
              uVar17 = __n - 1;
              uVar36 = 1;
              do {
                uVar40 = uVar40 + *puVar10;
                if ((((uVar36 & 0xff) != 1) && (1 < (int)uVar17)) &&
                   (*puVar10 + 4 < (uint)puVar10[1])) {
                  uVar32 = iVar38 - uVar40;
                  iVar34 = uVar36 * uVar17;
                  iVar31 = (int)((ulonglong)((longlong)iVar34 * 10) >> 0x20);
                  iVar16 = ((iVar28 * uVar32 + (int)((ulonglong)uVar32 * (ulonglong)uVar36 >> 0x20))
                           - (iVar9 * uVar40 + (int)((ulonglong)uVar40 * (ulonglong)uVar17 >> 0x20))
                           ) - (uint)(uVar32 * uVar36 < uVar40 * uVar17);
                  uVar32 = uVar32 * uVar36 - uVar40 * uVar17;
                  if ((iVar31 <= iVar16) && ((iVar31 != iVar16 || ((uint)(iVar34 * 10) <= uVar32))))
                  {
                    uVar43 = uVar43 & 0xffffcfff;
                    uVar45 = __udivdi3(uVar32 * uVar32,
                                       iVar16 * uVar32 * 2 +
                                       (int)((ulonglong)uVar32 * (ulonglong)uVar32 >> 0x20),iVar34,
                                       iVar28 * uVar17 + iVar9 * uVar36 +
                                       (int)((ulonglong)uVar36 * (ulonglong)uVar17 >> 0x20));
                    if (uVar2 < uVar45) {
                      frame.uStack_12c = uVar36 & 0xff;
                      uVar2 = uVar45;
                    }
                  }
                }
                uVar32 = uVar36 + 1;
                puVar10 = puVar10 + 1;
                iVar28 = (uint)(uVar32 < uVar36) + iVar28;
                iVar9 = (uint)(uVar17 - 1 < uVar17) + iVar9 + -1;
                uVar17 = uVar17 - 1;
                uVar36 = uVar32;
              } while ((uVar32 & 0xff) < __n);
              if (frame.uStack_12c == 0) goto LAB_420167dc;
              if (frame.uStack_12c < __n) {
                pbVar11 = frame.local_34 + frame.uStack_12c;
                pbVar13 = frame.local_34 + ((((__n - 1) - frame.uStack_12c & 0xff) + frame.uStack_12c) - (int)pbVar11)
                ;
                while( true ) {
                  bVar29 = *pbVar11;
                  pbVar11 = pbVar11 + 1;
                  *(undefined1 *)((int)__s + (uint)bVar29) = 1;
                  if (pbVar13 == (byte *)0x0 || (bool)((byte)(uVar43 >> 4) & 1)) break;
                  pbVar13 = pbVar13 + -1;
                }
              }
              cVar30 = '\x02';
            }
            *(char *)(iVar37 + iVar4 * 0x84 + frame.uStack_160 * 0x10c + 0x446) = cVar30;
LAB_42016937:
            bVar29 = *(byte *)((int)param_2 + 3);
            frame.uStack_13c = 0xffff;
            iVar28 = iVar37 + iVar4 * 0x84 + frame.uStack_160 * 0x10c;
            if (bVar29 == 0) {
              *(undefined4 *)(iVar28 + 0x460) = 0xffffffff;
              uVar17 = 0xffff;
              if (cVar30 != '\x01') {
LAB_420168fd:
                *(short *)(iVar37 + iVar4 * 0x84 + frame.uStack_160 * 0x10c + 0x464) = (short)uVar17;
              }
            }
            else {
              cVar18 = '\0';
              do {
                uVar40 = 1;
                uVar36 = 0xffffffff;
                puVar6 = frame.puStack_14c;
                uVar17 = frame.uStack_13c;
                do {
                  if (*(char *)(iVar37 + uVar40 + 0x446 + frame.uStack_160 * 0x10c + frame.iStack_148) == cVar18
                     ) {
                    bVar15 = *(byte *)((int)param_2 + uVar40 + 0x75);
                    uVar26 = (uint)bVar15;
                    uVar32 = (uint)*puVar6;
                    uVar17 = (uVar32 < uVar17) * uVar32 + (uVar32 >= uVar17) * uVar17;
                    if ((char)bVar15 < '\0') {
                      uVar22 = 0x800000;
                      uVar32 = 0;
                      if (uVar26 != 0x80) {
                        uVar27 = (-(uVar26 - 0x80) ^ 0xffffffff) & 0xff;
                        while( true ) {
                          uVar26 = uVar32 * 0x112b9 + (int)((ulonglong)uVar22 * 0x112b9 >> 0x20);
                          uVar22 = (uint)(CONCAT44(uVar26,uVar22 * 0x112b9) >> 0x10);
                          uVar32 = uVar26 >> 0x10;
                          if (uVar27 == 0 || (bool)((byte)(uVar43 >> 4) & 1)) break;
                          uVar27 = uVar27 - 1;
                        }
                      }
                    }
                    uVar36 = (uVar36 < uVar26) * uVar36 + (uVar36 >= uVar26) * uVar26;
                  }
                  uVar32 = uVar40 & 0xff;
                  bVar1 = uVar40 != 0x10;
                  uVar40 = uVar40 + 1;
                  puVar6 = puVar6 + 1;
                } while (uVar32 < bVar29 && bVar1);
                if (cVar18 == '\x01') goto LAB_420168fd;
                *(uint *)(iVar28 + 0x460) = uVar36;
                cVar18 = '\x01';
              } while (cVar30 != '\x01');
            }
          }
          if (iVar4 == 1) goto LAB_42016db3;
        }
        frame.iStack_148 = frame.iStack_148 + 0x84;
        iVar4 = 1;
        frame.puStack_14c = frame.puStack_14c + 0x10;
        frame.uStack_160 = (uint)*(byte *)(param_2 + 1);
      } while( true );
    }
    if (uVar14 == 6) {
      iVar37 = iVar20 * 0x28 + iVar42;
      uVar17 = (uint)*(ushort *)(iVar37 + 0x80e);
      frame.puStack_14c = (ushort *)(uVar5 * 0x10c + DAT_3fcc3a08 + 0x414);
      pbVar11 = (byte *)(uVar5 * 0x10c + DAT_3fcc3a08 + 0x446);
      iVar4 = 0;
      if (uVar17 != 0) goto LAB_42016a20;
      do {
        frame.puStack_14c = frame.puStack_14c + 0x42;
        pbVar11 = pbVar11 + 0x84;
        iVar4 = 1;
        uVar17 = (uint)*(ushort *)(iVar37 + 0x810);
        if (uVar17 == 0) break;
LAB_42016a20:
        uVar43 = uVar43 & 0xffffcfff;
        fw_sub_42014d30(param_2,iVar4);
        bVar29 = *pbVar11;
        if (bVar29 != 0) {
          uVar36 = (uint)*(byte *)(uVar5 * 0x10c + iVar3 + 0x3e1);
          puVar6 = frame.puStack_14c + 0x22;
          uVar8 = (ushort)uVar17;
          cVar30 = '\0';
          if (uVar36 != 0) {
            uVar12 = *(ushort *)(pbVar11 + 0x1e);
            cVar30 = '\0';
            iVar28 = (uVar36 < 0x18) * uVar36 + (uint)(uVar36 >= 0x18) * 0x18;
            do {
              iVar9 = 0;
              uVar36 = 0xff;
              iVar38 = (iVar28 - 1U & 0xff) + 1;
              if (iVar28 == 0) {
                iVar38 = 1;
              }
              do {
                iVar38 = iVar38 + -1;
                uVar40 = (uint)*(byte *)((int)frame.puStack_14c + iVar9 + -0x30);
                iVar9 = iVar9 + 1;
                if (uVar40 != 0) {
                  uVar36 = (uVar40 < uVar36) * uVar40 + (uVar40 >= uVar36) * uVar36 & 0xff;
                }
              } while (iVar38 != 0 && !(bool)((byte)(uVar43 >> 4) & 1));
              puVar35 = frame.local_100;
              iVar9 = 0;
              iVar38 = (iVar28 - 1U & 0xff) + 1;
              puVar10 = puVar35;
              if (iVar28 == 0) {
                iVar38 = 1;
              }
              do {
                iVar38 = iVar38 + -1;
                uVar40 = (uint)*(byte *)((int)frame.puStack_14c + iVar9 + -0x30);
                cVar18 = -((uVar36 + 3 < uVar40) + -1);
                if (uVar40 == 0) {
                  cVar18 = '\0';
                }
                *(char *)puVar10 = cVar18;
                iVar9 = iVar9 + 1;
                puVar10 = (ushort *)((int)puVar10 + 1);
              } while (iVar38 != 0 && !(bool)((byte)(uVar43 >> 4) & 1));
              iVar9 = 0;
              frame.uStack_160 = 0;
              uVar40 = 0xffff;
              uVar36 = 0;
              iVar38 = (iVar28 - 1U & 0xff) + 1;
              puVar10 = frame.puStack_14c;
              if (iVar28 == 0) {
                iVar38 = 1;
              }
              do {
                iVar38 = iVar38 + -1;
                uVar32 = (uint)*(byte *)((int)frame.puStack_14c + iVar9 + -0x30);
                if (uVar32 != 0) {
                  if (bVar29 == 1) {
LAB_42016b6c:
                    frame.uStack_174 = (uint)*puVar10;
                    uVar7 = *puVar35;
                    frame.local_b8[uVar36] = *puVar10;
                    *(char *)((int)frame.local_e0 + uVar36) = (char)uVar7;
                    uVar36 = uVar36 + 1 & 0xff;
                    if ((char)uVar7 != '\0') {
LAB_42016b91:
                      frame.uStack_160 = frame.uStack_160 + 1 & 0xff;
                      uVar40 = (frame.uStack_174 < uVar40) * frame.uStack_174 + (frame.uStack_174 >= uVar40) * uVar40
                               & 0xffff;
                    }
                  }
                  else if (*(char *)((int)frame.puStack_14c + iVar9 + -0x18) == cVar30) {
                    if (cVar30 == '\x01') goto LAB_42016b6c;
                    uVar7 = *puVar10;
                    frame.uStack_174 = (uint)uVar7;
                    if ((char)*puVar35 == '\0') {
                      if (frame.uStack_174 + uVar32 + 3 < (uint)uVar12) {
                        frame.local_b8[uVar36] = uVar7;
                        *(undefined1 *)((int)frame.local_e0 + uVar36) = 0;
                        uVar36 = uVar36 + 1 & 0xff;
                      }
                      goto LAB_42016ba2;
                    }
                    frame.local_b8[uVar36] = uVar7;
                    *(undefined1 *)((int)frame.local_e0 + uVar36) = 1;
                    uVar36 = uVar36 + 1 & 0xff;
                    goto LAB_42016b91;
                  }
                }
LAB_42016ba2:
                iVar9 = iVar9 + 1;
                puVar10 = puVar10 + 1;
                puVar35 = (ushort *)((int)puVar35 + 1);
              } while (iVar38 != 0 && !(bool)((byte)(uVar43 >> 4) & 1));
              *puVar6 = 1;
              puVar6[2] = uVar8;
              if (uVar36 == 0) {
                if ((bVar29 <= (byte)(cVar30 + 1U)) || (cVar30 == '\x01')) goto LAB_420169ff;
              }
              else {
                uVar26 = uVar36 * 2 - 2 >> 1;
                puVar35 = frame.local_e0;
                uVar32 = 0;
                uVar25 = 0xffff;
                puVar10 = frame.local_b8;
                uVar7 = 0;
                while( true ) {
                  uVar33 = *puVar10;
                  if ((char)*puVar35 == '\0') {
                    if (uVar7 <= uVar33) {
                      uVar32 = param_3;
                      uVar7 = uVar33;
                    }
                  }
                  else {
                    uVar25 = (uVar33 < uVar25) * uVar33 + (uVar33 >= uVar25) * uVar25;
                  }
                  puVar35 = (ushort *)((int)puVar35 + 1);
                  puVar10 = puVar10 + 1;
                  if (uVar26 == 0 || (bool)((byte)(uVar43 >> 4) & 1)) break;
                  uVar26 = uVar26 - 1;
                }
                if ((uVar25 == 0xffff) || (((uVar32 ^ 1) & 0xff) != 0)) {
                  if (uVar36 != frame.uStack_160) {
                    if (((byte)(cVar30 + 1U) < bVar29) && ((byte)(cVar30 + 1U) != 2))
                    goto LAB_42016a8a;
                    goto LAB_420169ff;
                  }
                  uVar40 = uVar40 + 3;
                  puVar6[2] = (ushort)(uVar40 < uVar17) * (short)uVar40 + (uVar40 >= uVar17) * uVar8
                  ;
                }
                else {
                  uVar33 = (uVar25 < uVar7) * uVar25 + (uVar25 >= uVar7) * uVar7;
                  uVar36 = (uint)(ushort)((uVar25 < uVar7) * uVar7 + (uVar25 >= uVar7) * uVar25 + 3)
                  ;
                  uVar7 = ((ushort)(uVar33 < 4) * 4 + (uVar33 >= 4) * uVar33) - 3;
                  uVar36 = (uVar36 < uVar17) * uVar36 + (uVar36 >= uVar17) * uVar17;
                  bVar1 = uVar7 < uVar36;
                  puVar6[2] = (ushort)uVar36;
                  *puVar6 = bVar1 * uVar7 + (ushort)!bVar1 * (ushort)uVar36;
                }
                if ((cVar30 != '\0') || (bVar29 < 2)) goto LAB_420169ff;
              }
LAB_42016a8a:
              puVar6 = puVar6 + 1;
              cVar30 = '\x01';
            } while( true );
          }
          do {
            bVar15 = cVar30 + 1;
            *puVar6 = 1;
            puVar6[2] = uVar8;
            puVar6 = puVar6 + 1;
            cVar30 = '\x01';
            if (bVar15 == 2) break;
          } while (bVar15 < bVar29);
        }
LAB_420169ff:
      } while (iVar4 != 1);
    }
LAB_42016db3:
    iVar37 = iVar20 * 0x28 + iVar42;
    puVar6 = (ushort *)&frame.local_104;
    uVar17 = (uint)*(ushort *)(iVar37 + 0x80e);
    iVar4 = 0;
    frame.local_104 = frame.local_104 & 0xffff0000;
    frame.local_36 = CONCAT11(GH_SLICE1(frame.local_36,1),0xff);
    puVar23 = &frame.local_36;
    pbVar11 = (byte *)(uVar5 * 0x10c + iVar3 + 0x446);
    if (uVar17 != 0) goto LAB_42016ca6;
    puVar23 = &frame.local_36;
    do {
      puVar23 = (undefined2 *)((int)puVar23 + 1);
      pbVar11 = pbVar11 + 0x84;
      puVar6 = puVar6 + 1;
      iVar4 = 1;
      uVar17 = (uint)*(ushort *)(iVar37 + 0x810);
      *puVar6 = 0;
      *(undefined1 *)puVar23 = 0xff;
      if (uVar17 == 0) break;
LAB_42016ca6:
      uVar40 = 0x12;
      uVar36 = 0;
      if ((((char)param_2[1] != '\0') &&
          (uVar36 = 0, *(char *)(iVar4 * 0x104 + DAT_3fcc3a08 + 0x6fa) == '\x01')) && (1 < *pbVar11)
         ) {
        if (frame.uStack_144 < *(uint *)(pbVar11 + 0x1a)) {
          uVar36 = (uint)(100 < *(uint *)(pbVar11 + 0x1a) - frame.uStack_144);
        }
        uVar40 = 0x12 / *pbVar11;
      }
      if (uVar14 < 6) {
        *puVar6 = (short)((((uVar14 * 7) % 6) * uVar17) / 6) + 1;
        *(char *)puVar23 = (char)uVar36;
      }
      else {
        pbVar13 = (byte *)(iVar3 + iVar4 * 0x84 + uVar5 * 0x10c + uVar36 + 0x444);
        bVar29 = *pbVar13;
        iVar28 = (uVar5 * 0x86 + iVar4 * 0x42 + uVar36 & 0xffff) * 2 + iVar3;
        uVar8 = *(ushort *)(iVar28 + 0x458);
        uVar17 = (uint)*(ushort *)(iVar28 + 0x45c);
        *pbVar13 = bVar29 + 1;
        uVar43 = uVar43 & 0xffffcfff;
        uVar32 = fw_esp_random();
        if (uVar8 < uVar17) {
          uVar40 = (uint)(uVar40 == 0) + (uVar40 != 0) * uVar40;
          uVar17 = (uVar17 - uVar8) + 1;
          uVar8 = uVar8 + (short)(((((uint)bVar29 * 7) % uVar40) * uVar17 + uVar32 % uVar17) /
                                 uVar40);
        }
        *puVar6 = uVar8;
        *(char *)puVar23 = (char)uVar36;
      }
    } while (iVar4 != 1);
  }
  uVar43 = uVar43 & 0xffffcfff;
  iVar3 = fw_sub_4202e114(0,5);
  if (iVar3 == 0) {
LAB_42016f77:
    fw_sub_42014cd8((char)param_2[1],&frame.local_36);
    goto LAB_420174d5;
  }
  uVar43 = uVar43 & 0xffffcfff;
  lVar44 = fw_esp_timer_get_time();
  uVar43 = uVar43 & 0xffffcfff;
  iVar3 = fw_host_get_current_generation();
  uVar43 = uVar43 & 0xffffcfff;
  iVar4 = fw_host_get_queued_generation();
  if (iVar3 == iVar4) {
    uVar43 = uVar43 & 0xffffcfff;
    iVar3 = fw_sub_4202e2e8();
    if (iVar3 == 0) {
      uVar43 = uVar43 & 0xffffcfff;
      lVar46 = fw_sub_4202e2d4();
      if (lVar46 < 1) {
LAB_42016ea3:
        uVar43 = uVar43 & 0xffffcfff;
        lVar46 = fw_sub_4202e2c0();
        if (lVar46 < 1) {
LAB_42016edd:
          uVar43 = uVar43 & 0xffffcfff;
          iVar3 = fw_out_pending();
          if (iVar3 == 0) {
            uVar43 = uVar43 & 0xffffcfff;
            iVar3 = fw_sub_420335e8();
            if (iVar3 == 0) {
              uVar43 = uVar43 & 0xffffcfff;
              fw_usb_osal_mutex_take(*(undefined4 *)(param_1 + 0xa4));
              iVar3 = iVar20 * 0x28 + iVar42;
              uVar8 = (ushort)frame.local_104;
              uVar14 = frame.local_104 & 0xffff;
              uVar12 = GH_SLICE2(frame.local_104,2);
              uVar17 = (uint)GH_SLICE2(frame.local_104,2);
              uVar43 = uVar43 & 0xffffcfff;
              iVar3 = fw_sub_42014000(param_1,iVar42 + iVar20 * 0x28 + 0x802,
                                   *(undefined1 *)(iVar3 + 0x80a),*(undefined1 *)(iVar3 + 0x80b),
                                   *(undefined2 *)(iVar3 + 0x80c),uVar14,uVar17,frame.local_e0);
              uVar43 = uVar43 & 0xffffcfff;
              fw_usb_osal_mutex_give(*(undefined4 *)(param_1 + 0xa4));
              uVar43 = uVar43 & 0xffffcfff;
              fw_host_pipe_submit_event4();
              uVar43 = uVar43 & 0xffffcfff;
              uVar47 = fw_esp_timer_get_time();
              DAT_3fcc382c = (undefined4)((ulonglong)uVar47 >> 0x20);
              DAT_3fcc3828 = (undefined4)uVar47;
              uVar43 = uVar43 & 0xffffcfff;
              uVar5 = fw_esp_random();
              DAT_3fcc3820 = uVar5 % 0x1a + 0x19;
              if (iVar3 == 3) goto LAB_42016f77;
              if (param_3 == 0) {
                if (iVar3 == 0) {
                  uVar21 = (uint)*(byte *)((int)param_2 + 3);
                  DAT_3fcc3811 = 0;
                  *(undefined1 *)((int)param_2 + 5) = 0;
                  *(byte *)((int)param_2 + 3) = *(byte *)((int)param_2 + 3) + 1;
                  *(undefined1 *)(param_2 + 2) = 0;
                  uVar43 = uVar43 & 0xffffcfff;
                  memcpy((void *)((int)param_2 + uVar21 * 7 + 6),frame.local_e0,7);
                  param_2[uVar21 + 0x43] = frame.sStack_d8;
                  param_2[uVar21 + 0x53] = frame.sStack_d6;
                  if ((char)param_2[1] == '\0') {
                    *(undefined1 *)((int)param_2 + uVar21 + 0x76) = 0xff;
                    goto LAB_420174d5;
                  }
                  uVar14 = (uint)(frame.uStack_c8 < frame.uStack_c0);
                  uVar5 = frame.iStack_c4 - frame.uStack_bc;
                  frame.uStack_c8 = frame.uStack_c8 - frame.uStack_c0;
                  if (((int)(uVar5 - uVar14) < 1) && ((uVar5 != uVar14 || (frame.uStack_c8 == 0)))) {
                    bVar15 = 0;
                  }
                  else {
                    if ((0 < (int)(uVar5 - uVar14)) || ((uVar5 == uVar14 && ((int)frame.uStack_c8 < 0))))
                    {
                      frame.uStack_c8 = 0x7fffffff;
                    }
                    if (frame.uStack_c8 < 0x80) {
                      *(char *)((int)param_2 + uVar21 + 0x76) = (char)frame.uStack_c8;
                      if (*(char *)((int)param_2 + 3) != '\x10') goto LAB_420174d5;
                      goto LAB_420170ea;
                    }
                    uVar14 = 0x800000;
                    uVar5 = 0;
                    bVar29 = 0x80;
                    while( true ) {
                      bVar15 = bVar29 + 1;
                      uVar40 = (uint)(byte)(bVar29 + 0x80);
                      uVar36 = 0x800000;
                      uVar17 = 0;
                      while( true ) {
                        uVar32 = uVar17 * 0x112b9 + (int)((ulonglong)uVar36 * 0x112b9 >> 0x20);
                        uVar36 = (uint)(CONCAT44(uVar32,uVar36 * 0x112b9) >> 0x10);
                        uVar17 = uVar32 >> 0x10;
                        if (uVar40 == 0 || (bool)((byte)(uVar43 >> 4) & 1)) break;
                        uVar40 = uVar40 - 1;
                      }
                      if (frame.uStack_c8 < uVar32) break;
                      if (bVar15 == 0xff) goto LAB_42017198;
                      uVar17 = (uint)(byte)(bVar29 + 0x80);
                      uVar14 = 0x800000;
                      uVar5 = 0;
                      while( true ) {
                        uVar5 = uVar5 * 0x112b9 + (int)((ulonglong)uVar14 * 0x112b9 >> 0x20);
                        uVar14 = (uint)(CONCAT44(uVar5,uVar14 * 0x112b9) >> 0x10);
                        uVar5 = uVar5 >> 0x10;
                        bVar29 = bVar15;
                        if (uVar17 == 0 || (bool)((byte)(uVar43 >> 4) & 1)) break;
                        uVar17 = uVar17 - 1;
                      }
                    }
                    iVar3 = (int)(CONCAT44(uVar5,uVar14) >> 0x10);
                    iVar4 = frame.uStack_c8 - iVar3;
                    if ((-1 < iVar4) && ((uint)(iVar4 * 2) < uVar32 - iVar3)) {
                      bVar15 = bVar29;
                    }
                  }
LAB_42017198:
                  *(byte *)((int)param_2 + uVar21 + 0x76) =
                       (bVar15 < 0xfe) * bVar15 + (bVar15 >= 0xfe) * -2;
                  if (*(char *)((int)param_2 + 3) == '\x10') {
LAB_420170ea:
                    iVar3 = DAT_3fcc3a08;
                    puVar10 = frame.local_100;
                    puVar35 = (ushort *)(param_2 + 0x43);
                    iVar4 = 0x10;
                    puVar6 = puVar10;
                    do {
                      uVar8 = *puVar35;
                      puVar35 = puVar35 + 1;
                      if ((short)uVar8 < 0) {
                        uVar8 = 0x7fff;
                      }
                      *puVar6 = uVar8;
                      puVar6 = puVar6 + 1;
                      iVar4 = iVar4 + -1;
                    } while (iVar4 != 0);
                    psVar41 = (short *)((int)&frame.uStack_bc + 2);
                    iVar4 = 0;
                    puVar6 = puVar10;
                    do {
                      if (iVar4 == 0) {
                        psVar41 = psVar41 + 1;
                        frame.local_b8[0] = *puVar6;
                        puVar6 = puVar6 + 1;
                        iVar4 = 1;
                      }
                      uVar8 = *puVar6;
                      iVar28 = (iVar4 - 1U & 0xff) + 1;
                      psVar24 = psVar41;
                      iVar37 = iVar4;
                      do {
                        if (*psVar24 <= (short)uVar8) goto LAB_420171ee;
                        psVar24[1] = *psVar24;
                        iVar37 = iVar37 + -1;
                        psVar24 = psVar24 + -1;
                        iVar28 = iVar28 + -1;
                      } while (iVar28 != 0);
                      iVar37 = 0;
LAB_420171ee:
                      frame.local_b8[iVar37] = *puVar6;
                      iVar4 = iVar4 + 1;
                      if (iVar4 == 0x10) goto LAB_42017220;
                      puVar6 = puVar6 + 1;
                      psVar41 = psVar41 + 1;
                    } while( true );
                  }
                  goto LAB_420174d5;
                }
                pbVar11 = (byte *)(param_2 + 2);
                pbVar13 = (byte *)((int)param_2 + 5);
              }
              else {
                if (iVar3 == 0) {
                  iVar4 = uVar21 * 0x10c + iVar42;
                  *(undefined2 *)(iVar4 + 0x3e2) = 0;
                  bVar29 = *(byte *)(iVar4 + 0x3e1);
                  uVar43 = (uint)bVar29;
                  *(byte *)(iVar4 + 0x3e1) = bVar29 + 1;
                  *(undefined1 *)(iVar4 + uVar43 + 0x3e4) = frame.uStack_d4;
                  if (uVar14 + 1 < (uint)frame.uStack_d2) {
                    uVar8 = frame.uStack_d2;
                  }
                  iVar4 = (uVar21 * 0x86 + uVar43 & 0xffff) * 2 + iVar42;
                  iVar20 = uVar21 * 0x10c + iVar42 + uVar43;
                  DAT_3fcc3811 = (byte)iVar3;
                  *(ushort *)(iVar4 + 0x414) = uVar8;
                  *(undefined1 *)(iVar20 + 0x3fc) = (undefined1)frame.local_36;
                  *(undefined1 *)(iVar20 + 0x468) = frame.uStack_d3;
                  if (uVar17 + 1 < (uint)frame.uStack_d0) {
                    uVar12 = frame.uStack_d0;
                  }
                  *(ushort *)(iVar4 + 0x498) = uVar12;
                  *(undefined1 *)(uVar21 * 0x10c + iVar42 + uVar43 + 0x480) = GH_SLICE1(frame.local_36,1);
                  goto LAB_420174d5;
                }
                pbVar11 = (byte *)(iVar42 + uVar21 * 0x10c + 0x3e2);
                pbVar13 = (byte *)(iVar42 + uVar21 * 0x10c + 0x3e3);
              }
              fw_sub_42014cd8((char)param_2[1],&frame.local_36);
              if (iVar3 == 1) {
                DAT_3fcc3811 = DAT_3fcc3811 + 1;
                if (7 < DAT_3fcc3811) {
                  DAT_3fcc3810 = 1;
                  goto LAB_420174d5;
                }
LAB_4201745c:
                bVar29 = *pbVar11;
                *pbVar11 = bVar29 + 1;
                if ((byte)(bVar29 + 1) < 3) goto LAB_420174d5;
              }
              else {
                if (iVar3 != 2) goto LAB_4201745c;
                bVar29 = *pbVar13;
                *pbVar13 = bVar29 + 1;
                if ((byte)(bVar29 + 1) < 0xc) goto LAB_420174d5;
              }
              fw_sub_420146e4(param_2);
              goto LAB_420174d5;
            }
          }
        }
        else if (lVar46 < lVar44) {
          uVar17 = (uint)((uint)lVar44 < (uint)lVar46);
          uVar14 = (int)((ulonglong)lVar44 >> 0x20) - (int)((ulonglong)lVar46 >> 0x20);
          uVar5 = (uint)lVar44 - (uint)lVar46;
          if (((0 < (int)(uVar14 - uVar17)) || ((uVar14 == uVar17 && (0xfffffffe < uVar5)))) ||
             (1999 < uVar5)) goto LAB_42016edd;
        }
      }
      else if (lVar46 < lVar44) {
        lVar46 = lVar44 - lVar46;
        uVar43 = uVar43 & 0xffffcfff;
        uVar5 = __divdi3((int)lVar46,(int)((ulonglong)lVar46 >> 0x20),1000,0);
        if ((99 < uVar5) || (0x3e7fffffc17 < lVar46)) goto LAB_42016ea3;
      }
    }
  }
  fw_host_pipe_submit_event4();
  fw_sub_42014cd8((char)param_2[1],&frame.local_36);
LAB_420174d5:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
LAB_42017220:
  pbVar13 = (byte *)(param_2 + 0x3b);
  iVar4 = DAT_3fcc3a08 + 0x5f8;
  pbVar39 = (byte *)(DAT_3fcc3a08 + 0x6f8);
  pbVar11 = pbVar13;
  do {
    bVar29 = *pbVar11;
    if (bVar29 != 0xff) {
      if (bVar29 < 0x81) {
        sVar19 = *puVar10 - frame.sStack_a8;
      }
      else {
        uVar14 = (uint)(byte)(-(bVar29 + 0x80) ^ 0xff);
        uVar5 = 0x800000;
        uVar21 = 0;
        while( true ) {
          uVar17 = uVar21 * 0x112b9 + (int)((ulonglong)uVar5 * 0x112b9 >> 0x20);
          uVar5 = (uint)(CONCAT44(uVar17,uVar5 * 0x112b9) >> 0x10);
          uVar21 = uVar17 >> 0x10;
          if (uVar14 == 0 || (bool)((byte)(uVar43 >> 4) & 1)) break;
          uVar14 = uVar14 - 1;
        }
        sVar19 = *puVar10 - frame.sStack_a8;
        if (499 < uVar17) {
          if (800 < uVar17) {
            bVar29 = *(byte *)(iVar3 + 0x6f9);
            if (bVar29 < 0x40) {
              *(byte *)(iVar3 + 0x6f9) = bVar29 + 1;
              *(short *)((uint)bVar29 * 2 + iVar4 + 0x80) = sVar19;
            }
          }
          goto LAB_420172b9;
        }
      }
      bVar29 = *pbVar39;
      if (bVar29 < 0x40) {
        *pbVar39 = bVar29 + 1;
        *(short *)((uint)bVar29 * 2 + iVar4) = sVar19;
      }
    }
LAB_420172b9:
    puVar10 = puVar10 + 1;
    pbVar11 = pbVar11 + 1;
  } while (puVar10 != frame.local_e0);
  if ((*(byte *)(iVar20 * 0x28 + iVar42 + 0x80b) & 4) != 0) {
    puVar10 = (ushort *)(param_2 + 0x53);
    iVar42 = 0xf;
    puVar6 = frame.local_100;
    while( true ) {
      uVar8 = *puVar10;
      puVar10 = puVar10 + 1;
      if ((short)uVar8 < 0) {
        uVar8 = 0x7fff;
      }
      *puVar6 = uVar8;
      puVar6 = puVar6 + 1;
      if (iVar42 == 0 || (bool)((byte)(uVar43 >> 4) & 1)) break;
      iVar42 = iVar42 + -1;
    }
    puVar10 = frame.local_b8;
    frame.local_b8[0] = frame.local_100[0];
    uVar21 = 1;
    puVar6 = frame.local_100 + 1;
    do {
      uVar8 = *puVar6;
      iVar42 = (uVar21 - 1 & 0xff) + 1;
      uVar5 = uVar21;
      puVar35 = puVar10;
      do {
        if ((short)*puVar35 <= (short)uVar8) break;
        puVar35[1] = *puVar35;
        uVar5 = uVar5 - 1 & 0xff;
        puVar35 = puVar35 + -1;
        iVar42 = iVar42 + -1;
      } while (iVar42 != 0);
      frame.local_b8[uVar5] = *puVar6;
      uVar21 = uVar21 + 1 & 0xff;
      puVar6 = puVar6 + 1;
      puVar10 = puVar10 + 1;
    } while (uVar21 != 0x10);
    puVar6 = frame.local_100;
    puVar10 = frame.local_100 + 1;
    do {
      bVar29 = *pbVar13;
      if (bVar29 != 0xff) {
        if (bVar29 < 0x81) {
          sVar19 = *puVar6 - frame.sStack_a8;
        }
        else {
          uVar14 = (uint)(byte)(-(bVar29 + 0x80) ^ 0xff);
          uVar5 = 0x800000;
          uVar21 = 0;
          while( true ) {
            uVar17 = uVar21 * 0x112b9 + (int)((ulonglong)uVar5 * 0x112b9 >> 0x20);
            uVar5 = (uint)(CONCAT44(uVar17,uVar5 * 0x112b9) >> 0x10);
            uVar21 = uVar17 >> 0x10;
            if (uVar14 == 0 || (bool)((byte)(uVar43 >> 4) & 1)) break;
            uVar14 = uVar14 - 1;
          }
          sVar19 = *puVar6 - frame.sStack_a8;
          if (499 < uVar17) {
            if (800 < uVar17) {
              bVar29 = *(byte *)(iVar3 + 0x7fd);
              if (bVar29 < 0x40) {
                *(byte *)(iVar3 + 0x7fd) = bVar29 + 1;
                *(short *)((uint)bVar29 * 2 + iVar3 + 0x6fc + 0x80) = sVar19;
              }
            }
            goto LAB_420173e4;
          }
        }
        bVar29 = *(byte *)(iVar3 + 0x7fc);
        if (bVar29 < 0x40) {
          *(byte *)(iVar3 + 0x7fc) = bVar29 + 1;
          *(short *)((uint)bVar29 * 2 + iVar3 + 0x6fc) = sVar19;
        }
      }
LAB_420173e4:
      pbVar13 = pbVar13 + 1;
      if (puVar10 == frame.local_e0) break;
      puVar6 = puVar10;
      puVar10 = puVar10 + 1;
    } while( true );
  }
  goto LAB_420174d5;
}

/* Native entry 0x420174f0. 0 conflicting call view(s).
 * SHA-256 270bb96cb337db0823ff0caa672e9d8923a25ff5a1aa469a264b9ff66c7389a6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420174f0 FUN_420174f0 */

void fw_invoke_420174f0(void)
{
  fw_sub_42014760(1);
  return;
}

/* Native entry 0x420174fc. 0 conflicting call view(s).
 * SHA-256 e982725cc98cf345339eb4ec35e0478ea061cc2fe807340f0f940c990060a7e2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420174fc FUN_420174fc */

void fw_invoke_420174fc(void)
{
  fw_sub_42014760(0);
  return;
}

/* Native entry 0x420175b4. 3 conflicting call view(s).
 * SHA-256 6ada6dbfce2bc86945b170e3fd91e6fb69ae6a68723bfd8c673fa2e71b5e3138 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420175b4 FUN_420175b4 */

/* WARNING: Removing unreachable block (ram,0x4201898f) */
/* WARNING: Removing unreachable block (ram,0x4201896a) */
/* WARNING: Removing unreachable block (ram,0x42018927) */
/* WARNING: Removing unreachable block (ram,0x420188d6) */
/* WARNING: Removing unreachable block (ram,0x4201888f) */
/* WARNING: Removing unreachable block (ram,0x42018653) */
/* WARNING: Removing unreachable block (ram,0x42017dfe) */
/* WARNING: Removing unreachable block (ram,0x42018886) */
/* WARNING: Removing unreachable block (ram,0x420188ac) */
/* WARNING: Removing unreachable block (ram,0x420188de) */
/* WARNING: Removing unreachable block (ram,0x42018943) */
/* WARNING: Removing unreachable block (ram,0x42018973) */
/* WARNING: Removing unreachable block (ram,0x42018b3f) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_420175b4(char *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x1a0. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_pbStack_19c[4];
      byte *pbStack_19c;
      byte pad_1_uStack_190[8];
      uint uStack_190;
      byte pad_1_uStack_188[4];
      uint uStack_188;
      uint uStack_184;
      byte pad_1_iStack_178[8];
      int iStack_178;
      byte pad_1_iStack_170[4];
      int iStack_170;
      uint uStack_16c;
      byte pad_1_puStack_160[8];
      ushort *puStack_160;
      byte pad_1_puStack_158[4];
      ushort *puStack_158;
      ushort *puStack_154;
      byte pad_1_cStack_11d[51];
      char cStack_11d;
      uint uStack_11c;
      ushort auStack_118[2];
      undefined4 uStack_114;
      undefined4 uStack_110;
      char *pcStack_10c;
      undefined4 uStack_108;
      ushort local_104[65];
      byte abStack_82[94];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined2 uVar4;
  bool bVar5;
  ulonglong uVar6;
  char cVar7;
  char *pcVar8;
  ushort *puVar9;
  undefined2 *puVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  char *__src;
  uint uVar15;
  /* gh_abi.at_420175b4_extraout_a3 is an unresolved call output. */
  int iVar16;
  undefined2 **ppuVar17;
  short *psVar18;
  short *psVar19;
  undefined2 *puVar20;
  byte *pbVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  ushort uVar27;
  uint uVar28;
  ushort *puVar29;
  uint uVar30;
  short sVar31;
  ushort uVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  uint uVar36;
  byte bVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;
  byte *pbVar41;
  byte bVar42;
  ushort *puVar43;
  uint uVar44;
  short *psVar45;
  byte *pbVar46;
  uint uVar47;
  uint uVar48;
  ulonglong uVar49;
  longlong lVar50;
  undefined8 uVar51;
  longlong lVar52;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  uVar48 = 0;
  DAT_3fcc3834 = fw_xTaskGetCurrentTaskHandle();
  uVar48 = uVar48 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fca6138,0xffffffff);
  cVar7 = DAT_3fcc383b;
  cVar3 = DAT_3fcc3838;
  if (DAT_3fcc3840 == DAT_3fcc383c) {
    uVar48 = uVar48 & 0xffffcfff;
    fw_vPortExitCritical(&DAT_3fca6138);
    if ((DAT_3fcc3a08 != (undefined2 *)0x0) && ((cVar3 != '\0' || (DAT_3fcc3810 != '\0')))) {
      uVar48 = uVar48 & 0xffffcfff;
      fw_free__gh_args0();
      DAT_3fcc3a08 = (undefined2 *)0x0;
      DAT_3fcc3818 = (short *)0x0;
      DAT_3fcc381c = (short *)0x0;
    }
  }
  else {
    DAT_3fcc383c = DAT_3fcc3840;
    uVar48 = uVar48 & 0xffffcfff;
    memset(&DAT_3fcc3848,0,0x1c0);
    DAT_3fcc3838 = '\0';
    DAT_3fcc3839 = 0;
    uVar48 = uVar48 & 0xffffcfff;
    fw_vPortExitCritical(&DAT_3fca6138);
    uVar48 = uVar48 & 0xffffcfff;
    fw_free(DAT_3fcc3a08);
    DAT_3fcc3818 = (short *)0x0;
    DAT_3fcc381c = (short *)0x0;
    DAT_3fcc3a08 = (undefined2 *)0x0;
    DAT_3fcc3811 = 0;
    DAT_3fcc3810 = '\0';
    if (cVar7 != '\0') {
      frame.auStack_118[0] = 0;
      uVar48 = uVar48 & 0xffffcfff;
      pcVar8 = (char *)fw_set_42036378(frame.auStack_118);
      if (((pcVar8 != (char *)0x0) && (uVar15 = (uint)frame.auStack_118[0], 6 < uVar15)) &&
         (uVar44 = (uint)(byte)pcVar8[1], uVar44 != 0)) {
        uVar48 = uVar48 & 0xffffcfff;
        pbVar41 = (byte *)fw_malloc(uVar44 * 0x14);
        uVar48 = uVar48 & 0xffffcfff;
        puVar20 = (undefined2 *)fw_calloc(1,uVar44 * 0x28 + 0x804);
        if ((((pbVar41 == (byte *)0x0) || (puVar20 == (undefined2 *)0x0)) ||
            ((*pcVar8 != '\x06' || ((0x10 < (byte)pcVar8[2] || (0x10 < (byte)pcVar8[3])))))) ||
           (uVar44 = (uint)(byte)pcVar8[2] + (uint)(byte)pcVar8[3] + 7, uVar15 < uVar44)) {
LAB_42017822:
          uVar48 = uVar48 & 0xffffcfff;
          fw_free(pbVar41);
        }
        else {
          uVar27 = 0;
          pbVar21 = pbVar41;
          do {
            if (uVar15 < uVar44 + 0xf) goto LAB_42017822;
            __src = pcVar8 + uVar44;
            uVar48 = uVar48 & 0xffffcfff;
            memcpy(pbVar21,__src,8);
            bVar1 = __src[8];
            pbVar21[0xe] = bVar1;
            bVar2 = __src[9];
            uVar36 = (uint)bVar2;
            pbVar21[0xf] = bVar2;
            pbVar21[0x10] = __src[10];
            *(undefined2 *)(pbVar21 + 0xc) = *(undefined2 *)(__src + 0xb);
            uVar25 = (uint)(byte)__src[0xd];
            pbVar21[0x11] = __src[0xd];
            bVar37 = __src[0xe];
            uVar26 = (uint)bVar37;
            uVar30 = uVar36 & 8;
            iVar12 = 2;
            if ((bVar2 & 8) == 0) {
              iVar12 = 1;
            }
            iVar12 = iVar12 + (bVar2 >> 5 & 1) + (bVar2 >> 1 & 1) + (uVar36 & 1) + (bVar2 >> 2 & 1)
                              + ((uVar36 & 0x40) >> 6);
            *(char **)(pbVar21 + 8) = __src + 0xf;
            pbVar21[0x12] = bVar37;
            pbVar21[0x13] = (byte)iVar12;
            uVar44 = uVar25 * iVar12 + uVar44 + 0xf;
            if (((1 < bVar1 || (uVar25 < uVar26 || uVar25 == 0)) || (uVar15 < uVar44)) ||
               (((((bVar2 & 0x10) != 0 && ((uVar26 == 0 || uVar15 < uVar44 || (uVar25 == uVar26))))
                 || ((uVar36 & 0x48) == 0x40)) || ((char)bVar2 < '\0')))) goto LAB_42017822;
            if ((bVar2 & 0x48) != 0) {
              pbVar46 = (byte *)(__src + iVar12 + 0xe);
              if ((bVar2 & 8) != 0) {
                uVar30 = 0;
                goto LAB_420177cc;
              }
              if ((bVar2 & 0x40) != 0) {
                while( true ) {
                  if (0xf9 < *pbVar46) goto LAB_42017822;
                  uVar30 = uVar30 + 1 & 0xff;
                  if (uVar25 <= uVar30) break;
                  pbVar46 = pbVar46 + iVar12;
                  if ((bVar2 & 8) != 0) {
LAB_420177cc:
                    while( true ) {
                      if (0xf9 < pbVar46[1 - iVar12]) goto LAB_42017822;
                      if ((bVar2 & 0x40) != 0) break;
                      uVar30 = uVar30 + 1 & 0xff;
                      pbVar46 = pbVar46 + iVar12;
                      if (uVar25 <= uVar30) goto LAB_42017805;
                    }
                  }
                }
              }
            }
LAB_42017805:
            pbVar21 = pbVar21 + 0x14;
            uVar27 = uVar27 + 1;
            bVar1 = pcVar8[1];
          } while (uVar27 < bVar1);
          if (uVar15 != uVar44) goto LAB_42017822;
          cVar3 = pcVar8[6];
          uVar27 = 0;
          uVar15 = 0;
          frame.pbStack_19c = pbVar41;
LAB_4201854e:
          if (bVar1 != uVar27) {
            if (((frame.pbStack_19c[0xe] == 0) && ((*frame.pbStack_19c & 0x80) != 0)) &&
               (frame.pbStack_19c[6] != 0 || frame.pbStack_19c[7] != 0)) {
              bVar2 = frame.pbStack_19c[0xf];
              if (((bVar2 & 0x40) == 0) && (frame.pbStack_19c[0x10] != 2)) {
                iVar12 = 2;
                uVar44 = bVar2 >> 5 & 1;
                if ((bVar2 & 8) == 0) {
                  iVar12 = 1;
                }
                uVar25 = 0;
                uVar36 = 0;
                for (uVar30 = 0; (uVar30 & 0xff) < (uint)frame.pbStack_19c[0x11]; uVar30 = uVar30 + 1) {
                  iVar13 = *(int *)(frame.pbStack_19c + 8) + (uint)frame.pbStack_19c[0x13] * (uVar30 & 0xffff);
                  bVar37 = *(byte *)(iVar13 + ((bVar2 & 8) >> 3) + uVar44);
                  uVar26 = (uint)bVar37;
                  if ((char)bVar37 < '\0') {
                    uVar28 = 0x800000;
                    uVar33 = 0;
                    if (uVar26 != 0x80) {
                      uVar26 = (-(uVar26 - 0x80) ^ 0xffffffff) & 0xff;
                      while( true ) {
                        uVar33 = uVar33 * 0x112b9 + (int)((ulonglong)uVar28 * 0x112b9 >> 0x20);
                        uVar28 = (uint)(CONCAT44(uVar33,uVar28 * 0x112b9) >> 0x10);
                        uVar33 = uVar33 >> 0x10;
                        if (uVar26 == 0 || (bool)((byte)(uVar48 >> 4) & 1)) break;
                        uVar26 = uVar26 - 1;
                      }
                    }
                    uVar26 = (uint)(CONCAT44(uVar33,uVar28) >> 0x10);
                  }
                  uVar36 = (uVar36 < uVar26) * uVar26 + (uVar36 >= uVar26) * uVar36;
                  if ((bVar2 & 4) != 0) {
                    bVar37 = *(byte *)(iVar13 + uVar44 + iVar12 + (bVar2 & 1) + (bVar2 >> 1 & 1));
                    uVar26 = (uint)bVar37;
                    if ((char)bVar37 < '\0') {
                      uVar28 = 0x800000;
                      uVar33 = 0;
                      if (uVar26 == 0x80) {
                        if (uVar25 < 0x80) {
                          uVar25 = 0;
                          goto LAB_42017988;
                        }
                      }
                      else {
                        iVar13 = ((-(uVar26 - 0x80) ^ 0xffffffff) & 0xff) + 1;
                        do {
                          uVar38 = uVar33 * 0x112b9 + (int)((ulonglong)uVar28 * 0x112b9 >> 0x20);
                          uVar28 = (uint)(CONCAT44(uVar38,uVar28 * 0x112b9) >> 0x10);
                          uVar33 = uVar38 >> 0x10;
                          iVar13 = iVar13 + -1;
                        } while (iVar13 != 0);
                        if (uVar25 < uVar38) {
                          uVar26 = (-(uVar26 - 0x80) ^ 0xffffffff) & 0xff;
                          uVar28 = 0x800000;
                          uVar25 = 0;
                          while( true ) {
                            uVar25 = uVar25 * 0x112b9 + (int)((ulonglong)uVar28 * 0x112b9 >> 0x20);
                            uVar28 = (uint)(CONCAT44(uVar25,uVar28 * 0x112b9) >> 0x10);
                            uVar25 = uVar25 >> 0x10;
                            if (uVar26 == 0 || (bool)((byte)(uVar48 >> 4) & 1)) break;
                            uVar26 = uVar26 - 1;
                          }
LAB_42017988:
                          uVar25 = (uint)(CONCAT44(uVar25,uVar28) >> 0x10);
                        }
                      }
                    }
                    else {
                      uVar25 = (uVar25 < uVar26) * uVar26 + (uVar25 >= uVar26) * uVar25;
                    }
                  }
                }
                uVar48 = uVar48 & 0xffffcfff;
                memcpy(puVar20 + uVar15 * 0x14 + 0x401,frame.pbStack_19c,8);
                bVar2 = frame.pbStack_19c[0xf];
                uVar44 = (uint)bVar2;
                uVar4 = *(undefined2 *)(frame.pbStack_19c + 0xc);
                puVar20[uVar15 * 0x14 + 0x405] = CONCAT11(bVar2,frame.pbStack_19c[0x10]);
                puVar20[uVar15 * 0x14 + 0x406] = uVar4;
                sVar31 = 0;
                if (uVar36 < 0x191) {
                  sVar31 = (short)uVar36 + 0x30;
                }
                puVar20[uVar15 * 0x14 + 0x407] = sVar31;
                if (((bVar2 & 4) == 0) || (sVar31 = (short)uVar25 + 0x18, 400 < uVar25)) {
                  sVar31 = 0;
                }
                uVar25 = (uVar44 & 0x20) >> 5;
                iVar12 = 1;
                if ((bVar2 & 8) != 0) {
                  iVar12 = 2;
                }
                uVar36 = (uVar44 & 8) >> 3;
                iVar12 = uVar25 + iVar12;
                iVar13 = iVar12 + (uVar44 & 1);
                puVar20[uVar15 * 0x14 + 0x408] = sVar31;
                pbVar21 = (byte *)(uVar25 + uVar36);
                frame.puStack_160 = puVar20 + uVar15 * 0x14 + 0x409;
                uVar25 = (uint)frame.pbStack_19c[0x11];
                frame.iStack_178 = 0;
                frame.puStack_158 = puVar20 + uVar15 * 0x14 + 0x411;
LAB_42017aa4:
                iVar14 = frame.iStack_178;
                if (uVar25 < 0x41) {
                  uVar26 = 0x800000;
                  uVar30 = 0;
                  uVar33 = 0x80;
                  while( true ) {
                    uVar23 = uVar33 + 1 & 0xff;
                    uVar40 = (-(uVar23 - 0x80) ^ 0xffffffff) & 0xff;
                    uVar38 = 0x800000;
                    uVar28 = 0;
                    while( true ) {
                      uVar24 = uVar28 * 0x112b9 + (int)((ulonglong)uVar38 * 0x112b9 >> 0x20);
                      uVar38 = (uint)(CONCAT44(uVar24,uVar38 * 0x112b9) >> 0x10);
                      uVar28 = uVar24 >> 0x10;
                      if (uVar40 == 0 || (bool)((byte)(uVar48 >> 4) & 1)) break;
                      uVar40 = uVar40 - 1;
                    }
                    if (2000 < uVar24) break;
                    if (uVar23 == 0xff) goto LAB_42017b4e;
                    uVar28 = (-((uVar33 + 1 & 0xff) - 0x80) ^ 0xffffffff) & 0xff;
                    uVar26 = 0x800000;
                    uVar30 = 0;
                    while( true ) {
                      uVar30 = uVar30 * 0x112b9 + (int)((ulonglong)uVar26 * 0x112b9 >> 0x20);
                      uVar26 = (uint)(CONCAT44(uVar30,uVar26 * 0x112b9) >> 0x10);
                      uVar30 = uVar30 >> 0x10;
                      uVar33 = uVar23;
                      if (uVar28 == 0 || (bool)((byte)(uVar48 >> 4) & 1)) break;
                      uVar28 = uVar28 - 1;
                    }
                  }
                  iVar34 = (int)(CONCAT44(uVar30,uVar26) >> 0x10);
                  iVar16 = 2000 - iVar34;
                  if ((-1 < iVar16) && ((uint)(iVar16 * 2) < uVar24 - iVar34)) {
                    uVar23 = uVar33;
                  }
LAB_42017b4e:
                  uVar30 = uVar44 & 0x10;
                  if ((bVar2 & 0x10) == 0) {
LAB_42017b75:
                    uVar26 = uVar25;
                    if ((bVar2 & 0x20) != 0) {
                      uVar33 = uVar30;
                      uVar28 = uVar25;
                      goto LAB_42017b80;
                    }
                  }
                  else {
                    uVar30 = (uint)frame.pbStack_19c[0x12];
                    if ((uVar30 == 0) || (uVar25 <= uVar30)) {
                      uVar30 = 0;
                      goto LAB_42017b75;
                    }
                    uVar30 = uVar25 - uVar30 & 0xff;
                    if (frame.iStack_178 != 0) goto LAB_42017b75;
                    uVar33 = 0;
                    uVar26 = uVar30;
                    uVar28 = uVar30;
                    if ((bVar2 & 0x20) == 0) goto LAB_42017c3a;
LAB_42017b80:
                    if ((int)(uVar28 - uVar33) < 6) {
                      uVar26 = uVar28;
                      uVar30 = uVar33;
                    }
                    else {
                      uVar26 = uVar33;
                      uVar30 = uVar28;
                      while (uVar26 < uVar30) {
                        uVar38 = uVar30 + uVar26 >> 1;
                        iVar34 = 0;
                        if (uVar38 < uVar25) {
                          iVar34 = *(int *)(frame.pbStack_19c + 8) +
                                   (uint)frame.pbStack_19c[0x13] * ((int)(uVar30 + uVar26) >> 1);
                        }
                        if (*(byte *)(iVar34 + uVar36) < uVar23) {
                          uVar26 = uVar38 + 1 & 0xff;
                        }
                        else {
                          uVar30 = uVar38;
                        }
                      }
                      uVar30 = uVar26;
                      while ((int)(uVar26 - uVar30) < 5) {
                        if (uVar30 == uVar33) {
                          uVar26 = uVar26 + 1 & 0xff;
                          uVar38 = uVar33;
                        }
                        else {
                          uVar38 = uVar30 - 1 & 0xff;
                          if (uVar26 != uVar28) {
                            iVar34 = 0;
                            if (uVar38 < uVar25) {
                              iVar34 = *(int *)(frame.pbStack_19c + 8) +
                                       (uint)frame.pbStack_19c[0x13] * (uVar30 - 1 & 0xff);
                            }
                            iVar16 = 0;
                            if (uVar26 < uVar25) {
                              iVar16 = *(int *)(frame.pbStack_19c + 8) + frame.pbStack_19c[0x13] * uVar26;
                            }
                            if ((int)(*(byte *)(iVar16 + uVar36) - uVar23) <
                                (int)(uVar23 - *(byte *)(iVar34 + uVar36))) {
                              uVar26 = uVar26 + 1 & 0xff;
                              uVar38 = uVar30;
                            }
                          }
                        }
                        uVar30 = uVar38;
                      }
                    }
                  }
                  if (uVar30 < uVar26) {
                    uVar33 = uVar30;
LAB_42017c3a:
                    uVar26 = uVar26 - uVar33;
                    puVar9 = frame.local_104;
                    puVar29 = (ushort *)((int)&frame.uStack_108 + 2);
                    uVar30 = 0;
                    if (uVar33 < uVar25) goto LAB_42017c60;
                    uVar28 = (uint)*pbVar21;
                    if (((char)*pbVar21 < '\0') && (uVar28 != 0x80)) goto LAB_42017c88;
LAB_42017cd0:
                    uVar30 = 1;
LAB_42017cd2:
                    uVar38 = 0;
                    while ((frame.local_104[uVar38] = (ushort)uVar28, (uVar26 & 0xff) != uVar30 &&
                           (uVar30 != 0x40))) {
                      uVar33 = uVar33 + 1;
                      puVar29 = puVar29 + 1;
                      if ((uVar33 & 0xff) < uVar25) {
LAB_42017c60:
                        uVar28 = (uint)pbVar21[frame.pbStack_19c[0x13] * uVar33 +
                                               *(int *)(frame.pbStack_19c + 8)];
                        if ((char)pbVar21[frame.pbStack_19c[0x13] * uVar33 + *(int *)(frame.pbStack_19c + 8)] <
                            '\0') {
                          uVar38 = 0x80;
                          if (uVar28 != 0x80) goto LAB_42017c88;
                        }
                        else {
                          uVar38 = uVar28;
                        }
LAB_42017cba:
                        uVar28 = uVar38 & 0xffff;
LAB_42017cbd:
                        uVar38 = uVar30;
                        if (uVar30 != 0) goto LAB_42017cc4;
                        goto LAB_42017cd0;
                      }
                      uVar28 = (uint)*pbVar21;
                      uVar38 = uVar30;
                      if (((char)*pbVar21 < '\0') && (uVar28 != 0x80)) {
LAB_42017c88:
                        uVar40 = (-(uVar28 - 0x80) ^ 0xffffffff) & 0xff;
                        uVar23 = 0x800000;
                        uVar28 = 0;
                        while( true ) {
                          uVar38 = uVar28 * 0x112b9 + (int)((ulonglong)uVar23 * 0x112b9 >> 0x20);
                          uVar23 = (uint)(CONCAT44(uVar38,uVar23 * 0x112b9) >> 0x10);
                          uVar28 = uVar38 >> 0x10;
                          if (uVar40 == 0 || (bool)((byte)(uVar48 >> 4) & 1)) break;
                          uVar40 = uVar40 - 1;
                        }
                        uVar28 = 0xffff;
                        if (uVar38 < 0x10000) goto LAB_42017cba;
                        goto LAB_42017cbd;
                      }
LAB_42017cc4:
                      uVar30 = uVar38 + 1 & 0xff;
                      iVar34 = (uVar38 - 1 & 0xff) + 1;
                      puVar43 = puVar29;
                      while (uVar28 < *puVar43) {
                        puVar43[1] = *puVar43;
                        uVar38 = uVar38 - 1 & 0xff;
                        puVar43 = puVar43 + -1;
                        iVar34 = iVar34 + -1;
                        if (iVar34 == 0) goto LAB_42017cd2;
                      }
                    }
                    uVar26 = uVar30 * 2 - 2 >> 1;
                    iVar34 = 0;
                    puVar29 = puVar9;
                    while( true ) {
                      uVar32 = *puVar29;
                      puVar29 = puVar29 + 1;
                      iVar34 = iVar34 + (uint)uVar32;
                      if (uVar26 == 0 || (bool)((byte)(uVar48 >> 4) & 1)) break;
                      uVar26 = uVar26 - 1;
                    }
                    if (uVar30 == 1) goto LAB_42017e38;
                    frame.uStack_184 = 0;
                    frame.uStack_16c = 0;
                    frame.iStack_170 = 0;
                    uVar6 = 0;
                    uVar28 = 0;
                    uVar26 = uVar30 - 1;
                    uVar33 = 1;
                    do {
                      uVar28 = uVar28 + *puVar9;
                      if ((((uVar33 & 0xff) != 1) && (1 < (int)uVar26)) &&
                         (*puVar9 + 4 < (uint)puVar9[1])) {
                        uVar38 = iVar34 - uVar28;
                        iVar16 = (frame.iStack_170 * uVar38 +
                                 (int)((ulonglong)uVar38 * (ulonglong)uVar33 >> 0x20)) -
                                 (frame.uStack_184 * uVar28 +
                                 (int)((ulonglong)uVar28 * (ulonglong)uVar26 >> 0x20));
                        if (uVar38 * uVar33 < uVar28 * uVar26) {
                          iVar16 = iVar16 + -1;
                        }
                        iVar39 = uVar33 * uVar26;
                        iVar35 = (int)((ulonglong)((longlong)iVar39 * 10) >> 0x20);
                        uVar38 = uVar38 * uVar33 - uVar28 * uVar26;
                        if (iVar35 <= iVar16) {
                          if (iVar35 == iVar16) {
                            if (uVar38 < (uint)(iVar39 * 10)) goto LAB_42017e0c;
                          }
                          uVar48 = uVar48 & 0xffffcfff;
                          uVar49 = __udivdi3(uVar38 * uVar38,
                                             iVar16 * uVar38 * 2 +
                                             (int)((ulonglong)uVar38 * (ulonglong)uVar38 >> 0x20),
                                             iVar39,frame.uStack_184 * uVar33 + frame.iStack_170 * uVar26 +
                                                    (int)((ulonglong)uVar26 * (ulonglong)uVar33 >>
                                                         0x20));
                          if (uVar6 < uVar49) {
                            frame.uStack_16c = uVar33 & 0xff;
                            uVar6 = uVar49;
                          }
                        }
                      }
LAB_42017e0c:
                      uVar38 = uVar33 + 1;
                      frame.iStack_170 = (uint)(uVar38 < uVar33) + frame.iStack_170;
                      frame.uStack_184 = (uint)(uVar26 - 1 < uVar26) + frame.uStack_184 + -1;
                      puVar9 = puVar9 + 1;
                      uVar26 = uVar26 - 1;
                      uVar33 = uVar38;
                    } while ((uVar38 & 0xff) < uVar30);
                    if (frame.uStack_16c == 0) goto LAB_42017e38;
                    uVar26 = 0x800000;
                    uVar38 = (uint)frame.local_104[frame.uStack_16c];
                    uVar28 = frame.local_104[frame.uStack_16c - 1] + uVar38 >> 1;
                    uVar30 = 0;
                    uVar33 = 0x80;
                    if (uVar28 < 0x80) {
                      uVar24 = uVar28 & 0xff;
                    }
                    else {
                      while( true ) {
                        uVar24 = uVar33 + 1 & 0xff;
                        uVar47 = (-(uVar24 - 0x80) ^ 0xffffffff) & 0xff;
                        uVar40 = 0x800000;
                        uVar23 = 0;
                        while( true ) {
                          uVar22 = uVar23 * 0x112b9 + (int)((ulonglong)uVar40 * 0x112b9 >> 0x20);
                          uVar40 = (uint)(CONCAT44(uVar22,uVar40 * 0x112b9) >> 0x10);
                          uVar23 = uVar22 >> 0x10;
                          if (uVar47 == 0 || (bool)((byte)(uVar48 >> 4) & 1)) break;
                          uVar47 = uVar47 - 1;
                        }
                        if (uVar28 < uVar22) break;
                        if (uVar24 == 0xff) goto LAB_42017efa;
                        uVar23 = (-((uVar33 + 1 & 0xff) - 0x80) ^ 0xffffffff) & 0xff;
                        uVar26 = 0x800000;
                        uVar30 = 0;
                        while( true ) {
                          uVar30 = uVar30 * 0x112b9 + (int)((ulonglong)uVar26 * 0x112b9 >> 0x20);
                          uVar26 = (uint)(CONCAT44(uVar30,uVar26 * 0x112b9) >> 0x10);
                          uVar30 = uVar30 >> 0x10;
                          uVar33 = uVar24;
                          if (uVar23 == 0 || (bool)((byte)(uVar48 >> 4) & 1)) break;
                          uVar23 = uVar23 - 1;
                        }
                      }
                      iVar34 = (int)(CONCAT44(uVar30,uVar26) >> 0x10);
                      iVar16 = uVar28 - iVar34;
                      if ((-1 < iVar16) && ((uint)(iVar16 * 2) < uVar22 - iVar34)) {
                        uVar24 = uVar33;
                      }
                    }
LAB_42017efa:
                    uVar26 = 0x800000;
                    uVar30 = 0;
                    uVar33 = 0x80;
                    if (uVar38 < 0x80) {
                      uVar40 = uVar38 & 0xff;
                    }
                    else {
                      while( true ) {
                        uVar40 = uVar33 + 1 & 0xff;
                        uVar47 = (-(uVar40 - 0x80) ^ 0xffffffff) & 0xff;
                        uVar23 = 0x800000;
                        uVar28 = 0;
                        while( true ) {
                          uVar22 = uVar28 * 0x112b9 + (int)((ulonglong)uVar23 * 0x112b9 >> 0x20);
                          uVar23 = (uint)(CONCAT44(uVar22,uVar23 * 0x112b9) >> 0x10);
                          uVar28 = uVar22 >> 0x10;
                          if (uVar47 == 0 || (bool)((byte)(uVar48 >> 4) & 1)) break;
                          uVar47 = uVar47 - 1;
                        }
                        if (uVar38 < uVar22) break;
                        if (uVar40 == 0xff) goto LAB_42017fa1;
                        uVar28 = (-((uVar33 + 1 & 0xff) - 0x80) ^ 0xffffffff) & 0xff;
                        uVar26 = 0x800000;
                        uVar30 = 0;
                        while( true ) {
                          uVar30 = uVar30 * 0x112b9 + (int)((ulonglong)uVar26 * 0x112b9 >> 0x20);
                          uVar26 = (uint)(CONCAT44(uVar30,uVar26 * 0x112b9) >> 0x10);
                          uVar30 = uVar30 >> 0x10;
                          uVar33 = uVar40;
                          if (uVar28 == 0 || (bool)((byte)(uVar48 >> 4) & 1)) break;
                          uVar28 = uVar28 - 1;
                        }
                      }
                      iVar34 = (int)(CONCAT44(uVar30,uVar26) >> 0x10);
                      iVar16 = uVar38 - iVar34;
                      if ((-1 < iVar16) && ((uint)(iVar16 * 2) < uVar22 - iVar34)) {
                        uVar40 = uVar33;
                      }
                    }
LAB_42017fa1:
                    if (uVar40 <= uVar24) {
                      uVar24 = uVar40 - 1 & 0xff;
                    }
                    uVar30 = (uVar24 < 0xfd) * uVar24 + (uint)(uVar24 >= 0xfd) * 0xfd & 0xff;
                    goto LAB_42017fb2;
                  }
                }
LAB_42017e38:
                uVar30 = 0xff;
LAB_42017fb2:
                *(char *)((int)puVar20 + frame.iStack_178 + 0x826 + uVar15 * 0x28) = (char)uVar30;
                frame.puStack_154 = frame.puStack_160;
                frame.uStack_16c = 0;
                do {
                  uVar33 = 0x80;
                  uVar26 = 0x80;
                  while( true ) {
                    uVar23 = uVar26 + 1 & 0xff;
                    uVar40 = (-(uVar23 - 0x80) ^ 0xffffffff) & 0xff;
                    uVar38 = 0x800000;
                    uVar28 = 0;
                    while( true ) {
                      uVar24 = uVar28 * 0x112b9 + (int)((ulonglong)uVar38 * 0x112b9 >> 0x20);
                      uVar38 = (uint)(CONCAT44(uVar24,uVar38 * 0x112b9) >> 0x10);
                      uVar28 = uVar24 >> 0x10;
                      if (uVar40 == 0 || (bool)((byte)(uVar48 >> 4) & 1)) break;
                      uVar40 = uVar40 - 1;
                    }
                    if (2000 < uVar24) break;
                    if (uVar23 == 0xff) goto LAB_42018079;
                    uVar38 = (-((uVar26 + 1 & 0xff) - 0x80) ^ 0xffffffff) & 0xff;
                    uVar28 = 0x800000;
                    uVar26 = 0;
                    while( true ) {
                      uVar33 = uVar26 * 0x112b9 + (int)((ulonglong)uVar28 * 0x112b9 >> 0x20);
                      uVar28 = (uint)(CONCAT44(uVar33,uVar28 * 0x112b9) >> 0x10);
                      uVar26 = uVar33 >> 0x10;
                      if (uVar38 == 0 || (bool)((byte)(uVar48 >> 4) & 1)) break;
                      uVar38 = uVar38 - 1;
                    }
                    uVar26 = uVar23;
                  }
                  if ((-1 < (int)(2000 - uVar33)) && ((2000 - uVar33) * 2 < uVar24 - uVar33)) {
                    uVar23 = uVar26;
                  }
LAB_42018079:
                  if ((((bVar2 & 0x10) == 0) || (uVar26 = (uint)frame.pbStack_19c[0x12], uVar26 == 0)) ||
                     (uVar25 <= uVar26)) {
                    uVar26 = 0;
LAB_4201809a:
                    uVar33 = uVar25;
                    if ((bVar2 & 0x20) != 0) {
                      uVar28 = uVar25;
                      uVar38 = uVar26;
LAB_420180a5:
                      if ((int)(uVar28 - uVar38) < 6) {
                        uVar33 = uVar28;
                        uVar26 = uVar38;
                      }
                      else {
                        uVar26 = uVar28;
                        uVar33 = uVar38;
                        while (uVar33 < uVar26) {
                          uVar40 = uVar33 + uVar26 >> 1;
                          iVar34 = 0;
                          if (uVar40 < uVar25) {
                            iVar34 = *(int *)(frame.pbStack_19c + 8) +
                                     (uint)frame.pbStack_19c[0x13] * ((int)(uVar33 + uVar26) >> 1);
                          }
                          if (*(byte *)(iVar34 + uVar36) < uVar23) {
                            uVar33 = uVar40 + 1 & 0xff;
                          }
                          else {
                            uVar26 = uVar40;
                          }
                        }
                        uVar40 = uVar33;
                        do {
                          if (uVar40 == uVar38) {
LAB_42018129:
                            uVar33 = uVar33 + 1 & 0xff;
                            uVar26 = uVar40;
                          }
                          else {
                            uVar26 = uVar40 - 1 & 0xff;
                            if (uVar33 != uVar28) {
                              iVar34 = 0;
                              if (uVar26 < uVar25) {
                                iVar34 = *(int *)(frame.pbStack_19c + 8) +
                                         (uint)frame.pbStack_19c[0x13] * (uVar40 - 1 & 0xff);
                              }
                              iVar16 = 0;
                              if (uVar33 < uVar25) {
                                iVar16 = *(int *)(frame.pbStack_19c + 8) + frame.pbStack_19c[0x13] * uVar33;
                              }
                              if ((int)(*(byte *)(iVar16 + uVar36) - uVar23) <
                                  (int)(uVar23 - *(byte *)(iVar34 + uVar36))) goto LAB_42018129;
                            }
                          }
                          uVar40 = uVar26;
                        } while ((int)(uVar33 - uVar26) < 5);
                      }
                    }
                    if (uVar26 < uVar33) {
                      uVar38 = uVar26;
                      goto LAB_42018155;
                    }
LAB_4201814c:
                    uVar32 = 0xffff;
                  }
                  else {
                    uVar26 = uVar25 - uVar26 & 0xff;
                    if (frame.iStack_178 != 0) goto LAB_4201809a;
                    uVar38 = 0;
                    uVar33 = uVar26;
                    uVar28 = uVar26;
                    if ((bVar2 & 0x20) != 0) goto LAB_420180a5;
LAB_42018155:
                    bVar37 = (&DAT_3c046de0)[frame.uStack_16c];
                    uVar33 = ((uVar33 - 1) - uVar38 & 0xff) + uVar38;
                    uVar26 = 0;
LAB_420181aa:
                    iVar34 = 0;
                    if ((uVar38 & 0xff) < uVar25) {
                      iVar34 = *(int *)(frame.pbStack_19c + 8) + frame.pbStack_19c[0x13] * uVar38;
                    }
                    if (uVar30 != 0xff && frame.uStack_16c == 0) {
                      while (uVar30 < pbVar21[iVar34]) {
                        if (uVar38 == uVar33) {
                          uVar28 = uVar26;
                          goto LAB_42018274;
                        }
                        uVar38 = uVar38 + 1;
                        iVar34 = 0;
                        if ((uVar38 & 0xff) < uVar25) {
                          iVar34 = *(int *)(frame.pbStack_19c + 8) + frame.pbStack_19c[0x13] * uVar38;
                        }
                      }
                    }
                    if (bVar37 == 0) {
                      bVar42 = pbVar21[iVar34];
                    }
                    else {
                      if ((1 < (byte)(bVar37 - 1) && bVar37 != 4) || ((bVar2 & bVar37) == 0))
                      goto LAB_4201814c;
                      if (bVar37 == 1) {
                        bVar42 = *(byte *)(iVar34 + iVar12);
                      }
                      else if (bVar37 == 2) {
                        bVar42 = *(byte *)(iVar34 + iVar13);
                      }
                      else {
                        bVar42 = *(byte *)(iVar34 + iVar13 + (bVar2 >> 1 & 1));
                      }
                    }
                    uVar28 = uVar26 + 1 & 0xff;
                    if (uVar26 != 0) {
                      pbVar46 = frame.abStack_82 + uVar26;
                      iVar34 = (uVar26 - 1 & 0xff) + 1;
                      do {
                        if (*pbVar46 <= bVar42) goto LAB_4201824a;
                        pbVar46[1] = *pbVar46;
                        uVar26 = uVar26 - 1;
                        pbVar46 = pbVar46 + -1;
                        iVar34 = iVar34 + -1;
                      } while (iVar34 != 0);
                    }
                    uVar26 = 0;
LAB_4201824a:
                    frame.abStack_82[uVar26 + 1] = bVar42;
                    if (uVar38 != uVar33) {
                      uVar38 = uVar38 + 1;
                      if (uVar28 == 0x40) goto LAB_42018281;
                      uVar26 = uVar28;
                      goto LAB_420181aa;
                    }
LAB_42018274:
                    if (uVar28 == 0) goto LAB_4201814c;
LAB_42018281:
                    uVar32 = (ushort)frame.abStack_82[(uVar28 >> 1) + 1];
                  }
                  *frame.puStack_154 = uVar32;
                  frame.puStack_154 = frame.puStack_154 + 1;
                  frame.uStack_16c = frame.uStack_16c + 1;
                } while (frame.uStack_16c != 4);
                if (uVar30 != 0xff) {
                  uVar33 = 0x800000;
                  uVar26 = 0;
                  uVar28 = 0x80;
                  while( true ) {
                    uVar40 = uVar28 + 1 & 0xff;
                    uVar24 = (-(uVar40 - 0x80) ^ 0xffffffff) & 0xff;
                    uVar23 = 0x800000;
                    uVar38 = 0;
                    while( true ) {
                      uVar47 = uVar38 * 0x112b9 + (int)((ulonglong)uVar23 * 0x112b9 >> 0x20);
                      uVar23 = (uint)(CONCAT44(uVar47,uVar23 * 0x112b9) >> 0x10);
                      uVar38 = uVar47 >> 0x10;
                      if (uVar24 == 0 || (bool)((byte)(uVar48 >> 4) & 1)) break;
                      uVar24 = uVar24 - 1;
                    }
                    if (2000 < uVar47) break;
                    if (uVar40 == 0xff) goto LAB_4201834a;
                    uVar38 = (-((uVar28 + 1 & 0xff) - 0x80) ^ 0xffffffff) & 0xff;
                    uVar33 = 0x800000;
                    uVar26 = 0;
                    while( true ) {
                      uVar26 = uVar26 * 0x112b9 + (int)((ulonglong)uVar33 * 0x112b9 >> 0x20);
                      uVar33 = (uint)(CONCAT44(uVar26,uVar33 * 0x112b9) >> 0x10);
                      uVar26 = uVar26 >> 0x10;
                      uVar28 = uVar40;
                      if (uVar38 == 0 || (bool)((byte)(uVar48 >> 4) & 1)) break;
                      uVar38 = uVar38 - 1;
                    }
                  }
                  iVar34 = (int)(CONCAT44(uVar26,uVar33) >> 0x10);
                  iVar16 = 2000 - iVar34;
                  if ((-1 < iVar16) && ((uint)(iVar16 * 2) < uVar47 - iVar34)) {
                    uVar40 = uVar28;
                  }
LAB_4201834a:
                  uVar26 = uVar44 & 0x10;
                  if ((bVar2 & 0x10) == 0) {
LAB_4201836e:
                    uVar33 = uVar25;
                    if ((bVar2 & 0x20) != 0) {
                      uVar28 = uVar25;
                      uVar38 = uVar26;
                      goto LAB_4201837c;
                    }
                  }
                  else {
                    uVar26 = (uint)frame.pbStack_19c[0x12];
                    if ((uVar26 == 0) || (uVar25 <= uVar26)) {
                      uVar26 = 0;
                      goto LAB_4201836e;
                    }
                    uVar26 = uVar25 - uVar26 & 0xff;
                    if (frame.iStack_178 != 0) goto LAB_4201836e;
                    uVar38 = 0;
                    uVar28 = uVar26;
                    if ((bVar2 & 0x20) == 0) {
                      uVar28 = 0;
                      uVar33 = uVar26;
                      goto LAB_4201843e;
                    }
LAB_4201837c:
                    if ((int)(uVar28 - uVar38) < 6) {
                      uVar26 = uVar38;
                      uVar33 = uVar28;
                    }
                    else {
                      uVar26 = uVar28;
                      uVar33 = uVar38;
                      while (uVar33 < uVar26) {
                        uVar23 = uVar26 + uVar33 >> 1;
                        iVar34 = 0;
                        if (uVar23 < uVar25) {
                          iVar34 = *(int *)(frame.pbStack_19c + 8) +
                                   (uint)frame.pbStack_19c[0x13] * ((int)(uVar26 + uVar33) >> 1);
                        }
                        if (*(byte *)(iVar34 + uVar36) < uVar40) {
                          uVar33 = uVar23 + 1 & 0xff;
                        }
                        else {
                          uVar26 = uVar23;
                        }
                      }
                      uVar26 = uVar33;
                      while ((int)(uVar33 - uVar26) < 5) {
                        if (uVar26 == uVar38) {
                          uVar33 = uVar33 + 1 & 0xff;
                          uVar23 = uVar38;
                        }
                        else {
                          uVar23 = uVar26 - 1 & 0xff;
                          if (uVar33 != uVar28) {
                            iVar34 = 0;
                            if (uVar23 < uVar25) {
                              iVar34 = *(int *)(frame.pbStack_19c + 8) +
                                       (uint)frame.pbStack_19c[0x13] * (uVar26 - 1 & 0xff);
                            }
                            iVar16 = 0;
                            if (uVar33 < uVar25) {
                              iVar16 = *(int *)(frame.pbStack_19c + 8) + frame.pbStack_19c[0x13] * uVar33;
                            }
                            if ((int)(*(byte *)(iVar16 + uVar36) - uVar40) <
                                (int)(uVar40 - *(byte *)(iVar34 + uVar36))) {
                              uVar33 = uVar33 + 1 & 0xff;
                              uVar23 = uVar26;
                            }
                          }
                        }
                        uVar26 = uVar23;
                      }
                    }
                  }
                  if (uVar26 < uVar33) {
                    uVar28 = uVar26;
LAB_4201843e:
                    uVar26 = ((uVar33 - 1) - uVar28 & 0xff) + uVar28;
                    frame.uStack_184 = 0;
                    do {
                      iVar34 = 0;
                      if (uVar25 <= (uVar28 & 0xff)) goto LAB_4201847a;
LAB_4201846e:
                      iVar34 = *(int *)(frame.pbStack_19c + 8) + frame.pbStack_19c[0x13] * uVar28;
LAB_4201847a:
                      bVar37 = pbVar21[iVar34];
                      uVar33 = (uint)bVar37;
                      if (uVar30 < uVar33) {
                        if (frame.uStack_184 == 0) {
                          frame.uStack_184 = 1;
                          goto LAB_420184ac;
                        }
                        uVar38 = frame.uStack_184;
                        do {
                          frame.uStack_184 = uVar38 + 1 & 0xff;
                          bVar37 = (byte)uVar33;
                          pbVar46 = frame.abStack_82 + uVar38;
                          iVar34 = (uVar38 - 1 & 0xff) + 1;
                          do {
                            if (*pbVar46 <= uVar33) goto LAB_420184ca;
                            pbVar46[1] = *pbVar46;
                            uVar38 = uVar38 - 1 & 0xff;
                            pbVar46 = pbVar46 + -1;
                            iVar34 = iVar34 + -1;
                          } while (iVar34 != 0);
LAB_420184ac:
                          uVar38 = 0;
LAB_420184ca:
                          frame.abStack_82[uVar38 + 1] = bVar37;
                          if (uVar26 == uVar28) goto LAB_420184f6;
                          if (frame.uStack_184 == 0x40) goto LAB_4201850c;
                          uVar28 = uVar28 + 1;
                          if ((uVar28 & 0xff) < uVar25) goto LAB_4201846e;
                          uVar33 = (uint)*pbVar21;
                          if (uVar33 <= uVar30) break;
                          uVar38 = frame.uStack_184;
                        } while( true );
                      }
                      if (uVar26 == uVar28) goto LAB_420184f6;
                      uVar28 = uVar28 + 1;
                    } while( true );
                  }
                }
                goto LAB_42018430;
              }
            }
            goto LAB_4201853e;
          }
          *(char *)((int)puVar20 + 0x801) = cVar3;
          uVar48 = uVar48 & 0xffffcfff;
          fw_free(pbVar41);
          if (uVar15 != 0) {
            uVar48 = uVar48 & 0xffffcfff;
            puVar10 = (undefined2 *)fw_realloc(puVar20,uVar15 * 0x28 + 0x804);
            if (puVar10 != (undefined2 *)0x0) {
              puVar20 = puVar10;
            }
            *(char *)(puVar20 + 0x400) = (char)uVar15;
            *puVar20 = 0xffff;
            puVar20[99] = 0xffff;
            puVar20[0xc6] = 0xffff;
            puVar20[0x129] = 0xffff;
            puVar20[0x18c] = 0xffff;
            *(undefined1 *)(puVar20 + 0x276) = 0xff;
            *(undefined1 *)(puVar20 + 0x1f0) = 0xff;
            *(undefined1 *)(puVar20 + 0x3ff) = 0xff;
            *(undefined1 *)(puVar20 + 0x37d) = 0xff;
            uVar48 = uVar48 & 0xffffcfff;
            DAT_3fcc3a08 = puVar20;
            fw_xPortEnterCriticalTimeout(&DAT_3fca6138,0xffffffff);
            DAT_3fcc383a = *(undefined1 *)((int)puVar20 + 0x801);
            DAT_3fcc3839 = 1;
            uVar48 = uVar48 & 0xffffcfff;
            fw_vPortExitCritical(&DAT_3fca6138);
            goto LAB_4201861d;
          }
        }
        uVar48 = uVar48 & 0xffffcfff;
        fw_free(puVar20);
      }
    }
  }
LAB_4201861d:
  ppuVar17 = (undefined2 **)&DAT_3fcc3848;
  uVar48 = uVar48 & 0xffffcfff;
  lVar50 = fw_esp_timer_get_time();
  iVar12 = (int)((ulonglong)lVar50 >> 0x20);
  psVar11 = (short *)lVar50;
  uVar15 = 0xffffffff;
  do {
    uVar48 = uVar48 & 0xffffcfff;
    fw_xPortEnterCriticalTimeout(&DAT_3fca6138,0xffffffff);
    uVar44 = (uint)*(ushort *)ppuVar17;
    if (uVar44 == 0) {
LAB_42018663:
      uVar48 = uVar48 & 0xffffcfff;
      fw_vPortExitCritical(&DAT_3fca6138);
    }
    else {
      puVar20 = ppuVar17[3];
      psVar18 = ppuVar17[2];
      if (lVar50 < *(longlong *)(ppuVar17 + 2)) {
        uVar48 = uVar48 & 0xffffcfff;
        fw_vPortExitCritical(&DAT_3fca6138);
        if (psVar18 != (short *)0x0 || puVar20 != (undefined2 *)0x0) {
          uVar44 = (int)psVar18 + (999 - (int)psVar11);
          uVar48 = uVar48 & 0xffffcfff;
          uVar44 = __divdi3(uVar44,(int)puVar20 +
                                   (uint)(uVar44 < 999) + (-(uint)(psVar18 < psVar11) - iVar12),1000
                            ,0);
LAB_42018729:
          uVar15 = (uVar15 < uVar44) * uVar15 + (uVar15 >= uVar44) * uVar44;
        }
      }
      else {
        if (5 < *(byte *)((int)ppuVar17 + 2)) {
          *(ushort *)ppuVar17 = 0;
          goto LAB_42018663;
        }
        pbVar41 = frame.abStack_82 + 1;
        uVar48 = uVar48 & 0xffffcfff;
        memcpy(pbVar41,ppuVar17 + 4,uVar44);
        *(char *)((int)ppuVar17 + 2) = *(char *)((int)ppuVar17 + 2) + '\x01';
        *(longlong *)(ppuVar17 + 2) = lVar50 + 500000;
        if (*(ushort *)ppuVar17 == 0) {
          uVar48 = uVar48 & 0xffffcfff;
          fw_vPortExitCritical(&DAT_3fca6138);
          uVar48 = uVar48 & 0xffffcfff;
          fw_link_send_wait100(0x51,0,pbVar41,uVar44);
        }
        else {
          uVar48 = uVar48 & 0xffffcfff;
          fw_vPortExitCritical(&DAT_3fca6138);
          uVar48 = uVar48 & 0xffffcfff;
          fw_link_send_wait100(0x51,0,pbVar41,uVar44);
          uVar44 = 500;
          if (lVar50 + 500000 != 0) goto LAB_42018729;
        }
      }
    }
    ppuVar17 = ppuVar17 + 0x1c;
  } while (ppuVar17 != &DAT_3fcc3a08);
  if (DAT_3fcc3a08 == (undefined2 *)0x0) goto LAB_42018c0d;
  frame.uStack_11c = 0;
  uVar48 = uVar48 & 0xffffcfff;
  uVar44 = fw_sub_4202f548(&frame.uStack_11c);
  uVar48 = uVar48 & 0xffffcfff;
  uVar51 = fw_sub_420147a0(uVar44,&frame.cStack_11d);
  psVar18 = (short *)uVar51;
  if (psVar18 == (short *)0x0) {
    DAT_3fcc3818 = psVar18;
    DAT_3fcc381c = psVar18;
    if (*(byte *)(DAT_3fcc3a08 + 0x400) != 0) {
      uVar25 = ((uint)*(byte *)(DAT_3fcc3a08 + 0x400) * 0x28 - 0x28 >> 3) * 0x66666668 >> 3;
      pbVar41 = (byte *)(DAT_3fcc3a08 + 0x414);
      bVar5 = false;
      while( true ) {
        bVar5 = (bool)(bVar5 | ((uint)*pbVar41 & -(uVar44 - 2)) == 0);
        pbVar41 = pbVar41 + 0x28;
        if (uVar25 == 0 || (bool)((byte)(uVar48 >> 4) & 1)) break;
        uVar25 = uVar25 - 1;
      }
      if (bVar5) {
        uVar15 = (uVar15 < 0x14) * uVar15 + (uint)(uVar15 >= 0x14) * 0x14;
        goto LAB_42018c0d;
      }
    }
    fw_free__gh_args0();
    DAT_3fcc3a08 = (undefined2 *)0x0;
    goto LAB_42018c0d;
  }
  if ((0xf < *(byte *)((int)psVar18 + 3)) &&
     (((DAT_3fcc3a08__ptr[*psVar18 * 0x14 + 0x407] == 0 && (DAT_3fcc3a08__ptr[*psVar18 * 0x14 + 0x408] == 0))
      || ((frame.cStack_11d != '\0' && (0x17 < *(byte *)((int)DAT_3fcc3a08 + uVar44 * 0x10c + 0x3e1)))))))
  {
    iVar12 = fw_sub_42015090(psVar18,(int)((ulonglong)uVar51 >> 0x20),psVar11,iVar12);
    if (iVar12 == 0) goto LAB_42018c0d;
LAB_42018b89:
    uVar15 = 1;
    goto LAB_42018c0d;
  }
  uVar51 = fw_sub_4202f520();
  uVar48 = (uint)((ulonglong)uVar51 >> 0x20);
  iVar13 = fw_get_4203cb1c();
  if (((((param_1 == (char *)0x0) || (*param_1 == '\0')) || (iVar14 = fw_sub_4202e2e8(), iVar14 != 0))
      || ((iVar14 = fw_host_get_forwarding_inhibit(), iVar14 != 0 || (iVar14 = fw_get_42036348(), iVar14 != 0)))) ||
     ((iVar14 = fw_host_recovery_gate(), iVar14 != 0 || (iVar14 = fw_sub_4202f618(), iVar14 != 0)))) {
LAB_42018832:
    frame.uStack_184 = 1;
  }
  else {
    uVar25 = uVar48 - 1;
    if ((int)uVar51 != 0) {
      uVar25 = uVar48;
    }
    if ((((int)(uVar48 | uVar25) < 0) && (uVar44 != 0)) || (iVar14 = fw_out_pending(), iVar14 != 0))
    goto LAB_42018832;
    frame.uStack_184 = fw_sub_420335e8();
  }
  lVar52 = fw_sub_4202e2d4();
  if (lVar52 < 1) {
LAB_420188ca:
    frame.uStack_188 = 0xffffffff;
  }
  else if (lVar52 < lVar50) {
    lVar52 = lVar50 - lVar52;
    if (0x3e7fffffc17 < lVar52) goto LAB_420188ca;
    frame.uStack_188 = __divdi3((int)lVar52,(int)((ulonglong)lVar52 >> 0x20),1000,0);
  }
  else {
    frame.uStack_188 = 0;
  }
  lVar52 = fw_sub_4202e2c0();
  uVar48 = frame.uStack_11c;
  if (lVar52 < 1) {
LAB_4201890a:
    frame.uStack_190 = 0xffffffff;
  }
  else if (lVar52 < lVar50) {
    uVar36 = iVar12 - (int)((ulonglong)lVar52 >> 0x20);
    uVar25 = (uint)(psVar11 < (short *)lVar52);
    frame.uStack_190 = (int)psVar11 - (int)(short *)lVar52;
    if ((0 < (int)(uVar36 - uVar25)) || ((uVar36 == uVar25 && (0xfffffffe < frame.uStack_190))))
    goto LAB_4201890a;
  }
  else {
    frame.uStack_190 = 0;
  }
  if ((DAT_3fcc382c < 1) && ((DAT_3fcc382c != 0 || (DAT_3fcc3828 == 0)))) {
LAB_4201895e:
    uVar25 = 0xffffffff;
  }
  else if (CONCAT44(DAT_3fcc382c,DAT_3fcc3828) < lVar50) {
    lVar52 = lVar50 - CONCAT44(DAT_3fcc382c,DAT_3fcc3828);
    if (0x3e7fffffc17 < lVar52) goto LAB_4201895e;
    uVar25 = __divdi3((int)lVar52,(int)((ulonglong)lVar52 >> 0x20),1000,0);
  }
  else {
    uVar25 = 0;
  }
  lVar52 = fw_sub_4202f534();
  if (lVar52 < 1) {
LAB_420189a9:
    uVar36 = 0xffffffff;
  }
  else if (lVar52 < lVar50) {
    lVar52 = lVar50 - lVar52;
    if (0x3e7fffffc17 < lVar52) goto LAB_420189a9;
    uVar36 = __divdi3((int)lVar52,(int)((ulonglong)lVar52 >> 0x20),1000,0);
  }
  else {
    uVar36 = 0;
  }
  if ((iVar13 == 0) || (frame.uStack_184 != 0)) {
    uVar30 = 0x14;
  }
  else {
    if (frame.uStack_188 < 100) {
      uVar30 = -(frame.uStack_188 - 100);
      if (frame.uStack_190 < 2000) goto LAB_42018a4a;
LAB_42018a5e:
      if (uVar48 < 0x14) {
LAB_42018a63:
        uVar48 = -(uVar48 - 0x14);
        uVar30 = (uVar30 < uVar48) * uVar48 + (uVar30 >= uVar48) * uVar30;
      }
LAB_42018a6c:
      if (uVar25 < DAT_3fcc3820) goto LAB_42018a6f;
    }
    else {
      if (frame.uStack_190 < 2000) {
        uVar30 = 1;
LAB_42018a4a:
        uVar26 = (2999 - frame.uStack_190) / 1000;
        uVar30 = (uVar30 < uVar26) * uVar26 + (uVar30 >= uVar26) * uVar30;
        goto LAB_42018a5e;
      }
      if (uVar48 < 0x14) {
        uVar30 = 1;
        goto LAB_42018a63;
      }
      if (DAT_3fcc3820 <= uVar25) {
        if ((((uVar44 ^ 1) & 0xff) != 0) || (99 < uVar36)) {
          if (DAT_3fcc3818 == (short *)0x0 && DAT_3fcc381c == (short *)0x0) {
            uVar48 = fw_esp_random();
            iVar13 = DAT_3fcc3830;
            psVar19 = (short *)((int)psVar11 + 1 + (int)(uVar48 % 1000));
            psVar45 = (short *)(iVar12 + (uint)(psVar19 < (short *)(uVar48 % 1000)) +
                                         (uint)((int)psVar11 + 1 == 0));
            DAT_3fcc3818 = psVar19;
            DAT_3fcc381c = psVar45;
            if (DAT_3fcc3830 == 0) {
              frame.uStack_114 = 0;
              frame.auStack_118[0] = 0x4744;
              frame.uStack_110 = 0;
              frame.uStack_108 = 0;
              frame.pcStack_10c = "bgtick";
              iVar14 = fw_esp_timer_create(frame.auStack_118,&DAT_3fcc3830);
              if (iVar14 != 0) {
                DAT_3fcc3830 = iVar13;
                goto LAB_42018b70;
              }
            }
            fw_esp_timer_stop(DAT_3fcc3830);
            iVar12 = fw_esp_timer_start_once(DAT_3fcc3830,gh_abi.at_420175b4_extraout_a3,(int)psVar19 - (int)psVar11,
                                  (int)psVar45 + (-(uint)(psVar19 < psVar11) - iVar12));
            uVar15 = (uVar15 < 2) * uVar15 + (uint)(uVar15 >= 2) * 2;
            if (iVar12 == 0) goto LAB_42018c0d;
          }
          else if (lVar50 < CONCAT44(DAT_3fcc381c,DAT_3fcc3818)) {
            uVar48 = (int)DAT_3fcc3818 + (999 - (int)psVar11);
            iVar12 = __divdi3(uVar48,(int)DAT_3fcc381c +
                                     (uint)(uVar48 < 999) +
                                     (-(uint)(DAT_3fcc3818 < psVar11) - iVar12),1000,0);
            uVar48 = iVar12 + 1;
            uVar15 = (uVar15 < uVar48) * uVar15 + (uVar15 >= uVar48) * uVar48;
            goto LAB_42018c0d;
          }
LAB_42018b70:
          DAT_3fcc3818 = (short *)0x0;
          DAT_3fcc381c = (short *)0x0;
          fw_sub_42016404__gh_args3(param_1,psVar18,frame.cStack_11d);
          goto LAB_42018b89;
        }
        uVar30 = 1;
        goto LAB_42018a6c;
      }
      uVar30 = 1;
LAB_42018a6f:
      uVar25 = DAT_3fcc3820 - uVar25;
      uVar30 = (uVar30 < uVar25) * uVar25 + (uVar30 >= uVar25) * uVar30;
    }
    uVar48 = -(uVar36 - 100);
    uVar48 = (uVar30 < uVar48) * uVar48 + (uVar30 >= uVar48) * uVar30;
    if (uVar44 == 0) {
      uVar48 = uVar30;
    }
    if (uVar36 < 100) {
      uVar30 = uVar48;
    }
  }
  DAT_3fcc381c = (short *)0x0;
  DAT_3fcc3818 = (short *)0x0;
  uVar15 = (uVar15 < uVar30) * uVar15 + (uVar15 >= uVar30) * uVar30;
LAB_42018c0d:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar15;
LAB_420184f6:
  if (frame.uStack_184 == 0) {
LAB_42018430:
    uVar32 = 0xffff;
  }
  else {
LAB_4201850c:
    uVar32 = (ushort)frame.abStack_82[(frame.uStack_184 >> 1) + 1];
  }
  *frame.puStack_158 = uVar32;
  frame.puStack_158 = frame.puStack_158 + 1;
  frame.puStack_160 = frame.puStack_160 + 4;
  frame.iStack_178 = 1;
  if (iVar14 == 1) goto LAB_42018535;
  goto LAB_42017aa4;
LAB_42018535:
  uVar15 = uVar15 + 1 & 0xff;
LAB_4201853e:
  uVar27 = uVar27 + 1;
  frame.pbStack_19c = frame.pbStack_19c + 0x14;
  goto LAB_4201854e;
}

/* Native entry 0x42018f30. 0 conflicting call view(s).
 * SHA-256 b8db39580594f08726ffe90381c9c6e233f001d9a342bb70abc6835715e24afc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018f30 FUN_42018f30 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_42018f30(ushort *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2c[4];
      uint local_2c;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar1 = *param_1;
  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar4 = uVar1 >> 10 & 0x1f;
  frame.local_2c = (uint)(uVar1 >> 0xf) << 0x1f;
  if ((uVar1 >> 10 & 0x1f) == 0) {
    if ((uVar1 & 0x3ff) != 0) {
      uVar4 = uVar1 & 0x3ff;
      iVar2 = -0xe;
      do {
        iVar5 = iVar2;
        uVar3 = uVar4;
        uVar4 = uVar3 * 2;
        iVar2 = iVar5 + -1;
      } while ((uVar4 & 0x400) == 0);
      frame.local_2c = (uVar3 & 0x1ff) << 0xe | frame.local_2c | (iVar5 + 0x7e) * 0x800000;
    }
  }
  else {
    uVar3 = (uVar1 & 0x3ff) << 0xd | frame.local_2c;
    frame.local_2c = uVar3 | 0x7f800000;
    if (uVar4 != 0x1f) {
      frame.local_2c = (uVar4 + 0x70) * 0x800000 | uVar3;
    }
  }
  memcpy(&frame.uStack_28,&frame.local_2c,4);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return frame.uStack_28;
}

/* Native entry 0x42018fd0. 0 conflicting call view(s).
 * SHA-256 71225e8b556170c8060f42778a4e18dd582fd8e4f3c55804ecbbae542b244071 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018fd0 FUN_42018fd0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_42018fd0(int *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x3a0. */
  union {
    struct __attribute__((packed)) {
      float local_3a0;
      float fStack_39c;
      float fStack_398;
      byte pad_1_iStack_34c[72];
      int iStack_34c;
      byte pad_1_uStack_334[20];
      undefined4 uStack_334;
      float fStack_330;
      undefined1 auStack_32c[32];
      float afStack_30c[4];
      float fStack_2fc;
      float fStack_2f8;
      float fStack_2f4;
      float fStack_2f0;
      float fStack_2ec;
      float fStack_2e8;
      float fStack_2e4;
      float fStack_2e0;
      float fStack_2dc;
      float fStack_2d8;
      float fStack_2d4;
      float fStack_2d0;
      undefined1 auStack_2cc[10];
      undefined2 uStack_2c2;
      undefined2 uStack_2c0;
      undefined2 uStack_2be;
      undefined2 uStack_2bc;
      undefined2 uStack_2ba;
      undefined2 uStack_2b8;
      byte pad_1_iStack_2b4[2];
      int iStack_2b4;
      int iStack_2b0;
      undefined2 uStack_2ac;
      undefined1 uStack_2aa;
      undefined1 auStack_2a9[60];
      undefined1 local_26d;
      undefined1 local_26c;
      byte pad_1_local_268[3];
      float local_268[145];
      float afStack_24[9];
    };
  } __attribute__((aligned(8))) frame;
  char *pcVar1;
  ulonglong uVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  float *pfVar11;
  short *psVar12;
  float *pfVar13;
  uint uVar14;
  uint uVar15;
  undefined1 *puVar16;
  undefined2 uVar17;
  short sVar18;
  uint uVar19;
  char *pcVar20;
  int *piVar21;
  char *pcVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  uint uVar39;
  longlong lVar40;

  uVar39 = 0;
  memw();
  fVar23 = (float)param_1[0x2d1];
  uVar15 = param_1[0x2d0];
  memw();
  frame.afStack_24[0] = DAT_3fcb3174;
  if (uVar15 == 0) {
    uVar4 = 0;
    frame.local_3a0 = 0.0;
LAB_4201906c:
    frame.fStack_398 = 0.0;
    frame.fStack_39c = (((float)param_1[0x357] - fVar23 * fVar23 * 0.00390625) * 256.0 -
                 (float)param_1[0x382] * (float)param_1[0x382]) * 0.5 -
                 ((float)param_1[0x35e] * (float)param_1[0x35e] +
                  (float)param_1[0x365] * (float)param_1[0x365] +
                 (float)param_1[0x364] * (float)param_1[0x364] +
                 (float)param_1[0x35d] * (float)param_1[0x35d] +
                 (float)param_1[0x363] * (float)param_1[0x363] +
                 (float)param_1[0x35c] * (float)param_1[0x35c] +
                 (float)param_1[0x362] * (float)param_1[0x362] +
                 (float)param_1[0x35b] * (float)param_1[0x35b] +
                 (float)param_1[0x361] * (float)param_1[0x361] +
                 (float)param_1[0x35a] * (float)param_1[0x35a] +
                 (float)param_1[0x360] * (float)param_1[0x360] +
                 (float)param_1[0x359] * (float)param_1[0x359] +
                 (float)param_1[0x35f] * (float)param_1[0x35f] +
                 (float)param_1[0x358] * (float)param_1[0x358] + 0.0);
    if (frame.fStack_39c <= 0.0) {
      frame.fStack_39c = 0.0;
    }
    else {
      frame.fStack_39c = frame.fStack_39c * 0.00390625;
    }
    fVar23 = ((float)(int)uVar15 / 1.0) * 0.00390625 * 256.0;
    if (2.1474836e+09 <= fVar23) {
      uVar15 = 0x7fffffff;
    }
    else if (fVar23 <= -2.1474836e+09) {
      uVar15 = 0x80000000;
    }
    else {
      fVar6 = fVar23 - FLOOR(fVar23);
      uVar15 = (uint)FLOOR(fVar23);
      if ((0.5 <= fVar6) && ((0.5 < fVar6 || ((uVar15 & 1) != 0)))) {
        uVar15 = uVar15 + 1;
      }
    }
    fVar23 = (float)(int)uVar15 / 1.0;
    if (fVar23 < -32768.0) {
      uVar17 = 0x8000;
    }
    else {
      uVar17 = 0x7fff;
      if (fVar23 <= 32767.0) {
        fVar23 = fVar23 * 1.0;
        if (2.1474836e+09 <= fVar23) {
          uVar17 = 0xffff;
        }
        else if (fVar23 <= -2.1474836e+09) {
          uVar17 = 0;
        }
        else {
          uVar17 = (undefined2)(int)fVar23;
        }
      }
    }
    *(undefined2 *)(param_1 + 0x38d) = uVar17;
    uVar39 = uVar39 & 0xffffcfff;
    fVar23 = (float)fw_log1pf(uVar4);
    fVar23 = fVar23 * 256.0;
    if (2.1474836e+09 <= fVar23) {
      uVar15 = 0x7fffffff;
    }
    else if (fVar23 <= -2.1474836e+09) {
      uVar15 = 0x80000000;
    }
    else {
      fVar6 = fVar23 - FLOOR(fVar23);
      uVar15 = (uint)FLOOR(fVar23);
      if ((0.5 <= fVar6) && ((0.5 < fVar6 || ((uVar15 & 1) != 0)))) {
        uVar15 = uVar15 + 1;
      }
    }
    fVar23 = (float)(int)uVar15 / 1.0;
    if (fVar23 < -32768.0) {
      uVar17 = 0x8000;
    }
    else {
      uVar17 = 0x7fff;
      if (fVar23 <= 32767.0) {
        fVar23 = fVar23 * 1.0;
        if (2.1474836e+09 <= fVar23) {
          uVar17 = 0xffff;
        }
        else if (fVar23 <= -2.1474836e+09) {
          uVar17 = 0;
        }
        else {
          uVar17 = (undefined2)(int)fVar23;
        }
      }
    }
    *(undefined2 *)((int)param_1 + 0xe36) = uVar17;
    uVar39 = uVar39 & 0xffffcfff;
    fVar23 = (float)fw_log1pf(frame.local_3a0);
    fVar23 = fVar23 * 256.0;
    if (2.1474836e+09 <= fVar23) {
      uVar15 = 0x7fffffff;
    }
    else if (fVar23 <= -2.1474836e+09) {
      uVar15 = 0x80000000;
    }
    else {
      fVar6 = fVar23 - FLOOR(fVar23);
      uVar15 = (uint)FLOOR(fVar23);
      if ((0.5 <= fVar6) && ((0.5 < fVar6 || ((uVar15 & 1) != 0)))) {
        uVar15 = uVar15 + 1;
      }
    }
    fVar23 = (float)(int)uVar15 / 1.0;
    if (fVar23 < -32768.0) {
      uVar17 = 0x8000;
    }
    else {
      uVar17 = 0x7fff;
      if (fVar23 <= 32767.0) {
        fVar23 = fVar23 * 1.0;
        if (2.1474836e+09 <= fVar23) {
          uVar17 = 0xffff;
        }
        else if (fVar23 <= -2.1474836e+09) {
          uVar17 = 0;
        }
        else {
          uVar17 = (undefined2)(int)fVar23;
        }
      }
    }
    *(undefined2 *)(param_1 + 0x38e) = uVar17;
    fVar23 = frame.fStack_398;
    if (param_1[0x2d4] != 0) {
      uVar39 = uVar39 & 0xffffcfff;
      fVar23 = (float)__divsf3((float)(uint)param_1[0x2d3] / 1.0,(float)(uint)param_1[0x2d4] / 1.0);
    }
    fVar23 = fVar23 * 256.0;
    if (2.1474836e+09 <= fVar23) {
      uVar15 = 0x7fffffff;
    }
    else if (fVar23 <= -2.1474836e+09) {
      uVar15 = 0x80000000;
    }
    else {
      fVar6 = fVar23 - FLOOR(fVar23);
      uVar15 = (uint)FLOOR(fVar23);
      if ((0.5 <= fVar6) && ((0.5 < fVar6 || ((uVar15 & 1) != 0)))) {
        uVar15 = uVar15 + 1;
      }
    }
    fVar23 = (float)(int)uVar15 / 1.0;
    if (fVar23 < -32768.0) {
      uVar17 = 0x8000;
    }
    else {
      uVar17 = 0x7fff;
      if (fVar23 <= 32767.0) {
        fVar23 = fVar23 * 1.0;
        if (2.1474836e+09 <= fVar23) {
          uVar17 = 0xffff;
        }
        else if (fVar23 <= -2.1474836e+09) {
          uVar17 = 0;
        }
        else {
          uVar17 = (undefined2)(int)fVar23;
        }
      }
    }
    *(undefined2 *)((int)param_1 + 0xe3a) = uVar17;
    uVar39 = uVar39 & 0xffffcfff;
    fVar23 = (float)fw_log1pf(frame.fStack_39c);
    fVar23 = fVar23 * 256.0;
    if (2.1474836e+09 <= fVar23) {
      uVar15 = 0x7fffffff;
    }
    else if (fVar23 <= -2.1474836e+09) {
      uVar15 = 0x80000000;
    }
    else {
      fVar6 = fVar23 - FLOOR(fVar23);
      uVar15 = (uint)FLOOR(fVar23);
      if ((0.5 <= fVar6) && ((0.5 < fVar6 || ((uVar15 & 1) != 0)))) {
        uVar15 = uVar15 + 1;
      }
    }
    fVar23 = (float)(int)uVar15 / 1.0;
    if (fVar23 < -32768.0) {
      uVar17 = 0x8000;
    }
    else {
      uVar17 = 0x7fff;
      if (fVar23 <= 32767.0) {
        fVar23 = fVar23 * 1.0;
        if (2.1474836e+09 <= fVar23) {
          uVar17 = 0xffff;
        }
        else if (fVar23 <= -2.1474836e+09) {
          uVar17 = 0;
        }
        else {
          uVar17 = (undefined2)(int)fVar23;
        }
      }
    }
    puVar16 = frame.auStack_32c;
    *(undefined2 *)(param_1 + 0x38f) = uVar17;
    uVar39 = uVar39 & 0xffffcfff;
    iVar5 = fw_sub_4201ac1c(param_1 + 0x242,puVar16);
    if (iVar5 == 4) {
      psVar12 = (short *)((int)param_1 + 0x4fa);
      iVar10 = (int)param_1 + 0xe3e;
      iVar5 = 0x7c;
      do {
        iVar8 = iVar5 + 1;
        uVar39 = uVar39 & 0xffffcfff;
        fw_sub_4037bb00(param_1 + 0x2a2,iVar5,(int)*psVar12,(int)psVar12[1],puVar16,iVar10);
        psVar12 = psVar12 + 2;
        puVar16 = puVar16 + 8;
        iVar10 = iVar10 + 0x1e;
        iVar5 = iVar8;
      } while (iVar8 != 0x80);
      uVar39 = uVar39 & 0xffffcfff;
      memset(frame.auStack_2cc,0,100);
      uVar39 = uVar39 & 0xffffcfff;
      memcpy(frame.auStack_2cc,param_1 + 0x38d,10);
      fVar23 = (float)param_1[0x2a6] * 1.0;
      if (2.1474836e+09 <= fVar23) {
        frame.uStack_2c2 = 0xffff;
      }
      else if (fVar23 <= -2.1474836e+09) {
        frame.uStack_2c2 = 0;
      }
      else {
        frame.uStack_2c2 = (undefined2)(int)fVar23;
      }
      frame.uStack_2ba = (undefined2)param_1[0x2aa];
      fVar23 = (float)param_1[0x2ad] * 65536.0 * 1.0;
      if (2.1474836e+09 <= fVar23) {
        uVar15 = 0x7fffffff;
      }
      else if (fVar23 <= -2.1474836e+09) {
        uVar15 = 0x80000000;
      }
      else {
        fVar6 = fVar23 - FLOOR(fVar23);
        uVar15 = (uint)FLOOR(fVar23);
        if ((0.5 <= fVar6) && ((0.5 < fVar6 || ((uVar15 & 1) != 0)))) {
          uVar15 = uVar15 + 1;
        }
      }
      fVar23 = (float)param_1[0x2a8] * 1.0;
      if (2.1474836e+09 <= fVar23) {
        frame.uStack_2be = 0xffff;
      }
      else if (fVar23 <= -2.1474836e+09) {
        frame.uStack_2be = 0;
      }
      else {
        frame.uStack_2be = (undefined2)(int)fVar23;
      }
      uVar39 = uVar39 & 0xffffcfff;
      lVar40 = __fixsfdi((float)(int)uVar15 / 1.0);
      iVar5 = (int)((ulonglong)lVar40 >> 0x20);
      frame.iStack_2b4 = (int)lVar40;
      if (lVar40 < -0x100000000) {
LAB_42019344:
        frame.iStack_2b4 = -0x80000000;
      }
      else if (iVar5 == -1) {
        if (-1 < frame.iStack_2b4) goto LAB_42019344;
      }
      else if ((0xffffffff < lVar40) || ((iVar5 == 0 && (frame.iStack_2b4 < 0)))) {
        frame.iStack_2b4 = 0x7fffffff;
      }
      fVar23 = (float)param_1[0x2a7] * 1.0;
      if (2.1474836e+09 <= fVar23) {
        frame.uStack_2c0 = 0xffff;
      }
      else if (fVar23 <= -2.1474836e+09) {
        frame.uStack_2c0 = 0;
      }
      else {
        frame.uStack_2c0 = (undefined2)(int)fVar23;
      }
      frame.uStack_2b8 = *(undefined2 *)((int)param_1 + 0xaaa);
      fVar23 = (float)param_1[0x2a9] * 1.0;
      if (2.1474836e+09 <= fVar23) {
        frame.uStack_2bc = 0xffff;
      }
      else if (fVar23 <= -2.1474836e+09) {
        frame.uStack_2bc = 0;
      }
      else {
        frame.uStack_2bc = (undefined2)(int)fVar23;
      }
      fVar23 = (float)param_1[0x2ae] * 65536.0 * 1.0;
      if (2.1474836e+09 <= fVar23) {
        uVar15 = 0x7fffffff;
      }
      else if (fVar23 <= -2.1474836e+09) {
        uVar15 = 0x80000000;
      }
      else {
        fVar6 = fVar23 - FLOOR(fVar23);
        uVar15 = (uint)FLOOR(fVar23);
        if ((0.5 <= fVar6) && ((0.5 < fVar6 || ((uVar15 & 1) != 0)))) {
          uVar15 = uVar15 + 1;
        }
      }
      uVar39 = uVar39 & 0xffffcfff;
      lVar40 = __fixsfdi((float)(int)uVar15 / 1.0);
      iVar5 = (int)((ulonglong)lVar40 >> 0x20);
      frame.iStack_2b0 = (int)lVar40;
      if (lVar40 < -0x100000000) {
LAB_420193a0:
        frame.iStack_2b0 = -0x80000000;
      }
      else if (iVar5 == -1) {
        if (-1 < frame.iStack_2b0) goto LAB_420193a0;
      }
      else if ((0xffffffff < lVar40) || ((iVar5 == 0 && (frame.iStack_2b0 < 0)))) {
        frame.iStack_2b0 = 0x7fffffff;
      }
      frame.uStack_2ac = (undefined2)param_1[0x2b0];
      frame.uStack_2aa = *(undefined1 *)((int)param_1 + 0xac2);
      uVar39 = uVar39 & 0xffffcfff;
      memcpy(frame.auStack_2a9,param_1 + 0x2c1,0x3c);
      frame.local_26c = 0x3c;
      frame.local_26d = 0;
      uVar39 = uVar39 & 0xffffcfff;
      frame.iStack_34c = fw_motion_core_apply_summary(param_1 + 2,frame.auStack_2cc);
      if (frame.iStack_34c == 0) {
        pfVar7 = (float *)(param_1 + 0x3ae);
        piVar9 = param_1 + 4;
        iVar5 = 0x4f;
        piVar21 = piVar9;
        pfVar13 = pfVar7;
        while( true ) {
          iVar10 = *piVar21;
          piVar21 = (int *)((int)piVar21 + 2);
          *pfVar13 = ((float)(int)(short)iVar10 / 1.0) * 3.0517578e-05;
          pfVar13 = pfVar13 + 1;
          if (iVar5 == 0 || (bool)((byte)(uVar39 >> 4) & 1)) break;
          iVar5 = iVar5 + -1;
        }
        iVar5 = 0;
        pfVar13 = (float *)(param_1 + 0x3fe);
        iVar10 = 0x3b;
        while( true ) {
          iVar8 = iVar5 + 0x718;
          iVar5 = iVar5 + 1;
          *pfVar13 = ((float)(int)*(short *)((int)param_1 + iVar8 * 2 + 0xe) / 1.0) * 0.00390625;
          pfVar13 = pfVar13 + 1;
          if (iVar10 == 0 || (bool)((byte)(uVar39 >> 4) & 1)) break;
          iVar10 = iVar10 + -1;
        }
        iVar5 = *param_1;
        iVar10 = *(int *)(iVar5 + 0x74);
        param_1[0x43a] = (int)(((float)(int)(short)param_1[0x38d] / 1.0) * 0.00390625);
        param_1[0x43b] = (int)(((float)(int)*(short *)((int)param_1 + 0xe36) / 1.0) * 0.00390625);
        param_1[0x43c] = (int)(((float)(int)(short)param_1[0x38e] / 1.0) * 0.00390625);
        param_1[0x43d] = (int)(((float)(int)*(short *)((int)param_1 + 0xe3a) / 1.0) * 0.00390625);
        param_1[0x43e] = (int)(((float)(int)(short)param_1[0x38f] / 1.0) * 0.00390625);
        if (iVar10 == 0) {
          frame.iStack_34c = -1;
        }
        else {
          pfVar11 = frame.local_268;
          iVar10 = 0;
          pfVar13 = pfVar7;
          do {
            fVar24 = *pfVar13;
            uVar39 = uVar39 & 0xffffcfff;
            fVar23 = (float)fw_sub_42018f30(*(int *)(iVar5 + 0x78) + iVar10);
            iVar8 = *(int *)(iVar5 + 0x7c) + iVar10;
            pfVar13 = pfVar13 + 1;
            iVar10 = iVar10 + 2;
            uVar39 = uVar39 & 0xffffcfff;
            fVar6 = (float)fw_sub_42018f30(iVar8);
            *pfVar11 = (fVar24 - fVar23) * fVar6;
            pfVar11 = pfVar11 + 1;
          } while (frame.afStack_24 != pfVar11);
          uVar15 = 0;
          do {
            uVar14 = uVar15 & 0xffff;
            frame.uStack_334 = *(undefined4 *)(uVar14 * 4 + *(int *)(iVar5 + 0x80));
            uVar39 = uVar39 & 0xffffcfff;
            memcpy(&frame.fStack_330,&frame.uStack_334,4);
            pcVar22 = (char *)(*(int *)(iVar5 + 0x88) + uVar14 * 0x91);
            iVar10 = 0x11;
            pfVar13 = frame.local_268;
            pcVar20 = pcVar22;
            fVar23 = frame.fStack_398;
            fVar6 = frame.fStack_398;
            fVar24 = frame.fStack_398;
            fVar33 = frame.fStack_398;
            fVar35 = frame.fStack_398;
            fVar37 = frame.fStack_398;
            frame.local_3a0 = frame.fStack_398;
            frame.fStack_39c = frame.fStack_398;
            while( true ) {
              fVar23 = fVar23 + ((float)(int)*pcVar20 / 1.0) * frame.fStack_330 * *pfVar13;
              fVar37 = fVar37 + ((float)(int)pcVar20[4] / 1.0) * frame.fStack_330 * pfVar13[4];
              fVar24 = fVar24 + ((float)(int)pcVar20[1] / 1.0) * frame.fStack_330 * pfVar13[1];
              pcVar1 = pcVar20 + 7;
              fVar35 = fVar35 + ((float)(int)pcVar20[5] / 1.0) * frame.fStack_330 * pfVar13[5];
              frame.fStack_39c = frame.fStack_39c + ((float)(int)pcVar20[2] / 1.0) * frame.fStack_330 * pfVar13[2];
              fVar33 = fVar33 + ((float)(int)pcVar20[6] / 1.0) * frame.fStack_330 * pfVar13[6];
              fVar6 = fVar6 + ((float)(int)pcVar20[3] / 1.0) * frame.fStack_330 * pfVar13[3];
              pcVar20 = pcVar20 + 8;
              frame.local_3a0 = frame.local_3a0 + ((float)(int)*pcVar1 / 1.0) * frame.fStack_330 * pfVar13[7];
              pfVar13 = pfVar13 + 8;
              if (iVar10 == 0 || (bool)((byte)(uVar39 >> 4) & 1)) break;
              iVar10 = iVar10 + -1;
            }
            frame.uStack_334 = *(undefined4 *)(*(int *)(iVar5 + 0x84) + uVar14 * 4);
            fVar25 = ((float)(int)pcVar22[0x90] / 1.0) * frame.fStack_330 * frame.local_268[0x90];
            uVar39 = uVar39 & 0xffffcfff;
            memcpy(&frame.fStack_330,&frame.uStack_334,4);
            uVar15 = uVar15 + 1;
            uVar39 = uVar39 & 0xffffcfff;
            fVar23 = (float)fw_tanhf(frame.fStack_330 +
                                         fVar23 + fVar37 + fVar24 + fVar35 +
                                         frame.fStack_39c + fVar33 + fVar6 + frame.local_3a0 + fVar25);
            frame.afStack_30c[uVar14] = fVar23;
          } while (uVar15 != 0x10);
          uVar39 = 0;
          do {
            frame.uStack_334 = *(undefined4 *)(*(int *)(iVar5 + 0x8c) + uVar39);
            memcpy(&frame.fStack_330,&frame.uStack_334,4);
            pcVar20 = (char *)((uVar39 & 0xffff) * 4 + *(int *)(iVar5 + 0x94));
            fVar6 = ((float)(int)pcVar20[7] / 1.0) * frame.fStack_330;
            fVar38 = ((float)(int)*pcVar20 / 1.0) * frame.fStack_330;
            fVar36 = ((float)(int)pcVar20[4] / 1.0) * frame.fStack_330;
            fVar34 = ((float)(int)pcVar20[1] / 1.0) * frame.fStack_330;
            fVar32 = ((float)(int)pcVar20[5] / 1.0) * frame.fStack_330;
            fVar31 = ((float)(int)pcVar20[2] / 1.0) * frame.fStack_330;
            fVar30 = ((float)(int)pcVar20[6] / 1.0) * frame.fStack_330;
            fVar29 = ((float)(int)pcVar20[3] / 1.0) * frame.fStack_330;
            fVar28 = ((float)(int)pcVar20[8] / 1.0) * frame.fStack_330;
            fVar27 = ((float)(int)pcVar20[0xc] / 1.0) * frame.fStack_330;
            fVar26 = ((float)(int)pcVar20[9] / 1.0) * frame.fStack_330;
            fVar25 = ((float)(int)pcVar20[0xd] / 1.0) * frame.fStack_330;
            fVar37 = ((float)(int)pcVar20[10] / 1.0) * frame.fStack_330;
            fVar35 = ((float)(int)pcVar20[0xe] / 1.0) * frame.fStack_330;
            fVar33 = ((float)(int)pcVar20[0xb] / 1.0) * frame.fStack_330;
            fVar23 = ((float)(int)pcVar20[0xf] / 1.0) * frame.fStack_330;
            frame.uStack_334 = *(undefined4 *)(*(int *)(iVar5 + 0x90) + uVar39);
            fVar24 = *pfVar7;
            memcpy(&frame.fStack_330,&frame.uStack_334,4);
            uVar39 = uVar39 + 4;
            pfVar7[0x91] = frame.afStack_30c[1] * fVar34 + 0.0 + fVar26 * frame.fStack_2e8 +
                           frame.fStack_2f8 * fVar32 + 0.0 + fVar25 * frame.fStack_2d8 +
                           frame.afStack_30c[0] * fVar38 + 0.0 + frame.fStack_2ec * fVar28 +
                           frame.fStack_2fc * fVar36 + 0.0 + frame.fStack_2dc * fVar27 +
                           frame.afStack_30c[2] * fVar31 + 0.0 + fVar37 * frame.fStack_2e4 +
                           frame.fStack_2f4 * fVar30 + 0.0 + fVar35 * frame.fStack_2d4 +
                           frame.afStack_30c[3] * fVar29 + 0.0 + fVar33 * frame.fStack_2e0 +
                           frame.fStack_2f0 * fVar6 + 0.0 + fVar23 * frame.fStack_2d0 + fVar24 + frame.fStack_330;
            pfVar7 = pfVar7 + 1;
          } while (uVar39 != 0x140);
          pfVar7 = (float *)(param_1 + 0x43f);
          do {
            fVar23 = *pfVar7;
            sVar18 = -0x7fff;
            if (-1.0 <= fVar23) {
              if (1.0 < fVar23) {
                fVar23 = 1.0;
              }
              fVar23 = (float)fw_nearbyintf(fVar23 * 32768.0);
              if (-32767.0 <= fVar23) {
                if (32767.0 < fVar23) {
                  fVar23 = 32767.0;
                }
                fVar23 = fVar23 * 1.0;
                if (2.1474836e+09 <= fVar23) {
                  sVar18 = -1;
                }
                else if (fVar23 <= -2.1474836e+09) {
                  sVar18 = 0;
                }
                else {
                  sVar18 = (short)(int)fVar23;
                }
              }
            }
            *(short *)piVar9 = sVar18;
            piVar9 = (int *)((int)piVar9 + 2);
            pfVar7 = pfVar7 + 1;
          } while (param_1 + 0x2c != piVar9);
        }
      }
      goto LAB_420199c4;
    }
  }
  else {
    uVar39 = 0;
    uVar4 = __divsf3(fVar23,(float)uVar15 / 1.0);
    if (uVar15 < 0x101) {
      if (uVar15 == 1) {
        frame.local_3a0 = (float)*(ushort *)(param_1 + 0x2d7) / 1.0;
      }
      else {
        fVar6 = ((float)(int)(uVar15 - 1) / 1.0) * 0.95;
        uVar2 = (ulonglong)(fVar6 * 1.0);
        bVar3 = uVar2 >> 0x10 != 0;
        uVar14 = ((uint)((longlong)uVar2 < 0) * -0x80000000 - (uint)(NAN(fVar6) || bVar3)) +
                 (uint)((!NAN(fVar6) && !bVar3) && (longlong)uVar2 >= 0) * (int)uVar2;
        uVar19 = (uint)*(ushort *)((int)param_1 + uVar14 * 2 + 0xb5c);
        frame.local_3a0 = ((float)(int)(*(ushort *)((int)param_1 + uVar14 * 2 + 0xb5e) - uVar19) / 1.0) *
                    (fVar6 - (float)uVar14 / 1.0) + (float)uVar19 / 1.0;
      }
      goto LAB_4201906c;
    }
  }
  frame.iStack_34c = -5;
LAB_420199c4:
  memw();
  memw();
  if (frame.afStack_24[0] != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return frame.iStack_34c;
}

/* Native entry 0x420199e4. 0 conflicting call view(s).
 * SHA-256 fa2a899b4a82174e7637ac669649feed87bf0a3fb7c7c82635b0da2b30ab336a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420199e4 FUN_420199e4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_420199e4(int *param_1, int param_2, int param_3)
{
  int iVar1;
  void *__s1;

  if ((param_1 == (int *)0x0) || (param_2 == 0 || param_1 == (int *)0x0)) {
    return -1;
  }
  memset(param_1,0,0x98);
  if (param_3 == 0xadc4) {
    iVar1 = fw_sub_42019d78(param_1 + 2,param_2,0x9a58);
    if (iVar1 != 0) {
      return iVar1;
    }
    __s1 = (void *)(param_2 + 0x9a58);
    iVar1 = fw_sub_42019cdc(__s1,0x136c);
    if ((((iVar1 == 0x6aa9101c) && (iVar1 = memcmp(__s1,"OHV1R16",8), iVar1 == 0)) &&
        (*(int *)(param_2 + 0x9a60) == 1)) &&
       (((*(int *)(param_2 + 0x9a64) == 0x91 && (*(int *)(param_2 + 0x9a68) == 0x10)) &&
        (*(int *)(param_2 + 0x9a6c) == 0x50)))) {
      param_1[0x1d] = (int)__s1;
      param_1[0x1e] = param_2 + 0x9a70;
      param_1[0x1f] = param_2 + 0x9b92;
      param_1[0x20] = param_2 + 0x9cb4;
      param_1[0x21] = param_2 + 0x9cf4;
      param_1[0x22] = param_2 + 0x9d34;
      param_1[0x23] = param_2 + 0xa644;
      param_1[0x24] = param_2 + 0xa784;
      param_1[0x25] = param_2 + 0xa8c4;
      *param_1 = param_2;
      param_1[1] = 0xadc4;
      return 0;
    }
  }
  return -2;
}

/* Native entry 0x42019b3c. 0 conflicting call view(s).
 * SHA-256 6df526efab43a0836a3740b1b4dd97d9ef7ec92670dae74acb75d7d41ddff7c1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42019b3c FUN_42019b3c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_42019b3c(int *param_1, int *param_2)
{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;

  if (((param_1 == (int *)0x0) || (param_2 == (int *)0x0 || param_1 == (int *)0x0)) ||
     (*param_2 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    memset(param_1,0,0x1240);
    fVar4 = 0.0;
    *param_1 = (int)param_2;
    param_1[0x28c] = 0x3f800000;
    param_1[0x2ab] = 0x3f800000;
    iVar3 = 6;
    do {
      iVar3 = iVar3 + -1;
      fVar1 = (float)fw_sqrtf((1.0 - fVar4) * 0.5);
      fVar4 = (float)fw_sqrtf((fVar4 + 1.0) * 0.5);
    } while (iVar3 != 0);
    fVar5 = 0.0 - fVar1;
    param_1[0x36d] = (int)fVar5;
    fVar7 = fVar4 * fVar4 - fVar1 * fVar1;
    fVar1 = fVar5 * fVar4 + fVar5 * fVar4;
    param_1[0x366] = (int)fVar4;
    param_1[0x367] = (int)fVar7;
    fVar6 = fVar4 * fVar7 - fVar5 * fVar1;
    param_1[0x36e] = (int)fVar1;
    fVar1 = fVar5 * fVar7 + fVar4 * fVar1;
    param_1[0x374] = 0x3f800000;
    param_1[0x368] = (int)fVar6;
    param_1[0x36f] = (int)fVar1;
    fVar7 = fVar4 * fVar6 - fVar5 * fVar1;
    fVar1 = fVar5 * fVar6 + fVar4 * fVar1;
    param_1[0x375] = 0x3f800000;
    param_1[0x376] = 0x3f800000;
    param_1[0x369] = (int)fVar7;
    fVar6 = fVar4 * fVar7 - fVar5 * fVar1;
    param_1[0x370] = (int)fVar1;
    fVar1 = fVar5 * fVar7 + fVar4 * fVar1;
    param_1[0x377] = 0x3f800000;
    param_1[0x36a] = (int)fVar6;
    param_1[0x371] = (int)fVar1;
    fVar7 = fVar4 * fVar6 - fVar5 * fVar1;
    fVar1 = fVar5 * fVar6 + fVar4 * fVar1;
    param_1[0x378] = 0x3f800000;
    param_1[0x379] = 0x3f800000;
    param_1[0x36b] = (int)fVar7;
    param_1[0x372] = (int)fVar1;
    param_1[0x37a] = 0x3f800000;
    param_1[0x36c] = (int)(fVar4 * fVar7 - fVar5 * fVar1);
    param_1[0x373] = (int)(fVar5 * fVar7 + fVar4 * fVar1);
    fw_motion_filter_reset(param_1 + 0x202);
    fw_motion_filter_reset(param_1 + 0x242);
    uVar2 = fw_sub_4201aa70(param_1 + 2,param_2 + 2);
  }
  return uVar2;
}

/* Native entry 0x42019cdc. 0 conflicting call view(s).
 * SHA-256 3c1f571e668b50188a679f983a74e67132ae04d8c10522f95417c6a2b41eb3de */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42019cdc FUN_42019cdc */

uint fw_sub_42019cdc(byte *param_1, int param_2)
{
  byte bVar1;
  uint uVar2;

  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
    do {
      param_2 = param_2 + -1;
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      uVar2 = (bVar1 ^ uVar2) >> 1 ^ -((bVar1 ^ uVar2) & 1) & 0xedb88320;
      uVar2 = uVar2 >> 1 ^ -(uVar2 & 1) & 0xedb88320;
      uVar2 = uVar2 >> 1 ^ -(uVar2 & 1) & 0xedb88320;
      uVar2 = uVar2 >> 1 ^ -(uVar2 & 1) & 0xedb88320;
      uVar2 = uVar2 >> 1 ^ -(uVar2 & 1) & 0xedb88320;
      uVar2 = uVar2 >> 1 ^ -(uVar2 & 1) & 0xedb88320;
      uVar2 = uVar2 >> 1 ^ -(uVar2 & 1) & 0xedb88320;
      uVar2 = uVar2 >> 1 ^ -(uVar2 & 1) & 0xedb88320;
    } while (param_2 != 0);
    uVar2 = uVar2 ^ 0xffffffff;
  }
  return uVar2;
}

/* Native entry 0x42019d78. 2 conflicting call view(s).
 * SHA-256 db21a19a902f9a90775adae7cfb4ee53d22a0e1a637512b7f759b6a2706375ea */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42019d78 FUN_42019d78 */

/* WARNING: Removing unreachable block (ram,0x42019eea) */
/* WARNING: Removing unreachable block (ram,0x42019ed2) */
/* WARNING: Removing unreachable block (ram,0x42019eb8) */
/* WARNING: Removing unreachable block (ram,0x42019ea0) */
/* WARNING: Removing unreachable block (ram,0x42019e83) */
/* WARNING: Removing unreachable block (ram,0x42019e77) */
/* WARNING: Removing unreachable block (ram,0x42019e5d) */
/* WARNING: Removing unreachable block (ram,0x42019e51) */
/* WARNING: Removing unreachable block (ram,0x42019e34) */
/* WARNING: Removing unreachable block (ram,0x42019e28) */
/* WARNING: Removing unreachable block (ram,0x42019e0b) */
/* WARNING: Removing unreachable block (ram,0x42019dff) */
/* WARNING: Removing unreachable block (ram,0x42019de2) */
/* WARNING: Removing unreachable block (ram,0x42019dd6) */
/* WARNING: Removing unreachable block (ram,0x42019db9) */
/* WARNING: Removing unreachable block (ram,0x42019dad) */
/* WARNING: Removing unreachable block (ram,0x42019d90) */
/* WARNING: Removing unreachable block (ram,0x42019d84) */
/* WARNING: Removing unreachable block (ram,0x42019e57) */
/* WARNING: Removing unreachable block (ram,0x42019e2e) */
/* WARNING: Removing unreachable block (ram,0x42019e05) */
/* WARNING: Removing unreachable block (ram,0x42019ddc) */
/* WARNING: Removing unreachable block (ram,0x42019db3) */
/* WARNING: Removing unreachable block (ram,0x42019d8a) */
/* WARNING: Removing unreachable block (ram,0x42019e7d) */

undefined4 fw_sub_42019d78(undefined4 *param_1, void *param_2, int param_3)
{
  char cVar1;
  byte bVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined2 *puVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined2 *puVar18;
  uint uVar19;

  uVar19 = 0;
  fVar3 = (float)fw_nearbyintf(0x3f000000);
  fVar3 = fVar3 * 1.0;
  if (2.1474836e+09 <= fVar3) {
    iVar5 = 0x7fffffff;
  }
  else if (fVar3 <= -2.1474836e+09) {
    iVar5 = -0x80000000;
  }
  else {
    iVar5 = (int)fVar3;
  }
  if (iVar5 == 0) {
    uVar19 = uVar19 & 0xffffcfff;
    fVar3 = (float)fw_nearbyintf(0x3fc00000);
    fVar3 = fVar3 * 1.0;
    if (2.1474836e+09 <= fVar3) {
      iVar5 = 0x7fffffff;
    }
    else if (fVar3 <= -2.1474836e+09) {
      iVar5 = -0x80000000;
    }
    else {
      iVar5 = (int)fVar3;
    }
    if (iVar5 == 2) {
      uVar19 = uVar19 & 0xffffcfff;
      fVar3 = (float)fw_nearbyintf(0x40200000);
      fVar3 = fVar3 * 1.0;
      if (2.1474836e+09 <= fVar3) {
        iVar5 = 0x7fffffff;
      }
      else if (fVar3 <= -2.1474836e+09) {
        iVar5 = -0x80000000;
      }
      else {
        iVar5 = (int)fVar3;
      }
      if (iVar5 == 2) {
        uVar19 = uVar19 & 0xffffcfff;
        fVar3 = (float)fw_nearbyintf(0xbf000000);
        fVar3 = fVar3 * 1.0;
        if (2.1474836e+09 <= fVar3) {
          iVar5 = 0x7fffffff;
        }
        else if (fVar3 <= -2.1474836e+09) {
          iVar5 = -0x80000000;
        }
        else {
          iVar5 = (int)fVar3;
        }
        if (iVar5 == 0) {
          uVar19 = uVar19 & 0xffffcfff;
          fVar3 = (float)fw_nearbyintf(0xbfc00000);
          fVar3 = fVar3 * 1.0;
          if (2.1474836e+09 <= fVar3) {
            iVar5 = 0x7fffffff;
          }
          else if (fVar3 <= -2.1474836e+09) {
            iVar5 = -0x80000000;
          }
          else {
            iVar5 = (int)fVar3;
          }
          if (iVar5 == -2) {
            uVar19 = uVar19 & 0xffffcfff;
            fVar3 = (float)fw_nearbyintf(0xc0200000);
            fVar3 = fVar3 * 1.0;
            if (2.1474836e+09 <= fVar3) {
              iVar5 = 0x7fffffff;
            }
            else if (fVar3 <= -2.1474836e+09) {
              iVar5 = -0x80000000;
            }
            else {
              iVar5 = (int)fVar3;
            }
            if (iVar5 == -2) {
              uVar19 = uVar19 & 0xffffcfff;
              fVar3 = (float)fw_nearbyintf(0x3b000000);
              fVar3 = fVar3 * 1.0;
              if (2.1474836e+09 <= fVar3) {
                iVar5 = 0x7fffffff;
              }
              else if (fVar3 <= -2.1474836e+09) {
                iVar5 = -0x80000000;
              }
              else {
                iVar5 = (int)fVar3;
              }
              if (iVar5 == 0) {
                uVar19 = uVar19 & 0xffffcfff;
                fVar3 = (float)fw_nearbyintf(0x446ccccd);
                fVar3 = fVar3 * 1.0;
                if (2.1474836e+09 <= fVar3) {
                  iVar5 = 0x7fffffff;
                }
                else if (fVar3 <= -2.1474836e+09) {
                  iVar5 = -0x80000000;
                }
                else {
                  iVar5 = (int)fVar3;
                }
                if (iVar5 == 0x3b3) {
                  uVar19 = uVar19 & 0xffffcfff;
                  fVar3 = (float)fw_nearbyintf__gh_args0();
                  fVar3 = fVar3 * 1.0;
                  if (2.1474836e+09 <= fVar3) {
                    iVar5 = 0x7fffffff;
                  }
                  else if (fVar3 <= -2.1474836e+09) {
                    iVar5 = -0x80000000;
                  }
                  else {
                    iVar5 = (int)fVar3;
                  }
                  if (iVar5 == 4) {
                    uVar19 = uVar19 & 0xffffcfff;
                    fVar3 = (float)fw_nearbyintf(0xc46ccccd);
                    fVar3 = fVar3 * 1.0;
                    if (2.1474836e+09 <= fVar3) {
                      iVar5 = 0x7fffffff;
                    }
                    else if (fVar3 <= -2.1474836e+09) {
                      iVar5 = -0x80000000;
                    }
                    else {
                      iVar5 = (int)fVar3;
                    }
                    if (iVar5 == -0x3b3) {
                      uVar19 = uVar19 & 0xffffcfff;
                      fVar3 = (float)fw_nearbyintf__gh_args0();
                      fVar3 = fVar3 * 1.0;
                      if (2.1474836e+09 <= fVar3) {
                        iVar5 = 0x7fffffff;
                      }
                      else if (fVar3 <= -2.1474836e+09) {
                        iVar5 = -0x80000000;
                      }
                      else {
                        iVar5 = (int)fVar3;
                      }
                      if (iVar5 == -4) {
                        if ((param_1 == (undefined4 *)0x0) ||
                           (param_2 == (void *)0x0 || param_1 == (undefined4 *)0x0)) {
                          return 0xffffffff;
                        }
                        uVar19 = uVar19 & 0xffffcfff;
                        memset(param_1,0,0x6c);
                        if (param_3 == 0x9a58) {
                          uVar19 = uVar19 & 0xffffcfff;
                          iVar5 = memcmp(param_2,"ABCFIX1",8);
                          if (((((((iVar5 == 0) && (*(short *)((int)param_2 + 8) == 1)) &&
                                 (*(short *)((int)param_2 + 10) == 0x100)) &&
                                ((*(short *)((int)param_2 + 0xc) == 0x50 &&
                                 (*(short *)((int)param_2 + 0xe) == 0x14)))) &&
                               ((*(short *)((int)param_2 + 0x10) == 5 &&
                                ((*(short *)((int)param_2 + 0x12) == 2 &&
                                 (*(int *)((int)param_2 + 0x14) == 0xf)))))) &&
                              ((*(int *)((int)param_2 + 0x18) == 0x9a58 &&
                               ((((((*(int *)((int)param_2 + 0x20) == 0x83e0 &&
                                    (*(int *)((int)param_2 + 0x1c) == 0x100)) &&
                                   (*(int *)((int)param_2 + 0x28) == 0x968)) &&
                                  (((*(int *)((int)param_2 + 0x24) == 0x84e0 &&
                                    (*(int *)((int)param_2 + 0x30) == 0x200)) &&
                                   ((*(int *)((int)param_2 + 0x2c) == 0x8e48 &&
                                    ((*(int *)((int)param_2 + 0x38) == 0x202 &&
                                     (*(int *)((int)param_2 + 0x34) == 0x9048)))))))) &&
                                 (*(int *)((int)param_2 + 0x40) == 0x202)) &&
                                (((*(int *)((int)param_2 + 0x3c) == 0x924c &&
                                  (*(int *)((int)param_2 + 0x48) == 0x404)) &&
                                 (*(int *)((int)param_2 + 0x44) == 0x9450)))))))) &&
                             ((*(int *)((int)param_2 + 0x4c) == 0x9854 &&
                              (*(int *)((int)param_2 + 0x50) == 0x202)))) {
                            uVar19 = uVar19 & 0xffffcfff;
                            iVar5 = memcmp((void *)((int)param_2 + 0x58),&DAT_3c046e90,8);
                            if ((((iVar5 == 0) &&
                                 ((*(int *)((int)param_2 + 0x60) == 0x12c0 &&
                                  (*(int *)((int)param_2 + 0x70) == 0xf0)))) &&
                                (*(short *)((int)param_2 + 0x80) == 3)) &&
                               ((((((*(int *)((int)param_2 + 100) == 0x4b00 &&
                                    (*(int *)((int)param_2 + 0x74) == 0xf0)) &&
                                   (*(short *)((int)param_2 + 0x82) == 3)) &&
                                  ((*(int *)((int)param_2 + 0x68) == 0x50 &&
                                   (*(int *)((int)param_2 + 0x78) == 1)))) &&
                                 (*(short *)((int)param_2 + 0x84) == 1)) &&
                                (((((*(int *)((int)param_2 + 0x6c) == 0x25d0 &&
                                    (*(int *)((int)param_2 + 0x7c) == 0x79)) &&
                                   ((*(short *)((int)param_2 + 0x86) == 0x79 &&
                                    (((*(int *)((int)param_2 + 0x88) == 0x6000 &&
                                      (*(int *)((int)param_2 + 0x8c) == 0xc4ec)) &&
                                     (*(int *)((int)param_2 + 0x90) == 0x15555)))))) &&
                                  (((*(int *)((int)param_2 + 0x94) == 0x6aaab &&
                                    (*(int *)((int)param_2 + 0x98) == 0x8000)) &&
                                   (*(int *)((int)param_2 + 0x9c) == 0x200000)))) &&
                                 (((*(int *)((int)param_2 + 0xa0) == 0x7fff &&
                                   (*(int *)((int)param_2 + 0xa4) == 0)) &&
                                  ((*(int *)((int)param_2 + 0xa8) == 0x8000 &&
                                   ((*(int *)((int)param_2 + 0xac) == 0x18000 &&
                                    (*(int *)((int)param_2 + 0xb0) == 0x8000)))))))))))) {
                              uVar19 = uVar19 & 0xffffcfff;
                              iVar5 = memcmp((void *)((int)param_2 + 0xb4),&DAT_3c046ea8,0x20);
                              if (iVar5 == 0) {
                                uVar19 = uVar19 & 0xffffcfff;
                                iVar5 = memcmp((void *)((int)param_2 + 0xd4),&DAT_3c046e98,0x10);
                                if (iVar5 == 0) {
                                  pbVar10 = (byte *)((int)param_2 + 0x100);
                                  pcVar6 = (char *)((int)param_2 + 0xe4);
                                  iVar5 = 0x1b;
                                  while( true ) {
                                    cVar1 = *pcVar6;
                                    pcVar6 = pcVar6 + 1;
                                    if (cVar1 != '\0') {
                                      return 0xfffffffe;
                                    }
                                    if (iVar5 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
                                    iVar5 = iVar5 + -1;
                                  }
                                  if (*(int *)((int)param_2 + 0x54) == 0x6be2896c) {
                                    uVar7 = 0xffffffff;
                                    iVar5 = (int)param_2 + (0x9a57 - (int)pbVar10);
                                    pbVar13 = pbVar10;
                                    while( true ) {
                                      bVar2 = *pbVar13;
                                      pbVar13 = pbVar13 + 1;
                                      uVar7 = (bVar2 ^ uVar7) >> 1 ^
                                              -((bVar2 ^ uVar7) & 1) & 0xedb88320;
                                      uVar7 = uVar7 >> 1 ^ -(uVar7 & 1) & 0xedb88320;
                                      uVar7 = uVar7 >> 1 ^ -(uVar7 & 1) & 0xedb88320;
                                      uVar7 = uVar7 >> 1 ^ -(uVar7 & 1) & 0xedb88320;
                                      uVar7 = uVar7 >> 1 ^ -(uVar7 & 1) & 0xedb88320;
                                      uVar7 = uVar7 >> 1 ^ -(uVar7 & 1) & 0xedb88320;
                                      uVar7 = uVar7 >> 1 ^ -(uVar7 & 1) & 0xedb88320;
                                      uVar7 = uVar7 >> 1 ^ -(uVar7 & 1) & 0xedb88320;
                                      if (iVar5 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
                                      iVar5 = iVar5 + -1;
                                    }
                                    if (uVar7 == 0x941d7693) {
                                      puVar11 = (undefined4 *)((int)param_2 + 0x9048);
                                      puVar15 = (undefined4 *)((int)param_2 + 0x84e0);
                                      puVar8 = (undefined4 *)((int)param_2 + 0x9450);
                                      uVar7 = (int)param_2 + 0x9854;
                                      param_1[3] = puVar15;
                                      *param_1 = param_2;
                                      param_1[1] = 0x9a58;
                                      param_1[2] = pbVar10;
                                      param_1[4] = (int)param_2 + 0x8e48;
                                      param_1[5] = puVar11;
                                      param_1[6] = (int)param_2 + 0x924cU;
                                      param_1[7] = puVar8;
                                      param_1[8] = uVar7;
                                      param_1[9] = *(undefined4 *)((int)param_2 + 0x88);
                                      param_1[10] = *(undefined4 *)((int)param_2 + 0x8c);
                                      param_1[0xb] = *(undefined4 *)((int)param_2 + 0x90);
                                      param_1[0xc] = *(undefined4 *)((int)param_2 + 0x94);
                                      param_1[0xd] = *(undefined4 *)((int)param_2 + 0x98);
                                      param_1[0xe] = *(undefined4 *)((int)param_2 + 0x9c);
                                      param_1[0xf] = *(undefined4 *)((int)param_2 + 0xa0);
                                      param_1[0x10] = *(undefined4 *)((int)param_2 + 0xa4);
                                      param_1[0x11] = *(undefined4 *)((int)param_2 + 0xa8);
                                      param_1[0x12] = *(undefined4 *)((int)param_2 + 0xac);
                                      uVar4 = *(undefined4 *)((int)param_2 + 0xb0);
                                      param_1[0x14] = 0x6be2896c;
                                      puVar16 = &DAT_3fcca4a0;
                                      param_1[0x13] = uVar4;
                                      iVar5 = 0x259;
                                      while( true ) {
                                        *puVar16 = *puVar15;
                                        puVar15 = puVar15 + 1;
                                        puVar16 = puVar16 + 1;
                                        if (iVar5 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
                                        iVar5 = iVar5 + -1;
                                      }
                                      puVar16 = &DAT_3fcca2a0;
                                      puVar15 = (undefined4 *)((int)param_2 + 0x8e48);
                                      iVar5 = 0x7f;
                                      while( true ) {
                                        *puVar16 = *puVar15;
                                        puVar15 = puVar15 + 1;
                                        puVar16 = puVar16 + 1;
                                        if (iVar5 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
                                        iVar5 = iVar5 + -1;
                                      }
                                      puVar16 = &DAT_3fcc9890;
                                      puVar15 = &DAT_3fcc9a94;
                                      if ((0x3fcc0847U - (int)param_2 < 0x80f ||
                                           (0x3fcc0643U - (int)param_2 < 7 ||
                                           (((((puVar11 < &DAT_3fcca0a0 &&
                                                (int)&DAT_3fcca09c + 1U <= (int)param_2 + 39000U ||
                                               puVar8 < &DAT_3fcca29e &&
                                               (int)&DAT_3fcca09c + 1U <= uVar7) ||
                                              puVar11 <= (undefined4 *)((int)&DAT_3fcc9e98 + 3) &&
                                              (int)&DAT_3fcc9e98 + 1U <= (int)param_2 + 39000U) ||
                                             puVar8 <= (undefined4 *)((int)&DAT_3fcca098 + 1) &&
                                             (int)&DAT_3fcc9e98 + 1U <= uVar7) ||
                                            (int)&DAT_3fcc9a94 + 1U <= (int)param_2 + 0x9a56U &&
                                            puVar11 <= (undefined4 *)((int)&DAT_3fcc9e94 + 3)) ||
                                           puVar8 <= (undefined4 *)((int)&DAT_3fcc9a90 + 1) &&
                                           (int)&DAT_3fcc9890 + 1U <= uVar7))) ||
                                         ((((uint)puVar8 |
                                           uVar7 | (uint)puVar11 | (int)param_2 + 0x924cU) & 3) != 0
                                         )) {
                                        puVar18 = &DAT_3fcca09c;
                                        puVar11 = &DAT_3fcc9e98;
                                        puVar9 = (undefined2 *)((int)param_2 + 0x924c);
                                        iVar5 = 0x101;
                                        puVar8 = (undefined4 *)((int)param_2 + 0x9450);
                                        do {
                                          *puVar18 = puVar9[-0x102];
                                          *(undefined2 *)puVar11 = *puVar9;
                                          *puVar15 = *puVar8;
                                          *(undefined2 *)puVar16 = puVar9[0x304];
                                          puVar18 = puVar18 + 1;
                                          puVar9 = puVar9 + 1;
                                          puVar11 = (undefined4 *)((int)puVar11 + 2);
                                          puVar8 = puVar8 + 1;
                                          puVar15 = puVar15 + 1;
                                          puVar16 = (undefined4 *)((int)puVar16 + 2);
                                          iVar5 = iVar5 + -1;
                                        } while (iVar5 != 0);
                                      }
                                      else {
                                        puVar17 = &DAT_3fcc9e98;
                                        puVar14 = (undefined4 *)((int)param_2 + 0x9854);
                                        puVar12 = (undefined4 *)&DAT_3fcca09c;
                                        iVar5 = 0x7f;
                                        puVar11 = (undefined4 *)((int)param_2 + 0x9048);
                                        while( true ) {
                                          *puVar12 = *puVar11;
                                          puVar12 = puVar12 + 1;
                                          *puVar17 = puVar11[0x81];
                                          uVar4 = *puVar8;
                                          puVar15[1] = puVar8[1];
                                          *puVar15 = uVar4;
                                          puVar8 = puVar8 + 2;
                                          *puVar16 = *puVar14;
                                          puVar17 = puVar17 + 1;
                                          puVar15 = puVar15 + 2;
                                          puVar14 = puVar14 + 1;
                                          puVar16 = puVar16 + 1;
                                          if (iVar5 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
                                          iVar5 = iVar5 + -1;
                                          puVar11 = puVar11 + 1;
                                        }
                                        DAT_3fcc9e94 = *(undefined4 *)((int)param_2 + 0x9850);
                                        DAT_3fcca098 = *(undefined2 *)((int)param_2 + 0x944c);
                                        DAT_3fcc9a90 = *(undefined2 *)((int)param_2 + 0x9a54);
                                        *(undefined2 *)puVar12 =
                                             *(undefined2 *)((int)param_2 + 0x9248);
                                      }
                                      param_1[0x15] = &DAT_3fcca4a0;
                                      param_1[0x16] = &DAT_3fcca2a0;
                                      param_1[0x17] = &DAT_3fcca09c;
                                      param_1[0x18] = &DAT_3fcc9e98;
                                      param_1[0x19] = &DAT_3fcc9a94;
                                      param_1[0x1a] = &DAT_3fcc9890;
                                      return 0;
                                    }
                                  }
                                  return 0xfffffffd;
                                }
                              }
                              return 0xfffffffc;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0xfffffffe;
}

/* Native entry 0x4201aa70. 0 conflicting call view(s).
 * SHA-256 0575b2ece09cfe5390977c78cb862e0246366c3ad68c1bf90859ebf485cb1cdd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201aa70 FUN_4201aa70 */

undefined4 fw_sub_4201aa70(int *param_1, int *param_2)
{
  undefined4 uVar1;

  if (((param_1 == (int *)0x0) || (param_2 == (int *)0x0 || param_1 == (int *)0x0)) ||
     (*param_2 == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    memset(param_1,0,0x800);
    *param_1 = (int)param_2;
    param_1[1] = 1;
    *(undefined2 *)((int)param_1 + 0x51a) = 0x7fff;
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x4201aaac. 0 conflicting call view(s).
 * SHA-256 fb68c873bf246d80017352adfeac7658267c086f058ee7d7cddffe32ae561c1a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201aaac FUN_4201aaac */

undefined4 fw_sub_4201aaac(int *param_1, undefined4 param_2, int param_3, int param_4)
{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0xffffffff;
  }
  else if ((param_1[1] == 1) && ((short)param_1[0x141] == 0x100)) {
    memset(param_1 + 0x2a,0,8);
    param_1[0x2f] = CONCAT22(*(undefined2 *)(*param_1 + 0x3c),*(undefined2 *)(*param_1 + 0x3c));
    param_1[0x14e] = 0;
    param_1[0x14f] = 0;
    param_1[0x14c] = param_3;
    param_1[0x14d] = param_4;
    param_1[1] = 2;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffb;
  }
  return uVar1;
}

/* Native entry 0x4201ac1c. 2 conflicting call view(s).
 * SHA-256 b6d668d6eb23f95db7c876973080b21f52a984ee188a9181658510ec39ef0601 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ac1c FUN_4201ac1c */

uint fw_sub_4201ac1c(int param_1, undefined4 *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x60. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_5c[4];
      undefined4 uStack_5c;
      undefined4 uStack_58;
      undefined4 uStack_54;
      undefined4 uStack_50;
      undefined4 uStack_4c;
      undefined4 uStack_48;
      undefined4 uStack_44;
      byte pad_1_local_34[12];
      undefined4 local_34;
      undefined4 uStack_30;
      undefined1 auStack_2c[8];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  undefined4 unaff_a9 = gh_abi.at_4201ac1c_unaff_a9;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 in_a15 = gh_abi.at_4201ac1c_in_a15;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (((param_1 != 0) && (param_2 != (undefined4 *)0x0 && param_1 != 0)) &&
     (*(char *)(param_1 + 0xa2) == '\0')) {
    iVar2 = *(int *)(param_1 + 0xf0);
    iVar7 = *(int *)(param_1 + 0xf4);
    *(undefined1 *)(param_1 + 0xa2) = 1;
    uVar1 = 0;
    if (iVar2 == 0 && iVar7 == 0) goto LAB_4201af34;
    if (*(char *)(param_1 + 0xa1) != '\0') {
      uVar1 = -(uint)(*(int *)(param_1 + 0xf8) != iVar2 || *(int *)(param_1 + 0xfc) != iVar7);
      goto LAB_4201af34;
    }
    iVar3 = *(int *)(param_1 + 0x48);
    iVar6 = *(int *)(param_1 + 0x4c);
    uVar9 = *(undefined4 *)(param_1 + 0x10);
    uVar12 = *(undefined4 *)(param_1 + 0x14);
    if (iVar3 == 0 && iVar6 == 0) {
      *(undefined4 *)(param_1 + 8) = uVar9;
      *(undefined4 *)(param_1 + 0xc) = uVar12;
    }
    uVar4 = *(uint *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x10) = uVar9;
    *(undefined4 *)(param_1 + 0x14) = uVar12;
    if (uVar4 < 5) {
      puVar5 = (undefined4 *)(uVar4 * 8 + param_1 + 0x18);
      *puVar5 = uVar9;
      uVar1 = iVar3 + 1;
      puVar5[1] = *(undefined4 *)(param_1 + 0x14);
      iVar10 = iVar6 + (uint)(uVar1 == 0);
      *(uint *)(param_1 + 0x40) = uVar4 + 1;
      *(uint *)(param_1 + 0x48) = uVar1;
      *(int *)(param_1 + 0x4c) = iVar10;
      if ((iVar10 == 0) && (uVar1 < 3)) {
        uVar12 = *(undefined4 *)(param_1 + 0x10);
        uVar9 = *(undefined4 *)(param_1 + 0x14);
        if (uVar1 == 0) {
          *(undefined4 *)(param_1 + 8) = uVar12;
          *(undefined4 *)(param_1 + 0xc) = uVar9;
        }
        uVar1 = 0;
      }
      else {
LAB_4201ad6c:
        fw_sub_4037f350__gh_args1(param_1 + 0x18);
        frame.local_34 = 0;
        frame.uStack_30 = 0;
        iVar10 = fw_sub_4037f42c(param_1,frame.auStack_2c,&frame.local_34);
        if (iVar10 != 0) {
          *param_2 = frame.local_34;
          param_2[1] = frame.uStack_30;
        }
        uVar1 = (uint)(iVar10 != 0);
        unaff_a9 = frame.uStack_30;
        in_a15 = frame.local_34;
        if (4 < uVar4) {
          frame.uStack_5c = *(undefined4 *)(param_1 + 0x20);
          uVar9 = *(undefined4 *)(param_1 + 0x38);
          frame.uStack_58 = *(undefined4 *)(param_1 + 0x24);
          uVar12 = *(undefined4 *)(param_1 + 0x3c);
          frame.uStack_54 = *(undefined4 *)(param_1 + 0x28);
          frame.uStack_50 = *(undefined4 *)(param_1 + 0x2c);
          frame.uStack_4c = *(undefined4 *)(param_1 + 0x30);
          frame.uStack_48 = *(undefined4 *)(param_1 + 0x34);
          uVar8 = *(undefined4 *)(param_1 + 0x14);
          frame.uStack_44 = *(undefined4 *)(param_1 + 0x10);
          goto LAB_4201ae43;
        }
        uVar12 = *(undefined4 *)(param_1 + 0x10);
        uVar9 = *(undefined4 *)(param_1 + 0x14);
      }
      uVar4 = *(uint *)(param_1 + 0x40);
      *(undefined4 *)(param_1 + 0x10) = uVar12;
      *(undefined4 *)(param_1 + 0x14) = uVar9;
      if (uVar4 < 5) {
        iVar10 = uVar4 * 8 + param_1;
        *(undefined4 *)(iVar10 + 0x18) = uVar12;
        *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(param_1 + 0x14);
        *(uint *)(param_1 + 0x40) = uVar4 + 1;
      }
      else {
        uVar11 = *(undefined4 *)(param_1 + 0x24);
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x2c);
        uVar8 = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x30);
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x20);
        *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x1c) = uVar11;
        *(undefined4 *)(param_1 + 0x20) = uVar8;
        *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x3c);
        *(undefined4 *)(param_1 + 0x38) = uVar12;
        *(undefined4 *)(param_1 + 0x3c) = uVar9;
      }
      iVar6 = iVar6 + (uint)(iVar3 + 2U < 2);
      *(uint *)(param_1 + 0x48) = iVar3 + 2U;
      *(int *)(param_1 + 0x4c) = iVar6;
      if (iVar6 != 0) goto LAB_4201ae91;
LAB_4201ae8e:
      if (2 < iVar3 + 2U) goto LAB_4201ae91;
    }
    else {
      frame.uStack_5c = *(undefined4 *)(param_1 + 0x28);
      frame.uStack_4c = *(undefined4 *)(param_1 + 0x38);
      frame.uStack_58 = *(undefined4 *)(param_1 + 0x2c);
      frame.uStack_48 = *(undefined4 *)(param_1 + 0x3c);
      frame.uStack_54 = *(undefined4 *)(param_1 + 0x30);
      uVar1 = iVar3 + 1;
      frame.uStack_50 = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(param_1 + 0x30) = frame.uStack_4c;
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(param_1 + 0x20) = frame.uStack_5c;
      *(undefined4 *)(param_1 + 0x24) = frame.uStack_58;
      *(undefined4 *)(param_1 + 0x28) = frame.uStack_54;
      *(undefined4 *)(param_1 + 0x2c) = frame.uStack_50;
      *(undefined4 *)(param_1 + 0x34) = frame.uStack_48;
      iVar10 = iVar6 + (uint)(uVar1 == 0);
      *(undefined4 *)(param_1 + 0x38) = uVar9;
      *(undefined4 *)(param_1 + 0x3c) = uVar12;
      *(uint *)(param_1 + 0x48) = uVar1;
      *(int *)(param_1 + 0x4c) = iVar10;
      if ((iVar10 != 0) || (2 < uVar1)) goto LAB_4201ad6c;
      if (uVar1 == 0) {
        *(undefined4 *)(param_1 + 8) = uVar9;
        *(undefined4 *)(param_1 + 0xc) = uVar12;
      }
      uVar1 = 0;
      uVar8 = uVar12;
      frame.uStack_44 = uVar9;
LAB_4201ae43:
      *(undefined4 *)(param_1 + 0x10) = frame.uStack_44;
      *(undefined4 *)(param_1 + 0x18) = frame.uStack_5c;
      *(undefined4 *)(param_1 + 0x1c) = frame.uStack_58;
      *(undefined4 *)(param_1 + 0x20) = frame.uStack_54;
      iVar6 = iVar6 + (uint)(iVar3 + 2U < 2);
      *(undefined4 *)(param_1 + 0x24) = frame.uStack_50;
      *(undefined4 *)(param_1 + 0x14) = uVar8;
      *(undefined4 *)(param_1 + 0x28) = frame.uStack_4c;
      *(undefined4 *)(param_1 + 0x30) = uVar9;
      *(undefined4 *)(param_1 + 0x2c) = frame.uStack_48;
      *(undefined4 *)(param_1 + 0x34) = uVar12;
      *(undefined4 *)(param_1 + 0x38) = frame.uStack_44;
      *(undefined4 *)(param_1 + 0x3c) = uVar8;
      *(uint *)(param_1 + 0x48) = iVar3 + 2U;
      *(int *)(param_1 + 0x4c) = iVar6;
      if (iVar6 == 0) goto LAB_4201ae8e;
LAB_4201ae91:
      fw_sub_4037f350__gh_args1(param_1 + 0x18);
      frame.local_34 = in_a15;
      frame.uStack_30 = unaff_a9;
      iVar3 = fw_sub_4037f42c(param_1,frame.auStack_2c,&frame.local_34);
      unaff_a9 = frame.uStack_30;
      in_a15 = frame.local_34;
      if (iVar3 != 0) {
        param_2[uVar1 * 2] = frame.local_34;
        (param_2 + uVar1 * 2)[1] = frame.uStack_30;
        uVar1 = uVar1 + 1;
      }
    }
    frame.local_34 = in_a15;
    frame.uStack_30 = unaff_a9;
    iVar3 = 2;
    while( true ) {
      iVar6 = fw_sub_4037f42c(param_1,param_1 + 0x58,&frame.local_34);
      if (iVar6 != 0) {
        if (3 < uVar1) goto LAB_4201ac40;
        param_2[(uVar1 & 0xffff) * 2] = frame.local_34;
        (param_2 + (uVar1 & 0xffff) * 2)[1] = frame.uStack_30;
        uVar1 = uVar1 + 1;
      }
      if (iVar3 == 1) break;
      iVar3 = 1;
    }
    if ((*(int *)(param_1 + 0xf8) == iVar2) && (*(int *)(param_1 + 0xfc) == iVar7))
    goto LAB_4201af34;
  }
LAB_4201ac40:
  uVar1 = 0xffffffff;
LAB_4201af34:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4201af50. 13 conflicting call view(s).
 * SHA-256 2030a9664f65546d6c402b10ff8c9ff56f3c46048d0a9a700c1a187947a39bce */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201af50 FUN_4201af50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4201af50(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xa8. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_pcStack_a4[4];
      char *pcStack_a4;
      char *pcStack_a0;
      char *pcStack_9c;
      int *piStack_98;
      char *pcStack_94;
      byte pad_1_psStack_8c[4];
      short *psStack_8c;
      char *pcStack_88;
      undefined1 *puStack_84;
      char local_80[32];
      undefined1 auStack_60[8];
      undefined1 uStack_58;
      byte pad_1_auStack_31[38];
      undefined1 auStack_31[13];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char *pcVar1;
  undefined1 *puVar2;
  short *psVar3;
  char *pcVar4;
  short sVar5;
  char cVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  short *psVar10;
  int *piVar11;
  int iVar12;
  char *pcVar13;
  int *piVar14;
  uint uVar15;

  uVar15 = 0;
  pcVar1 = *(char **)(param_1 + 8);
  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  frame.pcStack_a4 = &DAT_3fcd2da0;
  puVar8 = &DAT_3fcd2da0;
  pcVar4 = pcVar1;
  do {
    uVar15 = uVar15 & 0xffffcfff;
    memset(puVar8,0,0x20);
    puVar2 = puVar8 + 0x20;
    uVar15 = uVar15 & 0xffffcfff;
    memcpy(puVar8,pcVar4,0x14);
    pcVar4 = pcVar4 + 0x14;
    puVar8 = puVar2;
  } while (puVar2 != &DAT_3fcd4ba0);
  piVar11 = &DAT_3fccb8b8;
  pcVar4 = pcVar1;
  do {
    pcVar13 = pcVar4 + 0x14;
    iVar9 = 0;
    iVar7 = 0x14;
    do {
      cVar6 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      iVar9 = iVar9 + cVar6;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    *piVar11 = iVar9 * 0x80;
    piVar11 = piVar11 + 1;
    pcVar4 = pcVar13;
  } while (piVar11 != (int *)0x3fccbc78);
  frame.pcStack_a0 = &DAT_3fcce2a0;
  pcVar4 = pcVar1 + 0x12c0;
  puVar8 = &DAT_3fcce2a0;
  do {
    uVar15 = uVar15 & 0xffffcfff;
    memset(puVar8,0,0x50);
    puVar2 = puVar8 + 0x50;
    uVar15 = uVar15 & 0xffffcfff;
    memcpy(puVar8,pcVar4,0x50);
    pcVar4 = pcVar4 + 0x50;
    puVar8 = puVar2;
  } while (puVar2 != &DAT_3fcd2da0);
  piVar11 = &DAT_3fccb4f8;
  pcVar4 = pcVar1 + 0x1310;
  do {
    pcVar13 = pcVar4 + -0x50;
    iVar9 = 0;
    iVar7 = 0x50;
    do {
      cVar6 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      iVar9 = iVar9 + cVar6;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    *piVar11 = iVar9 * 0x80;
    piVar11 = piVar11 + 1;
    pcVar4 = pcVar4 + 0x50;
  } while (piVar11 != &DAT_3fccb8b8);
  frame.pcStack_9c = &DAT_3fccbcd0;
  puVar8 = &DAT_3fccbcd0;
  pcVar4 = pcVar1 + 0x5e10;
  do {
    uVar15 = uVar15 & 0xffffcfff;
    memset(puVar8,0,0x50);
    puVar2 = puVar8 + 0x50;
    uVar15 = uVar15 & 0xffffcfff;
    memcpy(puVar8,pcVar4,0x50);
    pcVar4 = pcVar4 + 0x50;
    puVar8 = puVar2;
  } while (puVar2 != &DAT_3fcce2a0);
  piVar11 = &DAT_3fccb314;
  pcVar4 = pcVar1 + 0x5e60;
  do {
    pcVar13 = pcVar4 + -0x50;
    iVar9 = 0;
    iVar7 = 0x50;
    do {
      cVar6 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      iVar9 = iVar9 + cVar6;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    *piVar11 = iVar9 * 0x80;
    piVar11 = piVar11 + 1;
    pcVar4 = pcVar4 + 0x50;
  } while (piVar11 != &DAT_3fccb4f8);
  uVar15 = uVar15 & 0xffffcfff;
  memset(&DAT_3fccbc80,0,0x50);
  pcVar4 = pcVar1 + 24000;
  uVar15 = uVar15 & 0xffffcfff;
  memcpy(&DAT_3fccbc80,pcVar4,0x50);
  iVar9 = 0;
  iVar7 = (int)(pcVar1 + 0x5e10) - (int)pcVar4;
  do {
    iVar7 = iVar7 + -1;
    cVar6 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    iVar9 = iVar9 + cVar6;
  } while (iVar7 != 0 && !(bool)((byte)(uVar15 >> 4) & 1));
  DAT_3fccb310 = iVar9 * 0x80;
  cVar6 = '\x11';
  iVar7 = 0x4f;
  pcVar4 = frame.local_80;
  while( true ) {
    *pcVar4 = cVar6;
    cVar6 = cVar6 + '5';
    pcVar4 = pcVar4 + 1;
    if (iVar7 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
    iVar7 = iVar7 + -1;
  }
  frame.local_80[0] = '\x7f';
  frame.local_80[1] = -0x80;
  frame.uStack_58 = 0x80;
  frame.auStack_31[0] = 0x7f;
  uVar15 = uVar15 & 0xffffcfff;
  fw_sub_40381d68__gh_args4(&DAT_3fcd2da0,frame.local_80,&DAT_3fccaf50,0xf0);
  pcVar4 = &DAT_3fcd2da0;
  frame.piStack_98 = &DAT_3fccaf50;
  piVar11 = &DAT_3fccaf50;
  iVar7 = 0;
  do {
    iVar9 = 0;
    puVar8 = frame.auStack_60 + -(int)frame.local_80;
    pcVar1 = pcVar4;
    pcVar13 = frame.local_80;
    do {
      cVar6 = *pcVar1;
      pcVar1 = pcVar1 + 1;
      iVar9 = iVar9 + (int)(short)cVar6 * (int)(short)*pcVar13;
      pcVar13 = pcVar13 + 1;
      puVar8 = puVar8 + -1;
    } while (puVar8 != (undefined1 *)0x0);
    if (iVar9 != *piVar11) goto LAB_4201b169;
    iVar7 = iVar7 + 0x20;
    piVar11 = piVar11 + 1;
    pcVar4 = pcVar4 + 0x20;
  } while (iVar7 != 0x1e00);
  uVar15 = uVar15 & 0xffffcfff;
  fw_sub_40381d28__gh_args4(&DAT_3fccbc80,frame.local_80,&DAT_3fccaf50,1);
  piVar11 = &DAT_3fccaf50;
  frame.pcStack_94 = &DAT_3fccbc80;
  pcVar1 = &DAT_3fccbc80;
  iVar9 = 0;
  iVar7 = 0x50;
  pcVar4 = frame.local_80;
  do {
    cVar6 = *pcVar1;
    pcVar1 = pcVar1 + 1;
    iVar9 = iVar9 + (int)(short)cVar6 * (int)(short)*pcVar4;
    pcVar4 = pcVar4 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  if (iVar9 == DAT_3fccaf50) {
    uVar15 = uVar15 & 0xffffcfff;
    fw_sub_40381d28__gh_args4(&DAT_3fccbcd0,frame.local_80,&DAT_3fccaf50,0x79);
    pcVar4 = &DAT_3fccbcd0;
    iVar7 = 0;
    piVar14 = piVar11;
    do {
      iVar9 = 0;
      puVar8 = frame.auStack_31 + (1 - (int)frame.local_80);
      pcVar1 = pcVar4;
      pcVar13 = frame.local_80;
      do {
        cVar6 = *pcVar1;
        pcVar1 = pcVar1 + 1;
        iVar9 = iVar9 + (int)(short)cVar6 * (int)(short)*pcVar13;
        pcVar13 = pcVar13 + 1;
        puVar8 = puVar8 + -1;
      } while (puVar8 != (undefined1 *)0x0);
      if (iVar9 != *piVar14) goto LAB_4201b169;
      iVar7 = iVar7 + 0x50;
      piVar14 = piVar14 + 1;
      pcVar4 = pcVar4 + 0x50;
    } while (iVar7 != 0x25d0);
    puVar8 = frame.auStack_31 + -(int)frame.local_80;
    pcVar4 = frame.local_80;
    while( true ) {
      *pcVar4 = (-0x80 - (char)frame.local_80) + (char)pcVar4;
      pcVar4 = pcVar4 + 1;
      if (puVar8 == (undefined1 *)0x0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
      puVar8 = puVar8 + -1;
    }
    uVar15 = uVar15 & 0xffffcfff;
    fw_sub_40381d68__gh_args4(&DAT_3fcd2da0,frame.local_80,&DAT_3fccaf50,0xf0);
    pcVar4 = &DAT_3fcd2da0;
    iVar7 = 0;
    piVar14 = piVar11;
    do {
      iVar9 = 0;
      puVar8 = frame.auStack_60 + -(int)frame.local_80;
      pcVar1 = pcVar4;
      pcVar13 = frame.local_80;
      do {
        cVar6 = *pcVar1;
        pcVar1 = pcVar1 + 1;
        iVar9 = iVar9 + (int)(short)cVar6 * (int)(short)*pcVar13;
        pcVar13 = pcVar13 + 1;
        puVar8 = puVar8 + -1;
      } while (puVar8 != (undefined1 *)0x0);
      if (iVar9 != *piVar14) goto LAB_4201b169;
      iVar7 = iVar7 + 0x20;
      piVar14 = piVar14 + 1;
      pcVar4 = pcVar4 + 0x20;
    } while (iVar7 != 0x1e00);
    uVar15 = uVar15 & 0xffffcfff;
    fw_sub_40381d28__gh_args4(&DAT_3fcce2a0,frame.local_80,&DAT_3fccaf50,0xf0);
    pcVar4 = &DAT_3fcce2a0;
    iVar7 = 0;
    piVar14 = piVar11;
    do {
      iVar9 = 0;
      puVar8 = frame.auStack_31 + (1 - (int)frame.local_80);
      pcVar1 = pcVar4;
      pcVar13 = frame.local_80;
      do {
        cVar6 = *pcVar1;
        pcVar1 = pcVar1 + 1;
        iVar9 = iVar9 + (int)(short)cVar6 * (int)(short)*pcVar13;
        pcVar13 = pcVar13 + 1;
        puVar8 = puVar8 + -1;
      } while (puVar8 != (undefined1 *)0x0);
      if (iVar9 != *piVar14) goto LAB_4201b169;
      iVar7 = iVar7 + 0x50;
      piVar14 = piVar14 + 1;
      pcVar4 = pcVar4 + 0x50;
    } while (iVar7 != 0x4b00);
    psVar3 = &DAT_3fccaeb0;
    DAT_3fccaeb4 = 0x10000;
    DAT_3fccaeb8 = 0xffffff;
    sVar5 = 0x44d6;
    _DAT_3fccaeb0 = 0x80007fff;
    DAT_3fccaebc = 0xff000100;
    DAT_3fccaec0 = 0x80feff;
    frame.psStack_8c = &DAT_3fccaeb0;
    psVar10 = &DAT_3fccaec4;
    iVar7 = 0x46;
    do {
      *psVar10 = sVar5;
      sVar5 = sVar5 + 0x13af;
      psVar10 = psVar10 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    uVar15 = uVar15 & 0xffffcfff;
    memset(&DAT_3fccae60,0,0x20);
    uVar15 = uVar15 & 0xffffcfff;
    memset(&DAT_3fccae10,0,0x20);
    frame.pcStack_88 = &DAT_3fccae10;
    frame.puStack_84 = &DAT_3fccae60;
    pcVar4 = &DAT_3fccae10;
    puVar8 = &DAT_3fccae60;
    iVar7 = 0x13;
    psVar10 = psVar3;
    while( true ) {
      sVar5 = *psVar10;
      psVar10 = psVar10 + 1;
      *puVar8 = (char)((ushort)sVar5 >> 8);
      *pcVar4 = (char)sVar5 + -0x80;
      puVar8 = puVar8 + 1;
      pcVar4 = pcVar4 + 1;
      if (iVar7 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
      iVar7 = iVar7 + -1;
    }
    uVar15 = uVar15 & 0xffffcfff;
    fw_sub_40381d68__gh_args4(&DAT_3fcd2da0,&DAT_3fccae60,&DAT_3fccaf50,0xf0);
    uVar15 = uVar15 & 0xffffcfff;
    fw_sub_40381de0__gh_args5(&DAT_3fcd2da0,&DAT_3fccae10,&DAT_3fccaf50,0xf0,&DAT_3fccb8b8);
    iVar7 = 0;
    piVar14 = piVar11;
    do {
      iVar12 = 0;
      iVar9 = 0x14;
      pcVar4 = frame.pcStack_a4;
      psVar10 = psVar3;
      do {
        cVar6 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        iVar12 = iVar12 + (int)(short)cVar6 * (int)*psVar10;
        psVar10 = psVar10 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      if (iVar12 != *piVar14) goto LAB_4201b169;
      iVar7 = iVar7 + 0x20;
      piVar14 = piVar14 + 1;
      frame.pcStack_a4 = frame.pcStack_a4 + 0x20;
    } while (iVar7 != 0x1e00);
    uVar15 = uVar15 & 0xffffcfff;
    memset(&DAT_3fccae60,0,0x50);
    uVar15 = uVar15 & 0xffffcfff;
    memset(&DAT_3fccae10,0,0x50);
    pcVar4 = &DAT_3fccae10;
    puVar8 = &DAT_3fccae60;
    pcVar1 = &DAT_3fccae10;
    iVar7 = 0x50;
    psVar10 = psVar3;
    do {
      sVar5 = *psVar10;
      psVar10 = psVar10 + 1;
      *puVar8 = (char)((ushort)sVar5 >> 8);
      *pcVar1 = (char)sVar5 + -0x80;
      puVar8 = puVar8 + 1;
      pcVar1 = pcVar1 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    uVar15 = uVar15 & 0xffffcfff;
    fw_sub_40381d28__gh_args4(&DAT_3fcce2a0,&DAT_3fccae60,&DAT_3fccaf50,0xf0);
    uVar15 = uVar15 & 0xffffcfff;
    fw_sub_40381d94__gh_args5(&DAT_3fcce2a0,&DAT_3fccae10,&DAT_3fccaf50,0xf0,&DAT_3fccb4f8);
    iVar7 = 0;
    do {
      iVar12 = 0;
      iVar9 = 0x50;
      pcVar1 = frame.pcStack_a0;
      psVar10 = psVar3;
      do {
        cVar6 = *pcVar1;
        pcVar1 = pcVar1 + 1;
        iVar12 = iVar12 + (int)(short)cVar6 * (int)*psVar10;
        psVar10 = psVar10 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      if (iVar12 != *piVar11) goto LAB_4201b169;
      iVar7 = iVar7 + 0x50;
      piVar11 = piVar11 + 1;
      frame.pcStack_a0 = frame.pcStack_a0 + 0x50;
    } while (iVar7 != 0x4b00);
    uVar15 = uVar15 & 0xffffcfff;
    memset(&DAT_3fccae60,0,0x50);
    uVar15 = uVar15 & 0xffffcfff;
    memset(&DAT_3fccae10,0,0x50);
    puVar8 = &DAT_3fccae60;
    iVar7 = 0x50;
    psVar10 = psVar3;
    do {
      sVar5 = *psVar10;
      psVar10 = psVar10 + 1;
      *puVar8 = (char)((ushort)sVar5 >> 8);
      *pcVar4 = (char)sVar5 + -0x80;
      puVar8 = puVar8 + 1;
      pcVar4 = pcVar4 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    uVar15 = uVar15 & 0xffffcfff;
    fw_sub_40381d28__gh_args4(&DAT_3fccbcd0,&DAT_3fccae60,&DAT_3fccaf50,0x79);
    uVar15 = uVar15 & 0xffffcfff;
    fw_sub_40381d94__gh_args5(&DAT_3fccbcd0,&DAT_3fccae10,&DAT_3fccaf50,0x79,&DAT_3fccb314);
    iVar7 = 0;
    do {
      iVar12 = 0;
      iVar9 = 0x50;
      pcVar4 = frame.pcStack_9c;
      psVar10 = psVar3;
      do {
        cVar6 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        iVar12 = iVar12 + (int)(short)cVar6 * (int)*psVar10;
        psVar10 = psVar10 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      if (iVar12 != *frame.piStack_98) goto LAB_4201b169;
      iVar7 = iVar7 + 0x50;
      frame.piStack_98 = frame.piStack_98 + 1;
      frame.pcStack_9c = frame.pcStack_9c + 0x50;
    } while (iVar7 != 0x25d0);
    uVar15 = uVar15 & 0xffffcfff;
    memset(&DAT_3fccae60,0,0x50);
    uVar15 = uVar15 & 0xffffcfff;
    memset(&DAT_3fccae10,0,0x50);
    iVar7 = 0x50;
    do {
      sVar5 = *psVar3;
      psVar3 = psVar3 + 1;
      *frame.puStack_84 = (char)((ushort)sVar5 >> 8);
      *frame.pcStack_88 = (char)sVar5 + -0x80;
      frame.puStack_84 = frame.puStack_84 + 1;
      frame.pcStack_88 = frame.pcStack_88 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    uVar15 = uVar15 & 0xffffcfff;
    fw_sub_40381d28__gh_args4(&DAT_3fccbc80,&DAT_3fccae60,&DAT_3fccaf50,1);
    uVar15 = uVar15 & 0xffffcfff;
    fw_sub_40381d94__gh_args5(&DAT_3fccbc80,&DAT_3fccae10,&DAT_3fccaf50,1,&DAT_3fccb310);
    iVar7 = 0;
    iVar9 = 0x4f;
    while( true ) {
      cVar6 = *frame.pcStack_94;
      frame.pcStack_94 = frame.pcStack_94 + 1;
      iVar7 = iVar7 + (int)(short)cVar6 * (int)*frame.psStack_8c;
      frame.psStack_8c = frame.psStack_8c + 1;
      if (iVar9 == 0 || (bool)((byte)(uVar15 >> 4) & 1)) break;
      iVar9 = iVar9 + -1;
    }
    DAT_3fca614c = (uint)(DAT_3fccaf50 == iVar7);
  }
  else {
LAB_4201b169:
    DAT_3fca614c = 0;
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4201b5d4. 0 conflicting call view(s).
 * SHA-256 467078402122771aeed2c06ef8271bde89066a4822451b3f31631d9ed125ba28 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b5d4 FUN_4201b5d4 */

void fw_sub_4201b5d4(
    undefined1 param_1, int param_2, uint param_3, uint param_4, code *param_5,
    undefined4 param_6)
{
  undefined1 uVar1;
  size_t __n;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  param_4 = param_4 & 0xffff;
  iVar5 = (param_4 < 0x200) * param_4 + (uint)(param_4 >= 0x200) * 0x200;
  uVar3 = (uint)(iVar5 == 0) + (uint)(iVar5 != 0) * iVar5;
  uVar1 = (undefined1)(param_3 >> 8);
  param_3 = param_3 & 0xffff;
  uVar2 = 0;
  do {
    uVar4 = param_3 - uVar2 & 0xffff;
    __n = (uVar4 < uVar3) * uVar4 + (uVar4 >= uVar3) * uVar3;
    DAT_3fcd4ba1 = (undefined1)param_3;
    DAT_3fcd4ba4 = (ushort)(uVar2 >> 8) | (short)__n * 0x100;
    DAT_3fcd4ba3 = (undefined1)uVar2;
    DAT_3fcd4ba6 = (undefined1)(__n >> 8);
    DAT_3fcd4ba0 = param_1;
    DAT_3fcd4ba2 = uVar1;
    if (__n != 0) {
      memcpy(&DAT_3fcd4ba7,(void *)(param_2 + uVar2),__n);
    }
    (*param_5)(&DAT_3fcd4ba0,__n + 7 & 0xffff,param_6);
    uVar2 = __n + uVar2 & 0xffff;
  } while (uVar2 < param_3);
  return;
}

/* Native entry 0x4201b658. 0 conflicting call view(s).
 * SHA-256 85ea95ec26c0c9e6d02a823dbcf975315fb721f4426bf33356174daeeab89d09 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b658 FUN_4201b658 */

void fw_sub_4201b658(code *param_1, undefined4 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      undefined4 uStack_2c;
      undefined2 uStack_28;
      undefined1 uStack_26;
      byte pad_1_iStack_24[1];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  frame.uStack_2c = 6;
  frame.uStack_28 = 0;
  frame.uStack_26 = 0;
  (*param_1)(&frame.uStack_2c,7,param_2);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4201b6f4. 1 conflicting call view(s).
 * SHA-256 641adb28a6be12a932207758c69f829d758af5a38ef4c22890ecfc841a6fa3d9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b6f4 FUN_4201b6f4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_log_watchdog_subscription(void)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = fw_esp_task_wdt_add(0);
  if (iVar1 != 0) {
    uVar2 = fw_esp_log_timestamp();
    uVar3 = fw_pcTaskGetName(0);
    fw_esp_log__gh_args7(1,&DAT_3c0439f0,"E (%lu) %s: %s unwatched (err 0x%x)\n",uVar2,&DAT_3c0439f0,uVar3,
                 iVar1);
  }
  return;
}

/* Native entry 0x4201b750. 0 conflicting call view(s).
 * SHA-256 9d55b29a9b3ef2ae547d443a5c907e22b794f61ab607b3ef944d11d60570aa05 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b750 FUN_4201b750 */

undefined4 fw_sub_4201b750(undefined4 *param_1, int param_2, void *param_3, uint *param_4)
{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;

  cVar1 = *(char *)(param_1 + 3);
  *param_4 = 0;
  uVar3 = 0x10;
  if (cVar1 == '\0') {
    if (param_2 - 1U < 0xf0000) {
      uVar2 = (**(code **)*param_1)(param_1[2],param_2);
      if (uVar2 == 0xfffffc18) {
        uVar3 = 0x11;
      }
      else if (uVar2 == 0xfffffc17) {
        uVar3 = 0x1b;
      }
      else if (uVar2 == 0xfffffc16) {
        uVar3 = 0x1c;
      }
      else {
        *(undefined1 *)((int)param_1 + 0xd) = 0;
        if (uVar2 == 0) {
          (**(code **)param_1[1])(param_1[2]);
          memcpy((void *)((int)param_1 + 0x1d),param_3,0x20);
          uVar2 = (uint)*(byte *)(param_1 + 7);
          if (uVar2 == 0) {
            uVar2 = 0x10;
          }
          *(undefined1 *)(param_1 + 3) = 1;
          param_1[4] = param_2;
          param_1[5] = 0;
          param_1[6] = 0;
          *param_4 = uVar2;
          uVar3 = 1;
        }
        else {
          *param_4 = uVar2;
          uVar3 = 0x14;
        }
      }
    }
    else {
      uVar3 = 0x12;
      *param_4 = 0xf0000;
    }
  }
  return uVar3;
}

/* Native entry 0x4201b7e8. 0 conflicting call view(s).
 * SHA-256 8e06cbae375906e4fda660c908f0ed31848ab246791da1588bf789c0c5ab12bc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b7e8 FUN_4201b7e8 */

undefined4 fw_sub_4201b7e8(int *param_1, int *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_44[4];
      undefined1 auStack_44[32];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;

  memw();
  iVar2 = param_1[3];
  memw();
  frame.local_24 = DAT_3fcb3174;
  *param_2 = 0;
  if ((char)iVar2 != '\0') {
    if (param_1[5] == param_1[4]) {
      iVar2 = (**(code **)(param_1[1] + 8))(param_1[2],frame.auStack_44);
      if ((iVar2 == 0) ||
         (iVar2 = memcmp(frame.auStack_44,(void *)((int)param_1 + 0x1d),0x20), iVar2 != 0)) {
        if ((((char)param_1[3] != '\0') || (*(char *)((int)param_1 + 0xd) != '\0')) &&
           (*(code **)(*param_1 + 0xc) != (code *)0x0)) {
          (**(code **)(*param_1 + 0xc))(param_1[2]);
        }
        *(undefined2 *)(param_1 + 3) = 0;
        uVar1 = 0x15;
        goto LAB_4201b89c;
      }
      iVar2 = (**(code **)(*param_1 + 8))(param_1[2]);
      *(undefined2 *)(param_1 + 3) = 0;
      if (iVar2 != -1000) {
        if (iVar2 == 0) {
          *(undefined1 *)((int)param_1 + 0xd) = 1;
          *param_2 = param_1[4];
          uVar1 = 3;
        }
        else {
          *param_2 = iVar2;
          uVar1 = 0x16;
        }
        goto LAB_4201b89c;
      }
      *param_2 = 0;
    }
    else {
      pcVar3 = *(code **)(*param_1 + 0xc);
      *param_2 = param_1[4] - param_1[5];
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(param_1[2]);
      }
      *(undefined2 *)(param_1 + 3) = 0;
    }
  }
  uVar1 = 0x1a;
LAB_4201b89c:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4201b9ec. 0 conflicting call view(s).
 * SHA-256 1d7f153457b1585127b7be530226f50a0d4345aff7592e4ce123d73c9504d46d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201b9ec FUN_4201b9ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_sub_4201b9ec(undefined4 param_1, void *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  memset(param_2,0,0x20);
  bVar1 = DAT_3fcd5c90;
  if (DAT_3fcd5c90 != 0) {
    frame.iStack_28 = 0;
    iVar2 = fw_psa_hash_finish(&DAT_3fcd5c94,param_2,0x20,&frame.iStack_28);
    if (iVar2 == 0) {
      DAT_3fcd5c90 = 0;
      if (frame.iStack_28 == 0x20) goto LAB_4201ba50;
    }
    else {
      fw_psa_hash_abort(&DAT_3fcd5c94);
    }
    DAT_3fcd5c90 = 0;
    memset(param_2,0,0x20);
  }
  bVar1 = 0;
LAB_4201ba50:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return bVar1;
}

/* Native entry 0x4201ba68. 0 conflicting call view(s).
 * SHA-256 9c80b80da520f7f1995023f7086b76843ad049691f6d04c6efdccc561d5e0121 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ba68 FUN_4201ba68 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4201ba68(void)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  if (DAT_3fcd5c90 != '\0') {
    uVar3 = 0;
    fw_psa_hash_abort(&DAT_3fcd5c94);
  }
  puVar1 = &DAT_3fcd5c94;
  iVar2 = 0x17;
  while( true ) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0 || (bool)((byte)(uVar3 >> 4) & 1)) break;
    iVar2 = iVar2 + -1;
  }
  iVar2 = fw_psa_hash_setup(&DAT_3fcd5c94,0x2000009);
  DAT_3fcd5c90 = iVar2 == 0;
  return;
}

/* Native entry 0x4201baa4. 0 conflicting call view(s).
 * SHA-256 ec7877bf431b98b35c673fe6e4e8db08cc88ae48d940e94d2f2b90d93cecfda9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201baa4 FUN_4201baa4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4201baa4(void)
{
  if (DAT_3fcd5cf4 != '\0') {
    fw_esp_ota_abort(DAT_3fcd5d00);
    DAT_3fcd5cf4 = '\0';
  }
  DAT_3fcd5cf8 = 0;
  if (DAT_3fcd5c90 != '\0') {
    fw_psa_hash_abort(&DAT_3fcd5c94);
    DAT_3fcd5c90 = '\0';
  }
  return;
}

/* Native entry 0x4201bae4. 0 conflicting call view(s).
 * SHA-256 f1e7475a49592883d2defcf11f6737099e87ba440c659fdf28ed44ff1c6cb25a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201bae4 FUN_4201bae4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4201bae4(undefined4 param_1, undefined4 param_2, undefined2 param_3)
{
  if (DAT_3fcd5c90 != '\0') {
    fw_psa_hash_update(&DAT_3fcd5c94,param_2,param_3);
  }
  return;
}

/* Native entry 0x4201bb5c. 3 conflicting call view(s).
 * SHA-256 318bbcd04a76b51adb748518df725badcbf1faff3486a856da77ed1c469b1d21 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201bb5c FUN_4201bb5c */

int fw_ota_select_boot_image(void)
{
  int iVar1;
  undefined4 uVar2;

  if (DAT_3fcd5cf8 == 0) {
    iVar1 = -1000;
  }
  else {
    fw_xPortEnterCriticalTimeout(&DAT_3fca6178,0xffffffff);
    if (DAT_3fcd5c84 == 0) {
      DAT_3fcd5c84 = fw_xQueueCreateMutexStatic__gh_args2_r32(1,&DAT_3fcd5c30);
    }
    fw_vPortExitCritical(&DAT_3fca6178);
    fw_xQueueSemaphoreTake(DAT_3fcd5c84,0xffffffff);
    iVar1 = fw_esp_ota_set_boot_partition(DAT_3fcd5cf8);
    fw_xPortEnterCriticalTimeout(&DAT_3fca6178,0xffffffff);
    if (DAT_3fcd5c84 == 0) {
      DAT_3fcd5c84 = fw_xQueueCreateMutexStatic__gh_args2_r32(1,&DAT_3fcd5c30);
    }
    fw_vPortExitCritical(&DAT_3fca6178);
    fw_xQueueGenericSend__gh_args3(DAT_3fcd5c84,0,0);
    if (iVar1 != 0) {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log(1,&DAT_3c043a1c,"E (%lu) %s: set boot %d\n",uVar2,&DAT_3c043a1c,iVar1);
    }
  }
  return iVar1;
}

/* Native entry 0x4201bbfc. 0 conflicting call view(s).
 * SHA-256 f8de58718de6540609b2357983d7e0d6c4c54038b989f0c3ff19d49cca06df77 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201bbfc FUN_4201bbfc */

undefined ** fw_get_4201bbfc(void)
{
  return &PTR_FUN_3c051d3c;
}

/* Native entry 0x4201bc04. 0 conflicting call view(s).
 * SHA-256 4e0a367f672b3c9c23a5fb8e4c3994e68f7b7ceed00fabce166b4ca72f9d2ce3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201bc04 FUN_4201bc04 */

undefined ** fw_get_4201bc04(void)
{
  return &PTR_FUN_3c051d30;
}

/* Native entry 0x4201bc0c. 3 conflicting call view(s).
 * SHA-256 68d2ca623a1aec42cc5c08206b41eced5c371cdb1f2facee06f54a01f743ef6b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201bc0c FUN_4201bc0c */

void fw_sub_4201bc0c(undefined1 *param_1, undefined1 *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;

  frame.local_24 = DAT_3fcb3174;
  memw();
  *param_1 = 0xff;
  *param_2 = 0xff;
  memw();
  iVar1 = fw_esp_ota_get_running_partition();
  if (iVar1 != 0) {
    uVar2 = *(int *)(iVar1 + 8) - 0x10;
    if (uVar2 < 0x10) {
      *param_1 = (char)uVar2;
    }
    fw_xPortEnterCriticalTimeout(&DAT_3fca6178,0xffffffff);
    if (DAT_3fcd5c84 == 0) {
      DAT_3fcd5c84 = fw_xQueueCreateMutexStatic__gh_args2_r32(1,&DAT_3fcd5c30);
    }
    fw_vPortExitCritical(&DAT_3fca6178);
    fw_xQueueSemaphoreTake(DAT_3fcd5c84,0xffffffff);
    iVar1 = fw_sub_4201ded0(iVar1,&frame.uStack_28);
    fw_xPortEnterCriticalTimeout(&DAT_3fca6178,0xffffffff);
    if (DAT_3fcd5c84 == 0) {
      DAT_3fcd5c84 = fw_xQueueCreateMutexStatic__gh_args2_r32(1,&DAT_3fcd5c30);
    }
    fw_vPortExitCritical(&DAT_3fca6178);
    fw_xQueueGenericSend__gh_args3(DAT_3fcd5c84,0,0);
    if (iVar1 == 0) {
      if (frame.uStack_28 != 2) {
        if (frame.uStack_28 < 3) {
          if (frame.uStack_28 == 0) {
            *param_2 = 0;
          }
          else {
            *param_2 = 1;
          }
          goto LAB_4201bce0;
        }
        if ((frame.uStack_28 != 3) && (frame.uStack_28 != 4)) {
          frame.uStack_28 = 0xffffffff;
        }
      }
      *param_2 = (char)frame.uStack_28;
    }
  }
LAB_4201bce0:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4201bcf8. 0 conflicting call view(s).
 * SHA-256 f7fba0a714f706174cd0dc90dc114b1774dda6e47963305604458b34f4fec060 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201bcf8 FUN_4201bcf8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_ota_probation(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_39[7];
      undefined1 uStack_39;
      code *local_38;
      uint uStack_34;
      uint uStack_30;
      char *pcStack_2c;
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if ((DAT_3fcd5c8c == 0) && (uVar2 = (uint)DAT_3fcd5c88, uVar2 == 0)) {
    fw_sub_4201bc0c(&frame.uStack_39,&frame.local_38);
    if ((char)frame.local_38 == '\x01') {
      frame.local_38 = fw_ota_grace_timer_cb;
      frame.pcStack_2c = "ota_grace";
      frame.uStack_34 = uVar2;
      frame.uStack_30 = uVar2;
      frame.uStack_28 = uVar2;
      uVar3 = fw_esp_timer_create(&frame.local_38,&DAT_3fcd5c8c);
      if ((int)uVar3 == 0) {
        fw_esp_timer_start_once(DAT_3fcd5c8c,(int)((ulonglong)uVar3 >> 0x20),param_1 * 1000,
                     (int)((ulonglong)param_1 * 1000 >> 0x20));
        uVar1 = fw_esp_log_timestamp();
        fw_esp_log(2,&DAT_3c043a1c,"W (%lu) %s: image on probation, %u ms to confirm\n",uVar1,
                     &DAT_3c043a1c,param_1);
      }
      else {
        DAT_3fcd5c8c = 0;
      }
    }
    else {
      fw_xPortEnterCriticalTimeout(&DAT_3fca6180,0xffffffff);
      if (DAT_3fcd5c88 == 0) {
        DAT_3fcd5c88 = 1;
      }
      fw_vPortExitCritical(&DAT_3fca6180);
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4201bdd8. 6 conflicting call view(s).
 * SHA-256 8f40db41c3293d65a1fd7a9b8fec7336714c8d5bdcbc0ae3666160bb4fd8ce1c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201bdd8 FUN_4201bdd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_ota_confirm_image(void)
{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;

  if (DAT_3fcd5c8c != 0) {
    fw_esp_timer_stop__gh_args0();
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fca6180,0xffffffff);
  if (DAT_3fcd5c88 == '\0') {
    DAT_3fcd5c88 = '\x01';
    fw_vPortExitCritical(&DAT_3fca6180);
    if (DAT_3fcd5c8c != 0) {
      fw_esp_timer_delete__gh_args0();
      DAT_3fcd5c8c = 0;
    }
    fw_xPortEnterCriticalTimeout(&DAT_3fca6178,0xffffffff);
    if (DAT_3fcd5c84 == 0) {
      DAT_3fcd5c84 = fw_xQueueCreateMutexStatic__gh_args2_r32(1,&DAT_3fcd5c30);
    }
    fw_vPortExitCritical(&DAT_3fca6178);
    fw_xQueueSemaphoreTake(DAT_3fcd5c84,0xffffffff);
    iVar2 = fw_esp_ota_mark_app_valid_cancel_rollback();
    fw_xPortEnterCriticalTimeout(&DAT_3fca6178,0xffffffff);
    if (DAT_3fcd5c84 == 0) {
      DAT_3fcd5c84 = fw_xQueueCreateMutexStatic__gh_args2_r32(1,&DAT_3fcd5c30);
    }
    fw_vPortExitCritical(&DAT_3fca6178);
    fw_xQueueGenericSend__gh_args3(DAT_3fcd5c84,0,0);
    if (iVar2 == 0) {
      uVar3 = fw_esp_log_timestamp();
      fw_esp_log__gh_args5(3,&DAT_3c043a1c,"I (%lu) %s: image confirmed\n",uVar3,&DAT_3c043a1c);
    }
    else {
      uVar3 = fw_esp_log_timestamp();
      fw_esp_log(1,&DAT_3c043a1c,"E (%lu) %s: confirm failed %d; the next boot reverts\n",uVar3,
                   &DAT_3c043a1c,iVar2);
    }
    bVar1 = iVar2 == 0;
  }
  else {
    fw_vPortExitCritical(&DAT_3fca6180);
    bVar1 = false;
  }
  return bVar1;
}

/* Native entry 0x4201bed8. 1 conflicting call view(s).
 * SHA-256 84d20870914b3af6ee6a3bc4abb3a9a517c55535e0e193a894107c0b605a6010 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201bed8 FUN_4201bed8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4201bed8(void)
{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;

  iVar2 = DAT_3fcd5d08;
  memw();
  if (DAT_3fcd5d0c == '\0') {
    memw();
    if (DAT_3fcd5d10 == 2) {
      memw();
      fw_esp_timer_get_time();
      uVar4 = 100;
      goto LAB_4201bfaa;
    }
    if ((DAT_3fcd5d10 == 3) || (DAT_3fcd5d10 == 1)) {
      memw();
      if (DAT_3fcd5d10 == 3) {
        uVar7 = fw_esp_timer_get_time();
        uVar6 = 160000;
        bVar1 = true;
        uVar4 = 100;
      }
      else {
        uVar7 = fw_esp_timer_get_time();
        uVar6 = 0xa2990;
        uVar4 = 100;
        bVar1 = false;
      }
      goto LAB_4201bf8e;
    }
    memw();
    fw_esp_timer_get_time();
  }
  else {
    memw();
    memw();
    uVar4 = (uint)DAT_3fcd5d04;
    uVar7 = fw_esp_timer_get_time();
    if (iVar2 == 1) goto LAB_4201bfaa;
    if (iVar2 == 2) {
      uVar6 = 0xa2990;
      bVar1 = false;
LAB_4201bf8e:
      uVar3 = __moddi3((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar6,0);
      uVar5 = 80000;
      if (!bVar1) {
        uVar5 = 0x514c8;
      }
      if (uVar3 < uVar5) goto LAB_4201bfaa;
    }
  }
  uVar4 = 0;
LAB_4201bfaa:
  if (DAT_3fca6188 != uVar4) {
    uVar3 = uVar4;
    if (DAT_3fca618c == '\0') {
      uVar3 = 0xff - uVar4;
    }
    DAT_3fca6188 = uVar4;
    fw_ledc_set_duty(0,0,uVar3);
    fw_ledc_update_duty__gh_args1(0);
  }
  return;
}

