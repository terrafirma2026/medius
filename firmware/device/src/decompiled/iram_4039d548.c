/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4039d548. 1 conflicting call view(s).
 * SHA-256 f19e6a6b4e28eb005ece3020dd9e7d154e676043a2705150b64f8b9ed24c4982 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039d548 FUN_4039d548 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4039d548(int param_1)
{
  longlong lVar1;
  undefined4 *in_a6 = gh_abi.at_4039d548_in_a6;
  longlong *plVar2;
  uint uVar3;
  longlong *plVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;

  uVar7 = 0;
  memset(in_a6,0,0x10);
  uVar7 = uVar7 & 0xffffcfff;
  fw_sub_4039cb30__gh_args1(param_1);
  plVar2 = (longlong *)(param_1 + 0x7c8);
  iVar6 = 3;
  plVar4 = plVar2;
  while( true ) {
    uVar5 = (int)*plVar4 + 0x423fffff;
    uVar3 = (uint)(uVar5 < 0x423fffff) + *(int *)((int)plVar4 + 4) + 0xf;
    if ((0x1e < uVar3) || ((uVar3 == 0x1e && (0x847ffffe < uVar5)))) break;
    plVar4 = plVar4 + 1;
    if (iVar6 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) {
      return 0;
    }
    iVar6 = iVar6 + -1;
  }
  do {
    lVar1 = *plVar2;
    lVar8 = __divdi3((int)*plVar2,*(undefined4 *)((int)plVar2 + 4),0x42400000,0xf);
    *in_a6 = (int)lVar8;
    *plVar2 = lVar8 * -0xf42400000 + lVar1;
    plVar2 = plVar2 + 1;
    in_a6 = in_a6 + 1;
  } while (plVar2 != (longlong *)(param_1 + 0x7e8));
  return 1;
}

/* Native entry 0x4039d5dc. 0 conflicting call view(s).
 * SHA-256 5bccce69549b68e2f2ebd5952bb57b2a63c0c385b7e9d22615b0c2738b952132 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039d5dc FUN_4039d5dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4039d5dc(undefined4 param_1)
{
  int iVar1;

  iVar1 = DAT_3fcc68c8;
  memw();
  memw();
  fw_sub_4039d548(param_1);
  memw();
  memw();
  if (iVar1 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4039d614. 0 conflicting call view(s).
 * SHA-256 68a09f4c1d6520a08d565841e4daafb1bb448af5d032e7f7777b73d2cbdef3dd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039d614 FUN_4039d614 */

void fw_sub_4039d614(
    char *param_1, char param_2, undefined4 param_3, undefined4 param_4,
    uint *param_5, void *param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xe0. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_dc[4];
      uint uStack_dc;
      int iStack_d8;
      byte pad_1_local_a8[44];
      uint local_a8[33];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  ushort uVar5;
  ushort uVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  ulonglong uVar11;
  longlong lVar12;
  uint uVar13;
  char *pcVar14;
  char cVar15;
  uint uVar16;
  size_t __n;
  int iVar17;
  byte bVar18;
  uint *puVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  char cVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  longlong lVar32;
  ulonglong uVar33;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  __n = 0x10;
  if (param_2 != '\x03') {
    __n = 0xc;
  }
  puVar19 = frame.local_a8;
  iVar30 = 0x1f;
  while( true ) {
    *puVar19 = 0;
    puVar19 = puVar19 + 1;
    if (iVar30 == 0) break;
    iVar30 = iVar30 + -1;
  }
  uVar31 = 0;
  memset(param_6,0,__n);
  if (param_1[0x600] != 0) {
    frame.uStack_dc = 0;
    pcVar14 = param_1;
    do {
      bVar10 = false;
      cVar15 = pcVar14[0x1c];
      if (cVar15 != '\0') {
        cVar27 = *pcVar14;
        cVar1 = pcVar14[0x14];
        cVar2 = pcVar14[0x15];
        uVar5 = *(ushort *)(pcVar14 + 0x16);
        cVar3 = pcVar14[0x18];
        cVar4 = pcVar14[0x19];
        uVar6 = *(ushort *)(pcVar14 + 0x1a);
        do {
          bVar18 = 0;
          uVar29 = (uint)uVar6;
          uVar13 = (uint)uVar5;
          bVar7 = cVar4 != '\x02';
          bVar9 = uVar29 < __n;
          bVar8 = param_2 != cVar3;
          if ((cVar2 == '\x02') && (param_2 == cVar1)) {
            if (uVar13 < __n) {
              if (cVar27 != '\x02') {
                bVar18 = 3;
                if (*(int *)(pcVar14 + 8) != 0) {
                  if (bVar10) {
                    cVar15 = pcVar14[0x15];
                  }
                  else {
                    cVar15 = pcVar14[0x19];
                  }
                  bVar18 = 3;
                  if ((cVar15 == '\0') && (bVar18 = 2, 0 < *(int *)(pcVar14 + 8))) {
                    bVar18 = 1;
                  }
                }
              }
              *(byte *)((int)param_6 + uVar13) = bVar18 | *(byte *)((int)param_6 + uVar13);
              cVar15 = pcVar14[0x1c];
              if (!bVar9 || (bVar7 || bVar8)) goto LAB_4039d6bd;
              if (cVar1 == '\x03') {
LAB_4039da1e:
                iVar30 = *(int *)(param_1 + uVar13 * 4 + 0x690);
                if (bVar10) goto LAB_4039d7b4;
LAB_4039da2d:
                lVar32 = (longlong)iVar30 * (longlong)*(int *)(pcVar14 + 0xc);
                iVar17 = (int)((ulonglong)lVar32 >> 0x20);
                uVar13 = iVar30 * *(int *)(pcVar14 + 0xc);
              }
              else {
LAB_4039d79d:
                if (0xb < uVar13) goto LAB_4039d982;
                iVar30 = *(int *)(param_1 + uVar13 * 4 + 0x6d0);
                if (!bVar10) goto LAB_4039da2d;
LAB_4039d7b4:
                lVar32 = (longlong)iVar30 * (longlong)*(int *)(pcVar14 + 0x24);
                iVar17 = (int)((ulonglong)lVar32 >> 0x20);
                uVar13 = iVar30 * *(int *)(pcVar14 + 0x24);
              }
              if (lVar32 < 0) {
                iVar17 = -(uint)(0x8000 < uVar13) - iVar17;
                uVar20 = iVar17 >> 0x1f & 0xffff;
                uVar13 = uVar20 - (uVar13 - 0x8000);
                iVar17 = iVar17 + (uint)(uVar13 < uVar20);
                iVar22 = -(iVar17 >> 0x10);
                iVar30 = (int)(CONCAT44(iVar17,uVar13) >> 0x10);
                iVar21 = -iVar30;
                iVar17 = iVar22 + -1;
                if (iVar30 == 0) {
                  iVar17 = iVar22;
                }
              }
              else {
                if (uVar13 + 0x8000 < 0x8000) {
                  iVar17 = iVar17 + 1;
                }
                iVar21 = (int)(CONCAT44(iVar17,uVar13 + 0x8000) >> 0x10);
                iVar17 = iVar17 >> 0x10;
              }
            }
            else {
              if (!bVar9 || (bVar7 || bVar8)) goto LAB_4039d6bd;
              if (cVar1 == '\x03') {
LAB_4039da16:
                if (uVar13 < 0x10) goto LAB_4039da1e;
              }
LAB_4039d982:
              iVar21 = 0;
              iVar17 = 0;
            }
            uVar23 = frame.local_a8[uVar29 * 2];
            uVar13 = frame.local_a8[uVar29 * 2 + 1];
            uVar20 = uVar23 + iVar21;
            frame.local_a8[uVar29 * 2] = uVar20;
            frame.local_a8[uVar29 * 2 + 1] = uVar13 + iVar17 + (uint)(uVar20 < uVar23);
          }
          else if (bVar9 && (!bVar7 && !bVar8)) {
            if (cVar2 == '\0') {
              uVar31 = uVar31 & 0xffffcfff;
              iVar30 = fw_sub_4039dc2c(param_1,cVar1,uVar13);
              if (iVar30 == 0) {
                iVar17 = 0;
                iVar30 = 0;
              }
              else if (bVar10) {
                iVar30 = *(int *)(pcVar14 + 0x24);
                iVar17 = iVar30 >> 0x1f;
              }
              else {
                iVar30 = *(int *)(pcVar14 + 0xc);
                iVar17 = iVar30 >> 0x1f;
              }
              uVar23 = frame.local_a8[uVar29 * 2];
              uVar13 = frame.local_a8[uVar29 * 2 + 1];
              uVar20 = uVar23 + iVar30;
              cVar15 = pcVar14[0x1c];
              frame.local_a8[uVar29 * 2] = uVar20;
              frame.local_a8[uVar29 * 2 + 1] = uVar13 + iVar17 + (uint)(uVar20 < uVar23);
            }
            else {
              if (cVar2 == '\x02') {
                if (cVar1 != '\x03') goto LAB_4039d79d;
                goto LAB_4039da16;
              }
              uVar16 = *(uint *)(param_1 + 0x790);
              uVar31 = uVar31 & 0xffffcfff;
              lVar32 = __divdi3(param_3,param_4,uVar16,0);
              uVar28 = (uint)((ulonglong)lVar32 >> 0x20);
              uVar23 = (int)lVar32 - 8;
              uVar20 = uVar28 - 1;
              if (uVar23 < 0xfffffff8) {
                uVar20 = uVar28;
              }
              frame.iStack_d8 = 0;
              uVar28 = 0;
              do {
                uVar26 = uVar28;
                if (-1 < (int)uVar20) {
                  uVar24 = *(uint *)(param_1 + 0x79c);
                  if (((int)uVar20 <= (int)uVar24) &&
                     ((uVar20 != uVar24 || (uVar23 <= *(uint *)(param_1 + 0x798))))) {
                    uVar25 = uVar20 + (uVar23 + 8 < 8);
                    if (((int)uVar24 <= (int)uVar25) &&
                       ((uVar24 != uVar25 || (*(uint *)(param_1 + 0x798) <= uVar23 + 8)))) {
                      uVar26 = uVar28 + *(int *)(param_1 +
                                                (uVar13 * 9 +
                                                 (((uVar23 & 0x3fffffff) +
                                                   ((uint)(CONCAT44(uVar20,uVar23) >> 0x1e) &
                                                   0x3fffffff) + (uVar20 >> 0x1c)) -
                                                 ((int)uVar20 >> 0x1f)) % 9 +
                                                 ((int)uVar20 >> 0x1f & 0xfffffff8U) + 0x1c0) * 4);
                      frame.iStack_d8 = (uint)(uVar26 < uVar28) +
                                  frame.iStack_d8 +
                                  (*(int *)(param_1 +
                                           (uVar13 * 9 +
                                            (((uVar23 & 0x3fffffff) +
                                              ((uint)(CONCAT44(uVar20,uVar23) >> 0x1e) & 0x3fffffff)
                                             + (uVar20 >> 0x1c)) - ((int)uVar20 >> 0x1f)) % 9 +
                                            ((int)uVar20 >> 0x1f & 0xfffffff8U) + 0x1c0) * 4) >>
                                  0x1f);
                    }
                  }
                }
                uVar24 = uVar23 + 1;
                uVar20 = (uVar24 < uVar23) + uVar20;
                uVar23 = uVar24;
                uVar28 = uVar26;
              } while (lVar32 != CONCAT44(uVar20,uVar24));
              uVar31 = uVar31 & 0xffffcfff;
              uVar33 = __divdi3(uVar26 * 1000000,
                                frame.iStack_d8 * 1000000 + (int)((ulonglong)uVar26 * 1000000 >> 0x20),
                                uVar16 << 3,uVar16 >> 0x1d);
              iVar30 = (int)(uVar33 >> 0x20);
              if ((longlong)uVar33 < -0x100000000) {
LAB_4039d998:
                uVar11 = 0xffffffff80000000;
                uVar33 = 0xffffffff80000000;
                if (bVar10) goto LAB_4039d934;
LAB_4039d9a0:
                uVar13 = *(uint *)(pcVar14 + 0xc);
                lVar12 = uVar11 * (longlong)(int)uVar13;
                lVar32 = uVar11 * (longlong)(int)uVar13;
                if (-1 < (int)(((int)uVar13 >> 0x1f) * (int)uVar11 + (int)(uVar11 >> 0x20) * uVar13
                              + (int)((ulonglong)uVar13 * (uVar11 & 0xffffffff) >> 0x20)))
                goto LAB_4039d94c;
LAB_4039d9b8:
                iVar30 = -(uint)(0x8000 < (uint)lVar12) - (int)((ulonglong)lVar12 >> 0x20);
                uVar13 = iVar30 >> 0x1f & 0xffff;
                uVar20 = uVar13 - ((uint)lVar12 - 0x8000);
                iVar30 = iVar30 + (uint)(uVar20 < uVar13);
                iVar22 = -(iVar30 >> 0x10);
                iVar17 = (int)(CONCAT44(iVar30,uVar20) >> 0x10);
                iVar30 = -iVar17;
                iVar21 = iVar22 + -1;
                if (iVar17 == 0) {
                  iVar21 = iVar22;
                }
              }
              else {
                if (iVar30 == -1) {
                  if (-1 < (int)uVar33) goto LAB_4039d998;
                }
                else if ((0xffffffff < (longlong)uVar33) || ((iVar30 == 0 && ((int)uVar33 < 0)))) {
                  uVar33 = 0x7fffffff;
                }
                uVar11 = uVar33;
                if (!bVar10) goto LAB_4039d9a0;
LAB_4039d934:
                lVar32 = uVar33 * (longlong)*(int *)(pcVar14 + 0x24);
                lVar12 = lVar32;
                if (lVar32 < 0) goto LAB_4039d9b8;
LAB_4039d94c:
                iVar17 = (int)((ulonglong)lVar32 >> 0x20);
                uVar13 = (int)lVar32 + 0x8000;
                if (uVar13 < 0x8000) {
                  iVar17 = iVar17 + 1;
                }
                iVar30 = (int)(CONCAT44(iVar17,uVar13) >> 0x10);
                iVar21 = iVar17 >> 0x10;
              }
              uVar23 = frame.local_a8[uVar29 * 2];
              uVar20 = frame.local_a8[uVar29 * 2 + 1];
              uVar13 = uVar23 + iVar30;
              cVar15 = pcVar14[0x1c];
              frame.local_a8[uVar29 * 2] = uVar13;
              frame.local_a8[uVar29 * 2 + 1] = uVar20 + iVar21 + (uint)(uVar13 < uVar23);
            }
          }
LAB_4039d6bd:
          if (((cVar15 == '\0') || (*pcVar14 != '\x01')) || (bVar10)) break;
          cVar4 = pcVar14[0x15];
          cVar3 = pcVar14[0x14];
          uVar6 = *(ushort *)(pcVar14 + 0x16);
          cVar1 = pcVar14[0x18];
          cVar2 = pcVar14[0x19];
          uVar5 = *(ushort *)(pcVar14 + 0x1a);
          bVar10 = true;
          cVar27 = '\x01';
        } while( true );
      }
      frame.uStack_dc = frame.uStack_dc + 1;
      pcVar14 = pcVar14 + 0x30;
    } while (frame.uStack_dc < (byte)param_1[0x600]);
  }
  uVar13 = __n * 4 - 4 >> 2;
  puVar19 = frame.local_a8;
  do {
    uVar29 = puVar19[1];
    uVar20 = *puVar19;
    if ((int)uVar29 < 1) {
      if (uVar29 == 0) {
        uVar29 = 0x7fffffff;
        if (uVar20 < 0x80000000) goto LAB_4039d70a;
      }
      else if (((int)uVar29 < -1) || ((uVar29 == 0xffffffff && (-1 < (int)uVar20)))) {
        uVar29 = 0x80000000;
      }
      else {
LAB_4039d70a:
        uVar29 = uVar20;
      }
    }
    else {
      uVar29 = 0x7fffffff;
    }
    *param_5 = uVar29;
    puVar19 = puVar19 + 2;
    param_5 = param_5 + 1;
    if (uVar13 == 0 || (bool)((byte)(uVar31 >> 4) & 1)) {
      memw();
      memw();
      if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return;
    }
    uVar13 = uVar13 - 1;
  } while( true );
}

/* Native entry 0x4039da5c. 0 conflicting call view(s).
 * SHA-256 1b5d0fa96078f175601e743071069f65491c1db4ba4401b5d09d3b244fc1e130 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039da5c FUN_4039da5c */

bool fw_sub_4039da5c(char *param_1, char *param_2, int param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint uStack_28;
      byte pad_1_bStack_23[1];
      byte bStack_23;
      short sStack_22;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  int iVar6;

  frame.uStack_28 = (uint)(byte)param_1[0x600];
  if (frame.uStack_28 == 0) {
    return false;
  }
  cVar2 = *param_1;
  iVar3 = 0;
  frame.bStack_23 = (byte)(param_4 >> 8);
  frame.sStack_22 = (short)(param_4 >> 0x10);
  iVar6 = 0;
  pcVar4 = param_1;
  if (cVar2 == '\x01') goto LAB_4039daa5;
  do {
    if (pcVar4[0x1e] != '\0') {
      if (param_2 != pcVar4) break;
      if (param_3 != 0) break;
    }
LAB_4039da8b:
    while( true ) {
      iVar6 = iVar6 + 1;
      pcVar4 = pcVar4 + 0x30;
      iVar3 = iVar3 + 0x30;
      frame.uStack_28 = frame.uStack_28 - 1;
      if (frame.uStack_28 == 0) {
        return false;
      }
      cVar2 = *pcVar4;
      if (cVar2 != '\x01') break;
LAB_4039daa5:
      if (param_1[iVar6 * 0x30 + 0x1e] == '\0') goto LAB_4039dafc;
      if ((param_2 != pcVar4) || (param_3 != 0)) goto LAB_4039dac8;
      if (param_1[iVar6 * 0x30 + 0x1f] != '\0') goto LAB_4039db0c;
    }
  } while( true );
LAB_4039dac8:
  pbVar5 = (byte *)(param_1 + iVar3 + 0x18);
  bVar1 = pbVar5[1] == frame.bStack_23 && (uint)*pbVar5 == (param_4 & 0xff);
  if (*(short *)(pbVar5 + 2) == frame.sStack_22 && bVar1) {
    return *(short *)(pbVar5 + 2) == frame.sStack_22 && bVar1;
  }
  if (cVar2 == '\x01') {
LAB_4039dafc:
    if ((param_1[iVar6 * 0x30 + 0x1f] != '\0') && ((param_2 != pcVar4 || (param_3 != 1)))) {
LAB_4039db0c:
      bVar1 = pcVar4[0x15] == frame.bStack_23 && (uint)(byte)pcVar4[0x14] == (param_4 & 0xff);
      if (*(short *)(pcVar4 + 0x16) == frame.sStack_22 && bVar1) {
        return *(short *)(pcVar4 + 0x16) == frame.sStack_22 && bVar1;
      }
    }
  }
  goto LAB_4039da8b;
}

/* Native entry 0x4039db50. 0 conflicting call view(s).
 * SHA-256 7e4ad08154179793944c542595caaab59772b0bdc5eaaecab209b6d6324da62d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039db50 FUN_4039db50 */

void fw_sub_4039db50(char *param_1, uint param_2)
{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  char *pcVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  bVar1 = param_1[0x600];
  param_1[0x602] = '\x01';
  if (bVar1 != 0) {
    pcVar4 = param_1;
    do {
      if (pcVar4[0x1c] != '\0') {
        uVar6 = (uint)(byte)pcVar4[0x14];
        if ((param_2 == uVar6) && (pcVar4[0x15] == '\x02')) {
          uVar2 = *(ushort *)(pcVar4 + 0x16);
          cVar5 = pcVar4[0x19];
          bVar3 = false;
          goto LAB_4039db99;
        }
        bVar3 = false;
        while (*pcVar4 == '\x01') {
          while( true ) {
            if (((bVar3) || (uVar6 = (uint)(byte)pcVar4[0x18], pcVar4[0x19] != '\x02')) ||
               (param_2 != uVar6)) goto LAB_4039db89;
            uVar2 = *(ushort *)(pcVar4 + 0x1a);
            bVar3 = true;
            cVar5 = pcVar4[0x15];
LAB_4039db99:
            uVar8 = (uint)uVar2;
            if (cVar5 != '\0') break;
            if (uVar6 == 3) {
              if (0xf < uVar8) goto LAB_4039dc15;
              uVar6 = *(uint *)(param_1 + uVar8 * 4 + 0x690);
              iVar7 = (int)uVar6 >> 0x1f;
            }
            else if (uVar8 < 0xc) {
              uVar6 = *(uint *)(param_1 + uVar8 * 4 + 0x6d0);
              iVar7 = (int)uVar6 >> 0x1f;
            }
            else {
LAB_4039dc15:
              uVar6 = 0;
              iVar7 = 0;
            }
            uVar8 = *(uint *)(pcVar4 + 8);
            if ((int)uVar8 < 0) {
              iVar7 = -iVar7;
              if (uVar6 != 0) {
                iVar7 = iVar7 + -1;
              }
              uVar6 = -uVar6;
            }
            if ((int)uVar8 < 1) {
              uVar8 = -uVar8;
            }
            if (pcVar4[0x1d] == '\0') {
              iVar9 = 0;
              if (-1 < iVar7) goto LAB_4039dc05;
LAB_4039dbdf:
              cVar5 = '\0';
            }
            else {
              iVar9 = (int)((ulonglong)uVar8 * 0xf >> 0x20);
              iVar7 = (int)(CONCAT44(iVar7,uVar6) >> 0x1c);
              uVar8 = uVar8 * 0xf;
              uVar6 = uVar6 << 4;
              if (iVar7 < iVar9) goto LAB_4039dbdf;
LAB_4039dc05:
              cVar5 = '\x01';
              if ((iVar9 == iVar7) && (uVar6 < uVar8)) {
                cVar5 = '\0';
              }
            }
            pcVar4[0x1d] = cVar5;
            if (*pcVar4 != '\x01') goto LAB_4039db89;
          }
        }
      }
LAB_4039db89:
      pcVar4 = pcVar4 + 0x30;
    } while (pcVar4 != param_1 + (uint)bVar1 * 0x30);
  }
  return;
}

/* Native entry 0x4039dc2c. 0 conflicting call view(s).
 * SHA-256 ca0b52fc82e20fdf44b7744d11c239a16d68349ea008ad0519f0a022ee2915ae */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039dc2c FUN_4039dc2c */

uint fw_sub_4039dc2c(int param_1, uint param_2, uint param_3)
{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;

  if (param_2 != 2) {
    if (param_2 < 3) {
      if (param_2 == 0) {
        return (int)(uint)*(ushort *)(param_1 + 0x61a) >> (param_3 & 0x1f) & 1;
      }
      return *(uint *)(param_1 + (param_3 >> 5 & 7) * 4 + 0x61c) >> (param_3 & 0x1f) & 1;
    }
    if (param_2 == 3) {
      uVar4 = *(uint *)(param_1 + 0x684);
      uVar2 = *(uint *)(param_1 + 0x680);
    }
    else {
      if (param_2 != 5) {
        return 0;
      }
      uVar4 = *(uint *)(param_1 + 0x68c);
      uVar2 = *(uint *)(param_1 + 0x688);
    }
    uVar2 = (uVar4 * 2 << 0x20 - (0x20 - ((param_3 ^ 0xffffffff) & 0x1f))) +
            (uVar2 >> (param_3 & 0x1f));
    if ((param_3 >> 5 & 1) != 0) {
      uVar2 = uVar4 >> (param_3 & 0x1f);
    }
    return uVar2 & 1;
  }
  puVar3 = (ushort *)(param_1 + 0x65c);
  iVar5 = 7;
  while( true ) {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    if (uVar1 == param_3) {
      return 1;
    }
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  return 0;
}

/* Native entry 0x4039dcc0. 0 conflicting call view(s).
 * SHA-256 01e78b61e4806047c8a289f39e3d07dc20aa30b5cf651575b2cc85f66df057c2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039dcc0 FUN_4039dcc0 */

void fw_leaf_4039dcc0_merge_flags(int param_1, uint param_2, undefined2 param_3)
{
  ushort uVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;

  if (param_2 < 9) {
    *(undefined2 *)((param_2 + 0x300) * 2 + param_1 + 8) = param_3;
    *(undefined1 *)(param_1 + 0x602) = 1;
    puVar2 = (ushort *)(param_1 + 0x608);
    uVar3 = 0;
    iVar4 = 8;
    while( true ) {
      uVar1 = *puVar2;
      puVar2 = puVar2 + 1;
      uVar3 = uVar3 | uVar1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
    }
    *(ushort *)(param_1 + 0x61a) = uVar3;
  }
  return;
}

/* Native entry 0x4039dcf4. 0 conflicting call view(s).
 * SHA-256 1f99d74f2c8fda6aa5c333862ad2e732bb4c4b67b6e52b4126a3c3ca8cdd24dc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039dcf4 FUN_4039dcf4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_leaf_4039dcf4_merge_mask(int param_1, uint *param_2)
{
  uint *puVar1;
  uint uVar2;
  int iVar3;

  puVar1 = (uint *)(param_1 + 0x61c);
  iVar3 = 7;
  while( true ) {
    uVar2 = *param_2;
    param_2 = param_2 + 1;
    *puVar1 = uVar2 | puVar1[8];
    puVar1 = puVar1 + 1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
  }
  *(undefined1 *)(param_1 + 0x602) = 1;
  return;
}

/* Native entry 0x4039dd18. 0 conflicting call view(s).
 * SHA-256 c811ec65eefa876be3e737a719057e943c73f224bcfe0375f441955e1806614b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039dd18 FUN_4039dd18 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_leaf_4039dd18_publish_pair(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  *(undefined4 *)(param_1 + 0x688) = param_3;
  *(undefined4 *)(param_1 + 0x68c) = param_4;
  *(undefined1 *)(param_1 + 0x602) = 1;
  return;
}

/* Native entry 0x4039dd2c. 0 conflicting call view(s).
 * SHA-256 04c7db53a34e6e5251dcc96ead6347dbf9c594c823db06a94382c7b1c874c645 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039dd2c FUN_4039dd2c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_sub_4039dd2c(char *param_1, char param_2, short param_3)
{
  char cVar1;
  char cVar2;
  short sVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  byte *pbVar7;

  pbVar7 = (byte *)(param_1 + 0x600);
  if (*pbVar7 != 0) {
    uVar6 = 0;
    do {
      if ((param_1[0x1c] != '\0') && (*param_1 != '\x02')) {
        cVar1 = param_1[0x14];
        cVar2 = param_1[0x15];
        sVar3 = *(short *)(param_1 + 0x16);
        bVar5 = false;
        while( true ) {
          bVar4 = cVar2 == '\0' && cVar1 == param_2;
          if (param_3 == sVar3 && bVar4) {
            return param_3 == sVar3 && bVar4;
          }
          if ((*param_1 != '\x01') || (bVar5)) break;
          cVar1 = param_1[0x18];
          cVar2 = param_1[0x19];
          sVar3 = *(short *)(param_1 + 0x1a);
          bVar5 = true;
        }
      }
      uVar6 = uVar6 + 1;
      param_1 = param_1 + 0x30;
    } while (uVar6 != *pbVar7);
  }
  return false;
}

/* Native entry 0x4039dda0. 0 conflicting call view(s).
 * SHA-256 afa44844124007d10169bf51f15113febc826caa7206d8431e2136ecd311a848 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039dda0 FUN_4039dda0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4039dda0(char *param_1, short *param_2, byte param_3, int param_4, uint param_5)
{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  short sVar4;
  bool bVar5;
  uint uVar6;
  byte bVar7;
  char *pcVar8;
  short *psVar9;

  if ((byte)param_1[0x600] != 0) {
    uVar6 = 0;
    pcVar8 = param_1 + (uint)(byte)param_1[0x600] * 0x30;
    do {
      if (param_1[0x1c] != '\0') {
        uVar3 = *(undefined2 *)(param_1 + 0x1a);
        cVar1 = param_1[0x14];
        sVar4 = *(short *)(param_1 + 0x16);
        cVar2 = param_1[0x18];
        bVar5 = false;
        do {
          if ((((cVar1 == '\x02') && (cVar2 == '\x02')) && (uVar6 < (param_5 & 0xff))) &&
             (param_3 != 0)) {
            bVar7 = 0;
            psVar9 = param_2;
            do {
              bVar7 = bVar7 + 1;
              if (*psVar9 == sVar4) {
                *(undefined2 *)(uVar6 * 2 + param_4) = uVar3;
                uVar6 = uVar6 + 1 & 0xff;
                break;
              }
              psVar9 = psVar9 + 1;
            } while (bVar7 < param_3);
          }
          if ((*param_1 != '\x01') || (bVar5)) break;
          uVar3 = *(undefined2 *)(param_1 + 0x16);
          cVar2 = param_1[0x14];
          sVar4 = *(short *)(param_1 + 0x1a);
          cVar1 = param_1[0x18];
          bVar5 = true;
        } while( true );
      }
      param_1 = param_1 + 0x30;
    } while (param_1 != pcVar8);
  }
  return;
}

/* Native entry 0x403a122c. 0 conflicting call view(s).
 * SHA-256 85ae97ccea0c0ce98d25b0556d2df7b23909c0fab5334b4a9917c50159c2f828 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a122c FUN_403a122c */

void fw_sub_403a122c(uint param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;

  uVar4 = fw_esp_timer_get_time();
  uVar1 = 1;
LAB_403a1241:
  do {
    if ((param_1 & 0xffff & 1U << ((byte)uVar1 & 0x1f)) != 0) {
      memw();
      uVar2 = (&USB_DIEPCTL0_REG)[(uVar1 & 0xffff) * 8];
      while ((int)uVar2 < 0) {
        uVar5 = fw_esp_timer_get_time();
        uVar2 = (uint)((uint)uVar5 < (uint)uVar4);
        uVar3 = (int)((ulonglong)uVar5 >> 0x20) - (int)((ulonglong)uVar4 >> 0x20);
        if (0 < (int)(uVar3 - uVar2)) break;
        if ((uVar3 == uVar2) && (999 < (uint)uVar5 - (uint)uVar4)) {
          uVar1 = uVar1 + 1;
          if (uVar1 == 0x10) {
            return;
          }
          goto LAB_403a1241;
        }
        memw();
        uVar2 = (&USB_DIEPCTL0_REG)[(uVar1 & 0xffff) * 8];
      }
    }
    uVar1 = uVar1 + 1;
    if (uVar1 == 0x10) {
      return;
    }
  } while( true );
}

/* Native entry 0x403a128c. 0 conflicting call view(s).
 * SHA-256 4af0394353700a74c66b51a6853b4e0911765a3fa7be025bab90f51d0e1758de */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a128c FUN_403a128c */

void fw_sub_403a128c(void)
{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;

  uVar7 = 0;
  pbVar5 = (byte *)&DAT_3fcd1ccc;
  iVar4 = 0;
  iVar6 = 5;
  while( true ) {
    if (pbVar5[6] == 0) {
      bVar1 = *pbVar5;
      memw();
      memw();
      (&DAT_3fcd1ce0)[iVar4 * 0x420] =
           (1U << 0x20 - (0x20 - ((int)(char)bVar1 >> 3 & 0x10U | bVar1 & 0xf)) & DAT_3fcd0234) != 0
      ;
    }
    iVar4 = iVar4 + 1;
    pbVar5 = pbVar5 + 0x420;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
  }
  uVar2 = 0;
  do {
    iVar4 = 0;
    iVar6 = 5;
    pcVar3 = (char *)&DAT_3fcd1ccc;
    while (((*pcVar3 == '\0' || (pcVar3[6] != '\0')) || (uVar2 != (byte)pcVar3[2]))) {
      iVar4 = iVar4 + 1;
      pcVar3 = pcVar3 + 0x420;
      if (iVar6 == 0 || (bool)((byte)(uVar7 >> 4) & 1)) {
        return;
      }
      iVar6 = iVar6 + -1;
    }
    uVar7 = uVar7 & 0xffffcfff;
    fw_sub_403a16d4(iVar4);
    uVar2 = uVar2 + 1;
  } while( true );
}

/* Native entry 0x403a1314. 0 conflicting call view(s).
 * SHA-256 6374988b3569eccef4c3b14b38382f9398b4a56e7d722fecb3c9bdb84e9cad2a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a1314 FUN_403a1314 */

void fw_sub_403a1314(uint param_1, char param_2)
{
  int iVar1;
  byte *pbVar2;
  uint uVar3;

  iVar1 = 0;
  pbVar2 = (byte *)&DAT_3fcd1ccc;
  do {
    uVar3 = (uint)*pbVar2;
    if (uVar3 == (param_1 & 0xff)) {
      if (uVar3 != 0 && uVar3 == (param_1 & 0xff)) {
        memw();
        memw();
        (&DAT_3fcd1ce0)[iVar1 * 0x420] =
             (1U << 0x20 - (0x20 - ((param_1 >> 7 & 1) << 4 | param_1 & 0xf)) & DAT_3fcd0234) != 0;
        if ((param_2 != '\0') && (pbVar2[6] == 0)) {
          fw_sub_403a16d4(iVar1);
        }
      }
    }
    iVar1 = iVar1 + 1;
    pbVar2 = pbVar2 + 0x420;
  } while (iVar1 != 6);
  return;
}

/* Native entry 0x403a1398. 0 conflicting call view(s).
 * SHA-256 2bdb7e63f02e44cc6f2cb6a6e4a6d60ec06cee13fa319e040614851107694218 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a1398 FUN_403a1398 */

void fw_sub_403a1398(char param_1, undefined1 param_2)
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;

  iVar4 = 0;
  pcVar3 = (char *)&DAT_3fcd1ccc;
  iVar2 = 6;
  do {
    while( true ) {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 0x420;
      if ((cVar1 != param_1) || (cVar1 == '\0')) break;
      memw();
      (&DAT_3fcd1cde)[iVar4 * 0x420] = param_2;
      memw();
      (&DAT_3fcd1cdf)[iVar4 * 0x420] = 0;
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) {
        return;
      }
    }
    iVar4 = iVar4 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

/* Native entry 0x403a13e0. 0 conflicting call view(s).
 * SHA-256 f7d8d7e0ec27ba35ad9e2f674dd6ce1a4ad88e7a47dbc29b04b5f1925a138640 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a13e0 FUN_403a13e0 */

void fw_sub_403a13e0(void)
{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  iVar2 = 5;
  while( true ) {
    memw();
    (&DAT_3fcd1cde)[iVar1 * 0x420] = 0;
    memw();
    (&DAT_3fcd1cdf)[iVar1 * 0x420] = 0;
    iVar1 = iVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  return;
}

/* Native entry 0x403a140c. 0 conflicting call view(s).
 * SHA-256 63306107319fb1f28db732b46a708600835955ca90d5bb42b5d0a3b140aef78f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a140c FUN_403a140c */

char fw_sub_403a140c(uint param_1, undefined1 *param_2)
{
  byte bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  byte *pbVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  undefined4 *puVar9;
  byte bVar10;
  int iVar11;

  if ((param_1 & 0x80) == 0) {
LAB_403a1591:
    *param_2 = 0;
    return '\0';
  }
  uVar8 = 0;
  pbVar5 = (byte *)&DAT_3fcd1ccc;
  iVar11 = 5;
  while (bVar1 = *pbVar5, pbVar5 = pbVar5 + 0x420, (uint)bVar1 != (param_1 & 0xff)) {
    uVar8 = uVar8 + 1;
    if (iVar11 == 0) {
      param_1 = param_1 & 0xf;
      if (((uint)DAT_3fcd1c8c & 1U << (sbyte)param_1) == 0) {
        cVar7 = (&DAT_3fcb84e8)[param_1];
      }
      else {
        cVar7 = (&DAT_3fcd1c7c)[param_1];
      }
      uVar8 = (uint)cVar7;
      if (((5 < uVar8) || (*(char *)(&DAT_3fcd1ccc + uVar8 * 0x210) == '\0')) ||
         ((&DAT_3fcd1cd2)[uVar8 * 0x420] != '\0')) goto LAB_403a1591;
      break;
    }
    iVar11 = iVar11 + -1;
  }
  iVar11 = uVar8 * 0x420;
  cVar7 = *(char *)((int)&DAT_3fcd1ccc + iVar11 + 1);
  *param_2 = cVar7 == '\x02';
  if ((&DAT_3fcd1cd2)[iVar11] != '\0') {
    cVar7 = '\0';
    if ((byte)(&DAT_3fcd1f88)[iVar11] != 0) {
      uVar6 = ((uint)(byte)(&DAT_3fcd1f88)[iVar11] * 0x54 - 0x54 >> 2) * -0xc30c30c >> 2;
      puVar9 = &DAT_3fcd1c90 + (uVar8 & 0xffff) * 0x108;
      cVar7 = '\0';
      while( true ) {
        if (*(char *)((int)puVar9 + 0x99) == '\0') {
          cVar7 = cVar7 + '\x01';
        }
        puVar9 = puVar9 + 0x15;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
      }
    }
    if ((&DAT_3fcd1f8c)[uVar8 * 0x420] == '\0') {
      return cVar7;
    }
    if ((&DAT_3fcd1cd5)[uVar8 * 0x420] == '\0') {
      cVar7 = cVar7 + '\x01';
    }
    return cVar7;
  }
  pbVar5 = &DAT_3fcd1ef9 + iVar11;
  memw();
  cVar4 = '\0';
  if (*pbVar5 == 0) {
LAB_403a14da:
    memw();
    cVar2 = (&DAT_3fcd1cdc)[uVar8 * 0x420];
  }
  else {
    uVar6 = 0;
    cVar3 = '\0';
    if (cVar7 == '\x02') {
      memw();
      cVar4 = '\0';
      cVar3 = '\0';
      bVar1 = 0;
      if (1 < *pbVar5) {
        do {
          cVar4 = cVar3 + '\x02';
          memw();
          if (*pbVar5 <= (byte)(bVar1 + 2)) goto LAB_403a14da;
          memw();
          bVar10 = bVar1 + 3;
          cVar3 = cVar4;
          bVar1 = bVar1 + 2;
        } while (bVar10 < *pbVar5);
      }
      memw();
      cVar4 = cVar4 + '\x01';
      if ((&DAT_3fcd1cdc)[uVar8 * 0x420] == '\0') {
        return cVar4;
      }
      goto LAB_403a14f4;
    }
    do {
      while( true ) {
        memw();
        cVar4 = cVar3 + '\x01';
        if ((&DAT_3fcd1d29)[(uVar6 + (byte)(&DAT_3fcd1ef8)[iVar11] & 7) * 0x42 + iVar11] == '\0')
        break;
        memw();
        uVar6 = uVar6 + 1 & 0xff;
        cVar3 = cVar4;
        if ((byte)(&DAT_3fcd1ef9)[iVar11] <= uVar6) goto LAB_403a14da;
      }
      memw();
      uVar6 = uVar6 + 1 & 0xff;
    } while (uVar6 < *pbVar5);
    memw();
    cVar2 = (&DAT_3fcd1cdc)[uVar8 * 0x420];
    cVar4 = cVar3;
  }
  if (cVar2 == '\0') {
    return cVar4;
  }
  if ((cVar7 != '\x02') && ((&DAT_3fcd1cda)[uVar8 * 0x420] == '\0')) {
    return cVar4;
  }
LAB_403a14f4:
  return cVar4 + '\x01';
}

/* Native entry 0x403a15f8. 2 conflicting call view(s).
 * SHA-256 2254bc30bf044147b974088c289c44fb32d60e7cc447403f0a0be99e2485dcce */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a15f8 FUN_403a15f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_403a15f8(int param_1, char param_2)
{
  int iVar1;
  byte bVar2;
  int *piVar3;

  bVar2 = (&DAT_3fcd1f88)[param_1 * 0x420];
  memw();
  DAT_3fcc93b2 = 1;
  if (bVar2 != 0) {
    piVar3 = (int *)(&DAT_3fcd1d38 + param_1 * 0x420);
    bVar2 = 0;
    do {
      if (*piVar3 != 0) {
        fw_leaf_4039a060_set_pending__gh_args0();
      }
      bVar2 = bVar2 + 1;
      piVar3 = piVar3 + 0x15;
    } while (bVar2 < (byte)(&DAT_3fcd1f88)[param_1 * 0x420]);
  }
  iVar1 = param_1 * 0x420;
  (&DAT_3fcd1f88)[iVar1] = 0;
  if (param_2 != '\0') {
    if (*(int *)(&DAT_3fcd1cc0 + iVar1) != 0) {
      fw_leaf_4039a060_set_pending__gh_args0();
      *(undefined4 *)(&DAT_3fcd1cc0 + iVar1) = 0;
    }
    param_1 = param_1 * 0x420;
    (&DAT_3fcd1cd7)[param_1] = 0;
    (&DAT_3fcd1f8c)[param_1] = 0;
    (&DAT_3fcd2032)[param_1] = 0;
    *(undefined1 *)((int)&DAT_3fcd203c + param_1 + 1) = 0;
  }
  return;
}

/* Native entry 0x403a168c. 1 conflicting call view(s).
 * SHA-256 23221beb05d15b82503df805ce240e0147cf00cd0d898886e366d88bdf2ca4fc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a168c FUN_403a168c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_403a168c(undefined4 param_1, byte param_2, undefined4 param_3)
{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;

  if ((param_2 & 0x80) == 0) {
LAB_403a16b2:
    iVar3 = -1;
  }
  else {
    iVar3 = 0;
    pbVar2 = (byte *)&DAT_3fcd1ccc;
    iVar4 = 5;
    while (bVar1 = *pbVar2, pbVar2 = pbVar2 + 0x420, bVar1 != param_2) {
      iVar3 = iVar3 + 1;
      if (iVar4 == 0) goto LAB_403a16b2;
      iVar4 = iVar4 + -1;
    }
    if ((&DAT_3fcd1cd2)[iVar3 * 0x420] != '\0') {
      fw_sub_4037d580(iVar3,param_2,param_3);
      return;
    }
  }
  fw_sub_40383894__gh_args1(iVar3);
  return;
}

/* Native entry 0x403a16d4. 0 conflicting call view(s).
 * SHA-256 ba16e1054e92bb3d090d88a0df7d6ae940a8ea700054b4073cd14dc0cbcdb461 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a16d4 FUN_403a16d4 */

void fw_sub_403a16d4(int param_1)
{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  size_t __n;
  int iVar7;
  undefined8 uVar8;

  iVar3 = param_1 * 0x420;
  memw();
  if ((((&DAT_3fcd1cde)[iVar3] == '\0') && (memw(), (&DAT_3fcd1cdc)[iVar3] == '\0')) &&
     (memw(), (&DAT_3fcd1ce0)[iVar3] == '\0')) {
    if ((&DAT_3fcd1ca8)[param_1 * 0x108] != 0 || (&DAT_3fcd1cac)[param_1 * 0x108] != 0) {
      uVar8 = fw_esp_timer_get_time();
      iVar3 = (int)((ulonglong)uVar8 >> 0x20);
      if (iVar3 < (int)(&DAT_3fcd1cac)[param_1 * 0x108]) {
        return;
      }
      if (((&DAT_3fcd1cac)[param_1 * 0x108] == iVar3) &&
         ((uint)uVar8 < (uint)(&DAT_3fcd1ca8)[param_1 * 0x108])) {
        return;
      }
      (&DAT_3fcd1ca8)[param_1 * 0x108] = 0;
      (&DAT_3fcd1cac)[param_1 * 0x108] = 0;
    }
    iVar3 = param_1 * 0x420;
    pcVar4 = &DAT_3fcd1ef9 + iVar3;
    memw();
    if (*pcVar4 != '\0') {
      memw();
      uVar5 = (byte)(&DAT_3fcd1ef8)[iVar3] & 7;
      iVar7 = uVar5 * 0x42 + iVar3;
      uVar6 = (uint)(byte)(&DAT_3fcd1d28)[iVar7];
      __n = (uVar6 < 0x40) * uVar6 + (uint)(uVar6 >= 0x40) * 0x40;
      memcpy(&DAT_3fcbd0f4 + param_1 * 0x40,&DAT_3fcd1ce8 + uVar5 * 0x42 + iVar3,__n);
      uVar2 = (&DAT_3fcd1d29)[iVar7];
      (&DAT_3fcd1cd4)[iVar3] = (char)__n;
      (&DAT_3fcd1cda)[iVar3] = uVar2;
      memw();
      (&DAT_3fcd1cdc)[iVar3] = 1;
      uVar8 = fw_esp_timer_get_time();
      memw();
      (&DAT_3fcd1c90)[param_1 * 0x108] = (int)uVar8;
      uVar2 = *(undefined1 *)(&DAT_3fcd1ccc + param_1 * 0x210);
      (&DAT_3fcd1ce1)[iVar3] = 0;
      memw();
      (&DAT_3fcd1c94)[param_1 * 0x108] = (int)((ulonglong)uVar8 >> 0x20);
      iVar7 = fw_usb_device_write(0,uVar2,&DAT_3fcbd0f4 + param_1 * 0x40,__n);
      if (iVar7 < 0) {
        memw();
        (&DAT_3fcd1cdc)[iVar3] = 0;
        return;
      }
      memw();
      (&DAT_3fcd1ef8)[iVar3] = (char)uVar5 + 1U & 7;
      memw();
      cVar1 = *pcVar4;
      memw();
      *pcVar4 = cVar1 + -1;
      return;
    }
    memw();
    if ((&DAT_3fcd1cdf)[iVar3] != '\0') {
      memw();
      (&DAT_3fcd1cdf)[iVar3] = 0;
      uVar2 = *(undefined1 *)(&DAT_3fcd1ccc + param_1 * 0x210);
      memw();
      (&DAT_3fcd1cde)[iVar3] = 1;
      fw_usb_device_set_stall(0,uVar2);
      return;
    }
  }
  return;
}

/* Native entry 0x403a1840. 1 conflicting call view(s).
 * SHA-256 c5e2c45df581ede25fad7b4789241139659c9d9bf8d0f4c4c08189794644319b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a1840 FUN_403a1840 */

void fw_sub_403a1840(uint param_1)
{
  char cVar1;
  uint uVar2;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  if ((param_1 & 0x80) != 0) {
    param_1 = param_1 & 0xf;
    if (((uint)DAT_3fcd1c8c & 1U << (sbyte)param_1) == 0) {
      cVar1 = (&DAT_3fcb84e8)[param_1];
    }
    else {
      cVar1 = (&DAT_3fcd1c7c)[param_1];
    }
    uVar2 = (uint)cVar1;
    if (((uVar2 < 6) && (*(char *)(&DAT_3fcd1ccc + uVar2 * 0x210) != '\0')) &&
       ((&DAT_3fcd1cd2)[uVar2 * 0x420] == '\0')) {
      memw();
      (&DAT_3fcd1cdf)[uVar2 * 0x420] = 1;
      fw_sub_403a16d4__gh_args0();
    }
  }
  fw_vPortExitCritical(&DAT_3fcb8490);
  return;
}

/* Native entry 0x403a18a4. 0 conflicting call view(s).
 * SHA-256 fb65de20903daddda769de2b61a0f1655b6836c8daee232d1d0e70da8a2be08e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a18a4 FUN_403a18a4 */

void fw_sub_403a18a4(
    undefined1 param_1, undefined4 param_2, undefined2 param_3, undefined1 param_4,
    undefined4 param_5, undefined1 param_6, undefined1 param_7)
{
  fw_sub_40383a90(param_1,param_2,param_3,param_2,param_4,param_5,param_6,param_7);
  return;
}

/* Native entry 0x403a18c8. 0 conflicting call view(s).
 * SHA-256 ac6ad2891185cf63db65dfed469d11c0aa7475600c6d228c72e741bbc5a91fc9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a18c8 FUN_403a18c8 */

void fw_sub_403a18c8(
    undefined1 param_1, undefined4 param_2, undefined2 param_3, undefined4 param_4,
    undefined4 param_5, undefined1 param_6)
{
  fw_sub_40383a90(param_1,param_2,param_3,param_4,0,param_5,0,param_6);
  return;
}

/* Native entry 0x403a18e8. 1 conflicting call view(s).
 * SHA-256 d13003b93bde26c1235e076a28362a7b952ea7d5299cd7948efffd267e7b9cac */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a18e8 FUN_403a18e8 */

void fw_sub_403a18e8(char param_1)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;

  iVar3 = 0;
  puVar4 = &DAT_3fcd2032;
  piVar2 = (int *)&DAT_3fcd1cc0;
  do {
    cVar1 = (char)piVar2[3];
    if ((cVar1 == param_1) && (cVar1 != '\0' && cVar1 == param_1)) {
      if (*(char *)((int)piVar2 + 0x12) == '\0') {
        memw();
        (&DAT_3fcd1cdc)[iVar3 * 0x420] = 0;
      }
      else {
        if (*piVar2 != 0) {
          fw_leaf_4039a060_set_pending__gh_args0();
          *piVar2 = 0;
        }
        *(undefined1 *)((int)piVar2 + 0x17) = 0;
        *(undefined1 *)(piVar2 + 0xb3) = 0;
        *puVar4 = 0;
        puVar4[0xb] = 0;
      }
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 0x108;
    puVar4 = puVar4 + 0x420;
  } while (iVar3 != 6);
  return;
}

/* Native entry 0x403a1970. 0 conflicting call view(s).
 * SHA-256 4a02b3d1d9993e519e990278d2898e6dcd445f34bcf5196dd78e38c050acee65 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a1970 FUN_403a1970 */

byte fw_sub_403a1970(char param_1)
{
  char cVar1;
  byte bVar2;
  byte bVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;

  iVar5 = 0;
  pcVar4 = (char *)&DAT_3fcd1ccc;
  bVar3 = 0;
  iVar6 = 5;
  while( true ) {
    cVar1 = *pcVar4;
    if ((cVar1 != '\0') && (cVar1 == param_1 && cVar1 != '\0')) {
      memw();
      (&DAT_3fcd1ce0)[iVar5 * 0x420] = 1;
      if (pcVar4[6] == '\0') {
        memw();
        bVar2 = (&DAT_3fcd1cdc)[iVar5 * 0x420];
      }
      else {
        bVar2 = pcVar4[0x2c0];
      }
      bVar3 = bVar2 | bVar3;
    }
    iVar5 = iVar5 + 1;
    pcVar4 = pcVar4 + 0x420;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
  }
  return bVar3;
}

/* Native entry 0x403a19d0. 0 conflicting call view(s).
 * SHA-256 954fd6e39a0498ec1b5e12f061189c0e28f5c6652a1c72742eac53fa9f568418 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a19d0 FUN_403a19d0 */

byte fw_sub_403a19d0(uint param_1, void *param_2, byte *param_3, undefined1 *param_4)
{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined *__src;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  byte bVar9;

  uVar5 = 0;
  __src = &DAT_3fcbd0f4;
  pbVar4 = (byte *)&DAT_3fcd1ccc;
  bVar9 = 0;
  do {
    if ((uint)*pbVar4 == (param_1 & 0xff)) {
      if (*pbVar4 == 0) {
      }
      else if (pbVar4[6] == 0) {
        memw();
        bVar2 = (&DAT_3fcd1cdc)[uVar5 * 0x420];
        if (bVar2 != 0) {
          memw();
          DAT_3fcc93b2 = 1;
          memw();
          (&DAT_3fcd1cdc)[uVar5 * 0x420] = 0;
          if (0x40 < pbVar4[8]) {
            pbVar4[8] = 0x40;
          }
          memw();
          uVar6 = (&USB_DIEPTSIZ0_REG)[(param_1 & 0xf) * 8];
          memw();
          (&USB_DIEPINT0_REG)[(param_1 & 0xf) * 8] = 3;
          if ((uVar6 >> 0x13 & 0x7f) == 0) {
            memw();
            (&DAT_3fcd1cdd)[uVar5 * 0x420] = 1;
            pbVar4[0x16] = 1;
            memcpy(param_2,__src,(uint)pbVar4[8]);
            *param_3 = pbVar4[8];
            *param_4 = 0;
            bVar9 = bVar2;
          }
          else {
            iVar3 = uVar5 * 0x420;
            pcVar8 = &DAT_3fcd1ef9 + iVar3;
            memw();
            if (*pcVar8 == '\b') {
              memw();
              DAT_3fcd0760 = DAT_3fcd0760 + 1;
              memw();
            }
            else {
              memw();
              uVar6 = (byte)(&DAT_3fcd1ef8)[iVar3] + 7 & 7;
              memcpy(&DAT_3fcd1ce8 + uVar6 * 0x42 + (uVar5 & 0xffff) * 0x420,__src,(uint)pbVar4[8]);
              iVar7 = uVar6 * 0x42 + iVar3;
              (&DAT_3fcd1d28)[iVar7] = pbVar4[8];
              bVar2 = pbVar4[0xe];
              memw();
              (&DAT_3fcd1ef8)[iVar3] = (byte)uVar6;
              memw();
              cVar1 = *pcVar8;
              (&DAT_3fcd1d29)[iVar7] = bVar2;
              memw();
              *pcVar8 = cVar1 + '\x01';
            }
          }
        }
      }
      else {
        bVar2 = fw_sub_4037d24c(uVar5,param_2,param_3,param_4);
        bVar9 = bVar2 | bVar9;
      }
    }
    uVar5 = uVar5 + 1;
    pbVar4 = pbVar4 + 0x420;
    __src = __src + 0x40;
  } while (uVar5 != 6);
  return bVar9;
}

/* Native entry 0x403a1b74. 1 conflicting call view(s).
 * SHA-256 93b37c700edae47516f69fc3161fd038cc5969ea454a8178d5546303e3f3874e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a1b74 FUN_403a1b74 */

void fw_sub_403a1b74(undefined1 *param_1, int param_2)
{
  int iVar1;
  uint __n;
  byte bVar2;
  char cVar3;
  ushort *puVar4;

  iVar1 = fw_dwc2_check_iso_in_frame__gh_args3_r32(0,*param_1,param_2);
  if (iVar1 < 0) {
    param_1[1] = 0;
    return;
  }
  if (param_1[1] == '\0') {
    *(undefined2 *)(param_1 + 0x10) = 0x200;
    param_1[1] = 1;
    param_1[0xf] = 0;
    param_1[0x12] = 0;
    if (iVar1 == 0) {
      return;
    }
    bVar2 = 0;
    if (param_2 < 0) {
      return;
    }
  }
  else {
    if (param_1[0x10] != '\0') {
      param_1[0x12] = 0;
      if (param_1[0x11] != '\0') {
        if (param_1[0x10] == '\x01') {
          if (param_2 < 0) {
            return;
          }
          cVar3 = param_1[0x11] + -1;
          param_1[0x11] = cVar3;
          if (cVar3 != '\0') {
            return;
          }
        }
        param_1[0x11] = 0;
      }
      if (iVar1 == 0) {
        return;
      }
      puVar4 = (ushort *)
               (*(int *)(param_1 + 8) +
               ((*(ushort *)(param_1 + 0xc) + 3 & 0xfffffffc) + 4) * (uint)(byte)param_1[0xf]);
      __n = (uint)*puVar4;
      memcpy(*(void **)(param_1 + 4),puVar4 + 2,__n);
      param_1[0xf] = (char)(((byte)param_1[0xf] + 1) % (uint)(byte)param_1[0xe]);
      param_1[0x10] = param_1[0x10] + -1;
      fw_dwc2_send_iso_in_frame(0,*param_1,*(undefined4 *)(param_1 + 4),__n);
      return;
    }
    if (param_2 < 0) {
      return;
    }
    if (iVar1 == 0) {
      return;
    }
    bVar2 = param_1[0x12];
    if (1 < bVar2) {
      return;
    }
  }
  param_1[0x12] = bVar2 + 1;
  if ((byte)(bVar2 + 1) == '\x02') {
    param_1[0x11] = 2;
    return;
  }
  return;
}

/* Native entry 0x403a1c54. 0 conflicting call view(s).
 * SHA-256 20b40d9be67bdafad206236dfffec6a39f56d3df2569e24a2ef27a01f364e819 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a1c54 FUN_403a1c54 */

void fw_sub_403a1c54(undefined2 param_1)
{
  byte bVar1;
  undefined1 *puVar2;

  if (DAT_3fcd3574 != 0) {
    bVar1 = 0;
    puVar2 = &DAT_3fcd357c;
    if (DAT_3fcd3578 != 0) {
      do {
        fw_dwc2_arm_iso_out_frame(0,*puVar2,*(undefined4 *)(puVar2 + 4),param_1);
        bVar1 = bVar1 + 1;
        puVar2 = puVar2 + 8;
      } while (bVar1 < DAT_3fcd3578);
    }
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8500,0xffffffff);
    puVar2 = &DAT_3fcd35ac;
    bVar1 = 0;
    if (DAT_3fcd3579 != 0) {
      do {
        fw_sub_403a1b74(puVar2,param_1);
        bVar1 = bVar1 + 1;
        puVar2 = puVar2 + 0x14;
      } while (bVar1 < DAT_3fcd3579);
    }
    fw_vPortExitCritical(&DAT_3fcb8500);
  }
  return;
}

/* Native entry 0x403a1cc0. 0 conflicting call view(s).
 * SHA-256 ec91461d20c8ab23632899b9658732ec6c23ed7ec646b095ca27e73d72eb676b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a1cc0 FUN_403a1cc0 */

undefined4 fw_sub_403a1cc0(void)
{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;

  if (DAT_3fcd3578 != 0) {
    puVar3 = &DAT_3fcd357c;
    bVar1 = 0;
    do {
      bVar1 = bVar1 + 1;
      iVar2 = fw_dwc2_is_iso_endpoint(0,*puVar3);
      if (iVar2 != 0) {
        return 1;
      }
      puVar3 = puVar3 + 8;
    } while (bVar1 < DAT_3fcd3578);
  }
  bVar1 = 0;
  puVar3 = &DAT_3fcd35ac;
  if (DAT_3fcd3579 != 0) {
    do {
      bVar1 = bVar1 + 1;
      iVar2 = fw_dwc2_is_iso_endpoint(0,*puVar3);
      if (iVar2 != 0) {
        return 1;
      }
      puVar3 = puVar3 + 0x14;
    } while (bVar1 < DAT_3fcd3579);
  }
  return 0;
}

/* Native entry 0x403a1d28. 0 conflicting call view(s).
 * SHA-256 03b6fc5ee27776fc402ac748073612a239c22b00a1880f0c07d9cc4a8ecaf2a2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a1d28 FUN_403a1d28 */

int fw_sub_403a1d28(char param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      void *pvStack_50;
      byte pad_1_iStack_44[8];
      int iStack_44;
      byte pad_1_iStack_34[12];
      int iStack_34;
      short local_30[2];
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  short sVar2;
  size_t __n;
  int iVar3;
  byte bVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  short *psVar11;
  short *psVar12;
  ushort *puVar13;
  uint uVar14;

  uVar14 = 0;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar5 = 0;
  if (DAT_3fcd3578 != 0) {
    do {
      if ((&DAT_3fcd357c)[(uVar5 & 0xffff) * 8] == param_1) {
        uVar14 = uVar14 & 0xffffcfff;
        frame.iStack_44 = fw_dwc2_is_iso_endpoint(0,param_1);
        if (frame.iStack_44 != 0) {
          frame.pvStack_50 = (void *)(&DAT_3fcd3580)[uVar5 * 2];
          frame.uStack_2c = 0;
          frame.uStack_28 = 0;
          psVar12 = (short *)((int)frame.pvStack_50 + 4);
          puVar6 = &frame.uStack_2c;
          iVar3 = 0;
          goto LAB_403a1da9;
        }
      }
      uVar5 = uVar5 + 1;
    } while ((uVar5 & 0xff) < (uint)DAT_3fcd3578);
  }
  frame.iStack_44 = 0;
  goto LAB_403a1f37;
LAB_403a1da9:
  do {
    memw();
    iVar9 = (&DAT_3fcd355c)[iVar3];
    if (-1 < iVar9) goto LAB_403a1eb4;
    frame.local_30[0] = ((ushort)iVar9 & 0x3ff) - 0x200;
    frame.local_30[1] = ((ushort)((uint)iVar9 >> 0x10) & 0x3ff) - 0x200;
    if ((param_2 >> 3 & 0xffff) != 0) {
      uVar10 = (param_2 >> 3 & 0xffff) * 8 - 8 >> 3;
      psVar11 = psVar12;
      while( true ) {
        sVar2 = *psVar11;
        uVar7 = (uint)sVar2;
        iVar9 = (int)uVar7 >> 0x1f;
        puVar13 = (ushort *)((int)puVar6 + iVar9 * -2);
        if ((int)uVar7 < 1) {
          uVar7 = -uVar7;
        }
        if ((uint)*puVar13 < (uVar7 & 0xffff)) {
          *puVar13 = (ushort)uVar7;
        }
        if (frame.local_30[0] != 100 || frame.local_30[1] != 100) {
          iVar8 = 0x32;
          iVar9 = (int)frame.local_30[-iVar9] * (int)sVar2;
          if (iVar9 < 0) {
            iVar8 = -0x32;
          }
          iVar9 = (iVar9 + iVar8) / 100;
          iVar9 = (uint)(iVar9 < -0x8000) * -0x8000 + (uint)(iVar9 >= -0x8000) * iVar9;
          *psVar11 = (ushort)(iVar9 < 0x7fff) * (short)iVar9 + (ushort)(iVar9 >= 0x7fff) * 0x7fff;
        }
        psVar11 = psVar11 + 4;
        if (uVar10 == 0 || (bool)((byte)(uVar14 >> 4) & 1)) break;
        uVar10 = uVar10 - 1;
      }
    }
    psVar12 = psVar12 + 1;
    puVar6 = puVar6 + 1;
    bVar1 = iVar3 != 1;
    iVar3 = 1;
  } while (bVar1);
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8500,0xffffffff);
  if ((uint)DAT_3fcd3554 < (frame.uStack_2c & 0xffff)) {
    DAT_3fcd3554 = (ushort)frame.uStack_2c;
  }
  if (DAT_3fcd3556 < GH_SLICE2(frame.uStack_2c,2)) {
    DAT_3fcd3556 = GH_SLICE2(frame.uStack_2c,2);
  }
  if ((uint)DAT_3fcd3558 < (frame.uStack_28 & 0xffff)) {
    DAT_3fcd3558 = (ushort)frame.uStack_28;
  }
  if (DAT_3fcd355a < GH_SLICE2(frame.uStack_28,2)) {
    DAT_3fcd355a = GH_SLICE2(frame.uStack_28,2);
  }
  DAT_3fcd3550 = 1;
  fw_vPortExitCritical(&DAT_3fcb8500);
  frame.pvStack_50 = (void *)(&DAT_3fcd3580)[uVar5 * 2];
LAB_403a1eb4:
  iVar3 = DAT_3fcd3564;
  bVar4 = 0;
  frame.iStack_34 = 0;
  param_2 = param_2 & 0xffff;
  *(char *)(DAT_3fcd3564 + 0x20a) = param_1;
  while( true ) {
    __n = (param_2 < 200) * param_2 + (uint)(param_2 >= 200) * 200;
    param_2 = param_2 - __n & 0xffff;
    uVar14 = __n + 2 & 0xffff;
    if (param_2 == 0) break;
    *(byte *)(iVar3 + 0x20b) = bVar4;
    memcpy((void *)(iVar3 + 0x20c),frame.pvStack_50,__n);
    iVar3 = fw_link_send_from_isr(DAT_3fcd3564,0x58,0,DAT_3fcd3564 + 0x20a,uVar14,&frame.iStack_34);
    frame.pvStack_50 = (void *)((int)frame.pvStack_50 + __n);
    if (iVar3 == 0) goto LAB_403a1f14;
    bVar4 = bVar4 + 1;
    iVar3 = DAT_3fcd3564;
  }
  *(byte *)(iVar3 + 0x20b) = bVar4 | 0x80;
  memcpy((void *)(iVar3 + 0x20c),frame.pvStack_50,__n);
  iVar3 = fw_link_send_from_isr(DAT_3fcd3564,0x58,0,DAT_3fcd3564 + 0x20a,uVar14,&frame.iStack_34);
  if (iVar3 == 0) {
LAB_403a1f14:
    DAT_3fcd3568 = DAT_3fcd3568 + 1;
  }
  if (frame.iStack_34 != 0) {
    fw__frxt_setup_switch();
  }
  fw_dwc2_arm_iso_out_frame(0,param_1,(&DAT_3fcd3580)[uVar5 * 2],0xffffffff);
LAB_403a1f37:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return frame.iStack_44;
}

/* Native entry 0x403a1f94. 0 conflicting call view(s).
 * SHA-256 c1924c199de2c1afa09bb66634ea43e6e9e0a6f110723764d686060d9e9ffacd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a1f94 FUN_403a1f94 */

undefined4 * fw_get_403a1f94(void)
{
  return &DAT_3fcb8508;
}

/* Native entry 0x403a2668. 0 conflicting call view(s).
 * SHA-256 efecdadccc5b3a1ffc55838c97af47958ae93666ef815e51a5fa287c98e34b2e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a2668 FUN_403a2668 */

void fw_sub_403a2668(uint param_1, uint param_2, uint param_3)
{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  byte *pbVar9;
  undefined *puVar10;

  iVar4 = fw_sub_403778b8(PTR_DAT_3fcb84cc,DAT_3fcd1966);
  uVar7 = 0;
  bVar3 = false;
  do {
    if (iVar4 <= (int)(uVar7 + 1)) {
      return;
    }
    pbVar9 = PTR_DAT_3fcb84cc + uVar7;
    uVar5 = (uint)*pbVar9;
    if (uVar5 < 2) {
      return;
    }
    if (iVar4 < (int)(uVar5 + uVar7)) {
      return;
    }
    if ((pbVar9[1] == 4) && (8 < uVar5)) {
      bVar3 = false;
      if (pbVar9[2] == param_1) {
        bVar3 = pbVar9[3] == param_2;
      }
    }
    else if ((pbVar9[1] == 5) && ((6 < uVar5 && (bVar3)))) {
      bVar1 = pbVar9[2];
      if (param_3 == 2) {
        if ((char)bVar1 < '\0') {
          fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
          fw_sub_403a1398(bVar1,0);
          puVar10 = &DAT_3fcb8490;
LAB_403a2754:
          fw_vPortExitCritical(puVar10);
        }
      }
      else {
        fw_sub_403a379c(pbVar9,param_3);
        if ((((param_3 & 1) == 0) && (((bVar1 ^ 0xff) & 0x80) != 0)) &&
           ((PTR_DAT_3fcb84cc[uVar7 + 3] & 3) != 0)) {
          fw_xPortInIsrContext();
          fw_xPortEnterCriticalTimeout(&DAT_3fcb84a8,0xffffffff);
          iVar6 = fw_sub_40377270(bVar1);
          if (iVar6 != 0) {
            cVar2 = *(char *)(iVar6 + 8);
            cVar8 = ((*(char *)(iVar6 + 9) + *(char *)(iVar6 + 6)) - *(char *)(iVar6 + 7)) - cVar2;
            *(char *)(iVar6 + 0xb) = cVar8;
            *(undefined1 *)(iVar6 + 4) = 0;
            *(char *)(iVar6 + 10) = cVar2;
            *(bool *)(iVar6 + 0xf) = cVar8 != '\0' || *(char *)(iVar6 + 9) != cVar2;
            *(undefined1 *)(iVar6 + 0xe) = 0;
          }
          fw_xPortInIsrContext();
          puVar10 = &DAT_3fcb84a8;
          goto LAB_403a2754;
        }
      }
    }
    uVar7 = uVar5 + uVar7 & 0xffff;
  } while( true );
}

/* Native entry 0x403a2778. 2 conflicting call view(s).
 * SHA-256 1dcc70f1507b102f27b6446dc91600a32c1969ce1a15cd3263baaecbdd38bce7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a2778 FUN_403a2778 */

void fw_sub_403a2778(undefined4 param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2a[6];
      byte local_2a[6];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  undefined *puVar5;
  undefined2 uVar6;
  undefined1 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  undefined4 *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined8 uVar22;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  memw();
  DAT_3fcd00e5 = 1;
  uVar21 = 0;
  fw_sub_40377f68();
  uVar21 = uVar21 & 0xffffcfff;
  memcpy(&DAT_3fcc7edc,&DAT_3fcd00e6,0x100);
  uVar6 = DAT_3fcd1966;
  puVar5 = PTR_DAT_3fcb84cc;
  uVar15 = 0;
  uVar12 = 0;
  do {
    uVar21 = uVar21 & 0xffffcfff;
    iVar8 = fw_leaf_40388164_bit_in_set(param_1,uVar15);
    if (iVar8 != 0) {
      bVar1 = (&DAT_3fcc7edc)[uVar15];
      uVar21 = uVar21 & 0xffffcfff;
      iVar8 = fw_sub_403778b8(puVar5,uVar6);
      bVar4 = false;
      uVar20 = 0;
      for (uVar19 = 0; (int)(uVar19 + 1) < iVar8; uVar19 = uVar16 + uVar19 & 0xffff) {
        pbVar17 = puVar5 + uVar19;
        uVar16 = (uint)*pbVar17;
        if ((uVar16 < 2) || (iVar8 < (int)(uVar16 + uVar19))) break;
        if ((pbVar17[1] == 4) && (8 < uVar16)) {
          bVar4 = false;
          if ((uint)pbVar17[2] == (uVar15 & 0xff)) {
            bVar4 = pbVar17[3] == bVar1;
          }
        }
        else if (((pbVar17[1] == 5) && (6 < uVar16)) && (bVar4)) {
          bVar2 = puVar5[uVar19 + 2];
          if ((((char)bVar2 < '\0') && ((puVar5[uVar19 + 3] & 3) != 0)) && ((bVar2 & 0xf) != 0)) {
            uVar20 = uVar20 | 1U << 0x20 - (0x20 - (bVar2 & 0xf));
          }
        }
      }
      uVar12 = uVar20 & 0xffff | uVar12;
    }
    uVar15 = uVar15 + 1;
    if (uVar15 == 0x100) {
      uVar21 = uVar21 & 0xffffcfff;
      memset(frame.local_2a,0,6);
      uVar21 = uVar21 & 0xffffcfff;
      fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
      uVar15 = 0;
      iVar8 = 0;
      for (iVar14 = 0; (iVar14 < DAT_3fcd0ce4 && (iVar14 != 6)); iVar14 = iVar14 + 1) {
        uVar21 = uVar21 & 0xffffcfff;
        iVar10 = fw_leaf_40388164_bit_in_set(param_1,(&DAT_3fcd0cc0)[iVar14]);
        if (iVar10 != 0) {
          frame.local_2a[iVar14] = (&DAT_3fcd0cba)[iVar14];
          uVar21 = uVar21 & 0xffffcfff;
          iVar11 = fw_report_slot_context(iVar14);
          iVar8 = iVar10;
          if (iVar11 != 0) {
            uVar19 = (uint)*(byte *)(iVar11 + 0x3c);
            memw();
            *(undefined1 *)(iVar11 + 0x4f) = 0;
            uVar21 = uVar21 & 0xffffcfff;
            iVar10 = fw_sub_403a1970(uVar19);
            if (iVar10 != 0) {
              uVar21 = uVar21 & 0xffffcfff;
              fw_invoke_403787ac(uVar19 & 0xf);
              uVar15 = uVar15 | 1U << 0x20 - (0x20 - (uVar19 & 0xf)) & 0xffff;
              iVar8 = iVar10;
            }
          }
        }
      }
      uVar19 = 1;
      do {
        if (((uVar12 & 1U << ((byte)uVar19 & 0x1f)) != 0) &&
           ((uVar15 & 1U << ((byte)uVar19 & 0x1f)) == 0)) {
          uVar21 = uVar21 & 0xffffcfff;
          iVar14 = fw_sub_403a1970((uVar19 | 0xffffff80) & 0xff);
          if (iVar14 != 0) {
            uVar21 = uVar21 & 0xffffcfff;
            fw_invoke_403787ac(uVar19);
            uVar15 = uVar15 | 1U << 0x20 - (0x20 - (uVar19 & 0x1f)) & 0xffff;
          }
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 != 0x10);
      uVar21 = uVar21 & 0xffffcfff;
      fw_vPortExitCritical(&DAT_3fcb8490);
      uVar21 = uVar21 & 0xffffcfff;
      fw_sub_403a122c(uVar15);
      uVar21 = uVar21 & 0xffffcfff;
      uVar9 = fw_esp_timer_get_time();
      uVar21 = uVar21 & 0xffffcfff;
      fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
      iVar14 = 0;
      uVar15 = 0;
      while (((iVar14 < DAT_3fcd0ce4 && (iVar14 != 6)) && (uVar15 != 0xc))) {
        uVar21 = uVar21 & 0xffffcfff;
        iVar10 = fw_leaf_40388164_bit_in_set(param_1,(&DAT_3fcd0cc0)[iVar14]);
        if (iVar10 != 0) {
          uVar21 = uVar21 & 0xffffcfff;
          iVar10 = fw_report_slot_context(iVar14);
          if (iVar10 != 0) {
            iVar11 = (uVar15 & 0xffff) * 0x43;
            uVar21 = uVar21 & 0xffffcfff;
            iVar10 = fw_sub_403a19d0(*(undefined1 *)(iVar10 + 0x3c),&DAT_3fcc7bbb + iVar11,
                                  &DAT_3fcc7bba + iVar11,&DAT_3fcc7bb9 + iVar11);
            if (iVar10 != 0) {
              iVar10 = uVar15 * 0x43;
              uVar15 = uVar15 + 1;
              (&DAT_3fcc7bb8)[iVar10] = (&DAT_3fcd0cba)[iVar14];
            }
          }
        }
        iVar14 = iVar14 + 1;
      }
      for (uVar19 = 1; bVar4 = uVar19 != 0x10 && uVar15 != 0xc, uVar19 != 0x10 && uVar15 != 0xc;
          uVar19 = uVar19 + 1) {
        if ((uVar12 & 1U << ((byte)uVar19 & 0x1f)) != 0) {
          iVar14 = uVar15 * 0x43;
          uVar21 = uVar21 & 0xffffcfff;
          iVar10 = fw_sub_403a19d0((uVar19 | 0xffffff80) & 0xff,&DAT_3fcc7bbb + iVar14,
                                &DAT_3fcc7bba + iVar14,&DAT_3fcc7bb9 + iVar14);
          if (iVar10 != 0) {
            (&DAT_3fcc7bb8)[iVar14] = (char)(uVar19 | 0xffffff80);
            uVar15 = uVar15 + 1;
          }
        }
      }
      uVar21 = uVar21 & 0xffffcfff;
      fw_vPortExitCritical(&DAT_3fcb8490);
      memw();
      if ((DAT_3fcc9a78 & 0x200) != 0) {
        pbVar17 = &DAT_3fcc7bb8;
        for (iVar14 = 0; iVar14 < (int)uVar15; iVar14 = iVar14 + 1) {
          uVar21 = uVar21 & 0xffffcfff;
          fw_sub_4037ce4c__gh_args9(9,*pbVar17 & 0xf,1,(pbVar17[2] == 0) * '\x02' | pbVar17[1],uVar9,1,
                       pbVar17 + 3,pbVar17[2],1);
          pbVar17 = pbVar17 + 0x43;
        }
      }
      iVar14 = 0;
      do {
        uVar21 = uVar21 & 0xffffcfff;
        iVar10 = fw_leaf_40388164_bit_in_set(param_1,iVar14);
        if (iVar10 != 0) {
          (&DAT_3fcd00e6)[iVar14] = *(undefined1 *)(param_2 + iVar14);
          uVar21 = uVar21 & 0xffffcfff;
          fw_sub_403a2668(iVar14,(&DAT_3fcc7edc)[iVar14],0);
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 != 0x100);
      iVar14 = 0;
      do {
        uVar21 = uVar21 & 0xffffcfff;
        iVar10 = fw_leaf_40388164_bit_in_set(param_1,iVar14);
        if (iVar10 != 0) {
          uVar21 = uVar21 & 0xffffcfff;
          fw_sub_403a2668(iVar14,*(undefined1 *)(param_2 + iVar14),0);
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 != 0x100);
      iVar14 = 0;
      do {
        uVar21 = uVar21 & 0xffffcfff;
        iVar10 = fw_leaf_40388164_bit_in_set(param_1,iVar14);
        if (iVar10 != 0) {
          uVar21 = uVar21 & 0xffffcfff;
          fw_sub_403a2668(iVar14,*(undefined1 *)(param_2 + iVar14),1);
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 != 0x100);
      uVar21 = uVar21 & 0xffffcfff;
      fw_sub_4203f588(0);
      uVar21 = uVar21 & 0xffffcfff;
      fw_device_configure_control_relay(param_1);
      iVar14 = DAT_3fcd0ce4;
      if (iVar8 != 0) {
        bVar13 = false;
        bVar3 = false;
        for (iVar8 = 0; (iVar8 < iVar14 && (iVar8 != 6)); iVar8 = iVar8 + 1) {
          uVar21 = uVar21 & 0xffffcfff;
          iVar10 = fw_leaf_40388164_bit_in_set(param_1,(&DAT_3fcd0cc0)[iVar8]);
          if (iVar10 != 0) {
            bVar3 = (bool)(bVar3 | (frame.local_2a[iVar8] == 0) != ((&DAT_3fcd0cba)[iVar8] == 0));
            bVar13 = (bool)(bVar13 | frame.local_2a[iVar8] != (&DAT_3fcd0cba)[iVar8]);
          }
        }
        if (bVar3) {
          uVar21 = uVar21 & 0xffffcfff;
          fw_sub_420427cc(0,1);
        }
        else {
          if (bVar13) {
            uVar21 = uVar21 & 0xffffcfff;
            fw_sub_42012b40();
          }
          uVar21 = uVar21 & 0xffffcfff;
          fw_sub_4203d350(DAT_3fcb7668);
        }
        if (bVar13) {
          uVar21 = uVar21 & 0xffffcfff;
          fw_status_signal_change();
          uVar21 = uVar21 & 0xffffcfff;
          fw_sub_4203c618();
        }
      }
      iVar8 = 0;
      do {
        uVar21 = uVar21 & 0xffffcfff;
        iVar14 = fw_leaf_40388164_bit_in_set(param_1,iVar8);
        if (iVar14 != 0) {
          uVar21 = uVar21 & 0xffffcfff;
          fw_sub_403a2668(iVar8,*(undefined1 *)(param_2 + iVar8),2);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 != 0x100);
      uVar21 = uVar21 & 0xffffcfff;
      uVar22 = fw_esp_timer_get_time();
      uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
      uVar21 = uVar21 & 0xffffcfff;
      fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
      for (iVar8 = 0; (iVar8 < DAT_3fcd0ce4 && (iVar8 != 6)); iVar8 = iVar8 + 1) {
        uVar21 = uVar21 & 0xffffcfff;
        iVar14 = fw_leaf_40388164_bit_in_set(param_1,(&DAT_3fcd0cc0)[iVar8]);
        if (iVar14 != 0) {
          bVar1 = (&DAT_3fcd0cba)[iVar8];
          uVar15 = frame.local_2a[iVar8] & 0xf;
          uVar12 = bVar1 & 0xf;
          bVar3 = (bVar1 & 0xf) != 0;
          bVar13 = (frame.local_2a[iVar8] & 0xf) != 0;
          if ((uVar15 != uVar12 && (bVar13 && bVar3)) &&
             (((uint)DAT_3fcc9538 & 1U << (sbyte)uVar15) != 0)) {
            DAT_3fcc9538 = DAT_3fcc9538 | (ushort)(1U << 0x20 - (0x20 - (bVar1 & 0xf)));
            (&DAT_3fcc953a)[uVar12] = (&DAT_3fcc953a)[uVar15];
            bVar4 = uVar15 != uVar12 && (bVar13 && bVar3);
          }
          uVar21 = uVar21 & 0xffffcfff;
          iVar14 = fw_report_slot_context(iVar8);
          if (iVar14 != 0) {
            memw();
            *(undefined1 *)(iVar14 + 0x4e) = 0;
            memw();
            *(undefined1 *)(iVar14 + 0x4f) = 0;
            uVar21 = uVar21 & 0xffffcfff;
            uVar7 = fw_sub_403771d0(*(undefined1 *)(iVar14 + 0x3c));
            memw();
            *(undefined1 *)(iVar14 + 0x50) = uVar7;
            memw();
            if (((DAT_3fcc9a61 == '\0') && (*(char *)(iVar14 + 0x2fc) == '\0')) &&
               (*(char *)(iVar14 + 0x2f8) != '\0')) {
              uVar21 = uVar21 & 0xffffcfff;
              fw_sub_4037c630__gh_args6(iVar8,iVar14,(int)uVar22,uVar9,(int)uVar22,uVar9);
            }
          }
        }
      }
      puVar18 = &DAT_3fcd1c90;
      iVar8 = 5;
      while( true ) {
        if (*(char *)((int)puVar18 + 0x42) == '\0') {
          bVar1 = *(byte *)(puVar18 + 0xf);
          uVar15 = *(byte *)((int)puVar18 + 0x41) & 0xf;
          uVar12 = bVar1 & 0xf;
          if ((uVar15 != uVar12 &&
               ((bVar1 & 0xf) != 0 && (*(byte *)((int)puVar18 + 0x41) & 0xf) != 0)) &&
             (((uint)DAT_3fcc9538 & 1U << (sbyte)uVar15) != 0)) {
            DAT_3fcc9538 = DAT_3fcc9538 | (ushort)(1U << 0x20 - (0x20 - (bVar1 & 0xf)));
            (&DAT_3fcc953a)[uVar12] = (&DAT_3fcc953a)[uVar15];
            bVar4 = true;
          }
        }
        puVar18 = puVar18 + 0x108;
        if (iVar8 == 0 || (bool)((byte)(uVar21 >> 4) & 1)) break;
        iVar8 = iVar8 + -1;
      }
      fw_sub_403a128c();
      fw_vPortExitCritical(&DAT_3fcb8490);
      if (bVar4) {
        memw();
        DAT_3fcc93b1 = 1;
        fw_link_kick_fast_tx();
      }
      fw_sub_403a2cf0();
      memw();
      DAT_3fcd00e5 = 0;
      memw();
      memw();
      if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return;
    }
  } while( true );
}

/* Native entry 0x403a2cf0. 1 conflicting call view(s).
 * SHA-256 ca56ca5019426737567e25cf7618043e961aae75aa4497653f863e264d5e8cf4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a2cf0 FUN_403a2cf0 */

void fw_sub_403a2cf0(void)
{
  char *pcVar1;
  int iVar2;

  for (iVar2 = 0; (iVar2 < DAT_3fcd0ba0 && (iVar2 != 6)); iVar2 = iVar2 + 1) {
    fw_sub_403a3e00((&DAT_3fcd0bb0)[iVar2]);
  }
  pcVar1 = &DAT_3fcd0040;
  for (iVar2 = 0; (iVar2 < DAT_3fcd00b8 && (iVar2 != 0xc)); iVar2 = iVar2 + 1) {
    if (-1 < *pcVar1) {
      fw_sub_403a3e00__gh_args0();
    }
    pcVar1 = pcVar1 + 10;
  }
  return;
}

/* Native entry 0x403a2d38. 2 conflicting call view(s).
 * SHA-256 f8c55475428da301d30c04c761ae8304b7272c4b9c3cc93cdb51b9acb9678c6c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a2d38 FUN_403a2d38 */

void fw_sub_403a2d38(undefined4 param_1, undefined4 param_2, uint param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      uint local_34[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memset(frame.local_34,0,0x10);
  memw();
  uVar7 = 0;
  if (DAT_3fccbafc != 0) {
    memw();
    memw();
    if (DAT_3fcb7a58 != 0 || DAT_3fcb7a5c != 0) {
      memw();
      memw();
      memw();
      iVar8 = param_4 - DAT_3fcb7a5c;
      if (param_3 < DAT_3fcb7a58) {
        iVar8 = iVar8 + -1;
      }
      uVar7 = 1;
      if ((iVar8 < 1) && ((iVar8 != 0 || (param_3 - DAT_3fcb7a58 <= DAT_3fccbafc)))) {
        uVar7 = 0;
      }
    }
  }
  uVar3 = 0;
  uVar7 = (uVar7 ^ 0xffffffff) & 1;
  do {
    memw();
    uVar2 = (&DAT_3fcb7a60)[uVar3];
    memw();
    iVar6 = (&DAT_3fcb7a74)[uVar3 * 2];
    memw();
    uVar4 = (&DAT_3fcb7a70)[uVar3 * 2];
    uVar1 = fw_sub_4039aa34__gh_args2(&DAT_3fcb7670,uVar3);
    memw();
    uVar5 = param_3;
    iVar8 = param_4;
    if (uVar1 == 0) {
      uVar5 = uVar4;
      iVar8 = iVar6;
      uVar1 = uVar2;
    }
    if ((uVar5 == 0 && iVar8 == 0) || (DAT_3fcb7660 == 0 || uVar5 == 0 && iVar8 == 0)) {
LAB_403a2efa:
      uVar2 = 0;
    }
    else {
      iVar6 = param_4 - iVar8;
      if (param_3 < uVar5) {
        iVar6 = iVar6 + -1;
      }
      if ((iVar6 != 0) || (DAT_3fcb7660 < param_3 - uVar5)) goto LAB_403a2efa;
      uVar2 = uVar1;
    }
    frame.local_34[uVar3 & 0xffff] = uVar2;
    memw();
    (&DAT_3fcb7a60)[uVar3] = uVar1;
    memw();
    (&DAT_3fcb7a70)[uVar3 * 2] = uVar5;
    memw();
    (&DAT_3fcb7a74)[uVar3 * 2] = iVar8;
    uVar3 = uVar3 + 1;
    if (uVar3 == 4) {
      uVar3 = frame.local_34[0];
      if ((int)frame.local_34[0] < 1) {
        uVar3 = -frame.local_34[0];
      }
      uVar5 = frame.local_34[1];
      if ((int)frame.local_34[1] < 1) {
        uVar5 = -frame.local_34[1];
      }
      uVar1 = (uVar3 < uVar5) * uVar5 + (uVar3 >= uVar5) * uVar3;
      uVar3 = frame.local_34[1];
      uVar5 = frame.local_34[0];
      if (0x7fff < uVar1) {
        uVar1 = uVar1 + 0x7ffe;
        uVar9 = __divdi3(uVar1,uVar1 < 0x7ffe,0x7fff,0);
        uVar7 = (uint)((ulonglong)uVar9 >> 0x20);
        uVar5 = __divdi3(frame.local_34[0],(int)frame.local_34[0] >> 0x1f,(int)uVar9,uVar7);
        uVar3 = __divdi3(frame.local_34[1],(int)frame.local_34[1] >> 0x1f,(int)uVar9,uVar7);
        if (((frame.local_34[0] != 0) && (uVar5 == 0)) && (uVar5 = 0xffffffff, 0 < (int)frame.local_34[0])) {
          uVar5 = 1;
        }
        if ((uVar3 == 0) && (frame.local_34[1] != 0)) {
          if ((int)frame.local_34[1] < 1) {
            uVar3 = 0xffffffff;
          }
          else {
            uVar3 = 1;
          }
        }
      }
      memw();
      iVar6 = (uint)((int)frame.local_34[3] < -0x7fff) * -0x7fff +
              ((int)frame.local_34[3] >= -0x7fff) * frame.local_34[3];
      iVar8 = (uint)((int)frame.local_34[2] < -0x7fff) * -0x7fff +
              ((int)frame.local_34[2] >= -0x7fff) * frame.local_34[2];
      fw_leaf_4039c30c_set_vector__gh_args8(param_1,uVar5,uVar3,
                   (uint)(iVar8 < 0x7fff) * iVar8 + (uint)(iVar8 >= 0x7fff) * 0x7fff,
                   (uint)(iVar6 < 0x7fff) * iVar6 + (uint)(iVar6 >= 0x7fff) * 0x7fff,DAT_3fccbaf8,
                   param_1,uVar7);
      memw();
      memw();
      if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return;
    }
  } while( true );
}

/* Native entry 0x403a2f0c. 0 conflicting call view(s).
 * SHA-256 0dbdf8de2ea53ddd9fa9fe7fc714550bb177c97e51842211825345c66d36ae6b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a2f0c FUN_403a2f0c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_403a2f0c(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x1a0. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_1a0[188];
      undefined1 auStack_e4[192];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw_sub_403a2f54(8,param_1,param_2,param_3,param_4,param_5,param_6,frame.auStack_1a0,frame.auStack_e4);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x403a2f54. 1 conflicting call view(s).
 * SHA-256 5d8f4d299671a94b580b0a8db678705fa6b2504c993e7728d596c0793af74aa9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a2f54 FUN_403a2f54 */

void fw_sub_403a2f54(
    undefined4 param_1, undefined4 param_2, void *param_3, char param_4,
    undefined1 param_5, void *param_6, uint param_7, void *param_8, int param_9)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_bStack_25[3];
      byte bStack_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  size_t sVar4;
  uint uVar5;
  uint uVar6;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.bStack_25 = 0;
  uVar1 = fw_sub_403772f8__gh_args4_r32(param_1,param_2,param_4 + '\x01',&frame.bStack_25);
  if (uVar1 == 0xffffffff) goto LAB_403a302e;
  memcpy(param_8,param_3,8);
  uVar5 = 8;
  if (param_6 != (void *)0x0) {
    if (param_7 < 0xad) {
      sVar4 = param_7;
      if (param_7 != 0) goto LAB_403a3044;
    }
    else {
      sVar4 = 0xac;
LAB_403a3044:
      memcpy((void *)((int)param_8 + 8),param_6,sVar4);
    }
    uVar5 = param_7 + 8;
  }
  uVar2 = fw_esp_timer_get_time();
  uVar3 = (uVar5 < 0xffff) * uVar5 + (uint)(uVar5 >= 0xffff) * 0xffff;
  uVar6 = (uint)frame.bStack_25;
  fw_leaf_40387fd0_write_le32(param_9,uVar2);
  *(char *)(param_9 + 6) = (char)param_2;
  uVar5 = uVar3 & 0xffff;
  *(char *)(param_9 + 8) = param_4 + '\x01';
  *(undefined1 *)(param_9 + 4) = 1;
  *(undefined1 *)(param_9 + 7) = 0;
  *(undefined1 *)(param_9 + 9) = param_5;
  *(char *)(param_9 + 5) = (char)param_1;
  *(char *)(param_9 + 10) = (char)uVar3;
  *(char *)(param_9 + 0xb) = (char)(uVar5 >> 8);
  if (uVar6 != 0) {
    uVar5 = (uVar6 < uVar5) * uVar6 + (uVar6 >= uVar5) * uVar5;
  }
  sVar4 = (uVar5 < 0xb4) * uVar5 + (uint)(uVar5 >= 0xb4) * 0xb4;
  if (uVar5 != 0) {
    memcpy((void *)(param_9 + 0xc),param_8,sVar4);
  }
  fw_sub_4037cc38(param_1,1U << 0x20 - (0x20 - (uVar1 & 0x1f)),0x16,param_9,sVar4 + 0xc & 0xffff);
LAB_403a302e:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x403a3054. 0 conflicting call view(s).
 * SHA-256 46a3ec34132ac972d8844a85585c638fa587ae483bdf3f4a19828aaa4de3a59d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a3054 FUN_403a3054 */

int fw_sub_403a3054(
    undefined1 param_1, undefined4 param_2, undefined1 param_3, void *param_4,
    uint param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xf0. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_cStack_e9[7];
      char cStack_e9;
      undefined1 uStack_e8;
      undefined1 uStack_e7;
      undefined2 uStack_e6;
      undefined1 auStack_e4[192];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  size_t sVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;

  memw();
  param_5 = param_5 & 0xffff;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (DAT_3fcc9a70 != 0) {
    uVar2 = fw_sub_403772c8(param_1);
    frame.cStack_e9 = '\0';
    frame.uStack_e8 = param_3;
    if (uVar2 == 0) {
      sVar4 = (param_5 < 0x80) * param_5 + (uint)(param_5 >= 0x80) * 0x80;
      frame.uStack_e6 = (undefined2)sVar4;
      frame.uStack_e7 = 0;
      memcpy(frame.auStack_e4,param_4,sVar4);
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(&DAT_3fcb7638,0xffffffff);
      puVar3 = &DAT_3fcb7608;
      pcVar7 = &frame.cStack_e9;
      uVar6 = 1;
      uVar5 = sVar4 + 4 & 0xffff;
    }
    else if (uVar2 == 2) {
      sVar4 = (param_5 < 0xc0) * param_5 + (uint)(param_5 >= 0xc0) * 0xc0;
      frame.uStack_e7 = 0;
      frame.uStack_e6 = (undefined2)sVar4;
      memcpy(frame.auStack_e4,param_4,sVar4);
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(&DAT_3fcb7638,0xffffffff);
      puVar3 = (undefined4 *)&DAT_3fcb7620;
      pcVar7 = (char *)0x0;
      uVar6 = 0;
      uVar5 = sVar4 + 4 & 0xffff;
    }
    else {
      sVar4 = (param_5 < 0x4c) * param_5 + (uint)(param_5 >= 0x4c) * 0x4c;
      frame.uStack_e6 = (undefined2)sVar4;
      frame.uStack_e7 = 0;
      memcpy(frame.auStack_e4,param_4,sVar4);
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(&DAT_3fcb7638,0xffffffff);
      pcVar7 = (char *)0x0;
      uVar6 = 0;
      uVar5 = sVar4 + 4 & 0xffff;
      puVar3 = &DAT_3fcb7608 + (uVar2 & 0xffff) * 3;
    }
    iVar1 = fw_sub_403784a8(puVar3,&frame.uStack_e8,uVar5,uVar6,pcVar7);
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb7638);
    if (frame.cStack_e9 != '\0') {
      fw_sub_403773c0(param_2);
    }
    if (iVar1 != 0) goto LAB_403a3082;
  }
  fw_sub_403773c0(param_2);
  iVar1 = 0;
LAB_403a3082:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x403a318c. 0 conflicting call view(s).
 * SHA-256 142fbd6153ccd6fbed785f6305555b01ca88d7881fe8e40652bffc344f22ebf8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a318c FUN_403a318c */

undefined4 fw_sub_403a318c(undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fw_sub_403772c8(param_1);
  uVar2 = 1;
  if ((iVar1 != 0) && ((ushort)(&DAT_3fcb760e)[iVar1 * 6] <= (ushort)(&DAT_3fcb7612)[iVar1 * 6])) {
    fw_sub_403773c0(param_2);
    uVar2 = 0;
  }
  return uVar2;
}

/* Native entry 0x403a31b8. 1 conflicting call view(s).
 * SHA-256 251e89b2e4bf149f130b6f70835be5a16399120ed19ca98cd2e38dbee8896298 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a31b8 FUN_403a31b8 */

undefined4 fw_sub_403a31b8(
    undefined1 *param_1, undefined4 param_2, byte *param_3, undefined4 param_4,
    undefined1 param_5, undefined4 param_6)
{
  short sVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  ushort uVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;

  uVar2 = fw_sub_4037ac10(param_2);
  uVar6 = 0;
  if (uVar2 != 0xffffffff) {
    *(uint *)(param_1 + 4) = 1U << 0x20 - (0x20 - (uVar2 & 0x1f));
    param_1[1] = 0xf;
    uVar4 = (undefined1)param_2;
    *param_1 = uVar4;
    puVar3 = param_1 + 8;
    fw_leaf_40387fd0_write_le32(puVar3,param_6);
    param_1[0xc] = param_5;
    param_1[0xf] = 0;
    param_1[0xd] = uVar4;
    param_1[0xe] = (char)param_4;
    *(undefined2 *)(param_1 + 2) = 8;
    pbVar8 = param_3 + 0x2a;
    for (uVar2 = 0; (uVar2 < *param_3 && (uVar2 != 0x28)); uVar2 = uVar2 + 1 & 0xff) {
      sVar1 = *(short *)pbVar8;
      uVar7 = 0;
      while (*(short *)(param_3 + uVar7 * 2 + 0x2a) != sVar1) {
        uVar7 = uVar7 + 1 & 0xff;
      }
      if ((uVar2 <= uVar7) && (uVar7 = fw_sub_403772f8__gh_args4_r32(param_2,sVar1,param_4,0), uVar7 != 0xffffffff))
      {
        *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1U << 0x20 - (0x20 - (uVar7 & 0x1f));
        uVar5 = *(ushort *)(param_1 + 2);
        if ((byte)param_1[0xf] < 0x28) {
          puVar3[uVar5] = uVar4;
          puVar3[uVar5 + 1] = (char)sVar1;
          (puVar3 + uVar5 + 1)[1] = (char)((ushort)sVar1 >> 8);
          param_1[0xf] = param_1[0xf] + '\x01';
          uVar5 = uVar5 + 3;
        }
        *(ushort *)(param_1 + 2) = uVar5;
      }
      pbVar8 = pbVar8 + 2;
    }
    uVar6 = 1;
  }
  return uVar6;
}

/* Native entry 0x403a328c. 0 conflicting call view(s).
 * SHA-256 8dc7ab0fb97fe09cc18fcf64cea02d0890da794dfe1497245a288592e0135a91 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a328c FUN_403a328c */

void fw_sub_403a328c(char *param_1)
{
  int iVar1;

  if ((*param_1 != '\0') &&
     (iVar1 = fw_sub_403a3054(4,*(undefined4 *)(param_1 + 4),0x16,param_1 + 10,
                           *(undefined2 *)(param_1 + 8)), iVar1 != 0)) {
    fw_sub_403a3374();
  }
  *param_1 = '\0';
  return;
}

/* Native entry 0x403a32b0. 2 conflicting call view(s).
 * SHA-256 c249d95efbd8bea06fc36a1014be634c563130f16a8bce584657207f35c797a7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a32b0 FUN_403a32b0 */

void fw_sub_403a32b0(
    undefined1 *param_1, undefined1 param_2, undefined1 param_3, uint param_4,
    undefined1 param_5, undefined4 param_6, void *param_7, ushort param_8)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_bStack_25[3];
      byte bStack_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  int iVar2;
  uint uVar3;
  size_t __n;
  uint uVar4;

  memw();
  param_4 = param_4 & 0xffff;
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.bStack_25 = 0;
  *param_1 = 0;
  uVar3 = (uint)param_8;
  uVar1 = fw_sub_403772f8__gh_args4_r32(param_2,param_4,1,&frame.bStack_25);
  if (uVar1 != 0xffffffff) {
    iVar2 = fw_sub_403a318c__gh_args1(param_2);
    if (iVar2 != 0) {
      uVar4 = (uint)frame.bStack_25;
      *(uint *)(param_1 + 4) = 1U << 0x20 - (0x20 - (uVar1 & 0x1f));
      fw_leaf_40387fd0_write_le32(param_1 + 10,param_6);
      param_1[0x10] = (char)param_4;
      param_1[0xe] = param_3;
      param_1[0xf] = param_2;
      param_1[0x11] = (char)(param_4 >> 8);
      param_1[0x12] = 1;
      param_1[0x13] = param_5;
      param_1[0x14] = (char)param_8;
      param_1[0x15] = (char)(param_8 >> 8);
      if (uVar4 != 0) {
        uVar3 = (uVar4 < uVar3) * uVar4 + (uVar4 >= uVar3) * uVar3;
      }
      __n = (uVar3 < 0x40) * uVar3 + (uint)(uVar3 >= 0x40) * 0x40;
      if ((uVar3 != 0) && (param_7 != (void *)0x0)) {
        memcpy(param_1 + 0x16,param_7,__n);
      }
      *(short *)(param_1 + 8) = (short)__n + 0xc;
      *param_1 = 1;
    }
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x403a3374. 0 conflicting call view(s).
 * SHA-256 05d5b45e469e0dd08e7af2cbc5ba85b6b15a4e5f1477dc4c07bacfa4ecc7f2c9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a3374 FUN_403a3374 */

void fw_sub_403a3374(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw_xPortInIsrContext();
  if (iVar1 == 0) {
    fw_xTaskGenericNotify(DAT_3fcc9a70,0,0,2,0);
  }
  else {
    frame.uStack_28 = 0;
    fw_vTaskGenericNotifyGiveFromISR(DAT_3fcc9a70,0,&frame.uStack_28);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x403a34dc. 0 conflicting call view(s).
 * SHA-256 25778380226dc6626b51785e053c6268c34d30fe951f8c339a636f091baad647 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a34dc FUN_403a34dc */

byte fw_sub_403a34dc(uint param_1, uint param_2, uint param_3, undefined4 param_4, undefined4 param_5)
{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  undefined2 *puVar10;
  uint uVar11;

  puVar9 = &DAT_3fcca6a8;
  memw();
  uVar11 = (uint)DAT_3fcca828;
  if (DAT_3fcca6a6 != '\0') {
    memw();
    DAT_3fcca6a6 = '\0';
    puVar10 = &DAT_3fcca6a8;
    for (uVar8 = 0; (uVar8 < uVar11 && (uVar8 != 8)); uVar8 = uVar8 + 1 & 0xff) {
      *(undefined1 *)(puVar10 + 0x16) = 0;
      puVar10 = puVar10 + 0x18;
    }
  }
  puVar10 = &DAT_3fcca6a8;
  iVar5 = -1;
  uVar8 = 0xffffffff;
  for (uVar7 = 0; ((uVar7 & 0xff) < uVar11 && (uVar7 != 8)); uVar7 = uVar7 + 1) {
    iVar6 = fw_sub_403790e0(*(undefined1 *)(puVar10 + 1),*puVar10,*(undefined1 *)((int)puVar10 + 3),
                         *(undefined1 *)(puVar10 + 2),puVar10 + 4,puVar10 + 0xc,param_1,param_2,
                         param_3,param_4,param_5);
    if (iVar5 < iVar6) {
      iVar5 = iVar6;
      uVar8 = uVar7;
    }
    puVar10 = puVar10 + 0x18;
  }
  bVar2 = false;
  if ((uVar8 != 0xffffffff) && (bVar2 = true, (&DAT_3fcca6d4)[uVar8 * 0x30] == '\0')) {
    bVar2 = false;
  }
  bVar1 = DAT_3fcca829 != '\0';
  for (uVar7 = 0; bVar1 && (uVar7 != 8 && uVar7 < uVar11); uVar7 = uVar7 + 1 & 0xff) {
    if (((((*(byte *)((int)puVar9 + 7) & 4) != 0) && ((byte)puVar9[1] == param_1)) &&
        (*puVar9 == param_2)) && (*(byte *)((int)puVar9 + 3) == param_3)) {
      iVar5 = fw_sub_403880dc(puVar9 + 4,puVar9 + 0xc,*(undefined1 *)((int)puVar9 + 5),param_4,param_5)
      ;
      if (iVar5 != 0) {
        uVar4 = fw_sub_403880dc(puVar9 + 4,puVar9 + 0xc,(char)puVar9[2],param_4,param_5);
        *(undefined1 *)(puVar9 + 0x16) = uVar4;
      }
    }
    puVar9 = puVar9 + 0x18;
  }
  bVar3 = 0;
  if (uVar8 != 0xffffffff) {
    if ((&DAT_3fcca6d0)[uVar8 * 0xc] != -1) {
      (&DAT_3fcca6d0)[uVar8 * 0xc] = (&DAT_3fcca6d0)[uVar8 * 0xc] + 1;
    }
    iVar5 = uVar8 * 0x30;
    if ((((&DAT_3fcca6af)[iVar5] & 4) == 0) || (!bVar2)) {
      uVar8 = (uint)(byte)(&DAT_3fcca6ae)[uVar8 * 0x30];
    }
    else {
      uVar8 = 0xffffffff;
    }
    bVar3 = (byte)(&DAT_3fcca6af)[iVar5] >> 1 & 1;
  }
  fw_sub_4203c808(uVar8);
  return bVar3;
}

/* Native entry 0x403a3650. 0 conflicting call view(s).
 * SHA-256 a2eba0a3a4f03b1844d50304631dcd5f89f78b9f329a964d582da6454ed71693 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a3650 FUN_403a3650 */

void fw_sub_403a3650(void)
{
  fw_sub_403a3ce4();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84a8,0xffffffff);
  fw_sub_403a3fc4(1);
  fw_vPortExitCritical(&DAT_3fcb84a8);
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
  memw();
  DAT_3fcc93b2 = 1;
  fw_sub_403a13e0();
  memw();
  DAT_3fcd020c = 0;
  fw_vPortExitCritical(&DAT_3fcb8490);
  return;
}

/* Native entry 0x403a3694. 0 conflicting call view(s).
 * SHA-256 0c2a748051d7eafbb057327de570d410948dd98b1e32aeebc5a6ae4c775dad70 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a3694 FUN_403a3694 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined * fw_get_403a3694(void)
{
  return &DAT_3fcbd0e0;
}

/* Native entry 0x403a369c. 0 conflicting call view(s).
 * SHA-256 c87daae70db5d6907486c491512c52137936bed951ecec2267b9352fd0a4526b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a369c FUN_403a369c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_403a369c(int param_1)
{
  uint uVar1;

  fw_device_service_reset_generation(param_1);
  if (DAT_3fcd028c == 0) {
    memw();
    uVar1 = (uint)(DAT_3fcd0294 == param_1);
  }
  else {
    uVar1 = fw_sub_403a414c();
    if (uVar1 != 0) {
      memw();
      if (param_1 == DAT_3fcd0294) {
        return uVar1;
      }
      fw_xQueueGenericSend(DAT_3fcd028c,0,0,0);
    }
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x403a36e8. 0 conflicting call view(s).
 * SHA-256 c434816bafef48e618f42db9babcf6d574829ed8d3cbfeb8f7a43d8f81d56327 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a36e8 FUN_403a36e8 */

undefined4 fw_sub_403a36e8(
    uint param_1, void *param_2, uint param_3, void *param_4, undefined4 *param_5,
    ushort *param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_26[2];
      ushort local_26;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  size_t __n;

  frame.iStack_24 = DAT_3fcc68c8;
  memw();
  *param_5 = param_2;
  memw();
  *param_6 = (ushort)param_3;
  if (param_1 < 6) {
    iVar2 = fw_sub_40379dc8(9,(&DAT_3fcd0cba)[param_1] & 0xf,1,param_2,param_3);
    if (iVar2 != 0) {
LAB_403a371e:
      uVar3 = 1;
      goto LAB_403a3721;
    }
    if (((DAT_3fccdc52 != '\0') &&
        (iVar2 = fw_sub_40379e88(9,(&DAT_3fcd0cba)[param_1] & 0xf,1,param_2,param_3), iVar2 != 0)) &&
       (*(char *)(iVar2 + 0x25) != '\0')) {
      __n = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
      frame.local_26 = (ushort)__n;
      memcpy(param_4,param_2,__n);
      iVar2 = fw_sub_40379dec(iVar2,param_4,&frame.local_26);
      uVar1 = frame.local_26;
      if (iVar2 == 1) goto LAB_403a371e;
      if ((frame.local_26 != param_3) || (iVar2 = memcmp(param_4,param_2,(uint)frame.local_26), iVar2 != 0)) {
        *param_5 = param_4;
        *param_6 = uVar1;
      }
    }
  }
  uVar3 = 0;
LAB_403a3721:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar3;
}

/* Native entry 0x403a379c. 0 conflicting call view(s).
 * SHA-256 2a68f53bf5abfb40daa49e95e6211c48fb6c930a3c62bb328b3dd2961a7a3299 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a379c FUN_403a379c */

void fw_sub_403a379c(void *param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_2b[5];
      undefined1 auStack_2b[2];
      byte bStack_29;
      byte bStack_28;
      byte pad_1_local_24[3];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  int iVar2;
  byte bVar3;
  int iVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memcpy(frame.auStack_2b,param_1,7);
  iVar2 = fw_get_403a1f94();
  if (((frame.bStack_29 & 0x7f) - 1 & 0xff) < 6) {
    if ((frame.bStack_28 & 3) == 1) {
      iVar4 = iVar2 + 0xe;
      if ((char)frame.bStack_29 < '\0') {
        iVar4 = iVar2;
      }
      if (*(short *)((frame.bStack_29 & 0x7f) * 2 + iVar4) == 0) goto LAB_403a3809;
    }
    bVar3 = 1;
    if ((frame.bStack_28 & 3) == 0) {
      bVar3 = frame.bStack_28 & 3;
    }
    do {
      if (param_2 == 0) {
        fw_usbd_ep_close(0,frame.bStack_29);
      }
      else {
        fw_usbd_ep_open(0,frame.auStack_2b);
      }
      frame.bStack_29 = frame.bStack_29 ^ 0x80;
      bVar1 = bVar3 != 1;
      bVar3 = 1;
    } while (bVar1);
  }
LAB_403a3809:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x403a3c90. 0 conflicting call view(s).
 * SHA-256 4dad57d53b7a7d4b1a667d9e7fb473c73ca9551c0fad0f70268f883c6880f9e6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a3c90 FUN_403a3c90 */

void fw_sub_403a3c90(undefined4 param_1)
{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84a8,0xffffffff);
  iVar2 = fw_sub_40377270(param_1);
  if (iVar2 != 0) {
    if (*(char *)(iVar2 + 0xb) != '\0') {
      *(char *)(iVar2 + 0xb) = *(char *)(iVar2 + 0xb) + -1;
    }
    cVar4 = *(char *)(iVar2 + 7) + '\x01';
    *(char *)(iVar2 + 7) = cVar4;
    if ((*(char *)(iVar2 + 0xd) != '\0') &&
       (cVar1 = *(char *)(iVar2 + 6), uVar3 = fw_leaf_40388124_select_count(iVar2 + 6), (byte)(cVar1 - cVar4) < uVar3
       )) {
      *(undefined1 *)(iVar2 + 0xd) = 0;
    }
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb84a8);
  return;
}

/* Native entry 0x403a3ce4. 0 conflicting call view(s).
 * SHA-256 4f00ed4e08daff9f93da75a273def5feb187fa2408df60035179e9151f326daf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a3ce4 FUN_403a3ce4 */

void fw_sub_403a3ce4(void)
{
  char cVar1;
  char *pcVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  fw_xPortInIsrContext();
  uVar6 = uVar6 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84a8,0xffffffff);
  pcVar2 = &DAT_3fcd0768;
  iVar5 = 0xb;
  while( true ) {
    if (*pcVar2 != '\0') {
      cVar1 = pcVar2[9];
      cVar3 = pcVar2[8] + pcVar2[7];
      pcVar2[9] = pcVar2[8];
      pcVar2[7] = cVar3 - cVar1;
      if (pcVar2[0xc] != '\0') {
        pcVar2[0xc] = '\x02';
        pcVar2[0x10] = '\0';
      }
      pcVar2[0x11] = '\0';
      bVar4 = pcVar2[0xc];
      if (bVar4 == 0) {
        bVar4 = 2;
      }
      pcVar2[0xd] = -(((byte)((cVar1 + pcVar2[6]) - cVar3) < bVar4) + -1);
      pcVar2[0xe] = '\0';
      pcVar2[0xf] = '\0';
      pcVar2[0xb] = '\0';
      pcVar2[4] = '\0';
    }
    pcVar2 = pcVar2 + 0x20;
    if (iVar5 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) break;
    iVar5 = iVar5 + -1;
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb84a8);
  return;
}

/* Native entry 0x403a3d60. 0 conflicting call view(s).
 * SHA-256 179280cdd22d2ed7fe181e0fe8c25ffafebe580451d42a7ebf944c2e6e4be05c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a3d60 FUN_403a3d60 */

void fw_sub_403a3d60(uint param_1)
{
  int iVar1;
  int iVar2;
  /* gh_abi.at_403a3d60_extraout_var is an unresolved call output. */
  uint uVar3;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84a8,0xffffffff);
  iVar1 = fw_sub_40377270(param_1);
  if (((((iVar1 != 0) && (*(char *)(iVar1 + 4) == '\0')) && (*(char *)(iVar1 + 0xd) == '\0')) &&
      ((*(char *)(iVar1 + 5) == '\0' && (iVar2 = fw_sub_403771d0(param_1), iVar2 == 0)))) &&
     ((param_1 & 8) == 0)) {
    uVar3 = (uint)*(ushort *)(iVar1 + 2);
    if ((((uVar3 - 1 & 0xffff) < 0x3f) && (DAT_3fcd0208 != '\x01')) &&
       (memw(), ((int)(uint)DAT_3fcd0b6a >> (param_1 & 0xf) & 1U) == 0)) {
      uVar3 = 0x40;
    }
    fw_dwc2_update_idle_out_mps(0,param_1 & 0xf,uVar3);
    iVar2 = 0x40;
    if (uVar3 != 0) {
      iVar2 = (uVar3 < 0x40) * uVar3 + (uint)(uVar3 >= 0x40) * 0x40;
    }
    fw_usb_device_read(0,param_1,&DAT_3fcbb6c8 + (param_1 & 0xf) * 0x40,iVar2);
    *(char *)(iVar1 + 4) = (gh_abi.at_403a3d60_extraout_var >> 7) + '\x01';
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb84a8);
  return;
}

/* Native entry 0x403a3e00. 0 conflicting call view(s).
 * SHA-256 9da9c2f693cc0d2b67873546c6c6d1074da9b4babb4d3b9628f9d43d27e7b93f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a3e00 FUN_403a3e00 */

void fw_sub_403a3e00(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x78. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_78;
      undefined4 uStack_74;
      undefined1 uStack_70;
      undefined1 uStack_6f;
      byte bStack_6e;
      undefined1 uStack_6d;
      char cStack_6c;
      byte pad_1_auStack_67[4];
      undefined1 auStack_67[67];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char cVar9;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if (DAT_3fcd0298 != 0) {
    fw_xQueueSemaphoreTake(DAT_3fcd0298,0xffffffff);
  }
  do {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb84a8,0xffffffff);
    iVar6 = fw_sub_40377270(param_1);
    uVar8 = 0;
    if (iVar6 != 0) {
      for (; (((*(char *)(iVar6 + 5) != '\0' && (*(char *)(iVar6 + 0xd) == '\0')) &&
              (iVar7 = fw_sub_403771d0(param_1), iVar7 == 0)) && (uVar8 < DAT_3fcd029c));
          uVar8 = uVar8 + 1 & 0xff) {
        iVar7 = uVar8 * 0x4c;
        if ((byte)(&DAT_3fcd02a8)[iVar7] == param_1) {
          bVar1 = (&DAT_3fcd02aa)[iVar7];
          if (bVar1 < 0x41) {
            memset(&frame.uStack_78,0,0x54);
            frame.uStack_78 = (&DAT_3fcd02a0)[uVar8 * 0x13];
            frame.bStack_6e = (&DAT_3fcd02aa)[iVar7];
            frame.uStack_74 = (&DAT_3fcd02a4)[uVar8 * 0x13];
            frame.uStack_70 = (undefined1)param_1;
            frame.uStack_6f = (&DAT_3fcd02a9)[iVar7];
            frame.cStack_6c = (&DAT_3fcd02ab)[iVar7];
            frame.uStack_6d = 1;
            memcpy(frame.auStack_67,(void *)(uVar8 * 0x4c + 0x3fcd02ac),(uint)frame.bStack_6e);
          }
          bVar5 = DAT_3fcd029c;
          memmove(&DAT_3fcd02a0 + uVar8 * 0x13,&DAT_3fcd02ec + uVar8 * 0x4c,
                  ((DAT_3fcd029c - uVar8) + -1) * 0x4c);
          DAT_3fcd029c = bVar5 - 1;
          bVar3 = true;
          *(char *)(iVar6 + 5) = *(char *)(iVar6 + 5) + -1;
          if (bVar1 < 0x41) {
            cVar2 = *(char *)(iVar6 + 7);
            cVar9 = *(char *)(iVar6 + 6) + '\x01';
            *(char *)(iVar6 + 6) = cVar9;
            bVar3 = true;
            uVar8 = fw_leaf_40388124_select_count(iVar6 + 6);
            *(char *)(iVar6 + 0xd) = -(((byte)(cVar9 - cVar2) < uVar8) + -1);
            bVar4 = true;
          }
          else {
            bVar4 = false;
          }
          goto LAB_403a3e39;
        }
      }
    }
    bVar4 = true;
    bVar3 = false;
LAB_403a3e39:
    fw_vPortExitCritical(&DAT_3fcb84a8);
    if (!bVar3) {
      if (DAT_3fcd0298 != 0) {
        fw_xQueueGenericSend(DAT_3fcd0298,0,0,0);
      }
      fw_sub_403a3d60(param_1);
      memw();
      memw();
      if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return;
    }
    if (bVar4) {
      if ((DAT_3fcd0ad8 == 0) || (iVar6 = fw_device_enqueue_outbound(&frame.uStack_78,0), iVar6 == 0)) {
        if (frame.cStack_6c == '\0') {
          memw();
          DAT_3fcd0760 = DAT_3fcd0760 + 1;
          memw();
        }
        fw_sub_403a3c90(param_1);
      }
    }
    else {
      memw();
      DAT_3fcd0760 = DAT_3fcd0760 + 1;
      memw();
    }
  } while( true );
}

/* Native entry 0x403a3fc4. 0 conflicting call view(s).
 * SHA-256 76c1db3ef0a039c001b10a90334c36c31b788201fb6812a86505ac87f4298ecd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a3fc4 FUN_403a3fc4 */

void fw_sub_403a3fc4(int param_1)
{
  uint uVar1;
  undefined4 *__src;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;

  puVar4 = &DAT_3fcd0768;
  iVar5 = 0xb;
  while( true ) {
    puVar4[5] = 0;
    puVar4 = puVar4 + 0x20;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  __src = &DAT_3fcd02a0;
  uVar3 = (uint)DAT_3fcd029c;
  uVar1 = 0;
  for (uVar2 = 0; uVar3 != uVar2; uVar2 = uVar2 + 1 & 0xff) {
    if ((param_1 == 0) && (iVar5 = fw_sub_40377270(*(undefined1 *)(__src + 2)), iVar5 != 0)) {
      *(char *)(iVar5 + 5) = *(char *)(iVar5 + 5) + '\x01';
      if (uVar1 != uVar2) {
        memcpy(&DAT_3fcd02a0 + uVar1 * 0x13,__src,0x4c);
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    else if (*(char *)((int)__src + 0xb) == '\0') {
      memw();
      DAT_3fcd0760 = DAT_3fcd0760 + 1;
      memw();
    }
    __src = __src + 0x13;
  }
  DAT_3fcd029c = (char)uVar1;
  return;
}

/* Native entry 0x403a404c. 2 conflicting call view(s).
 * SHA-256 a25fe275ac7a37f4982062b813b85240463ef80a8a10e781efd7b1a03aad30b2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a404c FUN_403a404c */

int fw_sub_403a404c(
    undefined4 param_1, void *param_2, size_t param_3, undefined4 param_4,
    int param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x78. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_78;
      undefined4 uStack_74;
      byte pad_1_cStack_6e[2];
      char cStack_6e;
      byte pad_1_uStack_69[4];
      undefined1 uStack_69;
      byte pad_1_auStack_67[1];
      undefined1 auStack_67[67];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memw();
  DAT_3fcc9094 = 1;
  memw();
  if ((DAT_3fcd027c == '\0') || (iVar1 = fw_usbd_ep0_sync_active(0), iVar1 == 0)) {
    memw();
    if ((DAT_3fcd01f4 == '\0') && (DAT_3fcd0ad8 != 0)) {
      memset(&frame.local_78,0,0x54);
      frame.local_78 = fw_esp_timer_get_time();
      frame.uStack_69 = (undefined1)param_1;
      frame.uStack_74 = param_4;
      memcpy(frame.auStack_67,param_2,param_3);
      if (param_5 != -1) {
        frame.auStack_67[param_3] = (char)param_5;
      }
      frame.cStack_6e = (param_5 != -1) + (char)param_3;
      fw___atomic_fetch_add_4__gh_args3(&DAT_3fcd01f0,1,3);
      iVar1 = fw_device_enqueue_outbound(&frame.local_78,0x14);
      if (iVar1 != 0) goto LAB_403a4095;
      fw___atomic_fetch_sub_4__gh_args3(&DAT_3fcd01f0,1,3);
      memw();
      DAT_3fcd0760 = DAT_3fcd0760 + 1;
      memw();
    }
    if (param_5 != -1) {
      fw_sub_40379c70(param_5);
    }
    iVar1 = 0;
  }
  else {
    iVar1 = fw_sub_4203dc64(param_1,param_2,param_4,param_5);
  }
LAB_403a4095:
  memw();
  DAT_3fcc9094 = 0;
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x403a414c. 0 conflicting call view(s).
 * SHA-256 3834185aafa4399485f8bcf07bd7768415427a2c24c71501d3ef20005e3cb701 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a414c FUN_403a414c */

undefined4 fw_sub_403a414c(void)
{
  int iVar1;

  do {
    iVar1 = fw_xQueueSemaphoreTake(DAT_3fcd028c,10);
    memw();
    if (iVar1 == 1) {
      if (DAT_3fcd01f4 == '\0') {
        return 1;
      }
      fw_xQueueGenericSend(DAT_3fcd028c,0,0,0);
      return 0;
    }
  } while (DAT_3fcd01f4 == '\0');
  return 0;
}

/* Native entry 0x403a4188. 0 conflicting call view(s).
 * SHA-256 d7334f48d0c528fe22d7c6b7dc2e27b342ff047e6a78bb3c6cc3fa69a5388dfa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a4188 FUN_403a4188 */

bool fw_sub_403a4188(int *param_1, void *param_2, void *param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xa8. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_a4[4];
      undefined1 auStack_a4[64];
      undefined1 auStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  int iVar2;
  ushort *puVar3;
  size_t __n;
  uint uVar4;
  uint uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  __n = (param_4 < 0x40) * param_4 + (uint)(param_4 >= 0x40) * 0x40;
  memcpy(frame.auStack_a4,param_2,__n);
  memcpy(frame.auStack_64,param_3,__n);
  iVar2 = *param_1;
  if (iVar2 != 0) {
    fw_sub_403a6c64(iVar2,frame.auStack_a4,__n);
    fw_sub_403a6c64(iVar2,frame.auStack_64,__n);
    bVar1 = *(byte *)(iVar2 + 0xd8);
    puVar3 = (ushort *)(iVar2 + 0xcc);
    for (uVar4 = 0; (uVar4 != 2 && ((uVar4 & 0xff) < (uint)bVar1)); uVar4 = uVar4 + 1) {
      uVar5 = (uint)*puVar3;
      if (((*(byte *)((int)param_1 + uVar4 + 200) & 0x80) == 0) && (uVar5 < __n)) {
        frame.auStack_64[uVar5] = 0;
        frame.auStack_a4[uVar5] = 0;
      }
      puVar3 = puVar3 + 3;
    }
  }
  iVar2 = memcmp(frame.auStack_a4,frame.auStack_64,__n);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2 != 0;
}

/* Native entry 0x403a423c. 0 conflicting call view(s).
 * SHA-256 47a87224acffe1f90047de6936c0d892c0a8b5a6c4cd7bf19304eb51d484b81e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a423c FUN_403a423c */

int * fw_sub_403a423c(int param_1, char *param_2, uint param_3)
{
  int *piVar1;
  int iVar2;

  piVar1 = &DAT_3fccdca0;
  iVar2 = 0;
  do {
    if ((iVar2 == 6) || (DAT_3fccdc9c <= iVar2)) {
      return (int *)0x0;
    }
    if ((*piVar1 == param_1) && (*(ushort *)(piVar1 + 1) == param_3)) {
      if (*(char *)(piVar1[2] + 4) == '\0') {
        return piVar1;
      }
      if ((param_3 != 0) && (*param_2 == *(char *)(piVar1[2] + 4))) {
        return piVar1;
      }
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 0x104;
  } while( true );
}

/* Native entry 0x403a430c. 1 conflicting call view(s).
 * SHA-256 2c5241c4cfc912fa709a52292207fa6db56e94556ae8be4cc19c1b5831128eeb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a430c FUN_403a430c */

byte fw_sub_403a430c(undefined4 param_1, undefined4 param_2, uint param_3)
{
  bool bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  sbyte sVar7;

  if (DAT_3fcccc60 != '\0') {
    fw_sub_4039cd64__gh_args1(&DAT_3fccc660);
  }
  bVar2 = DAT_3fccc658;
  uVar4 = (uint)DAT_3fccc658;
  uVar5 = uVar4 | param_3 & DAT_3fcccc63 ^ (uint)DAT_3fcccc63;
  DAT_3fccc658 = 0;
  if ((uVar5 >> 3 & 3) != 0) {
    fw_sub_420122ac();
  }
  if ((uVar5 & 0x20) != 0) {
    fw_sub_40379d24();
  }
  puVar6 = &DAT_3fcb7ae0;
  sVar7 = 1;
  do {
    if (((((uVar4 & 1U << sVar7) != 0) && (*(char *)(puVar6 + -1) != '\0')) &&
        (iVar3 = fw_leaf_4039c2c8_pending_byte(puVar6), iVar3 != 0)) && (iVar3 = fw_leaf_40399d68_is_ready(puVar6), iVar3 == 0)) {
      fw_sub_4037e3bc(sVar7);
    }
    puVar6 = puVar6 + 0x11c;
    bVar1 = sVar7 != 2;
    sVar7 = 2;
  } while (bVar1);
  fw_sub_420445d0();
  if ((((bVar2 & 7) == 0) && (iVar3 = fw_sub_4039d49c(&DAT_3fccc660), iVar3 == 0)) &&
     (iVar3 = fw_sub_42011fb4(), iVar3 == 0)) {
    memw();
    bVar2 = DAT_3fccc475;
  }
  else {
    bVar2 = 1;
  }
  return bVar2 & 1;
}

/* Native entry 0x403a43b0. 2 conflicting call view(s).
 * SHA-256 b86c5f8ec8e1d8963b4ea3ea192ac93464c429197db678cfa080e3c403ed6097 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a43b0 FUN_403a43b0 */

void fw_sub_403a43b0(
    int param_1, void *param_2, byte *param_3, undefined4 param_4, int param_5,
    int *param_6)
{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar6;
  undefined *puVar7;
  undefined8 uVar8;

  iVar4 = param_1 * 0x7a;
  iVar2 = fw_sub_40377408(param_2,&DAT_3fcca350 + iVar4);
  if ((iVar2 != 0) ||
     (iVar3 = fw_sub_40377408(&DAT_3fcca350 + iVar4,param_2),
     uVar8 = CONCAT44(DAT_3fccacec,DAT_3fccace8), iVar3 != 0)) {
    uVar8 = CONCAT44(DAT_3fccacec,DAT_3fccace8);
    if (param_1 == 1) {
      uVar8 = fw_esp_timer_get_time();
      memw();
      memw();
    }
    DAT_3fccacec = (undefined4)((ulonglong)uVar8 >> 0x20);
    DAT_3fccace8 = (undefined4)uVar8;
    if ((*param_6 < 2) &&
       (iVar2 = fw_sub_403a31b8(*param_6 * 0x88 + param_5,param_1,param_2,-(iVar2 + -2),0,param_4),
       uVar8 = CONCAT44(DAT_3fccacec,DAT_3fccace8), iVar2 != 0)) {
      *param_6 = *param_6 + 1;
      uVar8 = CONCAT44(DAT_3fccacec,DAT_3fccace8);
    }
  }
  DAT_3fccacec = (undefined4)((ulonglong)uVar8 >> 0x20);
  DAT_3fccace8 = (undefined4)uVar8;
  memcpy(&DAT_3fcca350 + param_1 * 0x7a,param_2,0x7a);
  puVar7 = &DAT_3fcca4be + iVar4;
  iVar2 = fw_sub_40377408(param_3,puVar7);
  if (((iVar2 != 0) || (iVar2 = fw_sub_40377408(puVar7,param_3), iVar2 != 0)) &&
     (((DAT_3fcca9c4 & 1U << ((byte)param_1 & 0x1f)) != 0 || (DAT_3fcca62c != '\0')))) {
    pbVar5 = param_3 + 0x2a;
    for (bVar6 = 0; (bVar6 < *param_3 && (bVar6 != 0x28)); bVar6 = bVar6 + 1) {
      uVar1 = *(undefined2 *)pbVar5;
      iVar2 = fw_sub_4038817c__gh_args1_r32(puVar7);
      if ((iVar2 == 0) && (iVar2 = fw_sub_4204a0dc(param_1,uVar1,1), iVar2 != 0)) {
        fw_sub_4203d494(param_1,*(undefined2 *)pbVar5,1);
      }
      pbVar5 = pbVar5 + 2;
    }
    puVar7 = &DAT_3fcca350 + iVar4;
    for (bVar6 = 0; (bVar6 < (byte)(&DAT_3fcca4be)[param_1 * 0x7a] && (bVar6 != 0x28));
        bVar6 = bVar6 + 1) {
      uVar1 = *(undefined2 *)(puVar7 + 0x198);
      iVar4 = fw_sub_4038817c__gh_args1_r32(param_3);
      if (iVar4 == 0) {
        fw_sub_4204a0dc(param_1,uVar1,0);
        fw_sub_4203d494(param_1,*(undefined2 *)(puVar7 + 0x198),0);
      }
      puVar7 = puVar7 + 2;
    }
  }
  memcpy(&DAT_3fcca4be + param_1 * 0x7a,param_3,0x7a);
  return;
}

/* Native entry 0x403a4524. 0 conflicting call view(s).
 * SHA-256 2a076127ed544d242b8fcaf7b5362a22efc2c619d251aa5e1a1795ba3fab54d1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a4524 FUN_403a4524 */

void fw_sub_403a4524(byte *param_1, byte *param_2, uint param_3)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;

  memset(param_1 + 1,param_3,0x28);
  pbVar4 = param_2 + 0x2a;
  for (uVar3 = 0; ((uVar3 & 0xff) < (uint)*param_2 && (uVar3 != 0x28)); uVar3 = uVar3 + 1) {
    bVar1 = *param_1;
    uVar2 = (uint)bVar1;
    if (0x27 < uVar2) {
      return;
    }
    if (param_2[uVar3 + 1] != param_3) {
      param_1[uVar2 + 1] = param_2[uVar3 + 1];
      *param_1 = bVar1 + 1;
      *(undefined2 *)(param_1 + uVar2 * 2 + 0x2a) = *(undefined2 *)pbVar4;
    }
    pbVar4 = pbVar4 + 2;
  }
  return;
}

/* Native entry 0x403a4574. 1 conflicting call view(s).
 * SHA-256 6b9d992839c998ccafa802d9fbbb1e01cb37ba1af98513f92a66ac30a2bf4e71 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a4574 FUN_403a4574 */

void fw_sub_403a4574(
    byte *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    byte *param_5, byte param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_bStack_45[3];
      byte bStack_45;
      byte local_44[32];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  short sVar5;
  ushort *puVar6;
  int iVar7;
  uint uVar8;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar8 = 0;
  uVar4 = fw_sub_4039a07c__gh_args6_r32(param_2,param_3,param_4,&frame.bStack_45,frame.local_44,0x20);
  *param_1 = 0;
  sVar5 = 0;
  iVar7 = 7;
  while( true ) {
    if (((uint)frame.bStack_45 & 1U << ((byte)sVar5 & 0x1f)) != 0) {
      bVar1 = *param_1;
      *param_1 = bVar1 + 1;
      *(short *)(param_1 + (uint)bVar1 * 2 + 0x2a) = sVar5 + 0xe0;
    }
    sVar5 = sVar5 + 1;
    if (iVar7 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
    iVar7 = iVar7 + -1;
  }
  for (uVar8 = 0; ((uVar8 & 0xff) < uVar4 && (uVar8 != 0x20)); uVar8 = uVar8 + 1) {
    bVar1 = frame.local_44[uVar8];
    bVar2 = *param_1;
    *param_1 = bVar2 + 1;
    *(ushort *)(param_1 + (uint)bVar2 * 2 + 0x2a) = (ushort)bVar1;
  }
  iVar7 = fw_sub_4039a538(param_2,param_3,param_4);
  if (iVar7 != 0) {
    puVar6 = (ushort *)(param_5 + 0x2a);
    for (uVar4 = 0; ((uVar4 & 0xff) < (uint)*param_5 && (uVar4 != 0x28)); uVar4 = uVar4 + 1) {
      bVar1 = *param_1;
      if (0x27 < bVar1) break;
      uVar3 = *puVar6;
      if ((uVar3 < 0xe0) && (param_5[uVar4 + 1] == param_6)) {
        *param_1 = bVar1 + 1;
        *(ushort *)(param_1 + (uint)bVar1 * 2 + 0x2a) = uVar3;
      }
      puVar6 = puVar6 + 1;
    }
  }
  fw_sub_403a4524(param_1,param_5,param_6);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x403a4658. 4 conflicting call view(s).
 * SHA-256 26bd642251da6b2e6ec92572809a04aee40a780e3b0f0ab491e0ecf77b32581c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a4658 FUN_403a4658 */

/* WARNING: Removing unreachable block (ram,0x403a47bb) */

char fw_device_apply_alternate_setting(char param_1, uint param_2, undefined1 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      uint local_48[8];
      byte pad_1_uStack_26[2];
      undefined1 uStack_26;
      undefined1 uStack_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  longlong lVar14;

  uVar5 = DAT_3fcd0284;
  uVar8 = param_2 & 0xff;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  memw();
  uVar12 = 0;
  fw_capture_record_bus_event(5,uVar8,param_3);
  memw();
  if (DAT_3fcc8892 != '\0') {
    uVar12 = uVar12 & 0xffffcfff;
    fw_sub_4203d124(uVar8);
  }
  cVar2 = DAT_3fcc9a58;
  cVar3 = '\0';
  if ((param_1 != '\0') || (memw(), cVar3 = cVar2, DAT_3fcc9a58 == '\0')) goto LAB_403a46d0;
  uVar12 = uVar12 & 0xffffcfff;
  iVar4 = fw_clone_interface_alternate_exists(uVar8,param_3);
  if (iVar4 == 0) {
    uVar5 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(2,"usbdev",s_W___lu___s__intf__u_has_no_alt___3fcc61d1,uVar5,"usbdev",uVar8,param_3
                );
    goto LAB_403a46d0;
  }
  uVar12 = uVar12 & 0xffffcfff;
  uVar13 = fw_esp_timer_get_time();
  iVar4 = (int)((ulonglong)uVar13 >> 0x20);
  uVar9 = (int)uVar13 + 80000;
  if (uVar9 < 80000) {
    iVar4 = iVar4 + 1;
  }
  while( true ) {
    memw();
    if (DAT_3fcc9a49 == '\0') break;
    uVar12 = uVar12 & 0xffffcfff;
    lVar14 = fw_esp_timer_get_time();
    if (CONCAT44(iVar4,uVar9) <= lVar14) break;
    uVar12 = uVar12 & 0xffffcfff;
    fw_vTaskDelay(1);
  }
  uVar12 = uVar12 & 0xffffcfff;
  uVar6 = fw_sub_4203dd6c__gh_args1_r32(0);
  uVar12 = uVar12 & 0xffffcfff;
  iVar4 = fw_sub_4203b6e4(uVar8);
  if (iVar4 == 0) {
LAB_403a4721:
    uVar12 = uVar12 & 0xffffcfff;
    fw_sub_40378388();
    uVar12 = uVar12 & 0xffffcfff;
    fw_input_state_lock();
    uVar1 = (&DAT_3fcd00e6)[uVar8];
    uVar12 = uVar12 & 0xffffcfff;
    memset(frame.local_48,0,0x20);
    frame.local_48[uVar8 >> 5] = 1U << 0x20 - (0x20 - (param_2 & 0x1f));
    uVar12 = uVar12 & 0xffffcfff;
    memcpy(&DAT_3fcc7a4d,&DAT_3fcd00e6,0x100);
    memw();
    if (DAT_3fcd00e0 != '\0') {
      memw();
      DAT_3fcd00e0 = '\0';
      uVar9 = 0;
      iVar11 = 0xff;
      while( true ) {
        if ((&DAT_3fcd00e6)[uVar9] != '\0') {
          puVar10 = frame.local_48 + (uVar9 >> 5 & 7);
          *puVar10 = 1U << 0x20 - (0x20 - (uVar9 & 0x1f)) | *puVar10;
          (&DAT_3fcc7a4d)[uVar9] = 0;
        }
        uVar9 = uVar9 + 1;
        if (iVar11 == 0 || (bool)((byte)(uVar12 >> 4) & 1)) break;
        iVar11 = iVar11 + -1;
      }
      fw_sub_403a3650();
    }
    (&DAT_3fcc7a4d)[uVar8] = param_3;
    DAT_3fcb84b0 = uVar6;
    fw_sub_403a2778(frame.local_48,&DAT_3fcc7a4d);
    DAT_3fcb84b0 = 0xffffffff;
    fw_input_state_unlock();
    fw_sub_4037835c();
    if (iVar4 == 0) {
      uVar7 = fw_esp_log_timestamp();
      fw_esp_log__gh_args8(3,"usbdev",s_I___lu___s__intf__u_alt__u_____u_3fcc620c,uVar7,"usbdev",uVar8,uVar1
                   ,param_3);
    }
  }
  else {
    uVar12 = uVar12 & 0xffffcfff;
    iVar11 = fw_sub_4203cbfc(uVar8,param_3);
    if (iVar11 == 0) goto LAB_403a4721;
  }
  frame.uStack_26 = (undefined1)param_2;
  frame.uStack_25 = param_3;
  fw___atomic_fetch_add_4__gh_args3(&DAT_3fcc95bc,1,0);
  fw_sub_403a404c(0x1f,&frame.uStack_26,2,uVar5,uVar6);
LAB_403a46d0:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return cVar3;
}

/* Native entry 0x403a4a84. 4 conflicting call view(s).
 * SHA-256 922e04ef3ee26ce34a8dbf206ed0e7308e94565ec24218001c0de8e00573b087 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403a4a84 FUN_403a4a84 */

void fw_sub_403a4a84(undefined4 param_1, uint param_2, char param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_7c[4];
      uint uStack_7c;
      byte pad_1_cStack_66[18];
      char cStack_66;
      byte bStack_65;
      undefined1 auStack_64[64];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  /* gh_abi.at_403a4a84_extraout_a3 is an unresolved call output. */
  /* gh_abi.at_403a4a84_extraout_a3_00 is an unresolved call output. */
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  undefined8 uVar13;

  memw();
  uVar7 = param_2 & 0xff;
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if ((param_2 & 0x7f) != 0) {
    fw_sub_4203d090(8,uVar7);
    uVar10 = param_2 & 0xf;
    fw___atomic_fetch_and_4__gh_args3(&DAT_3fcd020c,1U << 0x20 - (0x20 - ((uVar7 >> 7) << 4 | uVar10)) ^ 0xffffffff,0);
    if ((char)param_2 < '\0') {
      if (param_3 == '\0') {
        fw_sub_40378388();
        fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
        frame.uStack_7c = 0;
        for (uVar12 = 0; bVar2 = uVar12 != 6 && (int)uVar12 < DAT_3fcd0ce4,
            uVar12 != 6 && (int)uVar12 < DAT_3fcd0ce4; uVar12 = uVar12 + 1) {
          if ((byte)(&DAT_3fcd0cba)[uVar12] == uVar7) {
            frame.uStack_7c = frame.uStack_7c | 1U << 0x20 - (0x20 - (uVar12 & 0x1f));
          }
        }
        fw_sub_403a1398(uVar7,0);
        fw_sub_403a1970(uVar7);
        fw_invoke_403787ac(uVar10);
        fw_vPortExitCritical(&DAT_3fcb8490);
        fw_sub_403a122c(1U << 0x20 - (0x20 - (param_2 & 0xf)));
        memw();
        iVar3 = *(int *)((uVar10 + 0x3004048) * 0x20);
        frame.cStack_66 = bVar2;
        frame.bStack_65 = bVar2;
        uVar4 = fw_esp_timer_get_time();
        iVar9 = (iVar3 >> 0x1f) + 1;
        fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
        iVar5 = 0;
        if (-1 < iVar3) {
          iVar5 = fw_sub_403a19d0(uVar7,frame.auStack_64,&frame.cStack_66,&frame.bStack_65);
        }
        fw_vPortExitCritical(&DAT_3fcb8490);
        if (-1 < iVar3) {
          fw_dwc2_in_fifo_cancel(0,uVar7);
          fw_usb_device_clear_stall(0,uVar7);
        }
        uVar13 = fw_esp_timer_get_time();
        uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
        fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
        fw_sub_403a1314(uVar7,iVar9);
        iVar3 = gh_abi.at_403a4a84_extraout_a3;
        for (iVar8 = 0; iVar8 < DAT_3fcd0ce4; iVar8 = iVar8 + 1) {
          if ((((((frame.uStack_7c & 1U << ((byte)iVar8 & 0x1f)) != 0) &&
                (iVar3 = fw_report_slot_context__gh_args2(iVar8,iVar3), iVar3 != 0)) && (iVar9 != 0)) &&
              ((memw(), DAT_3fcc9a61 == '\0' && (*(char *)(iVar3 + 0x2fc) == '\0')))) &&
             (*(char *)(iVar3 + 0x2f8) != '\0')) {
            fw_sub_4037c630__gh_args6(iVar8,iVar3,(int)uVar13,uVar6,(int)uVar13,uVar6);
            iVar3 = gh_abi.at_403a4a84_extraout_a3_00;
          }
        }
        fw_vPortExitCritical(&DAT_3fcb8490);
        fw_sub_4037835c();
        if ((iVar5 != 0) && (memw(), (DAT_3fcc9a78 & 0x200) != 0)) {
          fw_sub_4037ce4c__gh_args9(9,uVar10,1,(frame.cStack_66 == '\0') * '\x02' | frame.bStack_65,uVar4,1,frame.auStack_64,
                       frame.cStack_66,1);
        }
      }
      else {
        fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
        fw_sub_403a1398(uVar7,1);
        fw_vPortExitCritical(&DAT_3fcb8490);
        fw_usb_device_set_stall(0,uVar7);
        fw_xPortEnterCriticalTimeout(&DAT_3fcb8490,0xffffffff);
        fw_sub_403a18e8(uVar7);
        fw_vPortExitCritical(&DAT_3fcb8490);
        memw();
        DAT_3fcd00e3 = 0;
      }
    }
    else if (param_3 == '\0') {
      fw_xPortEnterCriticalTimeout(&DAT_3fcb84a8,0xffffffff);
      iVar5 = fw_sub_40377270(uVar7);
      if (iVar5 != 0) {
        cVar1 = *(char *)(iVar5 + 8);
        cVar11 = ((*(char *)(iVar5 + 9) + *(char *)(iVar5 + 6)) - *(char *)(iVar5 + 7)) - cVar1;
        *(char *)(iVar5 + 0xb) = cVar11;
        *(char *)(iVar5 + 10) = cVar1;
        *(bool *)(iVar5 + 0xf) = cVar11 != '\0' || *(char *)(iVar5 + 9) != cVar1;
        *(undefined1 *)(iVar5 + 0xe) = 0;
      }
      fw_vPortExitCritical(&DAT_3fcb84a8);
      iVar5 = fw_sub_403771d0(uVar7);
      if (iVar5 == 0) {
        fw_sub_403a3e00(uVar7);
      }
    }
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

