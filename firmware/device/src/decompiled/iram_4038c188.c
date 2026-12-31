/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4038c188. 1 conflicting call view(s).
 * SHA-256 0d7c5b07c0ede5863b8b9d39854bed5e4078218126e6c5ee8616ac38382bf352 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c188 FUN_4038c188 */

/* WARNING: Removing unreachable block (ram,0x4038c279) */

void fw_sub_4038c188(int *param_1, undefined4 param_2, uint *param_3, char param_4, byte param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      uint uStack_30;
      uint uStack_2c;
    };
  } __attribute__((aligned(8))) frame;
  ushort uVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;

  uVar8 = *param_3 & 0x3ffffff | (uint)*(byte *)((int)param_3 + 10) << 0x1a;
  uVar9 = param_3[1] | (uint)(*(byte *)((int)param_3 + 10) >> 6);
  uVar13 = fw_sub_4038b1c0__gh_args2_r64(param_1,param_2);
  frame.uStack_30 = (uint)uVar13;
  if ((char)param_1[2] != '\0') {
    iVar3 = *param_1;
    frame.uStack_30 = fw_sub_4039ccd0(param_1[1],3,
                             *(uint *)(iVar3 + 8) | (uint)*(byte *)(iVar3 + 0x12) << 0x1a,
                             *(uint *)(iVar3 + 0xc) | (uint)(*(byte *)(iVar3 + 0x12) >> 6),frame.uStack_30
                             ,(int)((ulonglong)uVar13 >> 0x20));
  }
  if (param_4 == '\0') {
    uVar11 = param_1[0xb8];
    uVar10 = param_1[0xb9];
    uVar6 = param_1[0xb6];
    uVar7 = param_1[0xb7];
    param_1[0xba] = uVar11 & uVar8 | uVar6;
    param_1[0xbb] = uVar10 & uVar9 | uVar7;
    param_1[0xb6] = (uVar6 ^ uVar11) & uVar8 ^ uVar6;
    param_1[0xb7] = (uVar7 ^ uVar10) & uVar9 ^ uVar7;
    param_1[0xb8] = uVar11 & uVar8 ^ uVar11;
    param_1[0xb9] = uVar10 & uVar9 ^ uVar10;
  }
  piVar5 = (int *)((int)param_1 + 0x44a);
  if (*(char *)piVar5 == '\0') {
    piVar5 = param_1 + 0x114;
    frame.uStack_2c = 0;
    goto LAB_4038c2d3;
  }
  iVar3 = 0;
  frame.uStack_2c = 0;
  do {
    iVar12 = param_1[0xb7];
    uVar6 = 1U << 0x20 - (0x20 - (iVar3 + 0x1a));
    uVar7 = param_1[0xb6];
    frame.uStack_2c = frame.uStack_2c | uVar6;
    if ((((param_1[0xae] | param_1[0xa6] | frame.uStack_30) & ((param_1[0xa8] | uVar7) & uVar8 ^ uVar8) &
         uVar6) != 0) &&
       (uVar10 = fw_sub_4038b14c(param_1,iVar3),
       uVar10 != ((int)(uint)*(byte *)((int)param_1 + 0x457) >> iVar3 & 1U))) {
      param_1[0xb6] = uVar7 | uVar6;
      param_1[0xb7] = iVar12;
      param_1[0xba] = param_1[0xba] | uVar6;
      param_1[0xbb] = param_1[0xbb];
    }
    piVar5 = (int *)((int)piVar5 + 6);
    if (iVar3 == 1) break;
LAB_4038c2d3:
    iVar3 = 1;
  } while ((char)*piVar5 != '\0');
  cVar4 = *(char *)((int)param_1 + 0x4ae);
  if (cVar4 != '\0') {
    bVar2 = 0;
    do {
      while( true ) {
        uVar1 = *(ushort *)((*(byte *)((int)param_1 + 0x4ad) + 600) * 2 + (int)param_1);
        uVar6 = 1U << 0x20 - (0x20 - (uVar1 & 0x1f));
        uVar7 = uVar6;
        if ((uVar1 & 0x20) == 0) {
          uVar7 = 0;
        }
        if ((uVar1 & 0x20) != 0) {
          uVar6 = 0;
        }
        if ((uVar8 & uVar6) != 0 || (uVar9 & uVar7) != 0) break;
        bVar2 = param_5 | bVar2;
LAB_4038c3bf:
        if (param_5 != 0) {
          return;
        }
        uVar6 = (*(byte *)((int)param_1 + 0x4ad) + 1) % 0xa0;
        *(char *)((int)param_1 + 0x4ad) = (char)uVar6;
        cVar4 = cVar4 + -1;
        *(ushort *)
         ((((*(byte *)((int)param_1 + 0x4ae) - 1) + uVar6) % 0xa0 + 600) * 2 + (int)param_1) = uVar1
        ;
        if (cVar4 == '\0') {
          return;
        }
      }
      bVar2 = bVar2 | ((param_1[0xba] & uVar6) != 0 || (param_1[0xbb] & uVar7) != 0);
      if (bVar2 != 0) goto LAB_4038c3bf;
      uVar11 = param_1[0xb6];
      uVar10 = param_1[0xae] | param_1[0xa6] | frame.uStack_30;
      param_1[0xba] = param_1[0xba] | uVar6;
      iVar3 = param_1[0xb7];
      uVar10 = (param_1[0xa8] | uVar11) & uVar10 ^ uVar10 | frame.uStack_2c;
      param_1[0xbb] = param_1[0xbb] | uVar7;
      fw_sub_4038b9d8(param_1);
      cVar4 = cVar4 + -1;
      param_1[0xb6] =
           ((((param_1[0xa8] | uVar11) & uVar10 ^ uVar10) & uVar6 &
            (param_1[0xae] | param_1[0xa6] | frame.uStack_30)) >> 0x1a & 3) << 0x1a | uVar11;
      param_1[0xb7] = iVar3;
    } while (cVar4 != '\0');
  }
  return;
}

/* Native entry 0x4038c43c. 1 conflicting call view(s).
 * SHA-256 781b0e0dd85c43d8ad10ed7e2da843e3434136dacda85ee183e01192567add54 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c43c FUN_4038c43c */

undefined4 fw_sub_4038c43c(int param_1, undefined4 param_2, uint param_3, int param_4)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;

  if ((*(char *)(param_1 + 0x114) != '\0') ||
     (((*(char *)(param_1 + 8) != '\0' || (*(short *)(param_1 + 10) != 0)) &&
      (iVar1 = fw_sub_4039d00c__gh_args1(*(undefined4 *)(param_1 + 4)), iVar1 != 0)))) {
    return 1;
  }
  uVar3 = 0;
  piVar2 = (int *)(param_1 + 0x44);
  piVar4 = (int *)(param_1 + 0x118);
  do {
    while ((*piVar2 != 0 || (*(uint *)(param_1 + 0x4a8) == 0))) {
LAB_4038c4df:
      uVar3 = uVar3 + 1;
      if (uVar3 == 0xc) {
        return 0;
      }
      piVar2 = piVar2 + 2;
      piVar4 = piVar4 + 1;
    }
    uVar5 = (uint)(param_3 < (uint)piVar2[0x41]);
    if (((0 < (int)((param_4 - piVar2[0x42]) - uVar5)) ||
        ((param_4 - piVar2[0x42] == uVar5 && (*(uint *)(param_1 + 0x4a8) < param_3 - piVar2[0x41])))
        ) || (*piVar4 == 0)) goto LAB_4038c4df;
    if ((short)piVar2[0x5a] != 100) {
      return 1;
    }
    if (*(short *)((int)piVar2 + 0x16a) != 100) {
      return 1;
    }
    if ((*(char *)(param_1 + 0x4ac) != '\x01') || (3 < uVar3)) goto LAB_4038c4df;
    iVar1 = (uVar3 ^ 1) * 8 + param_1;
    if (*(short *)(iVar1 + 0x1ac) != 100) {
      return 1;
    }
    if (*(short *)(iVar1 + 0x1ae) != 100) {
      return 1;
    }
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 2;
    piVar4 = piVar4 + 1;
  } while( true );
}

/* Native entry 0x4038c4f0. 2 conflicting call view(s).
 * SHA-256 eff64185fa0654667c00f82d48bfdedafcec3ad5bbd2909c3b121203cc4ab734 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c4f0 FUN_4038c4f0 */

/* WARNING: Removing unreachable block (ram,0x4038c646) */
/* WARNING: Removing unreachable block (ram,0x4038c649) */

void fw_sub_4038c4f0(
    int *param_1, uint *param_2, undefined4 param_3, undefined4 param_4,
    undefined4 *param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xa0. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_puStack_9c[4];
      uint *puStack_9c;
      undefined4 *puStack_98;
      byte *pbStack_94;
      byte pad_1_local_64[44];
      undefined4 local_64[6];
      undefined4 local_4c[10];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  /* gh_abi.at_4038c4f0_extraout_a3 is an unresolved call output. */
  int *piVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  int iVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  ushort uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  ushort uVar21;
  uint uVar22;
  byte bVar23;
  uint uVar24;
  uint uVar25;
  byte bVar26;
  ushort uVar27;
  int iVar28;
  undefined8 uVar29;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  fw_sub_4038afac__gh_args1(param_1);
  uVar29 = fw_sub_4038b1c0__gh_args2_r64(param_1,param_2);
  uVar5 = (undefined4)((ulonglong)uVar29 >> 0x20);
  uVar3 = (undefined4)uVar29;
  fw_sub_4038b3dc(param_1,param_2,uVar3,uVar5,param_3,param_4,frame.local_64);
  if ((char)param_1[2] != '\0') {
    fw_sub_4039cc88(param_1[1],gh_abi.at_4038c4f0_extraout_a3,uVar3,uVar5,frame.local_64);
    fw_sub_4039d614(param_1[1],3,param_3,param_4,param_1 + 0x116,param_1 + 0x126);
    if ((char)param_1[2] != '\0') {
      iVar10 = *param_1;
      uVar29 = fw_sub_4039ccd0(param_1[1],3,
                            *(uint *)(iVar10 + 8) | (uint)*(byte *)(iVar10 + 0x12) << 0x1a,
                            *(uint *)(iVar10 + 0xc) | (uint)(*(byte *)(iVar10 + 0x12) >> 6),uVar3,
                            uVar5);
    }
  }
  memcpy(param_5,param_2,0x48);
  uVar13 = param_1[0xa6];
  uVar24 = param_1[0xae] | uVar13 | (uint)uVar29;
  uVar18 = param_1[0xa9];
  uVar22 = param_1[0xaf] | param_1[0xa7] | (uint)((ulonglong)uVar29 >> 0x20);
  uVar24 = param_1[0xa8] & uVar24 ^ uVar24;
  *param_5 = (int)(CONCAT44(*param_2 >> 0x1a,uVar24 << 6) >> 6);
  frame.puStack_98 = frame.local_64;
  param_5[1] = uVar18 & uVar22 ^ uVar22;
  piVar6 = param_1 + 0x116;
  puVar7 = param_5 + 2;
  iVar10 = 0;
  puVar9 = frame.puStack_98;
  do {
    uVar3 = fw_sub_4038b23c(param_1,iVar10,*puVar9,*piVar6,
                         *(undefined1 *)((int)param_1 + iVar10 + 0x498));
    *puVar7 = uVar3;
    iVar10 = iVar10 + 1;
    puVar9 = puVar9 + 1;
    piVar6 = piVar6 + 1;
    puVar7 = puVar7 + 1;
  } while (iVar10 != 6);
  puVar9 = frame.local_4c;
  puVar7 = param_5 + 8;
  piVar6 = param_1 + 0x11c;
  iVar10 = 6;
  do {
    uVar3 = fw_sub_4038b23c(param_1,iVar10,*puVar9,*piVar6,
                         *(undefined1 *)((int)param_1 + iVar10 + 0x498));
    *puVar7 = uVar3;
    iVar10 = iVar10 + 1;
    puVar9 = puVar9 + 1;
    piVar6 = piVar6 + 1;
    puVar7 = puVar7 + 1;
  } while (iVar10 != 0xc);
  uVar18 = param_1[0xb6];
  param_2 = param_2 + 0xe;
  puVar11 = (ushort *)(param_5 + 0xe);
  puVar8 = (ushort *)(param_1 + 0xe5);
  frame.puStack_9c = (uint *)(param_1 + 0x122);
  frame.pbStack_94 = (byte *)(param_1 + 0x129);
  iVar10 = 0;
  do {
    uVar19 = 1U << 0x20 - (0x20 - (iVar10 + 0x1a));
    uVar12 = 1U << 0x20 - (0x20 - iVar10);
    uVar22 = (uVar18 & uVar24 ^ uVar24) & uVar19;
    uVar17 = *(ushort *)((int)param_2 + 2);
    uVar14 = (uint)uVar17;
    uVar27 = (ushort)param_2[1];
    uVar15 = (uint)uVar27;
    bVar26 = (byte)uVar12;
    if (uVar22 == 0) {
      uVar4 = (uint)*(byte *)((int)param_2 + 1);
      if ((char)*param_2 != '\0') {
        *(byte *)((int)param_1 + 0x456) = bVar26 | *(byte *)((int)param_1 + 0x456);
      }
      if (((uVar13 & uVar19) != 0) || ((uVar12 & 0xff & (uint)*(byte *)((int)param_1 + 0x456)) != 0)
         ) {
        uVar4 = (uint)*(byte *)((int)puVar8 + 0xb7);
        uVar17 = puVar8[0x5c];
        uVar27 = puVar8[0x5d];
      }
    }
    else {
      uVar4 = fw_sub_4038b14c(param_1,iVar10);
      if (uVar4 == 0) {
        uVar12 = 0x8000;
        if ((int)frame.puStack_98[0xc] < 1) {
          if ((*frame.pbStack_94 & 2) != 0) goto LAB_4038c79f;
LAB_4038c7de:
          uVar12 = frame.puStack_98[0xc] - 0x8000 & 0xffff;
          iVar28 = frame.puStack_98[0xd];
          bVar16 = frame.pbStack_94[1];
          if (0 < iVar28) goto LAB_4038c7ab;
LAB_4038c7f0:
          bVar16 = bVar16 & 2;
        }
        else {
          if ((*frame.pbStack_94 & 1) == 0) goto LAB_4038c7de;
LAB_4038c79f:
          iVar28 = frame.puStack_98[0xd];
          bVar16 = frame.pbStack_94[1];
          if (iVar28 < 1) goto LAB_4038c7f0;
LAB_4038c7ab:
          bVar16 = bVar16 & 1;
        }
        if (bVar16 == 0) {
          uVar19 = iVar28 - 0x8000U & 0xffff;
        }
        else {
          uVar19 = 0x8000;
        }
      }
      else {
        uVar12 = (uint)*puVar8;
        uVar19 = (uint)puVar8[1];
      }
      uVar25 = *frame.puStack_9c;
      uVar20 = 0;
      uVar12 = uVar25 + uVar12;
      iVar28 = ((int)uVar25 >> 0x1f) + (uint)(uVar12 < uVar25);
      if (-1 < iVar28) {
        if ((iVar28 < 1) && ((iVar28 != 0 || (uVar12 < 0x10000)))) {
          uVar20 = uVar12 & 0xffff;
        }
        else {
          uVar20 = 0xffff;
        }
      }
      uVar17 = (ushort)uVar20;
      uVar12 = 0;
      uVar25 = frame.puStack_9c[1];
      uVar19 = uVar25 + uVar19;
      iVar28 = ((int)uVar25 >> 0x1f) + (uint)(uVar19 < uVar25);
      if (-1 < iVar28) {
        if ((iVar28 < 1) && ((iVar28 != 0 || (uVar19 < 0x10000)))) {
          uVar12 = uVar19 & 0xffff;
        }
        else {
          uVar12 = 0xffff;
        }
      }
      uVar27 = (ushort)uVar12;
      bVar16 = *(byte *)((int)param_1 + 0x457);
      bVar2 = *(byte *)((int)param_1 + 0x456);
      bVar23 = bVar26 & bVar16 ^ bVar16;
      if (uVar4 != 0) {
        bVar23 = bVar26 | bVar16;
      }
      *(byte *)((int)param_1 + 0x457) = bVar23;
      if ((((char)*param_2 == '\0') || (uVar14 != uVar20)) || (uVar15 != uVar12)) {
        bVar26 = bVar26 | bVar2;
      }
      else {
        bVar26 = bVar26 & bVar2 ^ bVar2;
      }
      *(byte *)((int)param_1 + 0x456) = bVar26;
    }
    uVar21 = (ushort)(uVar22 != 0) | (ushort)(uVar4 << 8);
    puVar11[2] = uVar27;
    *puVar11 = uVar21;
    puVar11[1] = uVar17;
    puVar8[0x5b] = uVar21;
    uVar27 = puVar11[2];
    puVar8[0x5c] = uVar17;
    puVar8[0x5d] = uVar27;
    frame.puStack_9c = frame.puStack_9c + 2;
    param_2 = (uint *)((int)param_2 + 6);
    frame.pbStack_94 = frame.pbStack_94 + 2;
    puVar11 = puVar11 + 3;
    frame.puStack_98 = frame.puStack_98 + 2;
    puVar8 = puVar8 + 3;
    bVar1 = iVar10 == 1;
    iVar10 = 1;
    if (bVar1) {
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

/* Native entry 0x4038c864. 0 conflicting call view(s).
 * SHA-256 ec0e6a7bbf2e6911e6ff904fdb0641e708952816d5566a1492a4a972ca065da8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c864 FUN_4038c864 */

void fw_sub_4038c864(
    int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_30[12];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined2 uVar1;
  int iVar2;

  memw();
  uVar1 = *(undefined2 *)(param_1 + 0x456);
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  memcpy(frame.auStack_30,(void *)(param_1 + 0x44a),0xc);
  fw_sub_4038c4f0(param_1,param_2,param_3,param_4,param_5);
  memcpy((void *)(param_1 + 0x44a),frame.auStack_30,0xc);
  iVar2 = DAT_3fcc68c8;
  memw();
  memw();
  *(undefined2 *)(param_1 + 0x456) = uVar1;
  if (frame.iStack_24 != iVar2) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4038c8d0. 1 conflicting call view(s).
 * SHA-256 c5954b9b45878c93fb063654aac0d8f6ffc63582dcd9372473abf12686fdaad2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c8d0 FUN_4038c8d0 */

void fw_sub_4038c8d0(int param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x98. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_pvStack_94[4];
      void *pvStack_94;
      byte pad_1_auStack_8c[4];
      undefined1 auStack_8c[24];
      undefined1 auStack_74[24];
      undefined4 local_5c[10];
      undefined1 auStack_34[6];
      undefined1 local_2e[10];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  memw();
  cVar1 = *(char *)(param_1 + 8);
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.pvStack_94 = (void *)0x0;
  if (cVar1 != '\0') {
    frame.pvStack_94 = (void *)(*(int *)(param_1 + 4) + 0x6a8);
  }
  iVar4 = 6;
  piVar3 = param_2;
  do {
    iVar5 = *piVar3;
    if ((iVar5 != 0) && (*(int *)((int)(CONCAT44(iVar4,iVar5) >> 0x1f) * 4 + param_1 + 0x310) != 0))
    {
      iVar5 = 0;
    }
    iVar5 = fw_sub_4038b2b8__gh_args3(param_1,iVar4,iVar5);
    *piVar3 = iVar5;
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar4 != 0xc);
  memcpy(frame.auStack_74,(void *)(param_1 + 0x458),0x40);
  memcpy(frame.auStack_34,(void *)(param_1 + 0x498),0x10);
  if (frame.pvStack_94 != (void *)0x0) {
    memcpy(frame.auStack_8c,frame.pvStack_94,0x18);
    memcpy(frame.pvStack_94,param_2,0x18);
    fw_sub_4039d614(*(undefined4 *)(param_1 + 4),3,param_3,param_4,frame.auStack_74,frame.auStack_34);
    memcpy(frame.pvStack_94,frame.auStack_8c,0x18);
  }
  puVar2 = frame.local_5c;
  iVar4 = 6;
  do {
    iVar5 = fw_sub_4038b23c(param_1,iVar4,*param_2,*puVar2,frame.auStack_34[iVar4]);
    *param_2 = iVar5;
    iVar4 = iVar4 + 1;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar4 != 0xc);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4038c9c0. 0 conflicting call view(s).
 * SHA-256 fd6cfd0c8754a4ca459f3ce48bd55aa895d561296419465826788750910f6386 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c9c0 FUN_4038c9c0 */

byte fw_sub_4038c9c0(uint *param_1, uint *param_2, uint *param_3)
{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;

  if ((*param_3 & (*param_1 ^ *param_2)) != 0 || (param_3[1] & (param_1[1] ^ param_2[1])) != 0) {
    return 1;
  }
  puVar5 = param_1 + 2;
  puVar4 = param_2 + 2;
  iVar6 = 5;
  bVar3 = 0;
  while( true ) {
    if ((((uint)(byte)param_3[2] & 1U << (bVar3 & 0x1f)) != 0) && (*puVar5 != *puVar4)) {
      return 1;
    }
    bVar3 = bVar3 + 1;
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
  }
  puVar5 = param_1 + 8;
  puVar4 = param_2 + 8;
  bVar3 = 0;
  iVar6 = 5;
  while( true ) {
    if ((((uint)*(byte *)((int)param_3 + 9) & 1U << (bVar3 & 0x1f)) != 0) && (*puVar5 != *puVar4)) {
      return 1;
    }
    bVar3 = bVar3 + 1;
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
  }
  bVar3 = *(byte *)((int)param_3 + 10);
  if ((bVar3 & 1) == 0) {
    param_1 = (uint *)((int)param_1 + 0x3e);
    param_2 = (uint *)((int)param_2 + 0x3e);
    goto LAB_4038ca59;
  }
  param_1 = param_1 + 0xe;
  param_2 = param_2 + 0xe;
  bVar2 = false;
  do {
    bVar1 = (byte)*param_1;
    if ((byte)*param_2 != bVar1) {
      return 1;
    }
    if (bVar1 != 0) {
      if (*(short *)((int)param_1 + 2) != *(short *)((int)param_2 + 2)) {
        return bVar1;
      }
      if ((short)param_1[1] != (short)param_2[1]) {
        return bVar1;
      }
    }
    if (bVar2) {
      return 0;
    }
    param_1 = (uint *)((int)param_1 + 6);
    param_2 = (uint *)((int)param_2 + 6);
LAB_4038ca59:
    bVar2 = true;
  } while ((bVar3 & 2) != 0);
  return bVar3 & 2;
}

/* Native entry 0x4038ca70. 1 conflicting call view(s).
 * SHA-256 6f89b40ed10c5dbacabcf3e8223f2140a8d81054514c289525ac743c85ca3623 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ca70 FUN_4038ca70 */

undefined4 fw_sub_4038ca70(int param_1, int param_2, int param_3)
{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;

  iVar2 = DAT_3fcc68c8;
  memw();
  bVar1 = *(byte *)(param_1 + 0x114);
  memw();
  puVar11 = (uint *)(param_2 + 8);
  puVar10 = (uint *)(param_3 + 8);
  uVar5 = 0;
  iVar7 = 6;
  do {
    while( true ) {
      bVar6 = (char)uVar5 - 2;
      if (uVar5 < 4) {
        bVar6 = (byte)(uVar5 >> 1);
      }
      if (((uint)bVar1 & 1U << (bVar6 & 0x1f)) != 0) break;
LAB_4038cae1:
      uVar5 = uVar5 + 1;
      puVar11 = puVar11 + 1;
      puVar10 = puVar10 + 1;
      iVar7 = iVar7 + -1;
      if (iVar7 == 0) goto LAB_4038caec;
    }
    uVar4 = *puVar11;
    uVar8 = *puVar10;
    uVar9 = (uVar4 - uVar8) + 0x3f;
    if ((((((int)uVar4 >> 0x1f) - ((int)uVar8 >> 0x1f)) - (uint)(uVar4 < uVar8)) +
         (uint)(uVar9 < 0x3f) != 0) || (0x7e < uVar9)) goto LAB_4038cae1;
    uVar5 = uVar5 + 1;
    puVar11 = puVar11 + 1;
    puVar10 = puVar10 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
LAB_4038caec:
  uVar3 = fw_sub_4038c9c0__gh_args2(param_2,param_3);
  memw();
  memw();
  if (iVar2 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar3;
}

/* Native entry 0x4038cb30. 0 conflicting call view(s).
 * SHA-256 4a769d4f854553e9becd421ed3cb0d82e8108588a6cc1df18a30b39e244505ae */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038cb30 FUN_4038cb30 */

void fw_sub_4038cb30(uint *param_1, uint *param_2, uint *param_3)
{
  undefined2 uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;

  uVar5 = param_2[1];
  uVar2 = param_3[1];
  *param_1 = *param_3 & (*param_2 ^ *param_1) ^ *param_1;
  param_1[1] = uVar2 & (uVar5 ^ param_1[1]) ^ param_1[1];
  uVar2 = param_3[2];
  puVar7 = param_2 + 2;
  puVar6 = param_1 + 2;
  bVar3 = 0;
  iVar8 = 5;
  while( true ) {
    if (((uint)(byte)uVar2 & 1U << (bVar3 & 0x1f)) != 0) {
      *puVar6 = *puVar7;
    }
    bVar3 = bVar3 + 1;
    puVar7 = puVar7 + 1;
    puVar6 = puVar6 + 1;
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
  }
  bVar3 = *(byte *)((int)param_3 + 9);
  puVar7 = param_2 + 8;
  puVar6 = param_1 + 8;
  bVar4 = 0;
  iVar8 = 5;
  while( true ) {
    if (((uint)bVar3 & 1U << (bVar4 & 0x1f)) != 0) {
      *puVar6 = *puVar7;
    }
    bVar4 = bVar4 + 1;
    puVar7 = puVar7 + 1;
    puVar6 = puVar6 + 1;
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
  }
  bVar3 = *(byte *)((int)param_3 + 10);
  if ((bVar3 & 1) != 0) {
    uVar2 = param_2[0xf];
    param_1[0xe] = param_2[0xe];
    *(short *)(param_1 + 0xf) = (short)uVar2;
  }
  if ((bVar3 & 2) != 0) {
    uVar2 = param_2[0x10];
    *(undefined2 *)((int)param_1 + 0x3e) = *(undefined2 *)((int)param_2 + 0x3e);
    uVar1 = *(undefined2 *)((int)param_2 + 0x42);
    *(short *)(param_1 + 0x10) = (short)uVar2;
    *(undefined2 *)((int)param_1 + 0x42) = uVar1;
  }
  return;
}

/* Native entry 0x40390bbc. 0 conflicting call view(s).
 * SHA-256 3e1a1337bddbe7a07a905a926bc2c0ed23c4c49437fd0a6b367c3184f1806a00 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40390bbc FUN_40390bbc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_40390bbc(void)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (DAT_3fcd67d8 != 0) {
    uVar1 = 1;
    if (DAT_3fcd67d4 == 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}

/* Native entry 0x4039594c. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039594c FUN_4039594c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4039594c(void)
{
  return;
}

/* Native entry 0x40396938. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396938 FUN_40396938 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40396938(void)
{
  return;
}

/* Native entry 0x40396c2c. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396c2c FUN_40396c2c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40396c2c(void)
{
  return;
}

/* Native entry 0x403996e4. 0 conflicting call view(s).
 * SHA-256 caef9b2b2bec282a2ba2acf35a3f8b7470ffbc8b71347b5d047bb27ca05b586f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403996e4 FUN_403996e4 */

void fw_sub_403996e4(
    char *param_1, int param_2, void *param_3, char *param_4, uint param_5,
    int *param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      int *local_80;
      byte pad_1_local_54[40];
      uint local_54[12];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  ushort uVar2;
  bool bVar3;
  uint uVar4;
  bool bVar5;
  byte bVar6;
  uint *puVar7;
  byte bVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  ushort *puVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  uint __n;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;

  uVar22 = 0;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  param_5 = param_5 & 0xffff;
  if (param_6 != (int *)0x0) {
    uVar22 = 0;
    memset(param_6,0,0x30);
  }
  __n = (param_5 < 0x40) * param_5 + (uint)(param_5 >= 0x40) * 0x40;
  if (((*param_1 == '\0') || (*(ushort *)(param_1 + 2) != __n)) ||
     ((param_1[4] != '\0' && ((param_5 == 0 || (*param_4 != param_1[4])))))) {
    memcpy(param_3,param_4,__n);
  }
  else {
    uVar13 = (uint)(byte)param_1[5];
    if (uVar13 == 0) {
      uVar22 = uVar22 & 0xffffcfff;
      memcpy(param_3,param_4,__n);
    }
    else {
      uVar13 = (uVar13 < 0xc) * uVar13 + (uint)(uVar13 >= 0xc) * 0xc;
      puVar10 = (ushort *)(param_1 + 8);
      puVar7 = frame.local_54;
      uVar15 = 0;
      puVar14 = puVar7;
      puVar12 = puVar10;
      frame.local_80 = param_6;
      do {
        uVar11 = (uint)(byte)puVar12[1];
        if (uVar11 == 0) {
          iVar19 = *(int *)(puVar12 + 2);
          uVar18 = *(uint *)(puVar12 + 4);
          uVar21 = 0;
          if (iVar19 < (int)uVar18) goto LAB_4039995c;
          uVar18 = 0;
        }
        else {
          uVar18 = 0;
          uVar9 = 0;
          uVar21 = uVar11;
          do {
            uVar21 = uVar21 - 1;
            uVar16 = *puVar12 + uVar18;
            uVar20 = uVar16 >> 3 & 0x1fff;
            if (__n <= uVar20) break;
            if ((*(byte *)((int)param_3 + uVar20) >> (uVar16 & 7) & 1) != 0) {
              uVar9 = uVar9 | 1U << 0x20 - (0x20 - (uVar18 & 0x1f));
            }
            uVar18 = uVar18 + 1;
          } while (uVar21 != 0 && !(bool)((byte)(uVar22 >> 4) & 1));
          if ((uVar11 < 0x20) && ((uVar9 & 1U << ((byte)puVar12[1] - 1 & 0x1f)) != 0)) {
            uVar9 = -(1U << 0x20 - (0x20 - (uVar11 & 0x1f))) | uVar9;
          }
          uVar18 = 0;
          uVar21 = 0;
          do {
            uVar16 = *puVar12 + uVar18;
            uVar20 = uVar16 >> 3 & 0x1fff;
            if (__n <= uVar20) break;
            uVar4 = uVar18 & 0x1f;
            uVar18 = uVar18 + 1;
            if (((byte)param_4[uVar20] >> (uVar16 & 7) & 1) != 0) {
              uVar21 = uVar21 | 1U << 0x20 - (0x20 - uVar4);
            }
          } while ((uVar18 & 0xff) < uVar11);
          iVar19 = *(int *)(puVar12 + 2);
          uVar18 = *(uint *)(puVar12 + 4);
          if (uVar11 < 0x20) {
            if ((uVar21 & 1U << ((byte)(uVar11 - 1) & 0x1f)) != 0) {
              uVar21 = -(1U << 0x20 - (0x20 - (uVar11 & 0x1f))) | uVar21;
            }
            uVar21 = uVar21 + uVar9;
            if (iVar19 < (int)uVar18) goto LAB_4039995c;
            uVar11 = 1U << 0x20 - (0x20 - (uVar11 - 1 & 0x1f));
            uVar18 = uVar11 - 1;
            if ((int)uVar21 <= (int)uVar18) {
              iVar19 = -uVar11;
              uVar18 = (iVar19 < (int)uVar21) * uVar21 + (uint)(iVar19 >= (int)uVar21) * iVar19;
            }
          }
          else {
            uVar21 = uVar21 + uVar9;
            if (iVar19 < (int)uVar18) {
LAB_4039995c:
              if ((int)uVar21 <= (int)uVar18) {
                uVar18 = (iVar19 < (int)uVar21) * uVar21 + (uint)(iVar19 >= (int)uVar21) * iVar19;
              }
            }
            else {
              uVar18 = uVar21;
            }
          }
        }
        *puVar14 = uVar18;
        if (param_6 != (int *)0x0) {
          *frame.local_80 = uVar21 - uVar18;
        }
        frame.local_80 = frame.local_80 + 1;
        uVar15 = uVar15 + 1 & 0xff;
        puVar12 = puVar12 + 6;
        puVar14 = puVar14 + 1;
      } while (uVar15 < uVar13);
      uVar22 = uVar22 & 0xffffcfff;
      memcpy(param_3,param_4,__n);
      uVar15 = 0;
      do {
        uVar11 = (uint)(byte)puVar10[1];
        if (uVar11 != 0) {
          uVar2 = *puVar10;
          uVar21 = *puVar7;
          iVar19 = 0;
          do {
            uVar11 = uVar11 - 1;
            uVar18 = (uint)uVar2 + iVar19 >> 3 & 0x1fff;
            if (__n <= uVar18) break;
            pbVar17 = (byte *)((int)param_3 + uVar18);
            bVar8 = *pbVar17;
            bVar6 = (byte)(1U << 0x20 - (0x20 - ((uint)uVar2 + iVar19 & 7)));
            if ((uVar21 & 1U << ((byte)iVar19 & 0x1f)) == 0) {
              bVar8 = bVar6 & bVar8 ^ bVar8;
            }
            else {
              bVar8 = bVar6 | bVar8;
            }
            *pbVar17 = bVar8;
            iVar19 = iVar19 + 1;
          } while (uVar11 != 0 && !(bool)((byte)(uVar22 >> 4) & 1));
        }
        uVar15 = uVar15 + 1 & 0xff;
        puVar10 = puVar10 + 6;
        puVar7 = puVar7 + 1;
      } while (uVar15 < uVar13);
    }
    if ((param_2 != 0) && (uVar13 = (uint)(byte)param_1[0xd8], uVar13 != 0)) {
      uVar15 = 1;
      puVar12 = (ushort *)(param_1 + 0xcc);
      do {
        cVar1 = *(char *)(param_2 + (uVar15 - 1));
        if (-1 < cVar1) {
          puVar10 = (ushort *)(param_1 + 0x98);
          if (cVar1 != '\0') {
            puVar10 = (ushort *)(param_1 + 0xa4);
          }
          if ((*(char *)((int)puVar10 + 3) != '\0') && (*puVar12 < __n)) {
            uVar13 = (uint)(byte)puVar10[1];
            if (uVar13 == 0) {
              uVar11 = 0;
            }
            else {
              uVar18 = 0;
              uVar11 = 0;
              uVar21 = uVar13;
              do {
                uVar21 = uVar21 - 1;
                uVar9 = *puVar10 + uVar18 >> 3 & 0x1fff;
                if (__n <= uVar9) break;
                if ((*(byte *)((int)param_3 + uVar9) >> (*puVar10 + uVar18 & 7) & 1) != 0) {
                  uVar11 = uVar11 | 1U << 0x20 - (0x20 - (uVar18 & 0x1f));
                }
                uVar18 = uVar18 + 1;
              } while (uVar21 != 0 && !(bool)((byte)(uVar22 >> 4) & 1));
              if ((uVar13 < 0x20) && ((uVar11 & 1U << ((byte)puVar10[1] - 1 & 0x1f)) != 0)) {
                uVar11 = -(1U << 0x20 - (0x20 - (uVar13 & 0x1f))) | uVar11;
              }
            }
            iVar19 = (int)(short)puVar12[1];
            iVar19 = (iVar19 < (int)uVar11) * uVar11 + (uint)(iVar19 >= (int)uVar11) * iVar19;
            bVar3 = iVar19 < (short)puVar12[2];
            *(char *)((int)param_3 + (uint)*puVar12) =
                 bVar3 * (char)iVar19 + !bVar3 * (char)puVar12[2];
            uVar13 = (uint)(byte)param_1[0xd8];
          }
        }
        bVar5 = uVar15 < uVar13;
        bVar3 = uVar15 != 2;
        puVar12 = puVar12 + 3;
        uVar15 = 2;
      } while (bVar5 && bVar3);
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

/* Native entry 0x40399a08. 0 conflicting call view(s).
 * SHA-256 6e9d0cd7abdaca28071ff2e8a0406e70c1c8852cf79ca94f486308744cbf258d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399a08 FUN_40399a08 */

undefined4 fw_sub_40399a08(int param_1, int param_2, int param_3, uint param_4)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (*(byte *)(param_1 + 0xca) != 0) {
    uVar2 = (uint)*(ushort *)(param_1 + 200);
    uVar4 = *(byte *)(param_1 + 0xca) + uVar2;
    do {
      uVar3 = uVar2 >> 3;
      bVar1 = (byte)uVar2;
      uVar2 = uVar2 + 1 & 0xffff;
      if ((uVar3 < (param_4 & 0xffff)) &&
         (((uint)(*(byte *)(param_3 + uVar3) ^ *(byte *)(param_2 + uVar3)) & 1U << (bVar1 & 7)) != 0
         )) {
        return 0;
      }
    } while (uVar2 != (uVar4 & 0xffff));
  }
  return 1;
}

/* Native entry 0x40399a48. 0 conflicting call view(s).
 * SHA-256 f27aaaf01503ec170dd466f257c61e2fde74ae2e06b3b9a70f1dd188918804ad */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399a48 FUN_40399a48 */

void fw_sub_40399a48(
    int param_1, uint param_2, uint param_3, uint param_4, uint param_5,
    int *param_6, uint param_7)
{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  char cStack_29;

  iVar12 = *param_6;
  if (iVar12 == 0) {
    return;
  }
  cStack_29 = (char)(param_3 >> 0x18);
  if (cStack_29 == '\0') {
    *param_6 = 0;
    return;
  }
  if (param_7 == 0) {
    return;
  }
  uVar11 = param_3 >> 0x10 & 0xff;
  uVar7 = (int)param_7 >> 0x1f;
  uVar5 = (int)param_5 >> 0x1f;
  uVar10 = (int)param_4 >> 0x1f;
  if (uVar11 == 0) {
    if ((int)param_5 <= (int)param_4) {
      return;
    }
    if ((int)param_7 < 1) {
      if (-1 < (int)param_4) {
        return;
      }
      uVar8 = 0;
      goto LAB_40399be7;
    }
    if (((int)param_5 < 0) || (uVar10 = uVar5, param_5 == 0)) {
      *param_6 = iVar12;
      return;
    }
LAB_40399ae2:
    uVar8 = uVar5;
    if (((int)uVar7 < (int)uVar10) || ((uVar10 == uVar7 && (param_7 < param_5)))) {
LAB_40399aeb:
      iVar12 = iVar12 - param_7;
      uVar8 = uVar8 + param_7;
    }
    else {
      iVar12 = iVar12 - param_5;
      uVar8 = uVar5 + param_5;
    }
  }
  else {
    uVar9 = 0;
    uVar8 = 0;
    uVar15 = uVar11;
    do {
      uVar15 = uVar15 - 1;
      uVar4 = (param_3 & 0xffff) + uVar9;
      uVar13 = uVar4 >> 3 & 0x1fff;
      uVar2 = uVar9 & 0x1f;
      if (param_2 <= uVar13) break;
      uVar9 = uVar9 + 1;
      if ((*(byte *)(param_1 + uVar13) >> (uVar4 & 7) & 1) != 0) {
        uVar8 = uVar8 | 1U << 0x20 - (0x20 - uVar2);
      }
    } while (uVar15 != 0);
    uVar15 = (int)uVar8 >> 0x1f;
    if (0x1f < uVar11) {
      if ((int)param_4 < (int)param_5) {
LAB_40399b7b:
        if ((int)param_7 < 1) goto LAB_40399bd5;
LAB_40399b7e:
        uVar10 = (((int)param_5 >> 0x1f) - uVar15) - (uint)(param_5 < uVar8);
        param_5 = param_5 - uVar8;
        uVar5 = uVar8;
joined_r0x40399b63:
        if ((0 < (int)uVar10) || ((uVar8 = uVar5, uVar10 == 0 && (uVar10 = 0, param_5 != 0))))
        goto LAB_40399ae2;
      }
      else {
        if (0 < (int)param_7) {
          if (uVar8 == 0x7fffffff) {
            *param_6 = iVar12;
            goto LAB_40399af6;
          }
          param_5 = 0x7fffffff - uVar8;
          uVar5 = uVar8;
          uVar10 = -(uint)(0x7fffffff < uVar8) - uVar15;
          goto LAB_40399ae2;
        }
        uVar5 = uVar8;
        if ((int)uVar8 < 1) {
          uVar5 = -uVar8;
        }
        if (((uVar5 & 0x80000000) == 0) || (-1 < (int)uVar8)) {
          uVar10 = (uVar15 ^ 0xffffffff) - (uint)(0x80000000 < uVar8);
          param_4 = 0x80000000 - uVar8;
          goto LAB_40399be7;
        }
      }
LAB_40399b6e:
      *param_6 = iVar12;
      goto LAB_40399af6;
    }
    uVar9 = 1U << 0x20 - (0x20 - (uVar11 - 1 & 0x1f));
    if ((uVar9 & uVar8) == 0) {
      if ((int)param_4 < (int)param_5) goto LAB_40399b7b;
      if (0 < (int)param_7) {
        param_5 = uVar9 - 1;
        goto LAB_40399b7e;
      }
      param_4 = -uVar9;
LAB_40399bd5:
      uVar10 = (((int)param_4 >> 0x1f) - uVar15) - (uint)(param_4 < uVar8);
      param_4 = param_4 - uVar8;
      if (-1 < (int)uVar10) goto LAB_40399b6e;
    }
    else {
      uVar8 = uVar8 | -(1U << 0x20 - (0x20 - (param_3 >> 0x10 & 0x1f)));
      iVar3 = (int)uVar8 >> 0x1f;
      if ((int)param_5 <= (int)param_4) {
        if (0 < (int)param_7) {
          uVar9 = uVar9 - 1;
          param_5 = uVar9 - uVar8;
          uVar5 = uVar8;
          uVar10 = (((int)uVar9 >> 0x1f) - iVar3) - (uint)(uVar9 < uVar8);
          goto LAB_40399ae2;
        }
        uVar9 = -uVar9;
        uVar10 = (((int)uVar9 >> 0x1f) - iVar3) - (uint)(uVar9 < uVar8);
        param_4 = uVar9 - uVar8;
        if ((int)uVar10 < 0) goto LAB_40399be7;
        goto LAB_40399af0;
      }
      if (0 < (int)param_7) {
        uVar10 = (uVar5 - iVar3) - (uint)(param_5 < uVar8);
        param_5 = param_5 - uVar8;
        uVar5 = uVar8;
        goto joined_r0x40399b63;
      }
      uVar10 = (uVar10 - iVar3) - (uint)(param_4 < uVar8);
      param_4 = param_4 - uVar8;
      if (-1 < (int)uVar10) {
        *param_6 = iVar12;
        goto LAB_40399af6;
      }
    }
LAB_40399be7:
    if (((int)uVar10 < (int)uVar7) || ((uVar7 == uVar10 && (param_4 < param_7)))) goto LAB_40399aeb;
    iVar12 = iVar12 - param_4;
    uVar8 = uVar8 + param_4;
  }
LAB_40399af0:
  *param_6 = iVar12;
  if (uVar11 == 0) {
    return;
  }
LAB_40399af6:
  iVar12 = 0;
  do {
    uVar11 = uVar11 - 1;
    uVar5 = (param_3 & 0xffff) + iVar12;
    uVar7 = uVar5 >> 3 & 0x1fff;
    pbVar14 = (byte *)(param_1 + uVar7);
    if (param_2 <= uVar7) {
      return;
    }
    bVar1 = *pbVar14;
    bVar6 = (byte)(1U << 0x20 - (0x20 - (uVar5 & 7)));
    if ((uVar8 & 1U << ((byte)iVar12 & 0x1f)) == 0) {
      bVar6 = bVar6 & bVar1 ^ bVar1;
    }
    else {
      bVar6 = bVar6 | bVar1;
    }
    *pbVar14 = bVar6;
    iVar12 = iVar12 + 1;
  } while (uVar11 != 0);
  return;
}

/* Native entry 0x40399c7c. 0 conflicting call view(s).
 * SHA-256 74ba52bbed4203b837a81c49256ec12bd7ec4c5b9933ea4720a2f1dc7df02099 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399c7c FUN_40399c7c */

undefined2 fw_sub_40399c7c(int param_1)
{
  short *psVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  short *psVar5;
  uint uVar6;
  int iVar7;

  if ((*(short *)(param_1 + 0xca) == 0) && (*(short *)(param_1 + 0xcc) == 0)) {
    puVar3 = (uint *)(param_1 + 0xd0);
    iVar7 = 7;
    uVar6 = 0;
    while( true ) {
      uVar4 = *puVar3;
      puVar2 = puVar3 + 8;
      puVar3 = puVar3 + 1;
      uVar6 = uVar6 | uVar4 | *puVar2;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
    }
    if (uVar6 == 0) {
      psVar5 = (short *)(param_1 + 0x110);
      iVar7 = 7;
      while( true ) {
        if (*psVar5 != 0) {
          return 1;
        }
        psVar1 = psVar5 + 8;
        psVar5 = psVar5 + 1;
        if (*psVar1 != 0) break;
        if (iVar7 == 0) {
          return 0;
        }
        iVar7 = iVar7 + -1;
      }
      return 1;
    }
  }
  return 1;
}

/* Native entry 0x40399cc8. 0 conflicting call view(s).
 * SHA-256 4cd0099283a518398b2c071f57a07ee32acc5391133c5e0601e9d7c8201e31df */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399cc8 FUN_40399cc8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined2 fw_sub_40399cc8(int param_1)
{
  ushort *puVar1;
  ushort uVar2;
  uint *puVar3;
  undefined2 uVar4;
  uint uVar5;
  uint *puVar6;
  ushort uVar7;
  uint uVar8;
  ushort *puVar9;
  int iVar10;

  puVar6 = (uint *)(param_1 + 0x194);
  uVar8 = 0;
  iVar10 = 7;
  while( true ) {
    uVar5 = *puVar6;
    puVar6 = puVar6 + 1;
    uVar8 = uVar8 | uVar5 ^ 0x640064;
    if (iVar10 == 0) break;
    iVar10 = iVar10 + -1;
  }
  uVar4 = 1;
  if (uVar8 == 0) {
    puVar6 = (uint *)(param_1 + 0x220);
    iVar10 = 0x1f;
    uVar8 = 0;
    while( true ) {
      uVar5 = *puVar6;
      puVar6 = puVar6 + 1;
      uVar8 = uVar8 | uVar5 ^ 0x640064;
      if (iVar10 == 0) break;
      iVar10 = iVar10 + -1;
    }
    uVar4 = 1;
    if (uVar8 == 0) {
      uVar8 = (uint)*(byte *)(param_1 + 0x304);
      puVar6 = (uint *)(param_1 + 0x2a4);
      iVar10 = 7;
      while( true ) {
        uVar5 = *puVar6;
        puVar3 = puVar6 + 8;
        puVar6 = puVar6 + 1;
        uVar8 = uVar8 | uVar5 | *puVar3;
        if (iVar10 == 0) break;
        iVar10 = iVar10 + -1;
      }
      uVar4 = 1;
      if (uVar8 == 0) {
        uVar7 = (ushort)*(byte *)(param_1 + 0x336);
        puVar9 = (ushort *)(param_1 + 0x306);
        iVar10 = 7;
        while( true ) {
          uVar2 = *puVar9;
          puVar1 = puVar9 + 8;
          puVar9 = puVar9 + 1;
          uVar7 = uVar7 | uVar2 | *puVar1;
          if (iVar10 == 0) break;
          iVar10 = iVar10 + -1;
        }
        uVar4 = 1;
        if (uVar7 == 0) {
          uVar4 = 0;
        }
      }
    }
  }
  return uVar4;
}

/* Native entry 0x40399d4c. 1 conflicting call view(s).
 * SHA-256 dc7b19952dbfc2d1310587df1bb7167cbe40931c0b3c88944dcaa8245ea2437f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399d4c FUN_40399d4c */

void fw_sub_40399d4c(undefined4 param_1, undefined1 param_2, undefined2 param_3, byte param_4)
{
  if (param_4 < 3) {
    fw_sub_42035f48__gh_args3(param_1,param_2,param_3);
    return;
  }
  return;
}

/* Native entry 0x40399d68. 0 conflicting call view(s).
 * SHA-256 64e2f6c1017eae5e7bc1856b1bf25d0ffe7d0a461d6c8ccf6fdbf59b2036aa19 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399d68 FUN_40399d68 */

char fw_leaf_40399d68_is_ready(int param_1)
{
  char cVar1;

  memw();
  cVar1 = '\0';
  if ((*(char *)(param_1 + 0x37c) == '\0') && (cVar1 = *(char *)(param_1 + 0x37b), cVar1 == '\0')) {
    return *(char *)(param_1 + 0x37a) != '\0';
  }
  return cVar1;
}

/* Native entry 0x40399d8c. 4 conflicting call view(s).
 * SHA-256 0db6689117d1005e023710d6f579be00b829a2174820adf7fb0f03cc396248b5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399d8c FUN_40399d8c */

ushort fw_sub_40399d8c(int param_1, char *param_2, void *param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x128. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_cStack_126[2];
      char cStack_126;
      char cStack_125;
      undefined1 auStack_124[64];
      undefined1 auStack_e4[64];
      undefined1 auStack_a4[64];
      undefined1 auStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  param_4 = param_4 & 0xffff;
  memw();
  cVar1 = *(char *)(param_1 + 0x9b);
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar9 = (param_4 < 0x40) * param_4 + (uint)(param_4 >= 0x40) * 0x40;
  if ((cVar1 == '\0') || ((*(char *)(param_1 + 4) != '\0' && (*param_2 != *(char *)(param_1 + 4)))))
  {
    if ((*(char *)(param_1 + 0xda) == '\0') ||
       (((*(char *)(param_1 + 0xdb) != '\0' && (*param_2 != *(char *)(param_1 + 0xdb))) ||
        ((*(char *)(param_1 + 0xe1) == '\0' &&
         ((*(char *)(param_1 + 0xe5) != '\b' || ((*(ushort *)(param_1 + 0xe2) & 7) != 0)))))))) {
      if ((*(char *)(param_1 + 0x11e) == '\0') ||
         ((((*(char *)(param_1 + 0x11f) != '\0' && (*param_2 != *(char *)(param_1 + 0x11f))) ||
           (*(char *)(param_1 + 0x124) != '\x10')) ||
          (uVar2 = *(ushort *)(param_1 + 0x122), (uVar2 & 7) != 0)))) {
        iVar5 = memcmp(param_2,param_3,uVar9);
        uVar3 = 1;
        if (iVar5 == 0) {
          uVar3 = 0;
        }
      }
      else {
        uVar4 = fw_sub_4039a1dc(param_1 + 0x11e,param_2,uVar9,frame.auStack_124,0x20);
        uVar9 = fw_sub_4039a1dc(param_1 + 0x11e,param_3,uVar9,frame.auStack_e4,0x20);
        uVar3 = 1;
        if (uVar4 == uVar9) {
          iVar5 = memcmp(frame.auStack_124,frame.auStack_e4,
                         ((uVar4 < 0x20) * uVar4 + (uint)(uVar4 >= 0x20) * 0x20 & 0xff) * 2);
          uVar3 = 1;
          if (iVar5 == 0) {
            uVar3 = uVar2 & 7;
          }
        }
      }
    }
    else {
      param_1 = param_1 + 0xda;
      iVar5 = fw_sub_4039a538__gh_args2(param_1,param_2);
      if ((iVar5 == 0) && (iVar5 = fw_sub_4039a538__gh_args2(param_1,param_3), iVar5 == 0)) {
        uVar4 = fw_sub_4039a07c__gh_args6_r32(param_1,param_2,uVar9,&frame.cStack_126,frame.auStack_a4,0x40);
        uVar9 = fw_sub_4039a07c__gh_args6_r32(param_1,param_3,uVar9,&frame.cStack_125,frame.auStack_64,0x40);
        if ((frame.cStack_126 == frame.cStack_125) && (uVar4 == uVar9)) {
          iVar5 = memcmp(frame.auStack_a4,frame.auStack_64,
                         (uVar4 < 0x40) * uVar4 + (uint)(uVar4 >= 0x40) * 0x40 & 0xff);
          uVar3 = (ushort)(iVar5 != 0);
          goto LAB_40399f3a;
        }
      }
LAB_40399e62:
      uVar3 = 1;
    }
  }
  else {
    puVar7 = (ushort *)(param_1 + 8);
    bVar6 = 0;
    if (*(byte *)(param_1 + 5) != 0) {
      do {
        uVar4 = (uint)(byte)puVar7[1];
        if (uVar4 != 0) {
          uVar8 = 0;
          uVar11 = 0;
          uVar12 = uVar4;
          do {
            uVar12 = uVar12 - 1;
            uVar10 = *puVar7 + uVar8 >> 3 & 0x1fff;
            if (uVar9 <= uVar10) break;
            if (((byte)param_2[uVar10] >> (*puVar7 + uVar8 & 7) & 1) != 0) {
              uVar11 = uVar11 | 1U << 0x20 - (0x20 - (uVar8 & 0x1f));
            }
            uVar8 = uVar8 + 1;
          } while (uVar12 != 0);
          if ((uVar4 < 0x20) && ((uVar11 & 1U << ((byte)puVar7[1] - 1 & 0x1f)) != 0)) {
            uVar3 = 1;
            goto LAB_40399f3a;
          }
          if (uVar11 != 0) goto LAB_40399e62;
        }
        bVar6 = bVar6 + 1;
        puVar7 = puVar7 + 6;
      } while ((bVar6 < *(byte *)(param_1 + 5)) && (bVar6 != 0xc));
    }
    if (*(byte *)(param_1 + 0xca) != 0) {
      uVar4 = (uint)*(ushort *)(param_1 + 200);
      uVar12 = *(byte *)(param_1 + 0xca) + uVar4;
      do {
        uVar11 = uVar4 >> 3;
        if ((uVar11 < uVar9) &&
           (((uint)(byte)(*(byte *)((int)param_3 + uVar11) ^ param_2[uVar11]) &
            1U << ((byte)uVar4 & 7)) != 0)) goto LAB_40399e62;
        uVar4 = uVar4 + 1 & 0xffff;
      } while ((uVar12 & 0xffff) != uVar4);
    }
    uVar3 = 0;
  }
LAB_40399f3a:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar3;
}

/* Native entry 0x40399fe4. 0 conflicting call view(s).
 * SHA-256 c6fee82760f1901ac3aca2352067208411af6e2d72a406641157f11cbee1f2a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399fe4 FUN_40399fe4 */

undefined1 fw_sub_40399fe4(int param_1)
{
  undefined1 uVar1;
  char cVar2;

  memw();
  uVar1 = *(undefined1 *)(param_1 + 0x370);
  *(undefined1 *)(param_1 + 0x370) = 0;
  if ((*(char *)(param_1 + 0x37c) == '\0') &&
     ((*(char *)(param_1 + 0x37b) != '\0' || (*(char *)(param_1 + 0x37a) != '\0')))) {
LAB_4039a004:
    *(undefined1 *)(param_1 + 0x37d) = 0;
    fw_sub_4039c54c(param_1);
    return uVar1;
  }
  cVar2 = *(char *)(param_1 + 0x379);
  if (*(char *)(param_1 + 0x378) == '\0') {
    if (cVar2 == '\0') goto LAB_4039a004;
    *(undefined1 *)(param_1 + 0x37a) = 0;
    memw();
    *(undefined1 *)(param_1 + 0x37c) = 0;
    *(undefined1 *)(param_1 + 0x37d) = 1;
    *(char *)(param_1 + 0x37b) = cVar2;
    *(undefined2 *)(param_1 + 0x378) = 0;
  }
  else {
    *(char *)(param_1 + 0x37a) = *(char *)(param_1 + 0x378);
    memw();
    *(undefined1 *)(param_1 + 0x37c) = 0;
    *(undefined1 *)(param_1 + 0x37d) = 1;
    *(char *)(param_1 + 0x37b) = cVar2;
    *(undefined2 *)(param_1 + 0x378) = 0;
  }
  fw_sub_4039c54c(param_1);
  return uVar1;
}

/* Native entry 0x4039a060. 0 conflicting call view(s).
 * SHA-256 e1c4ceb5403741d5e064a80bf1473be4c79bba4ba4aa2e7518ba85eb3c02fbc4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039a060 FUN_4039a060 */

void fw_leaf_4039a060_set_pending(int param_1)
{
  memw();
  *(undefined1 *)(param_1 + 0x37c) = 1;
  return;
}

/* Native entry 0x4039a070. 0 conflicting call view(s).
 * SHA-256 5ee4d8d478bd0c70ca4518918ab4fa000b6f75560ceb41483baa87000facf9db */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039a070 FUN_4039a070 */

undefined1 fw_leaf_4039a070_load_byte_at_893(int param_1)
{
  return *(undefined1 *)(param_1 + 0x37d);
}

/* Native entry 0x4039a07c. 0 conflicting call view(s).
 * SHA-256 01e24b5460b14ecaeee892510c84b4ecc65466181740839ba5390b6d354a7048 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039a07c FUN_4039a07c */

void fw_sub_4039a07c(
    int param_1, int param_2, uint param_3, undefined1 *param_4, int param_5,
    uint param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_44[4];
      byte local_44[32];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  ushort uVar2;
  ushort *puVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  undefined1 uVar10;
  uint uVar11;

  bVar1 = *(byte *)(param_1 + 6);
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  param_3 = param_3 & 0xffff;
  if (bVar1 == 0) {
    uVar10 = 0;
  }
  else {
    uVar8 = 0;
    bVar4 = 0;
    uVar11 = 0;
    do {
      uVar5 = *(ushort *)(param_1 + 4) + uVar8;
      uVar6 = uVar5 >> 3 & 0x1fff;
      if ((uVar6 < param_3) && (((uint)*(byte *)(param_2 + uVar6) & 1U << ((byte)uVar5 & 7)) != 0))
      {
        uVar11 = uVar11 | 1U << 0x20 - (0x20 - (uVar8 & 0x1f));
      }
      uVar10 = (undefined1)uVar11;
      bVar4 = bVar4 + 1;
      uVar8 = uVar8 + 1;
    } while ((bVar4 < bVar1) && (bVar4 != 8));
  }
  *param_4 = uVar10;
  uVar8 = 0;
  memset(frame.local_44,0,0x20);
  if (*(char *)(param_1 + 7) == '\0') {
    if (((*(char *)(param_1 + 0xb) == '\b') && ((*(ushort *)(param_1 + 8) & 7) == 0)) &&
       (*(byte *)(param_1 + 10) != 0)) {
      uVar8 = (uint)(*(ushort *)(param_1 + 8) >> 3);
      uVar11 = *(byte *)(param_1 + 10) + uVar8;
      do {
        if ((int)param_3 <= (int)uVar8) break;
        bVar1 = *(byte *)(param_2 + uVar8);
        if (1 < bVar1) {
          pbVar9 = frame.local_44 + (bVar1 >> 3);
          *pbVar9 = (byte)(1U << 0x20 - (0x20 - (bVar1 & 7))) | *pbVar9;
        }
        uVar8 = uVar8 + 1;
      } while (uVar11 != uVar8);
    }
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x40);
    if (bVar1 != 0) {
      bVar4 = 0;
      puVar3 = (ushort *)(param_1 + 0x10);
      do {
        if (puVar3[1] != 0) {
          uVar11 = (uint)(ushort)(puVar3[1] - 1);
          uVar2 = *puVar3;
          iVar7 = 0;
          while( true ) {
            uVar5 = (uint)uVar2 + iVar7 >> 3 & 0x1fff;
            if ((uVar5 < param_3) &&
               (((uint)*(byte *)(param_2 + uVar5) & 1U << ((byte)((uint)uVar2 + iVar7) & 7)) != 0))
            {
              pbVar9 = frame.local_44 + (iVar7 + (uint)puVar3[2] >> 3 & 0x1f);
              *pbVar9 = (byte)(1U << 0x20 - (0x20 - (iVar7 + (uint)puVar3[2] & 7))) | *pbVar9;
            }
            iVar7 = iVar7 + 1;
            if (uVar11 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
            uVar11 = uVar11 - 1;
          }
        }
        bVar4 = bVar4 + 1;
        puVar3 = puVar3 + 3;
      } while ((bVar4 < bVar1) && (bVar4 != 8));
    }
  }
  uVar8 = 0;
  uVar11 = 0;
  if ((param_6 & 0xff) != 0) {
    do {
      if (((uint)frame.local_44[uVar11 >> 3] & 1U << ((byte)uVar11 & 7)) != 0) {
        *(byte *)(param_5 + uVar8) = (byte)uVar11;
        uVar8 = uVar8 + 1 & 0xff;
      }
      uVar11 = uVar11 + 1;
    } while ((uVar11 != 0x100) && (uVar8 < (param_6 & 0xff)));
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4039a1dc. 0 conflicting call view(s).
 * SHA-256 0cd5a0c1ba389ddb1437e6b5318520d086eb3e6a5538b6f9583b9a3bc88e1485 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039a1dc FUN_4039a1dc */

uint fw_sub_4039a1dc(int param_1, int param_2, uint param_3, ushort *param_4, uint param_5)
{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  if (*(char *)(param_1 + 6) == '\x10') {
    uVar2 = *(ushort *)(param_1 + 4);
    uVar3 = uVar2 & 7;
    if (((uVar2 & 7) == 0) && (bVar1 = *(byte *)(param_1 + 7), bVar1 != 0)) {
      uVar6 = (uint)(uVar2 >> 3);
      puVar4 = (ushort *)(param_2 + uVar6);
      uVar7 = uVar6 + 1;
      do {
        if (((param_3 & 0xffff) <= (uVar7 & 0xffff)) || ((param_5 & 0xff) <= uVar3)) break;
        if (uVar7 < (param_3 & 0xffff)) {
          if (*puVar4 != 0) {
            param_4[uVar3] = *puVar4;
            uVar3 = uVar3 + 1 & 0xff;
          }
        }
        uVar7 = uVar7 + 2;
        puVar4 = puVar4 + 1;
      } while (uVar7 != (uint)bVar1 * 2 + uVar6 + 1);
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          uVar6 = 1;
          do {
            puVar5 = param_4 + 1;
            iVar8 = ((uVar6 ^ 0xffffffff) + uVar3 & 0xff) + 1;
            puVar4 = puVar5;
            if (((byte)uVar3 < (byte)((char)uVar6 + 1U)) || ((byte)uVar3 == 0)) {
              iVar8 = 1;
            }
            do {
              iVar8 = iVar8 + -1;
              uVar2 = *param_4;
              if (*puVar4 < uVar2) {
                *param_4 = *puVar4;
                *puVar4 = uVar2;
              }
              puVar4 = puVar4 + 1;
            } while (iVar8 != 0);
            uVar6 = uVar6 + 1 & 0xff;
            param_4 = puVar5;
          } while (uVar6 != uVar3);
        }
        return uVar3;
      }
    }
  }
  return 0;
}

/* Native entry 0x4039a28c. 0 conflicting call view(s).
 * SHA-256 8d3d43d43faffa553a03ef9d6ff41b1b16a4e75edfd4b179e0bb6ec2b67e617e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039a28c FUN_4039a28c */

void fw_sub_4039a28c(
    int *param_1, int param_2, uint param_3, ushort *param_4, undefined2 *param_5,
    undefined2 *param_6, undefined2 *param_7, undefined2 *param_8)
{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;

  iVar12 = *param_1;
  param_3 = param_3 & 0xffff;
  uVar8 = (uint)*(ushort *)(iVar12 + 2);
  uVar4 = (uint)*(byte *)(iVar12 + 0xca);
  uVar8 = (uVar8 < param_3) * uVar8 + (uVar8 >= param_3) * param_3;
  if (uVar4 == 0) {
    uVar2 = (ushort)*(byte *)(iVar12 + 0xca);
  }
  else {
    iVar5 = (uVar4 < 0x10) * uVar4 + (uint)(uVar4 >= 0x10) * 0x10;
    uVar10 = 0;
    iVar11 = (iVar5 - 1U & 0xff) + 1;
    uVar4 = 0;
    if (iVar5 == 0) {
      iVar11 = 1;
    }
    do {
      iVar11 = iVar11 + -1;
      uVar6 = *(ushort *)(iVar12 + 200) + uVar10;
      uVar13 = uVar6 >> 3 & 0x1fff;
      if ((uVar13 < uVar8) && (((uint)*(byte *)(param_2 + uVar13) & 1U << ((byte)uVar6 & 7)) != 0))
      {
        uVar4 = uVar4 | 1U << 0x20 - (0x20 - (uVar10 & 0x1f));
      }
      uVar2 = (ushort)uVar4;
      uVar10 = uVar10 + 1;
    } while (iVar11 != 0);
  }
  *param_4 = uVar2;
  uVar4 = 0;
  if (*(char *)(iVar12 + 0x9b) != '\0') {
    uVar10 = (uint)*(byte *)(iVar12 + 0x9a);
    if (uVar10 == 0) {
      uVar4 = 0;
    }
    else {
      uVar13 = 0;
      uVar6 = uVar10;
      do {
        uVar6 = uVar6 - 1;
        uVar7 = *(ushort *)(iVar12 + 0x98) + uVar4;
        uVar3 = uVar7 >> 3 & 0x1fff;
        uVar1 = uVar4 & 0x1f;
        if (uVar8 <= uVar3) break;
        uVar4 = uVar4 + 1;
        if ((*(byte *)(param_2 + uVar3) >> (uVar7 & 7) & 1) != 0) {
          uVar13 = uVar13 | 1U << 0x20 - (0x20 - uVar1);
        }
      } while (uVar6 != 0);
      if ((uVar10 < 0x20) && ((uVar13 & 1U << (*(byte *)(iVar12 + 0x9a) - 1 & 0x1f)) != 0)) {
        uVar13 = uVar13 | -(1U << 0x20 - (0x20 - (uVar10 & 0x1f)));
      }
      else {
        uVar4 = 0x7fff;
        if (0x7fff < (int)uVar13) goto LAB_4039a33a;
      }
      uVar4 = 0xffff8000;
      if (-0x8001 < (int)uVar13) {
        uVar4 = uVar13;
      }
    }
  }
LAB_4039a33a:
  *param_5 = (short)uVar4;
  uVar4 = 0;
  if (*(char *)(iVar12 + 0xa7) != '\0') {
    uVar10 = (uint)*(byte *)(iVar12 + 0xa6);
    if (uVar10 == 0) {
      uVar4 = 0;
    }
    else {
      uVar13 = 0;
      uVar6 = uVar10;
      do {
        uVar7 = *(ushort *)(iVar12 + 0xa4) + uVar4;
        uVar3 = uVar7 >> 3 & 0x1fff;
        uVar1 = uVar4 & 0x1f;
        if (uVar8 <= uVar3) break;
        uVar4 = uVar4 + 1;
        if ((*(byte *)(param_2 + uVar3) >> (uVar7 & 7) & 1) != 0) {
          uVar13 = uVar13 | 1U << 0x20 - (0x20 - uVar1);
        }
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      if ((uVar10 < 0x20) && ((uVar13 & 1U << (*(byte *)(iVar12 + 0xa6) - 1 & 0x1f)) != 0)) {
        uVar13 = uVar13 | -(1U << 0x20 - (0x20 - (uVar10 & 0x1f)));
      }
      else {
        uVar4 = 0x7fff;
        if (0x7fff < (int)uVar13) goto LAB_4039a394;
      }
      uVar4 = 0xffff8000;
      if (-0x8001 < (int)uVar13) {
        uVar4 = uVar13;
      }
    }
  }
LAB_4039a394:
  *param_6 = (short)uVar4;
  uVar4 = 0;
  if (*(char *)(iVar12 + 0xb3) != '\0') {
    uVar10 = (uint)*(byte *)(iVar12 + 0xb2);
    if (uVar10 == 0) {
      uVar4 = 0;
    }
    else {
      uVar13 = 0;
      uVar6 = uVar10;
      do {
        uVar6 = uVar6 - 1;
        uVar7 = *(ushort *)(iVar12 + 0xb0) + uVar4;
        uVar3 = uVar7 >> 3 & 0x1fff;
        uVar1 = uVar4 & 0x1f;
        if (uVar8 <= uVar3) break;
        uVar4 = uVar4 + 1;
        if ((*(byte *)(param_2 + uVar3) >> (uVar7 & 7) & 1) != 0) {
          uVar13 = uVar13 | 1U << 0x20 - (0x20 - uVar1);
        }
      } while (uVar6 != 0);
      if ((uVar10 < 0x20) && ((uVar13 & 1U << (*(byte *)(iVar12 + 0xb2) - 1 & 0x1f)) != 0)) {
        uVar13 = uVar13 | -(1U << 0x20 - (0x20 - (uVar10 & 0x1f)));
      }
      else {
        uVar4 = 0x7fff;
        if (0x7fff < (int)uVar13) goto LAB_4039a3ec;
      }
      uVar4 = 0xffff8000;
      if (-0x8001 < (int)uVar13) {
        uVar4 = uVar13;
      }
    }
  }
LAB_4039a3ec:
  *param_7 = (short)uVar4;
  uVar4 = 0;
  uVar9 = 0;
  if (*(char *)(iVar12 + 0xbf) == '\0') {
LAB_4039a444:
    *param_8 = uVar9;
    return;
  }
  uVar10 = (uint)*(byte *)(iVar12 + 0xbe);
  if (uVar10 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    uVar13 = uVar10;
    do {
      uVar13 = uVar13 - 1;
      uVar7 = *(ushort *)(iVar12 + 0xbc) + uVar4;
      uVar3 = uVar7 >> 3 & 0x1fff;
      uVar1 = uVar4 & 0x1f;
      if (uVar8 <= uVar3) break;
      uVar4 = uVar4 + 1;
      if ((*(byte *)(param_2 + uVar3) >> (uVar7 & 7) & 1) != 0) {
        uVar6 = uVar6 | 1U << 0x20 - (0x20 - uVar1);
      }
    } while (uVar13 != 0);
    if ((uVar10 < 0x20) && ((uVar6 & 1U << (*(byte *)(iVar12 + 0xbe) - 1 & 0x1f)) != 0)) {
      uVar6 = uVar6 | -(1U << 0x20 - (0x20 - (uVar10 & 0x1f)));
    }
    else {
      uVar9 = 0x7fff;
      if (0x7fff < (int)uVar6) goto LAB_4039a444;
    }
    uVar9 = 0x8000;
    if ((int)uVar6 < -0x8000) goto LAB_4039a444;
  }
  *param_8 = (short)uVar6;
  return;
}

/* Native entry 0x4039a500. 0 conflicting call view(s).
 * SHA-256 bb902444c3561b0068d19b8057ae21eaf648412d18217fa5c47c54ffc87bedf8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039a500 FUN_4039a500 */

bool fw_leaf_4039a500_any_group_1(int *param_1)
{
  int *piVar1;
  int iVar2;

  iVar2 = 3;
  piVar1 = param_1;
  while( true ) {
    piVar1 = piVar1 + 1;
    if (*piVar1 != 0) {
      return true;
    }
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  return (char)param_1[0x2e] != '\0';
}

/* Native entry 0x4039a520. 0 conflicting call view(s).
 * SHA-256 6dfa16166ca55acca8ed8183295e0230467822d278dc0c8260de30d5c78f91c1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039a520 FUN_4039a520 */

undefined4 fw_leaf_4039a520_any_group_5(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)(param_1 + 0x14);
  iVar3 = 3;
  while( true ) {
    iVar1 = *piVar2;
    piVar2 = piVar2 + 1;
    if (iVar1 != 0) {
      return 1;
    }
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
  }
  return 0;
}

/* Native entry 0x4039a538. 0 conflicting call view(s).
 * SHA-256 c56f53d0993400aedf4408868c6ececddeaa81f3bf63bf71824f2daab5b06a04 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039a538 FUN_4039a538 */

undefined1 fw_sub_4039a538(int param_1, int param_2, uint param_3)
{
  uint uVar1;
  uint uVar2;
  char *pcVar3;

  if (((*(byte *)(param_1 + 10) != 0) && (*(char *)(param_1 + 0xb) == '\b')) &&
     ((*(ushort *)(param_1 + 8) & 7) == 0)) {
    uVar1 = (uint)(*(ushort *)(param_1 + 8) >> 3);
    uVar2 = *(byte *)(param_1 + 10) + uVar1;
    do {
      pcVar3 = (char *)(param_2 + uVar1);
      if ((int)(param_3 & 0xffff) <= (int)uVar1) {
        return 0;
      }
      uVar1 = uVar1 + 1;
      if (*pcVar3 == '\x01') {
        return 1;
      }
    } while (uVar1 != uVar2);
  }
  return 0;
}

/* Native entry 0x4039a570. 0 conflicting call view(s).
 * SHA-256 f411a171b547af423bd1e3d2ce7b190bdfcbbaeb53f0d2f0399612b1bd06c2c6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039a570 FUN_4039a570 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char fw_leaf_4039a570_is_aligned(int param_1)
{
  if ((*(char *)(param_1 + 7) == '\0') && (*(char *)(param_1 + 0xb) == '\b')) {
    return (*(ushort *)(param_1 + 8) & 7) == 0;
  }
  return *(char *)(param_1 + 7);
}

/* Native entry 0x4039a590. 0 conflicting call view(s).
 * SHA-256 c05f18aeafc14ff8c45941cdfd077a40a58f7d5e938af3e2b6251e88491fdeb3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039a590 FUN_4039a590 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4039a590(int param_1, short param_2)
{
  short sVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;

  if (*(char *)(param_1 + 0x336) != '\0') {
    return 1;
  }
  psVar2 = (short *)(param_1 + 0x306);
  psVar3 = (short *)(param_1 + 0x316);
  iVar4 = 7;
  while( true ) {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
    if (sVar1 == param_2) {
      return 1;
    }
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  do {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
    if (sVar1 == param_2) {
      return 1;
    }
  } while (psVar3 != (short *)(param_1 + 0x326));
  return 0;
}

/* Native entry 0x4039a5d4. 0 conflicting call view(s).
 * SHA-256 cc7455037ef86c40d09973f284055dd8d3797bd781f8d5896a6d6435a132f53c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039a5d4 FUN_4039a5d4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_leaf_4039a5d4_check_aligned_half(int param_1)
{
  if (*(char *)(param_1 + 6) == '\x10') {
    return (*(ushort *)(param_1 + 4) & 7) == 0;
  }
  return false;
}

/* Native entry 0x4039a5f4. 0 conflicting call view(s).
 * SHA-256 309d8341065d6c7f8113316f3199f0936da503e99293e55c9aabfd1fd68490d7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039a5f4 FUN_4039a5f4 */

void fw_sub_4039a5f4(int *param_1, int param_2, int param_3, uint param_4)
{
  char cVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;

  iVar13 = *param_1;
  uVar11 = (uint)*(byte *)(iVar13 + 0xd8);
  param_4 = param_4 & 0xffff;
  if (uVar11 != 0) {
    puVar8 = (ushort *)(iVar13 + 0xcc);
    uVar5 = 1;
    do {
      cVar1 = *(char *)((int)param_1 + uVar5 + 199);
      if (-1 < cVar1) {
        puVar9 = (ushort *)(iVar13 + 0x98);
        if (cVar1 != '\0') {
          puVar9 = (ushort *)(iVar13 + 0xa4);
        }
        if (((*(char *)((int)puVar9 + 3) != '\0') && (*puVar8 < param_4)) &&
           (uVar6 = (uint)(byte)puVar9[1], uVar6 != 0)) {
          uVar14 = 0;
          uVar12 = 0;
          uVar16 = uVar6;
          do {
            uVar16 = uVar16 - 1;
            uVar7 = *puVar9 + uVar14;
            uVar15 = uVar7 >> 3 & 0x1fff;
            uVar3 = uVar14 & 0x1f;
            if (param_4 <= uVar15) break;
            uVar14 = uVar14 + 1;
            if ((*(byte *)(param_3 + uVar15) >> (uVar7 & 7) & 1) != 0) {
              uVar12 = uVar12 | 1U << 0x20 - (0x20 - uVar3);
            }
          } while (uVar16 != 0);
          if ((uVar6 < 0x20) && ((1U << 0x20 - (0x20 - (uVar6 - 1 & 0x1f)) & uVar12) != 0)) {
            uVar12 = uVar12 | -(1U << 0x20 - (0x20 - (uVar6 & 0x1f)));
          }
          uVar14 = 0;
          uVar16 = 0;
          do {
            uVar7 = *puVar9 + uVar14;
            uVar3 = uVar14 & 0x1f;
            uVar15 = uVar7 >> 3 & 0x1fff;
            uVar14 = uVar14 + 1;
            if (param_4 <= uVar15) break;
            if ((*(byte *)(param_2 + uVar15) >> (uVar7 & 7) & 1) != 0) {
              uVar16 = uVar16 | 1U << 0x20 - (0x20 - uVar3);
            }
          } while ((uVar14 & 0xff) < uVar6);
          if ((uVar6 < 0x20) && ((1U << 0x20 - (0x20 - (uVar6 - 1 & 0x1f)) & uVar16) != 0)) {
            uVar16 = uVar16 | -(1U << 0x20 - (0x20 - (uVar6 & 0x1f)));
          }
          if (uVar12 != uVar16) {
            iVar10 = (int)(short)puVar8[1];
            iVar10 = (iVar10 < (int)uVar12) * uVar12 + (uint)(iVar10 >= (int)uVar12) * iVar10;
            bVar2 = iVar10 < (short)puVar8[2];
            *(char *)(param_3 + (uint)*puVar8) = bVar2 * (char)iVar10 + !bVar2 * (char)puVar8[2];
            uVar11 = (uint)*(byte *)(iVar13 + 0xd8);
          }
        }
      }
      bVar4 = uVar5 < uVar11;
      bVar2 = uVar5 != 2;
      puVar8 = puVar8 + 3;
      uVar5 = 2;
    } while (bVar4 && bVar2);
  }
  return;
}

/* Native entry 0x4039a754. 0 conflicting call view(s).
 * SHA-256 0cd30c94ffe10aea1e7aab4fe8467f3e5ebaf29b8b13c7008c56f2c8610641a0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039a754 FUN_4039a754 */

void fw_sub_4039a754(int param_1, short param_2, short param_3, short param_4, short param_5)
{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;

  pcVar1 = (code *)(int)param_2;
  pcVar6 = pcVar1 + *(int *)(param_1 + 0x14);
  iVar2 = (uint)(pcVar6 < pcVar1) + (*(int *)(param_1 + 0x14) >> 0x1f) + ((int)pcVar1 >> 0x1f);
  pcVar1 = (code *)(int)param_3;
  pcVar3 = (code *)(int)param_4;
  pcVar4 = (code *)(int)param_5;
  if ((iVar2 < -1) || ((iVar2 == -1 && (pcVar6 < (code *)0xc0000000)))) {
    pcVar6 = (code *)0xc0000000;
  }
  else if ((0 < iVar2) || ((iVar2 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar6)))) {
    pcVar6 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  pcVar5 = pcVar1 + *(int *)(param_1 + 0x18);
  *(code **)(param_1 + 0x14) = pcVar6;
  iVar2 = (uint)(pcVar5 < pcVar1) + (*(int *)(param_1 + 0x18) >> 0x1f) + ((int)pcVar1 >> 0x1f);
  if ((iVar2 < -1) || ((iVar2 == -1 && (pcVar5 < (code *)0xc0000000)))) {
    pcVar5 = (code *)0xc0000000;
  }
  else if ((0 < iVar2) || ((iVar2 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar5)))) {
    pcVar5 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  pcVar1 = pcVar3 + *(int *)(param_1 + 0x1c);
  *(code **)(param_1 + 0x18) = pcVar5;
  iVar2 = (uint)(pcVar1 < pcVar3) + (*(int *)(param_1 + 0x1c) >> 0x1f) + ((int)pcVar3 >> 0x1f);
  if ((iVar2 < -1) || ((iVar2 == -1 && (pcVar1 < (code *)0xc0000000)))) {
    pcVar1 = (code *)0xc0000000;
  }
  else if ((0 < iVar2) || ((iVar2 == 0 && (&UNK_40000001 <= pcVar1)))) {
    pcVar1 = f_hci_le_set_ext_adv_param_cmd_handler;
  }
  pcVar3 = pcVar4 + *(int *)(param_1 + 0x20);
  *(code **)(param_1 + 0x1c) = pcVar1;
  iVar2 = (uint)(pcVar3 < pcVar4) + (*(int *)(param_1 + 0x20) >> 0x1f) + ((int)pcVar4 >> 0x1f);
  if ((iVar2 < -1) || ((iVar2 == -1 && (pcVar3 < (code *)0xc0000000)))) {
    *(undefined4 *)(param_1 + 0x20) = 0xc0000000;
    return;
  }
  if (iVar2 < 1) {
    if (iVar2 != 0) goto LAB_4039a7e9;
    if (pcVar3 < &UNK_40000001) {
      *(code **)(param_1 + 0x20) = pcVar3;
      return;
    }
  }
  pcVar3 = f_hci_le_set_ext_adv_param_cmd_handler;
LAB_4039a7e9:
  *(code **)(param_1 + 0x20) = pcVar3;
  return;
}

/* Native entry 0x4039a858. 0 conflicting call view(s).
 * SHA-256 4fe61a05dc29a359010a2e58db5155aa3c72404180c7a35f51bc9781d089b18b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039a858 FUN_4039a858 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4039a858(int *param_1, int param_2)
{
  byte bVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;

  iVar13 = *param_1;
  bVar1 = *(byte *)(iVar13 + 0xd8);
  if (((bVar1 != 0) && (*(char *)(iVar13 + 0x9b) != '\0')) && (*(char *)(iVar13 + 0xa7) != '\0')) {
    uVar6 = (uint)*(byte *)(iVar13 + 0x9a);
    uVar15 = (uint)*(ushort *)(iVar13 + 2);
    if (uVar6 == 0) {
      uVar10 = 0;
    }
    else {
      uVar9 = 0;
      uVar10 = 0;
      uVar17 = uVar6;
      do {
        uVar17 = uVar17 - 1;
        uVar16 = *(ushort *)(iVar13 + 0x98) + uVar9;
        uVar2 = uVar16 >> 3 & 0x1fff;
        uVar11 = uVar9 & 0x1f;
        if (uVar15 <= uVar2) break;
        uVar9 = uVar9 + 1;
        if ((*(byte *)(param_2 + uVar2) >> (uVar16 & 7) & 1) != 0) {
          uVar10 = uVar10 | 1U << 0x20 - (0x20 - uVar11);
        }
      } while (uVar17 != 0);
      if ((uVar6 < 0x20) && ((uVar10 & 1U << (*(byte *)(iVar13 + 0x9a) - 1 & 0x1f)) != 0)) {
        uVar10 = -(1U << 0x20 - (0x20 - (uVar6 & 0x1f))) | uVar10;
      }
    }
    uVar6 = (uint)*(byte *)(iVar13 + 0xa6);
    if (uVar6 == 0) {
      uVar17 = 0;
    }
    else {
      uVar11 = 0;
      uVar17 = 0;
      uVar9 = uVar6;
      do {
        uVar7 = *(ushort *)(iVar13 + 0xa4) + uVar11;
        uVar16 = uVar7 >> 3 & 0x1fff;
        uVar2 = uVar11 & 0x1f;
        if (uVar15 <= uVar16) break;
        uVar11 = uVar11 + 1;
        if ((*(byte *)(param_2 + uVar16) >> (uVar7 & 7) & 1) != 0) {
          uVar17 = uVar17 | 1U << 0x20 - (0x20 - uVar2);
        }
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      if ((uVar6 < 0x20) && ((uVar17 & 1U << (*(byte *)(iVar13 + 0xa6) - 1 & 0x1f)) != 0)) {
        uVar17 = -(1U << 0x20 - (0x20 - (uVar6 & 0x1f))) | uVar17;
      }
    }
    pbVar12 = (byte *)(param_1 + 0x32);
    puVar8 = (ushort *)(iVar13 + 0xcc);
    cVar3 = '\0';
    do {
      if ((*pbVar12 & 0x80) == 0) {
        iVar5 = (int)(short)puVar8[1];
        iVar13 = (int)(short)puVar8[2];
        iVar14 = (iVar5 < (int)uVar10) * uVar10 + (uint)(iVar5 >= (int)uVar10) * iVar5;
        iVar5 = (iVar5 < (int)uVar17) * uVar17 + (uint)(iVar5 >= (int)uVar17) * iVar5;
        uVar9 = (uint)(iVar14 < iVar13) * iVar14 + (uint)(iVar14 >= iVar13) * iVar13 & 0xff;
        uVar6 = (uint)(iVar5 < iVar13) * iVar5 + (uint)(iVar5 >= iVar13) * iVar13 & 0xff;
        if ((uVar9 != uVar6) && (*puVar8 < uVar15)) {
          uVar11 = (uint)*(byte *)(param_2 + (uint)*puVar8);
          if (uVar9 == uVar11) {
            *pbVar12 = 0;
          }
          else if (uVar6 == uVar11) {
            *pbVar12 = 1;
          }
          else {
            *pbVar12 = 0xff;
          }
        }
      }
      bVar4 = cVar3 + 1;
      pbVar12 = pbVar12 + 1;
      puVar8 = puVar8 + 3;
      cVar3 = '\x01';
    } while ((bVar4 < bVar1) && (bVar4 != 2));
  }
  return;
}

/* Native entry 0x4039a9b8. 0 conflicting call view(s).
 * SHA-256 cdd3e06ea16c766d580252ed278b4fda0d28b119d49eaeefa426310febcea4e0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039a9b8 FUN_4039a9b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4039a9b8(int param_1)
{
  byte bVar1;
  int iVar2;

  for (iVar2 = 3; iVar2 != 0; iVar2 = iVar2 + -1) {
  }
  if (*(byte *)(param_1 + 0xb8) != 0) {
    bVar1 = 0;
    do {
      bVar1 = bVar1 + 1;
      if (*(byte *)(param_1 + 0xb8) <= bVar1) {
        return;
      }
    } while (bVar1 != 8);
  }
  return;
}

/* Native entry 0x4039aa1c. 0 conflicting call view(s).
 * SHA-256 adc66f38dc3adc0a158d39da1dc52cd828a4b7bdca9e964db11d676b204e52da */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039aa1c FUN_4039aa1c */

char fw_leaf_4039aa1c_is_pending(int param_1)
{
  char cVar1;

  cVar1 = *(char *)(param_1 + 0x370);
  if ((cVar1 == '\0') && (*(char *)(param_1 + 0x37e) != '\0')) {
    cVar1 = '\x01';
  }
  return cVar1;
}

/* Native entry 0x4039aa34. 0 conflicting call view(s).
 * SHA-256 3cf79b668f8860f52c4a19487e9dfa038471e13c87101295f6bfedbbcaf4b90c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039aa34 FUN_4039aa34 */

/* WARNING: Removing unreachable block (ram,0x4039aaef) */

uint fw_sub_4039aa34(int param_1, uint param_2, char param_3)
{
  uint uVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_2c [11];

  memw();
  param_2 = param_2 & 0xff;
  memw();
  uVar1 = 0;
  if (param_2 < 4) {
    iVar3 = param_2 * 4 + param_1;
    uVar1 = *(uint *)(iVar3 + 0x14);
    iVar5 = (int)uVar1 >> 0x1f;
    if (param_3 != '\0') {
      iVar3 = *(int *)(iVar3 + 4);
      uVar4 = uVar1 + iVar3;
      iVar5 = (uint)(uVar4 < uVar1) + iVar5 + (iVar3 >> 0x1f);
      uVar1 = uVar4;
      if (param_2 < 2) {
        local_2c[0] = 0;
        local_2c[1] = 0;
        if (*(byte *)(param_1 + 0xb8) != 0) {
          local_2c[1] = 0;
          uVar1 = (uint)*(byte *)(param_1 + 0xb8) * 0x10 - 0x10 >> 4;
          psVar2 = (short *)(param_1 + 0x38);
          local_2c[0] = 0;
          while( true ) {
            local_2c[0] = local_2c[0] + *psVar2;
            local_2c[1] = local_2c[1] + psVar2[1];
            psVar2 = psVar2 + 8;
            if (uVar1 == 0) break;
            uVar1 = uVar1 - 1;
          }
        }
        uVar1 = uVar4 + local_2c[param_2];
        iVar5 = (uint)(uVar1 < uVar4) + iVar5 + (local_2c[param_2] >> 0x1f);
      }
    }
    if ((iVar5 < -1) || ((iVar5 == -1 && (uVar1 < 0x80000001)))) {
      uVar1 = 0x80000001;
    }
    else if (iVar5 < 1) {
      if ((iVar5 == 0) && ((int)uVar1 < 0)) {
        uVar1 = 0x7fffffff;
      }
    }
    else {
      uVar1 = 0x7fffffff;
    }
  }
  memw();
  memw();
  return uVar1;
}

/* Native entry 0x4039aaf4. 1 conflicting call view(s).
 * SHA-256 8c3fe4d503a1fd1d2dfc989e0f5c4378e30f241d0b4f35395c301a1b2611da11 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039aaf4 FUN_4039aaf4 */

void fw_sub_4039aaf4(undefined4 param_1, undefined4 param_2, undefined2 param_3, undefined4 param_4)
{
  fw_sub_4039ab38__gh_args5(param_1,param_2,param_3,param_4,3);
  return;
}

/* Native entry 0x4039ab14. 1 conflicting call view(s).
 * SHA-256 fc8dbfc4e24d05cc573973132c5613f10cefd80b9d414057126af7f63a2e8344 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039ab14 FUN_4039ab14 */

void fw_sub_4039ab14(
    undefined4 param_1, undefined4 param_2, undefined2 param_3, undefined4 param_4,
    undefined1 param_5)
{
  fw_sub_4039ab38__gh_args5(param_1,param_2,param_3,param_4,param_5);
  return;
}

/* Native entry 0x4039ab38. 2 conflicting call view(s).
 * SHA-256 e61d186843030be3a45d6e00cc2d7e96e54bb7cd937b9b0cc99262ccc9f1c740 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039ab38 FUN_4039ab38 */

/* WARNING: Removing unreachable block (ram,0x4039bb2d) */
/* WARNING: Removing unreachable block (ram,0x4039b764) */
/* WARNING: Removing unreachable block (ram,0x4039b752) */
/* WARNING: Removing unreachable block (ram,0x4039b840) */
/* WARNING: Removing unreachable block (ram,0x4039b852) */
/* WARNING: Removing unreachable block (ram,0x4039bb87) */
/* WARNING: Type propagation algorithm not settling */

void fw_sub_4039ab38(
    int *param_1, char *param_2, uint param_3, void *param_4, uint param_5,
    undefined4 param_6, uint param_7, uint param_8, uint *param_9)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x110. */
  union {
    struct __attribute__((packed)) {
      code *pcStack_110;
      byte pad_1_uStack_f8[20];
      uint uStack_f8;
      byte pad_1_pcStack_f0[4];
      code *pcStack_f0;
      uint *puStack_ec;
      byte pad_1_uStack_b4[52];
      ushort uStack_b4;
      ushort uStack_b2;
      undefined4 uStack_b0;
      undefined4 uStack_ac;
      undefined4 uStack_a8;
      uint uStack_a4;
      uint uStack_a0;
      uint uStack_9c;
      undefined4 local_98;
      uint uStack_94;
      uint uStack_90;
      undefined4 local_8c;
      uint uStack_88;
      uint uStack_84;
      undefined4 local_80;
      undefined4 uStack_7c;
      undefined4 uStack_78;
      uint local_74[4];
      uint local_64;
      uint local_60;
      uint uStack_5c;
      uint local_58;
      uint local_54[4];
      undefined4 local_44;
      undefined4 uStack_40;
      undefined4 uStack_3c;
      undefined4 uStack_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
      uint auStack_24[9];
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  char cVar2;
  byte bVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  byte bVar9;
  code *pcVar10;
  byte *pbVar11;
  code *pcVar12;
  code *pcVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int *piVar24;
  int iVar25;
  int *__dest;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  size_t __n;
  uint *puVar30;
  uint uVar31;
  code *pcVar32;
  longlong lVar33;
  longlong lVar34;
  longlong lVar35;

  uVar21 = 0;
  memw();
  cVar2 = *(char *)((int)param_1 + 0x37e);
  memw();
  frame.auStack_24[0] = DAT_3fcc68c8;
  param_3 = param_3 & 0xffff;
  iVar5 = *param_1;
  uVar29 = (param_3 < 0x40) * param_3 + (uint)(param_3 >= 0x40) * 0x40;
  if ((cVar2 != '\0') && (memw(), (char)param_1[0xdf] != '\0')) {
    uVar21 = 0;
    fw_sub_4039c54c(param_1);
  }
  if ((*(char *)(iVar5 + 0x9b) == '\0') ||
     ((*(char *)(iVar5 + 4) != '\0' && (*param_2 != *(char *)(iVar5 + 4))))) {
    if ((*(char *)(iVar5 + 0xda) == '\0') ||
       ((*(char *)(iVar5 + 0xdb) != '\0' && (*param_2 != *(char *)(iVar5 + 0xdb))))) {
      if ((*(char *)(iVar5 + 0x11e) == '\0') ||
         ((*(char *)(iVar5 + 0x11f) != '\0' && (*param_2 != *(char *)(iVar5 + 0x11f))))) {
        memcpy(param_4,param_2,uVar29);
      }
      else {
        fw_sub_420356e4(param_1,param_2,uVar29,param_4);
      }
    }
    else {
      fw_sub_420353c8(param_1,param_2,uVar29,param_4);
    }
    goto LAB_4039abcc;
  }
  iVar5 = *param_1;
  uVar14 = (uint)*(ushort *)(iVar5 + 2);
  uVar14 = (uVar14 < uVar29) * uVar14 + (uVar14 >= uVar29) * uVar29;
  uVar21 = uVar21 & 0xffffcfff;
  memcpy(param_4,param_2,uVar29);
  if ((param_5 & 4) == 0) {
    iVar19 = *param_1;
    puVar7 = frame.local_54;
    frame.local_54[0] = *(uint *)(iVar19 + 0x98);
    frame.local_54[2] = *(undefined4 *)(iVar19 + 0xa0);
    frame.local_54[1] = *(undefined4 *)(iVar19 + 0x9c);
    frame.local_54[3] = *(undefined4 *)(iVar19 + 0xa4);
    frame.local_44 = *(undefined4 *)(iVar19 + 0xa8);
    frame.uStack_40 = *(undefined4 *)(iVar19 + 0xac);
    frame.uStack_3c = *(undefined4 *)(iVar19 + 0xb0);
    frame.uStack_38 = *(undefined4 *)(iVar19 + 0xb4);
    frame.uStack_34 = *(undefined4 *)(iVar19 + 0xb8);
    frame.uStack_30 = *(undefined4 *)(iVar19 + 0xbc);
    frame.uStack_2c = *(undefined4 *)(iVar19 + 0xc0);
    frame.uStack_28 = *(undefined4 *)(iVar19 + 0xc4);
    puVar30 = frame.local_74;
    puVar8 = frame.local_74;
    puVar17 = puVar7;
    do {
      uVar29 = param_5 & 4;
      if (*(char *)((int)puVar17 + 3) != '\0') {
        uVar6 = (uint)*(byte *)((int)puVar17 + 2);
        if (uVar6 == 0) {
          uVar29 = 0;
        }
        else {
          uVar23 = 0;
          uVar29 = 0;
          uVar22 = uVar6;
          do {
            uVar22 = uVar22 - 1;
            uVar28 = (ushort)*puVar17 + uVar23;
            uVar15 = uVar28 >> 3 & 0x1fff;
            if (uVar14 <= uVar15) break;
            if ((*(byte *)((int)param_4 + uVar15) >> (uVar28 & 7) & 1) != 0) {
              uVar29 = uVar29 | 1U << 0x20 - (0x20 - (uVar23 & 0x1f));
            }
            uVar23 = uVar23 + 1;
          } while (uVar22 != 0 && !(bool)((byte)(uVar21 >> 4) & 1));
          if ((uVar6 < 0x20) && ((uVar29 & 1U << (*(byte *)((int)puVar17 + 2) - 1 & 0x1f)) != 0)) {
            uVar29 = -(1U << 0x20 - (0x20 - (uVar6 & 0x1f))) | uVar29;
          }
        }
      }
      *puVar8 = uVar29;
      puVar17 = puVar17 + 3;
      puVar8 = puVar8 + 1;
    } while (frame.auStack_24 != puVar17);
    puVar17 = &frame.local_64;
    frame.local_64 = frame.local_74[0];
    frame.local_60 = frame.local_74[1];
    frame.uStack_5c = frame.local_74[2];
    frame.local_58 = frame.local_74[3];
    iVar20 = param_1[0x78];
    frame.uStack_f8 = frame.local_74[3];
    iVar19 = param_1[0x77];
    iVar16 = (int)frame.local_74[0] >> 0x1f;
    lVar35 = (longlong)(int)frame.local_74[0];
    iVar26 = (int)frame.local_74[1] >> 0x1f;
    uVar29 = frame.local_74[1];
    if ((char)param_1[0x7b] == '\x01') {
      uVar6 = iVar19 * iVar19 + iVar20 * iVar20;
      iVar26 = (int)((ulonglong)((longlong)iVar19 * (longlong)iVar19) >> 0x20) +
               (int)((ulonglong)((longlong)iVar20 * (longlong)iVar20) >> 0x20) +
               (uint)(uVar6 < (uint)(iVar20 * iVar20));
      uVar22 = iVar19 * frame.local_74[0] + iVar20 * frame.local_74[1];
      iVar16 = (int)((ulonglong)((longlong)iVar19 * (longlong)(int)frame.local_74[0]) >> 0x20) +
               (int)((ulonglong)((longlong)iVar20 * (longlong)(int)frame.local_74[1]) >> 0x20) +
               (uint)(uVar22 < iVar20 * frame.local_74[1]);
      if ((uVar6 != 0 || iVar26 != 0) && (uVar22 != 0 || iVar16 != 0)) {
        if ((iVar16 < 1) && ((iVar16 != 0 || (uVar22 == 0)))) {
          iVar27 = 3;
        }
        else {
          iVar27 = 2;
        }
        iVar25 = (int)*(short *)((int)param_1 + iVar27 * 2 + 0x194);
        iVar27 = (int)*(short *)((int)param_1 + iVar27 * 2 + 0x19c);
        iVar27 = (uint)(iVar25 < iVar27) * iVar25 + (uint)(iVar25 >= iVar27) * iVar27;
        if (iVar27 != 100) {
          uVar23 = iVar27 - 100;
          iVar27 = uVar23 * uVar22 * 100;
          iVar16 = (((int)uVar23 >> 0x1f) * uVar22 + iVar16 * uVar23 +
                   (int)((ulonglong)uVar23 * (ulonglong)uVar22 >> 0x20)) * 100 +
                   (int)((ulonglong)(uVar23 * uVar22) * 100 >> 0x20);
          if ((char)param_1[0x7e] != '\0') {
            uVar21 = uVar21 & 0xffffcfff;
            lVar33 = __moddi3(iVar27,iVar16,uVar6,iVar26);
            uVar21 = uVar21 & 0xffffcfff;
            lVar33 = __divdi3((int)(lVar33 * iVar19),(int)((ulonglong)(lVar33 * iVar19) >> 0x20),
                              uVar6,iVar26);
            uVar21 = uVar21 & 0xffffcfff;
            lVar34 = __divdi3(iVar27,iVar16,uVar6,iVar26);
            uVar23 = param_1[0x75];
            lVar33 = lVar34 * iVar19 + lVar33;
            uVar22 = (int)lVar33 + uVar23;
            uVar21 = uVar21 & 0xffffcfff;
            lVar33 = __divdi3(uVar22,(int)((ulonglong)lVar33 >> 0x20) + ((int)uVar23 >> 0x1f) +
                                     (uint)(uVar22 < uVar23),10000,0);
            iVar19 = uVar22 + (int)lVar33 * -10000;
            param_1[0x75] = iVar19;
            if (lVar33 != 0) {
              lVar33 = lVar33 + lVar35;
              uVar22 = (uint)lVar33;
              uVar4 = (ulonglong)lVar33 >> 0x20;
              if (param_1[0x7c] <= lVar33) {
                lVar33 = (longlong)param_1[0x7c];
              }
              frame.local_74[0] = param_1[0x7d];
              lVar35 = (longlong)(int)frame.local_74[0];
              if (lVar33 < (int)frame.local_74[0]) {
                if (frame.local_74[0] == uVar22) goto LAB_4039ba07;
LAB_4039b76d:
                iVar19 = 0;
              }
              else {
                frame.local_74[0] = (uint)lVar33;
                lVar35 = lVar33;
                if ((uint)lVar33 != uVar22) goto LAB_4039b76d;
LAB_4039ba07:
                frame.local_74[0] = (uint)lVar35;
                if ((int)((ulonglong)lVar35 >> 0x20) != (int)uVar4) goto LAB_4039b76d;
              }
              param_1[0x75] = iVar19;
            }
          }
          if ((char)param_1[0x81] != '\0') {
            uVar21 = uVar21 & 0xffffcfff;
            lVar35 = __moddi3(iVar27,iVar16,uVar6,iVar26);
            uVar21 = uVar21 & 0xffffcfff;
            lVar35 = __divdi3((int)(lVar35 * iVar20),(int)((ulonglong)(lVar35 * iVar20) >> 0x20),
                              uVar6,iVar26);
            uVar21 = uVar21 & 0xffffcfff;
            lVar33 = __divdi3(iVar27,iVar16,uVar6,iVar26);
            uVar22 = param_1[0x76];
            lVar35 = lVar33 * iVar20 + lVar35;
            uVar6 = (int)lVar35 + uVar22;
            uVar21 = uVar21 & 0xffffcfff;
            lVar35 = __divdi3(uVar6,(int)((ulonglong)lVar35 >> 0x20) + ((int)uVar22 >> 0x1f) +
                                    (uint)(uVar6 < uVar22),10000,0);
            iVar19 = uVar6 + (int)lVar35 * -10000;
            param_1[0x76] = iVar19;
            if (lVar35 != 0) {
              lVar35 = lVar35 + (int)frame.local_74[1];
              lVar33 = lVar35;
              if (param_1[0x7f] <= lVar35) {
                lVar33 = (longlong)param_1[0x7f];
              }
              lVar34 = (longlong)param_1[0x80];
              if (param_1[0x80] <= lVar33) {
                lVar34 = lVar33;
              }
              if (lVar35 != lVar34) {
                iVar19 = 0;
              }
              param_1[0x76] = iVar19;
              uVar29 = (uint)lVar34;
            }
          }
        }
      }
      uVar6 = frame.local_74[0];
      if (frame.local_74[0] != 0) {
        iVar19 = (int)frame.local_74[0] >> 0x1f;
        iVar20 = (int)*(short *)((int)param_1 + iVar19 * -2 + 0x194);
        if (iVar20 == 0) {
          uVar22 = 0;
          iVar20 = 0;
LAB_4039b8f7:
          uVar6 = param_1[0x7c];
          iVar16 = (int)uVar6 >> 0x1f;
          if ((iVar20 < iVar16) || ((iVar16 == iVar20 && (uVar22 < uVar6)))) {
            uVar6 = uVar22;
            iVar16 = iVar20;
          }
          uVar23 = param_1[0x7d];
          if ((iVar16 < (int)uVar23 >> 0x1f) ||
             (((int)uVar23 >> 0x1f == iVar16 && (uVar6 < uVar23)))) {
            uVar6 = uVar23;
          }
          if (uVar22 != uVar6) {
            param_1[0x6d - iVar19] = 0;
          }
        }
        else if (iVar20 != 100) {
          uVar22 = param_1[0x6d - iVar19];
          uVar15 = iVar20 * frame.local_74[0] * 100 + uVar22;
          iVar20 = (int)((ulonglong)((longlong)iVar20 * (longlong)(int)frame.local_74[0]) >> 0x20) * 100 +
                   (int)((ulonglong)(iVar20 * frame.local_74[0]) * 100 >> 0x20) + ((int)uVar22 >> 0x1f) +
                   (uint)(uVar15 < uVar22);
          uVar21 = uVar21 & 0xffffcfff;
          uVar23 = __divdi3(uVar15,iVar20,10000,0);
          param_1[0x6d - iVar19] = uVar15 + uVar23 * -10000;
          uVar22 = 0x7fffffff;
          if (iVar20 < 5000) {
            if ((iVar20 < -5000) || ((iVar20 == -5000 && (uVar15 == 0)))) {
              uVar22 = 0x80000001;
            }
            else {
              uVar22 = uVar23;
            }
          }
          iVar20 = (int)uVar22 >> 0x1f;
          if (uVar22 != uVar6) goto LAB_4039b8f7;
        }
      }
      frame.local_74[0] = uVar6;
      if (uVar29 != 0) {
        iVar20 = (int)uVar29 >> 0x1f;
        iVar19 = -iVar20;
        iVar16 = (int)*(short *)((int)param_1 + iVar20 * -2 + 0x19c);
        if (iVar16 == 0) {
          uVar6 = 0;
          iVar20 = 0;
LAB_4039b9c1:
          uVar29 = param_1[0x7f];
          iVar16 = (int)uVar29 >> 0x1f;
          if ((iVar20 < iVar16) || ((iVar16 == iVar20 && (uVar6 < uVar29)))) {
            uVar29 = uVar6;
            iVar16 = iVar20;
          }
          uVar22 = param_1[0x80];
          if ((iVar16 < (int)uVar22 >> 0x1f) ||
             (((int)uVar22 >> 0x1f == iVar16 && (uVar29 < uVar22)))) {
            uVar29 = uVar22;
          }
LAB_4039b09e:
          if (uVar6 != uVar29) {
            param_1[iVar19 + 0x6f] = 0;
          }
        }
        else if (iVar16 != 100) {
          uVar6 = param_1[0x6f - iVar20];
          uVar23 = iVar16 * uVar29 * 100 + uVar6;
          iVar16 = (int)((ulonglong)((longlong)iVar16 * (longlong)(int)uVar29) >> 0x20) * 100 +
                   (int)((ulonglong)(iVar16 * uVar29) * 100 >> 0x20) + ((int)uVar6 >> 0x1f) +
                   (uint)(uVar23 < uVar6);
          uVar21 = uVar21 & 0xffffcfff;
          uVar22 = __divdi3(uVar23,iVar16,10000,0);
          param_1[0x6f - iVar20] = uVar23 + uVar22 * -10000;
          uVar6 = 0x7fffffff;
          if (iVar16 < 5000) {
            if ((iVar16 < -5000) || ((iVar16 == -5000 && (uVar23 == 0)))) {
              uVar6 = 0x80000001;
            }
            else {
              uVar6 = uVar22;
            }
          }
          if (uVar29 != uVar6) {
            iVar20 = (int)uVar6 >> 0x1f;
            goto LAB_4039b9c1;
          }
        }
      }
    }
    else {
      if (frame.local_74[0] != 0) {
        iVar27 = (int)*(short *)((int)param_1 + iVar16 * -2 + 0x194);
        uVar6 = 100;
        bVar1 = false;
        if (iVar19 != 0) {
          iVar25 = 3;
          if ((bool)-((0 < (int)frame.local_74[0]) + -1) != 0 < iVar19) {
            iVar25 = 2;
          }
          uVar6 = (uint)*(short *)((int)param_1 + iVar25 * 2 + 0x194);
          bVar1 = uVar6 == 0;
        }
        if ((iVar27 == 0) || (bVar1)) {
          uVar6 = 0;
          iVar19 = 0;
LAB_4039af69:
          frame.local_74[0] = param_1[0x7c];
          iVar27 = (int)frame.local_74[0] >> 0x1f;
          if ((iVar19 < iVar27) || ((iVar27 == iVar19 && (uVar6 < frame.local_74[0])))) {
            frame.local_74[0] = uVar6;
            iVar27 = iVar19;
          }
          uVar22 = param_1[0x7d];
          if ((iVar27 < (int)uVar22 >> 0x1f) ||
             (((int)uVar22 >> 0x1f == iVar27 && (frame.local_74[0] < uVar22)))) {
            frame.local_74[0] = uVar22;
          }
          if (uVar6 != frame.local_74[0]) {
            param_1[0x6d - iVar16] = 0;
          }
        }
        else if ((iVar27 != 100) || (uVar6 != 100)) {
          uVar15 = iVar27 * frame.local_74[0];
          uVar22 = param_1[0x6d - iVar16];
          uVar23 = uVar15 * uVar6 + uVar22;
          iVar19 = (int)((ulonglong)((longlong)iVar27 * (longlong)(int)frame.local_74[0]) >> 0x20) * uVar6
                   + ((int)uVar6 >> 0x1f) * uVar15 +
                   (int)((ulonglong)uVar15 * (ulonglong)uVar6 >> 0x20) + ((int)uVar22 >> 0x1f) +
                   (uint)(uVar23 < uVar22);
          uVar21 = uVar21 & 0xffffcfff;
          uVar22 = __divdi3(uVar23,iVar19,10000,0);
          param_1[0x6d - iVar16] = uVar23 + uVar22 * -10000;
          uVar6 = 0x7fffffff;
          if (iVar19 < 5000) {
            if ((iVar19 < -5000) || ((iVar19 == -5000 && (uVar23 == 0)))) {
              uVar6 = 0x80000001;
            }
            else {
              uVar6 = uVar22;
            }
          }
          iVar19 = (int)uVar6 >> 0x1f;
          if (uVar6 != frame.local_74[0]) goto LAB_4039af69;
        }
      }
      if (frame.local_74[1] != 0) {
        iVar19 = -iVar26;
        iVar16 = (int)*(short *)((int)param_1 + iVar26 * -2 + 0x19c);
        if (iVar20 == 0) {
          uVar6 = 100;
          bVar1 = false;
        }
        else {
          iVar27 = 3;
          if ((bool)-((0 < (int)frame.local_74[1]) + -1) != 0 < iVar20) {
            iVar27 = 2;
          }
          uVar6 = (uint)*(short *)((int)param_1 + iVar27 * 2 + 0x19c);
          bVar1 = uVar6 == 0;
        }
        if ((iVar16 == 0) || (bVar1)) {
          uVar6 = 0;
          iVar20 = 0;
LAB_4039b07a:
          uVar29 = param_1[0x7f];
          iVar16 = (int)uVar29 >> 0x1f;
          if ((iVar20 < iVar16) || ((iVar16 == iVar20 && (uVar6 < uVar29)))) {
            uVar29 = uVar6;
            iVar16 = iVar20;
          }
          uVar22 = param_1[0x80];
          if ((iVar16 < (int)uVar22 >> 0x1f) ||
             (((int)uVar22 >> 0x1f == iVar16 && (uVar29 < uVar22)))) {
            uVar29 = uVar22;
          }
          goto LAB_4039b09e;
        }
        if ((iVar16 != 100) || (uVar6 != 100)) {
          uVar15 = iVar16 * frame.local_74[1];
          uVar22 = param_1[0x6f - iVar26];
          uVar23 = uVar15 * uVar6 + uVar22;
          iVar20 = (int)((ulonglong)((longlong)iVar16 * (longlong)(int)frame.local_74[1]) >> 0x20) * uVar6
                   + ((int)uVar6 >> 0x1f) * uVar15 +
                   (int)((ulonglong)uVar15 * (ulonglong)uVar6 >> 0x20) + ((int)uVar22 >> 0x1f) +
                   (uint)(uVar23 < uVar22);
          uVar21 = uVar21 & 0xffffcfff;
          uVar22 = __divdi3(uVar23,iVar20,10000,0);
          param_1[0x6f - iVar26] = uVar23 + uVar22 * -10000;
          uVar6 = 0x7fffffff;
          if (iVar20 < 5000) {
            if ((iVar20 < -5000) || ((iVar20 == -5000 && (uVar23 == 0)))) {
              uVar6 = 0x80000001;
            }
            else {
              uVar6 = uVar22;
            }
          }
          iVar20 = (int)uVar6 >> 0x1f;
          if (uVar6 != frame.local_74[1]) goto LAB_4039b07a;
        }
      }
    }
    frame.local_74[1] = uVar29;
    if (frame.local_74[2] != 0) {
      iVar19 = (int)frame.local_74[2] >> 0x1f;
      iVar20 = (int)*(short *)((int)param_1 + iVar19 * -2 + 0x1a4);
      uVar29 = 100;
      bVar1 = false;
      if (param_1[0x79] != 0) {
        iVar16 = 3;
        if ((bool)-((0 < (int)frame.local_74[2]) + -1) != 0 < param_1[0x79]) {
          iVar16 = 2;
        }
        uVar29 = (uint)*(short *)((int)param_1 + iVar16 * 2 + 0x1a4);
        bVar1 = uVar29 == 0;
      }
      if ((iVar20 == 0) || (bVar1)) {
        uVar29 = 0;
        iVar20 = 0;
LAB_4039b184:
        frame.local_74[2] = param_1[0x82];
        iVar16 = (int)frame.local_74[2] >> 0x1f;
        if ((iVar20 < iVar16) || ((iVar16 == iVar20 && (uVar29 < frame.local_74[2])))) {
          frame.local_74[2] = uVar29;
          iVar16 = iVar20;
        }
        uVar6 = param_1[0x83];
        if ((iVar16 < (int)uVar6 >> 0x1f) ||
           (((int)uVar6 >> 0x1f == iVar16 && (frame.local_74[2] < uVar6)))) {
          frame.local_74[2] = uVar6;
        }
        if (frame.local_74[2] != uVar29) {
          param_1[0x71 - iVar19] = 0;
        }
      }
      else if ((iVar20 != 100) || (uVar29 != 100)) {
        uVar23 = iVar20 * frame.local_74[2];
        uVar6 = param_1[0x71 - iVar19];
        uVar22 = uVar23 * uVar29 + uVar6;
        iVar20 = (int)((ulonglong)((longlong)iVar20 * (longlong)(int)frame.local_74[2]) >> 0x20) * uVar29
                 + ((int)uVar29 >> 0x1f) * uVar23 +
                 (int)((ulonglong)uVar23 * (ulonglong)uVar29 >> 0x20) + ((int)uVar6 >> 0x1f) +
                 (uint)(uVar22 < uVar6);
        uVar21 = uVar21 & 0xffffcfff;
        uVar6 = __divdi3(uVar22,iVar20,10000,0);
        param_1[0x71 - iVar19] = uVar22 + uVar6 * -10000;
        uVar29 = 0x7fffffff;
        if (iVar20 < 5000) {
          if ((iVar20 < -5000) || ((iVar20 == -5000 && (uVar22 == 0)))) {
            uVar29 = 0x80000001;
          }
          else {
            uVar29 = uVar6;
          }
        }
        if (frame.local_74[2] != uVar29) {
          iVar20 = (int)uVar29 >> 0x1f;
          goto LAB_4039b184;
        }
      }
    }
    if (frame.local_74[3] != 0) {
      iVar19 = (int)frame.local_74[3] >> 0x1f;
      iVar20 = (int)*(short *)((int)param_1 + iVar19 * -2 + 0x1ac);
      uVar29 = 100;
      bVar1 = false;
      if (param_1[0x7a] != 0) {
        iVar16 = 3;
        if ((bool)-((0 < (int)frame.local_74[3]) + -1) != 0 < param_1[0x7a]) {
          iVar16 = 2;
        }
        uVar29 = (uint)*(short *)((int)param_1 + iVar16 * 2 + 0x1ac);
        bVar1 = uVar29 == 0;
      }
      if ((iVar20 == 0) || (bVar1)) {
        uVar29 = 0;
        iVar20 = 0;
LAB_4039b28b:
        frame.uStack_f8 = param_1[0x85];
        iVar16 = (int)frame.uStack_f8 >> 0x1f;
        if ((iVar20 < iVar16) || ((iVar16 == iVar20 && (uVar29 < frame.uStack_f8)))) {
          frame.uStack_f8 = uVar29;
          iVar16 = iVar20;
        }
        uVar6 = param_1[0x86];
        if ((iVar16 < (int)uVar6 >> 0x1f) || (((int)uVar6 >> 0x1f == iVar16 && (frame.uStack_f8 < uVar6)))
           ) {
          frame.uStack_f8 = uVar6;
        }
        if (uVar29 != frame.uStack_f8) {
          param_1[0x73 - iVar19] = 0;
        }
      }
      else if ((iVar20 != 100) || (uVar29 != 100)) {
        uVar23 = iVar20 * frame.local_74[3];
        uVar6 = param_1[0x73 - iVar19];
        uVar22 = uVar23 * uVar29 + uVar6;
        iVar20 = (int)((ulonglong)((longlong)iVar20 * (longlong)(int)frame.local_74[3]) >> 0x20) * uVar29
                 + ((int)uVar29 >> 0x1f) * uVar23 +
                 (int)((ulonglong)uVar23 * (ulonglong)uVar29 >> 0x20) + ((int)uVar6 >> 0x1f) +
                 (uint)(uVar22 < uVar6);
        uVar21 = uVar21 & 0xffffcfff;
        uVar6 = __divdi3(uVar22,iVar20,10000,0);
        param_1[0x73 - iVar19] = uVar22 + uVar6 * -10000;
        uVar29 = 0x7fffffff;
        if (iVar20 < 5000) {
          if ((iVar20 < -5000) || ((iVar20 == -5000 && (uVar22 == 0)))) {
            uVar29 = 0x80000001;
          }
          else {
            uVar29 = uVar6;
          }
        }
        if (frame.local_74[3] != uVar29) {
          iVar20 = (int)uVar29 >> 0x1f;
          goto LAB_4039b28b;
        }
      }
    }
    frame.local_74[3] = frame.uStack_f8;
    do {
      if (((*(char *)((int)puVar7 + 3) != '\0') && (uVar29 = *puVar30, uVar29 != *puVar17)) &&
         (uVar6 = (uint)*(byte *)((int)puVar7 + 2), uVar6 != 0)) {
        uVar22 = *puVar7;
        iVar19 = 0;
        do {
          uVar6 = uVar6 - 1;
          uVar15 = (uint)(ushort)uVar22 + iVar19;
          uVar23 = uVar15 >> 3 & 0x1fff;
          if (uVar14 <= uVar23) break;
          pbVar11 = (byte *)((int)param_4 + uVar23);
          bVar9 = *pbVar11;
          bVar3 = (byte)(1U << 0x20 - (0x20 - (uVar15 & 7)));
          if ((uVar29 & 1U << ((byte)iVar19 & 0x1f)) == 0) {
            bVar9 = bVar3 & bVar9 ^ bVar9;
          }
          else {
            bVar9 = bVar3 | bVar9;
          }
          *pbVar11 = bVar9;
          iVar19 = iVar19 + 1;
        } while (uVar6 != 0 && !(bool)((byte)(uVar21 >> 4) & 1));
      }
      puVar7 = puVar7 + 3;
      puVar30 = puVar30 + 1;
      puVar17 = puVar17 + 1;
    } while (frame.auStack_24 != puVar7);
  }
  else if (param_9 != (uint *)0x0) {
    frame.uStack_a4 = *(uint *)(iVar5 + 0x98);
    frame.uStack_a0 = *(uint *)(iVar5 + 0x9c);
    frame.uStack_9c = *(uint *)(iVar5 + 0xa0);
    iVar19 = 1;
    puVar17 = param_9;
    if (frame.uStack_a4 >> 0x18 == 0) goto LAB_4039ac40;
    iVar19 = 0;
LAB_4039acab:
    do {
      uVar29 = *param_9;
      uVar6 = frame.uStack_a4 >> 0x10 & 0xff;
      iVar20 = (int)uVar29 >> 0x1f;
      if ((int)frame.uStack_a0 < (int)frame.uStack_9c) {
        if (uVar6 != 0) {
          iVar16 = (int)frame.uStack_9c >> 0x1f;
          uVar22 = frame.uStack_a0;
          if ((iVar20 < iVar16) || ((uVar23 = frame.uStack_9c, iVar16 == iVar20 && (uVar29 < frame.uStack_9c))))
          {
            iVar16 = iVar20;
            uVar23 = uVar29;
          }
LAB_4039acd3:
          if ((iVar16 < (int)uVar22 >> 0x1f) ||
             ((uVar29 = uVar23, (int)uVar22 >> 0x1f == iVar16 && (uVar23 < uVar22)))) {
            uVar29 = uVar22;
          }
          goto LAB_4039ace2;
        }
      }
      else if (uVar6 != 0) {
        if (uVar6 < 0x20) {
          uVar22 = 1U << 0x20 - (0x20 - (uVar6 - 1 & 0x1f));
          uVar23 = uVar22 - 1;
          iVar16 = (int)uVar23 >> 0x1f;
          if ((iVar20 < iVar16) || ((iVar16 == iVar20 && (uVar29 < uVar23)))) {
            uVar22 = -uVar22;
            iVar16 = iVar20;
            uVar23 = uVar29;
          }
          else {
            uVar22 = -uVar22;
          }
          goto LAB_4039acd3;
        }
LAB_4039ace2:
        uVar22 = 0;
        do {
          uVar23 = (frame.uStack_a4 & 0xffff) + uVar22;
          uVar15 = uVar23 >> 3 & 0x1fff;
          if (uVar14 <= uVar15) break;
          pbVar11 = (byte *)((int)param_4 + uVar15);
          bVar9 = *pbVar11;
          bVar3 = (byte)(1U << 0x20 - (0x20 - (uVar23 & 7)));
          if ((uVar29 & 1U << ((byte)uVar22 & 0x1f)) == 0) {
            bVar9 = bVar3 & bVar9 ^ bVar9;
          }
          else {
            bVar9 = bVar3 | bVar9;
          }
          uVar22 = uVar22 + 1;
          *pbVar11 = bVar9;
        } while ((uVar22 & 0xff) < uVar6);
      }
      iVar19 = iVar19 + 1;
      puVar17 = param_9;
      if (iVar19 == 4) break;
LAB_4039ac40:
      param_9 = puVar17 + 1;
      if (iVar19 == 2) {
LAB_4039ac6a:
        frame.uStack_a4 = *(uint *)(iVar5 + 0xb0);
        frame.uStack_a0 = *(uint *)(iVar5 + 0xb4);
        frame.uStack_9c = *(uint *)(iVar5 + 0xb8);
        iVar19 = 2;
        if (frame.uStack_a4 >> 0x18 != 0) goto LAB_4039acab;
        param_9 = param_9 + 1;
        iVar19 = 3;
      }
      else if (iVar19 != 3) {
        frame.uStack_a4 = *(uint *)(iVar5 + 0xa4);
        frame.uStack_a0 = *(uint *)(iVar5 + 0xa8);
        frame.uStack_9c = *(uint *)(iVar5 + 0xac);
        iVar19 = 1;
        if (frame.uStack_a4 >> 0x18 == 0) {
          param_9 = puVar17 + 2;
          goto LAB_4039ac6a;
        }
        goto LAB_4039acab;
      }
      frame.uStack_a4 = *(uint *)(iVar5 + 0xbc);
      frame.uStack_a0 = *(uint *)(iVar5 + 0xc0);
      frame.uStack_9c = *(uint *)(iVar5 + 0xc4);
    } while (frame.uStack_a4 >> 0x18 != 0);
  }
  uVar21 = uVar21 & 0xffffcfff;
  frame.uStack_f8 = fw_sub_4039c7c8__gh_args5_r32(param_1,param_4,uVar14,&frame.uStack_b4,&frame.uStack_b2);
  iVar19 = param_1[0xce];
  if ((iVar19 != 0) && ((*(byte *)(iVar19 + 0x603) & 1) != 0)) {
    uVar21 = uVar21 & 0xffffcfff;
    fw_leaf_4039dcc0_merge_flags(iVar19,(char)param_1[0xcf],frame.uStack_f8);
    uVar21 = uVar21 & 0xffffcfff;
    frame.uStack_f8 = fw_sub_4039ccd0(param_1[0xce],0,(uint)frame.uStack_b2,0,frame.uStack_f8,0);
    iVar19 = param_1[0xce];
    if (*(char *)(iVar19 + 0x604) != '\0') {
      frame.puStack_ec = &frame.local_64;
      frame.local_64 = 0;
      frame.local_60 = 0;
      frame.uStack_5c = 0;
      frame.local_58 = 0;
      frame.local_98 = *(uint *)(iVar5 + 0x98);
      frame.uStack_94 = *(uint *)(iVar5 + 0x9c);
      frame.uStack_90 = *(uint *)(iVar5 + 0xa0);
      puVar8 = frame.local_54;
      uVar6 = 0;
      uVar29 = 0;
      puVar17 = puVar8;
      puVar7 = frame.puStack_ec;
LAB_4039b3c4:
      bVar1 = GH_SLICE1(frame.local_98,3) != '\0';
      if (bVar1) goto LAB_4039b402;
      do {
        uVar22 = *puVar7;
LAB_4039b3cb:
        *puVar17 = uVar22;
        uVar6 = uVar6 + 1;
        if (uVar6 == 4) {
          uVar21 = uVar21 & 0xffffcfff;
          fw_sub_4039d094(iVar19,uVar29,frame.puStack_ec,puVar8,param_7,param_8);
          frame.local_8c = *(uint *)(iVar5 + 0x98);
          frame.uStack_88 = *(uint *)(iVar5 + 0x9c);
          frame.uStack_84 = *(uint *)(iVar5 + 0xa0);
          if (frame.local_8c >> 0x18 == 0) {
            puVar8 = frame.local_54 + 1;
            frame.puStack_ec = &frame.local_60;
            goto LAB_4039be75;
          }
          iVar19 = 0;
          goto LAB_4039bf68;
        }
        puVar17 = puVar17 + 1;
        puVar7 = puVar7 + 1;
        if (uVar6 == 2) {
          iVar20 = 0xb0;
LAB_4039bfe6:
          puVar30 = (uint *)(iVar5 + iVar20);
          frame.local_98 = *puVar30;
          frame.uStack_94 = puVar30[1];
          frame.uStack_90 = puVar30[2];
          goto LAB_4039b3c4;
        }
        if (uVar6 == 3) {
          iVar20 = 0xbc;
          goto LAB_4039bfe6;
        }
        uVar22 = *(uint *)(iVar5 + 0xa4);
        frame.uStack_94 = *(uint *)(iVar5 + 0xa8);
        frame.uStack_90 = *(uint *)(iVar5 + 0xac);
        GH_SLICE1(frame.local_98,3) = (char)(uVar22 >> 0x18);
        uVar6 = 1;
        bVar1 = GH_SLICE1(frame.local_98,3) == '\0';
        frame.local_98 = uVar22;
      } while (bVar1);
LAB_4039b402:
      uVar23 = (uint)GH_SLICE1(frame.local_98,2);
      uVar29 = uVar29 | 1U << 0x20 - (0x20 - (uVar6 & 0x1f)) & 0xff;
      if (uVar23 == 0) {
        *puVar7 = 0;
        uVar22 = 0;
      }
      else {
        uVar28 = 0;
        uVar22 = 0;
        uVar15 = uVar23;
        do {
          uVar15 = uVar15 - 1;
          uVar31 = (frame.local_98 & 0xffff) + uVar28;
          uVar18 = uVar31 >> 3 & 0x1fff;
          if (uVar14 <= uVar18) break;
          if ((*(byte *)((int)param_4 + uVar18) >> (uVar31 & 7) & 1) != 0) {
            uVar22 = uVar22 | 1U << 0x20 - (0x20 - (uVar28 & 0x1f));
          }
          uVar28 = uVar28 + 1;
        } while (uVar15 != 0 && !(bool)((byte)(uVar21 >> 4) & 1));
        if ((uVar23 < 0x20) && ((uVar22 & 1U << (GH_SLICE1(frame.local_98,2) - 1 & 0x1f)) != 0)) {
          uVar22 = -(1U << 0x20 - (0x20 - (uVar23 & 0x1f))) | uVar22;
        }
        *puVar7 = uVar22;
      }
      goto LAB_4039b3cb;
    }
  }
LAB_4039b483:
  if ((param_5 & 1) != 0) {
    frame.local_80 = *(undefined4 *)(iVar5 + 0x98);
    frame.uStack_7c = *(undefined4 *)(iVar5 + 0x9c);
    frame.uStack_78 = *(undefined4 *)(iVar5 + 0xa0);
    iVar19 = 0;
    while( true ) {
      while( true ) {
        frame.uStack_b0 = frame.local_80;
        frame.uStack_ac = frame.uStack_7c;
        frame.uStack_a8 = frame.uStack_78;
        uVar21 = uVar21 & 0xffffcfff;
        fw_sub_40399a48__gh_args2(param_4,uVar14);
        if (iVar19 != 1) break;
        frame.local_80 = *(undefined4 *)(iVar5 + 0xb0);
        frame.uStack_7c = *(undefined4 *)(iVar5 + 0xb4);
        frame.uStack_78 = *(undefined4 *)(iVar5 + 0xb8);
        iVar19 = 2;
      }
      if (iVar19 == 2) break;
      frame.local_80 = *(undefined4 *)(iVar5 + 0xa4);
      frame.uStack_7c = *(undefined4 *)(iVar5 + 0xa8);
      frame.uStack_78 = *(undefined4 *)(iVar5 + 0xac);
      iVar19 = 1;
    }
    frame.uStack_ac = *(undefined4 *)(iVar5 + 0xc0);
    frame.uStack_a8 = *(undefined4 *)(iVar5 + 0xc4);
    frame.uStack_b0 = *(undefined4 *)(iVar5 + 0xbc);
    uVar21 = uVar21 & 0xffffcfff;
    frame.local_80 = frame.uStack_b0;
    frame.uStack_7c = frame.uStack_ac;
    frame.uStack_78 = frame.uStack_a8;
    fw_sub_40399a48(param_4,uVar14,frame.uStack_b0,frame.uStack_ac,frame.uStack_a8,param_1 + 8,param_1[8]);
  }
  if ((param_5 & 2) != 0) {
    uVar6 = param_1[10];
    uVar29 = param_1[0xb];
    frame.pcStack_110 = (code *)param_1[2];
    pcVar32 = (code *)param_1[1];
    iVar19 = (int)pcVar32 >> 0x1f;
    iVar20 = (int)frame.pcStack_110 >> 0x1f;
    pcVar13 = frame.pcStack_110;
    frame.pcStack_f0 = pcVar32;
    if (uVar6 == 0 && uVar29 == 0) {
LAB_4039bf94:
      uVar29 = (uint)*(byte *)(param_1 + 0x2e);
      if (uVar29 == 0) goto LAB_4039bcc2;
      if ((0 < (int)param_8) || ((param_8 == 0 && (param_7 != 0)))) {
        uVar22 = uVar29;
        goto LAB_4039bb8f;
      }
      __n = 0;
      uVar6 = uVar29;
LAB_4039bc1a:
      __dest = param_1 + 0xe;
      pcVar12 = (code *)0x0;
      pcVar10 = (code *)0x0;
      iVar16 = (uVar29 - 1 & 0xff) + 1;
      piVar24 = __dest;
      if (uVar29 == 0) {
        iVar16 = 1;
      }
      do {
        iVar16 = iVar16 + -1;
        pcVar10 = pcVar10 + (short)*piVar24;
        pcVar12 = pcVar12 + *(short *)((int)piVar24 + 2);
        piVar24 = piVar24 + 4;
      } while (iVar16 != 0 && !(bool)((byte)(uVar21 >> 4) & 1));
      memmove(__dest,__dest + uVar29 * 4,__n);
      *(char *)(param_1 + 0x2e) = (char)param_1[0x2e] - (char)uVar29;
      if (uVar6 == 0) {
LAB_4039c0e3:
        pcVar32 = frame.pcStack_f0;
        frame.pcStack_110 = pcVar13;
      }
      else {
        pcVar32 = pcVar10 + (int)pcVar32;
        iVar19 = (uint)(pcVar32 < pcVar10) + iVar19 + ((int)pcVar10 >> 0x1f);
        if ((iVar19 < -1) || ((iVar19 == -1 && (pcVar32 < (code *)0xc0000000)))) {
          pcVar32 = (code *)0xc0000000;
        }
        else if ((0 < iVar19) ||
                ((iVar19 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < pcVar32)))) {
          pcVar32 = f_hci_le_set_ext_adv_param_cmd_handler;
        }
        frame.pcStack_110 = frame.pcStack_110 + (int)pcVar12;
        param_1[1] = (int)pcVar32;
        iVar19 = (uint)(frame.pcStack_110 < pcVar12) + iVar20 + ((int)pcVar12 >> 0x1f);
        if ((iVar19 < -1) || ((iVar19 == -1 && (frame.pcStack_110 < (code *)0xc0000000)))) {
          frame.pcStack_110 = (code *)0xc0000000;
        }
        else if ((0 < iVar19) ||
                ((iVar19 == 0 && (f_hci_le_set_ext_adv_param_cmd_handler < frame.pcStack_110)))) {
          frame.pcStack_110 = f_hci_le_set_ext_adv_param_cmd_handler;
        }
        param_1[2] = (int)frame.pcStack_110;
        pcVar32 = frame.pcStack_f0 + (int)pcVar10;
        frame.pcStack_110 = pcVar12 + (int)pcVar13;
      }
    }
    else {
      uVar22 = param_8 - 1;
      if (param_7 != 0) {
        uVar22 = param_8;
      }
      uVar22 = param_8 | uVar22;
      bVar1 = frame.pcStack_110 == (code *)0x0;
      if ((pcVar32 == (code *)0x0) || ((int)uVar22 < 0)) {
        if ((int)uVar22 < 0 || bVar1) goto LAB_4039bf94;
        if (((int)uVar29 <= (int)param_8) && ((uVar29 != param_8 || (uVar6 <= param_7))))
        goto LAB_4039c0f6;
        uVar28 = param_1[0xc];
        uVar15 = (param_8 - param_1[0xd]) - (uint)(param_7 < uVar28);
        uVar23 = uVar15 - 1;
        if (param_7 != uVar28) {
          uVar23 = uVar15;
        }
        iVar16 = uVar6 - uVar28;
        frame.puStack_ec = (uint *)(param_7 - uVar28);
        uVar22 = (uint)*(byte *)(param_1 + 0x2e);
        uVar29 = (uVar29 - param_1[0xd]) - (uint)(uVar6 < uVar28);
        if (-1 < (int)(uVar15 | uVar23)) {
          uVar6 = uVar29 - 1;
          if (iVar16 != 0) {
            uVar6 = uVar29;
          }
          if (-1 < (int)(uVar29 | uVar6)) goto LAB_4039bb3b;
        }
LAB_4039c050:
        pcVar13 = (code *)0x0;
        if (uVar22 != 0) {
LAB_4039bb8f:
          uVar23 = param_7 - param_1[0x30];
          uVar28 = param_8 - param_1[0x31];
          uVar15 = (uint)(param_7 < (uint)param_1[0x30]);
          if ((-1 < (int)(uVar28 - uVar15)) &&
             ((uVar28 != uVar15 || ((uint)param_1[0x2f] >> 1 <= uVar23)))) {
            uVar31 = (uint)*(byte *)((int)param_1 + 0xb9);
            uVar29 = (uVar22 < uVar31) * uVar22 + (uVar22 >= uVar31) * uVar31 & 0xff;
            if (uVar31 < uVar22) goto LAB_4039bbcf;
            __n = (uVar22 - uVar29) * 0x10;
            uVar6 = uVar29;
            if ((int)uVar31 < (int)(uVar22 - uVar29)) goto LAB_4039bc06;
LAB_4039bd3c:
            param_1[0x30] = param_7;
            param_1[0x31] = param_8;
            goto LAB_4039bc1a;
          }
          uVar29 = 0;
          uVar31 = (uint)*(byte *)((int)param_1 + 0xb9);
LAB_4039bbcf:
          puVar17 = (uint *)(param_1 + uVar29 * 4 + 0x10);
          uVar6 = uVar29;
          uVar18 = uVar29;
          do {
            uVar29 = uVar18;
            if (((int)param_8 < (int)puVar17[1]) ||
               ((puVar17[1] == param_8 && (param_7 < *puVar17)))) {
              goto LAB_4039bc00;
            }
            uVar6 = uVar6 + 1;
            puVar17 = puVar17 + 4;
            uVar18 = uVar6 & 0xff;
          } while ((uVar6 & 0xff) < uVar22);
          uVar29 = uVar29 + 1 & 0xff;
          uVar6 = uVar29;
LAB_4039bc00:
          uVar18 = uVar22 - uVar6;
          if ((int)uVar31 < (int)uVar18) {
LAB_4039bc06:
            uVar29 = uVar22 - uVar31 & 0xff;
            uVar18 = uVar22 - uVar29;
            uVar6 = uVar29;
          }
          __n = uVar18 << 4;
          if (((int)(uVar28 - uVar15) < 0) ||
             ((uVar28 == uVar15 && (uVar23 < (uint)param_1[0x2f] >> 1)))) {
            if (uVar29 != 0) goto LAB_4039bc1a;
          }
          else if (uVar29 != 0) goto LAB_4039bd3c;
          goto LAB_4039c0e3;
        }
        frame.pcStack_110 = (code *)0x0;
        pcVar32 = frame.pcStack_f0;
      }
      else {
        if (((int)uVar29 <= (int)param_8) && ((uVar29 != param_8 || (uVar6 <= param_7)))) {
LAB_4039c0f6:
          if (*(byte *)(param_1 + 0x2e) != 0) {
            uVar22 = (uint)*(byte *)(param_1 + 0x2e);
            goto LAB_4039bb8f;
          }
          goto LAB_4039bcc2;
        }
        uVar28 = param_1[0xc];
        uVar15 = (param_8 - param_1[0xd]) - (uint)(param_7 < uVar28);
        uVar23 = uVar15;
        if (param_7 == uVar28) {
          uVar23 = uVar15 - 1;
        }
        iVar16 = uVar6 - uVar28;
        frame.puStack_ec = (uint *)(param_7 - uVar28);
        uVar29 = (uVar29 - param_1[0xd]) - (uint)(uVar6 < uVar28);
        if ((int)(uVar15 | uVar23) < 0) {
LAB_4039c129:
          if (-1 < (int)uVar22 && !bVar1) {
            uVar22 = (uint)*(byte *)(param_1 + 0x2e);
            frame.pcStack_f0 = (code *)0x0;
            goto LAB_4039c050;
          }
          frame.pcStack_f0 = (code *)0x0;
        }
        else {
          uVar6 = uVar29 - 1;
          if (iVar16 != 0) {
            uVar6 = uVar29;
          }
          if ((int)(uVar29 | uVar6) < 0) goto LAB_4039c129;
          iVar26 = uVar15 * (int)pcVar32 + iVar19 * (int)frame.puStack_ec +
                   (int)(ZEXT48(frame.puStack_ec) * ZEXT48(pcVar32) >> 0x20);
          if (iVar26 < 0) {
            uVar6 = -((int)uVar29 >> 0x1f) + iVar16;
            iVar27 = uVar29 + (uVar6 < (uint)-((int)uVar29 >> 0x1f));
            iVar25 = -(iVar27 >> 1);
            iVar27 = (int)(CONCAT44(iVar27,uVar6) >> 1);
            uVar6 = (int)frame.puStack_ec * (int)pcVar32 - iVar27;
            if (iVar27 != 0) {
              iVar25 = iVar25 + -1;
            }
            uVar21 = uVar21 & 0xffffcfff;
            lVar35 = __divdi3(uVar6,iVar25 + iVar26 + (uint)(uVar6 < (uint)-iVar27),iVar16,uVar29);
          }
          else {
            uVar6 = (uint)(CONCAT44(uVar29,iVar16) >> 1);
            uVar23 = uVar6 + (int)frame.puStack_ec * (int)pcVar32;
            uVar21 = uVar21 & 0xffffcfff;
            lVar35 = __divdi3(uVar23,((int)uVar29 >> 1) + iVar26 + (uint)(uVar23 < uVar6),iVar16,
                              uVar29);
          }
          iVar26 = (int)((ulonglong)lVar35 >> 0x20);
          pcVar10 = (code *)lVar35;
          if ((int)pcVar32 < 1) {
            if (iVar19 < iVar26) {
LAB_4039c19c:
              frame.pcStack_f0 = pcVar10;
            }
            else if ((iVar26 == iVar19) && (pcVar32 < pcVar10)) {
              frame.pcStack_f0 = pcVar10;
            }
          }
          else if (lVar35 < (int)pcVar32) goto LAB_4039c19c;
          if (-1 < (int)uVar22 && !bVar1) {
            uVar22 = (uint)*(byte *)(param_1 + 0x2e);
LAB_4039bb3b:
            iVar26 = uVar15 * (int)frame.pcStack_110 + iVar20 * (int)frame.puStack_ec +
                     (int)(ZEXT48(frame.puStack_ec) * ZEXT48(frame.pcStack_110) >> 0x20);
            if (iVar26 < 0) {
              uVar6 = -((int)uVar29 >> 0x1f) + iVar16;
              iVar27 = uVar29 + (uVar6 < (uint)-((int)uVar29 >> 0x1f));
              iVar25 = -(iVar27 >> 1);
              iVar27 = (int)(CONCAT44(iVar27,uVar6) >> 1);
              if (iVar27 != 0) {
                iVar25 = iVar25 + -1;
              }
              uVar6 = -iVar27;
            }
            else {
              uVar6 = (uint)(CONCAT44(uVar29,iVar16) >> 1);
              iVar25 = (int)uVar29 >> 1;
            }
            uVar23 = uVar6 + (int)frame.puStack_ec * (int)frame.pcStack_110;
            uVar21 = uVar21 & 0xffffcfff;
            lVar35 = __divdi3(uVar23,iVar25 + iVar26 + (uint)(uVar23 < uVar6),iVar16,uVar29);
            iVar16 = (int)((ulonglong)lVar35 >> 0x20);
            pcVar10 = (code *)lVar35;
            if ((int)frame.pcStack_110 < 1) {
              if (iVar20 < iVar16) {
LAB_4039c191:
                pcVar13 = pcVar10;
              }
              else if ((iVar16 == iVar20) && (frame.pcStack_110 < pcVar10)) {
                pcVar13 = pcVar10;
              }
            }
            else if (lVar35 < (int)frame.pcStack_110) goto LAB_4039c191;
            if (uVar22 != 0) goto LAB_4039bb8f;
            pcVar32 = frame.pcStack_f0;
            frame.pcStack_110 = pcVar13;
            goto LAB_4039bcc2;
          }
        }
        uVar22 = (uint)*(byte *)(param_1 + 0x2e);
        if (*(byte *)(param_1 + 0x2e) != 0) goto LAB_4039bb8f;
        pcVar32 = frame.pcStack_f0;
      }
    }
LAB_4039bcc2:
    fw_sub_40399a48(param_4,uVar14,*(undefined4 *)(iVar5 + 0x98),*(undefined4 *)(iVar5 + 0x9c),
                 *(undefined4 *)(iVar5 + 0xa0),param_1 + 1,pcVar32);
    fw_sub_40399a48(param_4,uVar14,*(undefined4 *)(iVar5 + 0xa4),*(undefined4 *)(iVar5 + 0xa8),
                 *(undefined4 *)(iVar5 + 0xac),param_1 + 2,frame.pcStack_110);
    fw_sub_40399a48(param_4,uVar14,*(undefined4 *)(iVar5 + 0xb0),*(undefined4 *)(iVar5 + 0xb4),
                 *(undefined4 *)(iVar5 + 0xb8),param_1 + 3,param_1[3]);
    fw_sub_40399a48(param_4,uVar14,*(undefined4 *)(iVar5 + 0xbc),*(undefined4 *)(iVar5 + 0xc0),
                 *(undefined4 *)(iVar5 + 0xc4),param_1 + 4,param_1[4]);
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
  frame.uStack_f8 = frame.uStack_f8 | *(ushort *)((int)param_1 + 0x33e);
  uVar29 = (*(ushort *)(param_1 + 0x33) & frame.uStack_f8 ^ frame.uStack_f8 |
           (uint)*(ushort *)((int)param_1 + 0xca)) & (uint)frame.uStack_b2;
  uVar21 = uVar29 ^ frame.uStack_b4;
  iVar19 = 0;
  if (uVar29 != frame.uStack_b4) {
    do {
      if ((uVar21 & 1) != 0) goto LAB_4039b578;
      uVar21 = uVar21 >> 1;
      iVar20 = iVar19;
      while (iVar19 = iVar20 + 1, (uVar21 & 1) != 0) {
LAB_4039b578:
        uVar6 = iVar19 + (uint)*(ushort *)(iVar5 + 200);
        uVar22 = uVar6 >> 3 & 0x1fff;
        if (uVar22 < uVar14) {
          pbVar11 = (byte *)((int)param_4 + uVar22);
          bVar9 = *pbVar11;
          bVar3 = (byte)(1U << 0x20 - (0x20 - (uVar6 & 7)));
          if ((uVar29 & 1U << ((byte)iVar19 & 0x1f)) == 0) {
            *pbVar11 = bVar3 & bVar9 ^ bVar9;
          }
          else {
            *pbVar11 = bVar3 | bVar9;
          }
        }
        uVar21 = uVar21 >> 1;
        iVar20 = iVar19;
        if (uVar21 == 0) goto LAB_4039b5aa;
      }
      uVar21 = uVar21 >> 1;
      iVar19 = iVar20 + 2;
    } while( true );
  }
LAB_4039b5aa:
  fw_sub_4039a5f4(param_1,param_2,param_4,uVar14);
LAB_4039abcc:
  memw();
  memw();
  if (frame.auStack_24[0] != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
LAB_4039bf68:
  uVar29 = *frame.puStack_ec;
  if (uVar29 == *puVar8) {
    iVar19 = iVar19 + 1;
    goto LAB_4039c089;
  }
  bVar9 = GH_SLICE1(frame.local_8c,2);
  uVar6 = frame.local_8c;
  do {
    frame.local_8c = uVar6;
    uVar22 = (uint)bVar9;
    uVar6 = (uint)(ushort)frame.local_8c;
    iVar20 = (int)uVar29 >> 0x1f;
    if ((int)frame.uStack_88 < (int)frame.uStack_84) {
      if (uVar22 != 0) {
        iVar16 = (int)frame.uStack_84 >> 0x1f;
        if ((iVar20 < iVar16) || ((uVar23 = frame.uStack_84, iVar16 == iVar20 && (uVar29 < frame.uStack_84)))) {
          iVar16 = iVar20;
          uVar23 = uVar29;
        }
        if ((iVar16 < (int)frame.uStack_88 >> 0x1f) ||
           (((int)frame.uStack_88 >> 0x1f == iVar16 && (uVar23 < frame.uStack_88)))) {
          uVar23 = frame.uStack_88;
        }
        goto LAB_4039bf21;
      }
    }
    else if (uVar22 != 0) {
      if (uVar22 < 0x20) {
        uVar15 = 1U << 0x20 - (0x20 - (uVar22 - 1 & 0x1f));
        uVar23 = uVar15 - 1;
        iVar16 = (int)uVar23 >> 0x1f;
        if ((iVar20 < iVar16) || ((iVar16 == iVar20 && (uVar29 < uVar23)))) {
          iVar16 = iVar20;
          uVar23 = uVar29;
        }
        uVar29 = -uVar15;
        if (((int)uVar29 >> 0x1f <= iVar16) &&
           (((int)uVar29 >> 0x1f != iVar16 || (uVar29 <= uVar23)))) goto LAB_4039bf21;
      }
      uVar23 = uVar29;
LAB_4039bf21:
      uVar29 = 0;
      do {
        uVar15 = uVar6 + uVar29 >> 3 & 0x1fff;
        if (uVar14 <= uVar15) break;
        pbVar11 = (byte *)((int)param_4 + uVar15);
        bVar9 = *pbVar11;
        bVar3 = (byte)(1U << 0x20 - (0x20 - (uVar6 + uVar29 & 7)));
        if ((uVar23 & 1U << ((byte)uVar29 & 0x1f)) == 0) {
          bVar9 = bVar3 & bVar9 ^ bVar9;
        }
        else {
          bVar9 = bVar3 | bVar9;
        }
        uVar29 = uVar29 + 1;
        *pbVar11 = bVar9;
      } while ((uVar29 & 0xff) < uVar22);
    }
    iVar19 = iVar19 + 1;
    if (iVar19 == 4) goto LAB_4039b483;
LAB_4039c089:
    frame.puStack_ec = frame.puStack_ec + 1;
    puVar8 = puVar8 + 1;
    if (iVar19 == 2) {
LAB_4039be9c:
      frame.local_8c = *(uint *)(iVar5 + 0xb0);
      frame.uStack_88 = *(uint *)(iVar5 + 0xb4);
      frame.uStack_84 = *(uint *)(iVar5 + 0xb8);
      iVar19 = 2;
      if (frame.local_8c >> 0x18 != 0) goto LAB_4039bf68;
      puVar8 = puVar8 + 1;
      frame.puStack_ec = frame.puStack_ec + 1;
    }
    else if (iVar19 != 3) {
LAB_4039be75:
      frame.local_8c = *(uint *)(iVar5 + 0xa4);
      frame.uStack_88 = *(uint *)(iVar5 + 0xa8);
      frame.uStack_84 = *(uint *)(iVar5 + 0xac);
      iVar19 = 1;
      if (frame.local_8c >> 0x18 == 0) {
        puVar8 = puVar8 + 1;
        frame.puStack_ec = frame.puStack_ec + 1;
        goto LAB_4039be9c;
      }
      goto LAB_4039bf68;
    }
    iVar19 = 3;
    uVar6 = *(uint *)(iVar5 + 0xbc);
    frame.uStack_88 = *(uint *)(iVar5 + 0xc0);
    frame.uStack_84 = *(uint *)(iVar5 + 0xc4);
    frame.local_8c = uVar6;
    if ((uVar6 >> 0x18 == 0) || (uVar29 = *frame.puStack_ec, uVar29 == *puVar8)) goto LAB_4039b483;
    GH_SLICE2(frame.local_8c,0) = (ushort)uVar6;
    GH_SLICE1(frame.local_8c,2) = (byte)(uVar6 >> 0x10);
    bVar9 = GH_SLICE1(frame.local_8c,2);
  } while( true );
}

/* Native entry 0x4039c2c8. 0 conflicting call view(s).
 * SHA-256 ab9f26da39650ab7c819a0d23cb0a8544c0d5f1664728c28e378c7d910a9b91d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039c2c8 FUN_4039c2c8 */

char fw_leaf_4039c2c8_pending_byte(int param_1)
{
  char cVar1;

  cVar1 = *(char *)(param_1 + 0x370);
  if ((cVar1 == '\0') && (*(char *)(param_1 + 0x37e) != '\0')) {
    memw();
    cVar1 = *(char *)(param_1 + 0x37c);
  }
  return cVar1;
}

/* Native entry 0x4039c2e4. 0 conflicting call view(s).
 * SHA-256 ef7ab1315b55e87060e2ab4a26cac8f9a944e7f0750567ec9197c06d2e35cf7b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039c2e4 FUN_4039c2e4 */

void fw_sub_4039c2e4(int param_1, void *param_2)
{
  memcpy(param_2,(void *)(param_1 + 0x194),0x20);
  memcpy((void *)((int)param_2 + 0x20),(void *)(param_1 + 0x220),0x80);
  return;
}

/* Native entry 0x4039c30c. 0 conflicting call view(s).
 * SHA-256 e27352caee51d51d8682dd69d8fabe905b72c43b8ba410b920be6d1a70703ea6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039c30c FUN_4039c30c */

void fw_leaf_4039c30c_set_vector(
    int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined1 param_6)
{
  *(undefined4 *)(param_1 + 0x1dc) = param_2;
  *(undefined4 *)(param_1 + 0x1e0) = param_3;
  *(undefined4 *)(param_1 + 0x1e4) = param_4;
  *(undefined4 *)(param_1 + 0x1e8) = param_5;
  *(undefined1 *)(param_1 + 0x1ec) = param_6;
  return;
}

/* Native entry 0x4039c324. 0 conflicting call view(s).
 * SHA-256 1b7a9a8d9abe80033403e06dc9443cf26fa458721a6ee8fe3183bf8285a5bff6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039c324 FUN_4039c324 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined2 fw_sub_4039c324(int param_1)
{
  short sVar1;
  undefined2 uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  int iVar7;

  uVar2 = 1;
  if (*(short *)(param_1 + 0x33e) == 0) {
    puVar3 = (uint *)(param_1 + 0x340);
    psVar6 = (short *)(param_1 + 0x360);
    iVar7 = 7;
    uVar4 = 0;
    while( true ) {
      uVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      uVar4 = uVar4 | uVar5;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
    }
    uVar2 = 1;
    if (uVar4 == 0) {
      do {
        sVar1 = *psVar6;
        psVar6 = psVar6 + 1;
        if (sVar1 != 0) {
          return 1;
        }
        uVar2 = 0;
      } while (psVar6 != (short *)(param_1 + 0x370));
    }
  }
  return uVar2;
}

/* Native entry 0x4039c364. 0 conflicting call view(s).
 * SHA-256 17b47c643404fbb950fc5c01276b10d79b09595698d48d9cb8e0469d32b65460 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039c364 FUN_4039c364 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char fw_sub_4039c364(int *param_1, int param_2, uint param_3, uint *param_4, uint *param_5)
{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  char cVar12;
  ushort *puVar13;
  uint uVar14;

  iVar4 = *param_1;
  uVar5 = (uint)(*(ushort *)(iVar4 + 0xe2) >> 3);
  if (*(char *)(iVar4 + 0xe1) == '\0') {
    if ((*(char *)(iVar4 + 0xe5) == '\b') && ((*(ushort *)(iVar4 + 0xe2) & 7) == 0)) {
      if ((param_3 <= uVar5) || (*(char *)(param_2 + uVar5) != '\x01')) goto LAB_4039c49f;
      uVar14 = 0;
      memset(param_4,0,0x20);
      cVar2 = *(char *)(iVar4 + 0xe1);
    }
    else {
      uVar14 = 0;
      memset(param_4,0,0x20);
      cVar2 = *(char *)(iVar4 + 0xe1);
    }
    cVar12 = '\0';
    if (cVar2 == '\0') {
      uVar14 = uVar14 & 0xffffcfff;
      memcpy(param_4,param_1 + 0xb9,0x20);
      param_4[7] = param_4[7] & 0xffffff00;
      goto LAB_4039c3f7;
    }
  }
  else {
LAB_4039c49f:
    uVar14 = 0;
    memset(param_4,0,0x20);
    cVar12 = *(char *)(iVar4 + 0xe1);
    if (cVar12 == '\0') {
      uVar11 = *(byte *)(iVar4 + 0xe4) + uVar5;
      if (*(byte *)(iVar4 + 0xe4) != 0) {
        do {
          while( true ) {
            if ((int)param_3 <= (int)uVar5) goto LAB_4039c4dd;
            bVar1 = *(byte *)(param_2 + uVar5);
            uVar5 = uVar5 + 1;
            if (1 < bVar1) break;
            if (uVar11 == uVar5) goto LAB_4039c4dd;
          }
          param_4[bVar1 >> 5] = param_4[bVar1 >> 5] | 1U << 0x20 - (0x20 - (bVar1 & 0x1f));
        } while (uVar11 != uVar5);
      }
LAB_4039c4dd:
      cVar12 = '\x01';
      goto LAB_4039c3f7;
    }
  }
  bVar1 = *(byte *)(iVar4 + 0x11a);
  if (bVar1 != 0) {
    bVar8 = 0;
    puVar13 = (ushort *)(iVar4 + 0xea);
    do {
      if (puVar13[1] != 0) {
        uVar3 = *puVar13;
        iVar10 = 0;
        iVar7 = (ushort)(puVar13[1] - 1) + 1;
        do {
          while( true ) {
            uVar5 = (uint)uVar3 + iVar10 >> 3 & 0x1fff;
            if ((param_3 <= uVar5) ||
               (((uint)*(byte *)(param_2 + uVar5) & 1U << ((byte)((uint)uVar3 + iVar10) & 7)) == 0))
            break;
            param_4[iVar10 + (uint)puVar13[2] >> 5 & 7] =
                 param_4[iVar10 + (uint)puVar13[2] >> 5 & 7] |
                 1U << 0x20 - (0x20 - (iVar10 + (uint)puVar13[2] & 0x1f));
            iVar10 = iVar10 + 1;
            iVar7 = iVar7 + -1;
            if (iVar7 == 0) goto LAB_4039c3e8;
          }
          iVar10 = iVar10 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
LAB_4039c3e8:
      bVar8 = bVar8 + 1;
      puVar13 = puVar13 + 3;
    } while ((bVar8 != 8) && (bVar8 < bVar1));
  }
LAB_4039c3f7:
  bVar1 = *(byte *)(iVar4 + 0xe0);
  if (bVar1 != 0) {
    uVar5 = 0;
    uVar3 = *(ushort *)(iVar4 + 0xde);
    bVar8 = 0;
    do {
      uVar11 = uVar3 + uVar5;
      uVar9 = uVar11 >> 3 & 0x1fff;
      bVar8 = bVar8 + 1;
      if ((uVar9 < param_3) && (((uint)*(byte *)(param_2 + uVar9) & 1U << ((byte)uVar11 & 7)) != 0))
      {
        param_4[7] = param_4[7] | 1U << 0x20 - (0x20 - (uVar5 & 0x1f));
      }
      uVar5 = uVar5 + 1;
    } while ((bVar8 < bVar1) && (bVar8 != 8));
  }
  bVar1 = *(byte *)(param_1 + 0xc1);
  puVar6 = (uint *)(param_1 + 0xa9);
  iVar4 = 7;
  while( true ) {
    uVar5 = (-(bVar1 >> 1 & 1) | puVar6[8]) & puVar6[0x10];
    uVar5 = (((-(bVar1 & 1) | *puVar6) ^ 0xffffffff | puVar6[0x10]) ^ uVar5) & *param_4 ^ uVar5;
    *param_5 = uVar5;
    puVar6[0x10] = uVar5;
    param_4 = param_4 + 1;
    puVar6 = puVar6 + 1;
    param_5 = param_5 + 1;
    if (iVar4 == 0 || (bool)((byte)(uVar14 >> 4) & 1)) break;
    iVar4 = iVar4 + -1;
  }
  return cVar12;
}

/* Native entry 0x4039c54c. 1 conflicting call view(s).
 * SHA-256 825eb7f09118732b2ee002feed93a19d0136a40c3968e53c37fed8652e7180e7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039c54c FUN_4039c54c */

void fw_sub_4039c54c(int param_1)
{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  uint uStack_24;

  uVar7 = (uint)*(byte *)(param_1 + 0x37e);
  uVar5 = 0;
  uVar8 = 0;
  if (uVar7 != 0) {
    while( true ) {
      uStack_24 = uVar8;
      uVar6 = (ushort)uVar7;
      uVar7 = (uint)*(byte *)(*(int *)(param_1 + 0x374) + 0x44);
      uVar8 = *(byte *)(param_1 + 0x37f) + uVar5;
      if (uVar8 < uVar7) {
        uVar8 = (uVar8 & 0xffff) << 2;
      }
      else {
        uVar8 = (uVar8 - uVar7) * 4;
      }
      puVar3 = (undefined1 *)(*(int *)(*(int *)(param_1 + 0x374) + 0x40) + uVar8);
      uVar1 = *puVar3;
      uVar2 = *(undefined2 *)(puVar3 + 2);
      iVar4 = fw_sub_42037094__gh_args1(param_1);
      if (iVar4 != 0) break;
      uVar5 = uVar5 + 1;
      fw_sub_42035ac4(param_1,uVar1,uVar2,puVar3[1]);
      uVar7 = (uint)*(byte *)(param_1 + 0x37e);
      uVar6 = (ushort)*(byte *)(param_1 + 0x37e);
      uVar8 = uVar5 & 0xff;
      if (uVar7 <= (uVar5 & 0xff)) {
        uStack_24 = uStack_24 + 1 & 0xff;
LAB_4039c5c1:
        uVar5 = (uint)*(byte *)(*(int *)(param_1 + 0x374) + 0x44);
        uVar8 = *(byte *)(param_1 + 0x37f) + uStack_24;
        if (uVar5 <= uVar8) {
          uVar8 = uStack_24 + (*(byte *)(param_1 + 0x37f) - uVar5);
        }
        *(ushort *)(param_1 + 0x37e) = uVar6 - (short)uStack_24 & 0xff | (ushort)(uVar8 << 8);
        return;
      }
    }
    if (uStack_24 != 0) goto LAB_4039c5c1;
  }
  return;
}

/* Native entry 0x4039c5ec. 0 conflicting call view(s).
 * SHA-256 04610ec544495de999830d09c853cd6c850f72032bb8e50c19ddd535cc38f645 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039c5ec FUN_4039c5ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4039c5ec(int *param_1, int param_2, uint param_3, void *param_4, undefined1 *param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      undefined4 local_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  short sVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  uint uVar7;
  uint uVar8;
  short *psVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;

  memw();
  frame.local_34 = 0;
  iVar4 = *param_1;
  frame.uStack_30 = 0;
  frame.uStack_2c = 0;
  frame.uStack_28 = 0;
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar14 = 0;
  memset(param_4,0,0x10);
  if (*(char *)(iVar4 + 0x124) == '\x10') {
    uVar2 = *(ushort *)(iVar4 + 0x122);
    uVar10 = uVar2 & 7;
    if (((uVar2 & 7) == 0) && (*(byte *)(iVar4 + 0x125) != 0)) {
      uVar8 = (uint)(uVar2 >> 3);
      uVar7 = uVar8 + 1;
      do {
        if (param_3 <= uVar7) {
          if (uVar10 == 0) goto LAB_4039c629;
          break;
        }
        uVar10 = uVar10 + 1 & 0xff;
        uVar7 = uVar7 + 2;
      } while (uVar10 != *(byte *)(iVar4 + 0x125));
      iVar12 = 0;
      uVar7 = 0;
      uVar5 = 0;
LAB_4039c709:
      uVar8 = iVar12 * 2 + uVar8 & 0xffff;
      uVar11 = uVar8 + 1;
      bVar3 = true;
      if ((uVar11 < param_3) &&
         (sVar1 = CONCAT11(*(undefined1 *)(param_2 + uVar11),*(undefined1 *)(param_2 + uVar8)),
         sVar1 != 0)) {
        iVar13 = 7;
        psVar9 = (short *)&frame.local_34;
        while (*psVar9 != sVar1) {
          psVar9 = psVar9 + 1;
          if (iVar13 == 0 || (bool)((byte)(uVar14 >> 4) & 1)) {
            psVar9 = (short *)((int)&frame.local_34 + uVar5 * 2);
            uVar5 = uVar5 + 1 & 0xff;
            *psVar9 = sVar1;
            psVar9 = (short *)((int)param_1 + 0x326);
            goto LAB_4039c74a;
          }
          iVar13 = iVar13 + -1;
        }
        bVar3 = true;
      }
      goto joined_r0x4039c793;
    }
  }
LAB_4039c629:
  *param_5 = 0;
  uVar7 = 0;
  goto LAB_4039c630;
  while (psVar9 = psVar9 + 1, psVar9 != (short *)((int)param_1 + 0x336)) {
LAB_4039c74a:
    if (*psVar9 == sVar1) goto LAB_4039c77f;
  }
  bVar3 = uVar5 != 8;
  if ((*(byte *)((int)param_1 + 0x336) & 1) == 0) {
    psVar9 = (short *)((int)param_1 + 0x306);
    do {
      if (*psVar9 == sVar1) goto joined_r0x4039c793;
      psVar9 = psVar9 + 1;
    } while (psVar9 != (short *)((int)param_1 + 0x316));
LAB_4039c77f:
    bVar3 = uVar5 != 8;
    *(short *)(uVar7 * 2 + (int)param_4) = sVar1;
    uVar7 = uVar7 + 1 & 0xff;
  }
joined_r0x4039c793:
  if ((uVar10 <= (iVar12 + 1U & 0xff)) || (iVar12 = iVar12 + 1, !bVar3)) goto LAB_4039c799;
  uVar8 = (uint)(*(ushort *)(iVar4 + 0x122) >> 3);
  goto LAB_4039c709;
LAB_4039c799:
  *param_5 = (char)uVar7;
  if (7 < uVar7) {
LAB_4039c68d:
    memcpy((void *)((int)param_1 + 0x326),param_4,0x10);
    memw();
    memw();
    if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
      fw___stack_chk_fail();
    }
    return;
  }
LAB_4039c630:
  iVar4 = 0;
  psVar9 = (short *)((int)param_1 + 0x326);
LAB_4039c64b:
  sVar1 = *psVar9;
  if (sVar1 != 0) {
    iVar12 = 7;
    psVar6 = (short *)&frame.local_34;
    while (*psVar6 != sVar1) {
      psVar6 = psVar6 + 1;
      if (iVar12 == 0 || (bool)((byte)(uVar14 >> 4) & 1)) {
        if ((*(byte *)((int)param_1 + 0x336) & 2) != 0) goto LAB_4039c679;
        psVar6 = (short *)((int)param_1 + 0x316);
        goto LAB_4039c673;
      }
      iVar12 = iVar12 + -1;
    }
  }
  goto joined_r0x4039c645;
  while (psVar6 = psVar6 + 1, (short *)((int)param_1 + 0x326) != psVar6) {
LAB_4039c673:
    if (*psVar6 == sVar1) goto LAB_4039c679;
  }
joined_r0x4039c645:
  if (iVar4 == 7) goto LAB_4039c68d;
  psVar9 = psVar9 + 1;
  iVar4 = iVar4 + 1;
  if (uVar7 == 8) goto LAB_4039c68d;
  goto LAB_4039c64b;
LAB_4039c679:
  *(short *)(uVar7 * 2 + (int)param_4) = sVar1;
  uVar7 = uVar7 + 1 & 0xff;
  goto joined_r0x4039c645;
}

/* Native entry 0x4039c7c8. 0 conflicting call view(s).
 * SHA-256 1df14801735e137108d70fb208b1bfa8c4989d296cc6ece5d7dcb596bd7c892f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039c7c8 FUN_4039c7c8 */

void fw_sub_4039c7c8(int *param_1, int param_2, uint param_3, ushort *param_4, short *param_5)
{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uStack_28;

  bVar1 = *(byte *)(*param_1 + 0xca);
  uVar4 = (uint)bVar1;
  puVar10 = (uint *)(param_1 + 0x88);
  uVar11 = (uVar4 < 0x10) * uVar4 + (uint)(uVar4 >= 0x10) * 0x10;
  uVar9 = 0;
  iVar13 = 0x1f;
  puVar5 = puVar10;
  while( true ) {
    uVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    uVar9 = uVar9 | uVar7 ^ 0x640064;
    if (iVar13 == 0) break;
    iVar13 = iVar13 + -1;
  }
  if (uVar4 == 0) {
    *(ushort *)(param_1 + 0xa8) = (ushort)bVar1;
    *param_4 = (ushort)bVar1;
    *param_5 = (short)(1U << 0x20 - (0x20 - (uVar11 & 0x1f))) + -1;
    return;
  }
  uVar7 = 0;
  uVar3 = *(ushort *)(*param_1 + 200);
  uVar4 = 0;
  uVar12 = 0;
  iVar13 = (uVar11 - 1 & 0xff) + 1;
  if (uVar11 == 0) {
    uVar6 = (uint)(uVar3 >> 3);
    iVar13 = 1;
    uVar8 = (uint)uVar3;
    if (param_3 <= uVar6) goto LAB_4039c8a9;
    goto LAB_4039c826;
  }
  do {
    uVar8 = uVar3 + uVar7;
    uVar6 = uVar8 >> 3 & 0x1fff;
    uVar8 = uVar8 & 0xffff;
    if (uVar6 < param_3) {
LAB_4039c826:
      uVar6 = (int)(uint)*(byte *)(param_2 + uVar6) >> (uVar8 & 7) & 1;
      uVar8 = uVar6 << 0x20 - (0x20 - (uVar7 & 0x1f));
      uVar12 = uVar8 | uVar12;
      if (uVar9 == 0) goto LAB_4039c8dc;
      uStack_28 = (int)(uint)*(ushort *)(param_1 + 0xa8) >> (uVar7 & 0x1f) & 1;
      if (((uStack_28 ^ 1) & uVar6) == 0) {
        sVar2 = *(short *)((int)puVar10 + 2);
        uStack_28 = (uVar6 ^ 1) & uStack_28;
        goto LAB_4039c8c1;
      }
      uVar4 = uVar4 | (uint)(99 < (short)*puVar10) << 0x20 - (0x20 - (uVar7 & 0x1f)) & 0xffff;
    }
    else {
LAB_4039c8a9:
      if (uVar9 != 0) {
        sVar2 = *(short *)((int)puVar10 + 2);
        uStack_28 = (int)(uint)*(ushort *)(param_1 + 0xa8) >> (uVar7 & 0x1f) & 1;
        uVar6 = 0;
LAB_4039c8c1:
        uVar8 = (-((99 < sVar2) - 1) & uStack_28 | uVar6) << 0x20 - (0x20 - (uVar7 & 0x1f));
LAB_4039c8dc:
        uVar4 = uVar4 | uVar8 & 0xffff;
      }
    }
    uVar7 = uVar7 + 1;
    puVar10 = puVar10 + 2;
    iVar13 = iVar13 + -1;
    if (iVar13 == 0) {
      *(short *)(param_1 + 0xa8) = (short)uVar4;
      *param_4 = (ushort)uVar12;
      *param_5 = (short)(1U << 0x20 - (0x20 - (uVar11 & 0x1f))) + -1;
      return;
    }
  } while( true );
}

/* Native entry 0x4039c914. 0 conflicting call view(s).
 * SHA-256 652e9202a9e9132f91f73a35414da0356fac8336579b5826ffc8a3aca31b6618 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039c914 FUN_4039c914 */

void fw_sub_4039c914(int param_1, int param_2, int param_3, uint param_4)
{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uStack_24;

  if (*(byte *)(param_2 + param_3 + 0x1e) != param_4) {
    *(char *)(param_2 + param_3 + 0x1e) = (char)param_4;
    if (param_3 == 0) {
      uVar1 = *(ushort *)(param_2 + 0x18);
      uVar2 = *(undefined2 *)(param_2 + 0x1a);
    }
    else {
      uVar1 = *(ushort *)(param_2 + 0x14);
      uVar2 = *(undefined2 *)(param_2 + 0x16);
    }
    uStack_24 = CONCAT22(uVar2,uVar1);
    iVar3 = fw_sub_4039da5c(param_1,param_2,param_3,uStack_24);
    if (iVar3 == 0) {
      (**(code **)(param_1 + 0x7e8))(uVar1 & 0xff,uVar2,param_4);
    }
  }
  return;
}

/* Native entry 0x4039c95c. 0 conflicting call view(s).
 * SHA-256 51045f29be6112f3f971110c706840f9d97da12b5f6cc71bff9f6ef37cda662c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039c95c FUN_4039c95c */

void fw_sub_4039c95c(char *param_1, uint param_2, int param_3, uint *param_4, uint param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_64[4];
      uint local_64[8];
      uint local_44[8];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  char cVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  puVar11 = frame.local_64;
  iVar19 = 7;
  while( true ) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
    if (iVar19 == 0) break;
    iVar19 = iVar19 + -1;
  }
  puVar11 = frame.local_44;
  iVar19 = 7;
  while( true ) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
    if (iVar19 == 0) break;
    iVar19 = iVar19 + -1;
  }
  if ((byte)param_1[0x600] != 0) {
    uVar12 = 0x100;
    if (param_5 == 2) {
      uVar12 = 0x40;
    }
    pcVar8 = param_1 + (uint)(byte)param_1[0x600] * 0x30;
    do {
      if (param_1[0x1c] != '\0') {
        uVar9 = (uint)(byte)param_1[0x14];
        cVar1 = *param_1;
        cVar2 = param_1[0x15];
        uVar13 = (uint)*(ushort *)(param_1 + 0x16);
        uVar15 = (uint)(byte)param_1[0x18];
        cVar3 = param_1[0x19];
        uVar16 = (uint)*(ushort *)(param_1 + 0x1a);
        if (param_2 == uVar9) {
          uVar10 = uVar13;
          uVar17 = uVar16;
          if (cVar2 != '\0') {
            bVar4 = false;
            uVar6 = uVar15;
            cVar7 = cVar2;
            cVar5 = cVar3;
            goto LAB_4039caf6;
          }
          if (uVar13 < uVar12) {
            bVar4 = false;
            uVar6 = uVar15;
            cVar7 = cVar3;
            goto LAB_4039c9eb;
          }
        }
        bVar4 = false;
joined_r0x4039ca5f:
        while( true ) {
          if (((cVar1 != '\x01') || (bVar4)) || (param_2 != uVar15)) break;
          uVar10 = uVar16;
          uVar17 = uVar13;
          if (cVar3 != '\0') goto LAB_4039cb11;
          if (uVar12 <= uVar16) break;
          bVar4 = true;
          uVar6 = uVar9;
          cVar7 = cVar2;
LAB_4039c9eb:
          if ((cVar7 == '\0') && (param_2 == uVar6)) {
            cVar7 = '\0';
            goto LAB_4039ca81;
          }
          if (cVar1 == '\x02') break;
          frame.local_64[uVar10 >> 5] = frame.local_64[uVar10 >> 5] | 1U << 0x20 - (0x20 - (uVar10 & 0x1f));
        }
      }
LAB_4039ca11:
      param_1 = param_1 + 0x30;
    } while (pcVar8 != param_1);
  }
  puVar11 = frame.local_64;
  puVar14 = frame.local_44;
  uVar12 = 0;
  do {
    *param_4 = *puVar11 & *param_4 ^ *param_4 | *puVar14;
    uVar12 = uVar12 + 1;
    param_4 = param_4 + 1;
    puVar11 = puVar11 + 1;
    puVar14 = puVar14 + 1;
    if (param_5 <= uVar12) break;
  } while (uVar12 != 8);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
LAB_4039cb11:
  bVar4 = true;
  uVar6 = uVar9;
  cVar7 = cVar3;
  cVar5 = cVar2;
LAB_4039caf6:
  if ((param_2 == uVar6) && (cVar5 == '\0')) {
LAB_4039ca81:
    if (uVar17 < uVar12) {
      if ((*(uint *)((uVar17 >> 5) * 4 + param_3) & 1U << ((byte)uVar17 & 0x1f)) != 0) {
        if (cVar7 == '\0') {
          uVar6 = uVar10 >> 5;
          if (cVar1 == '\x02') {
            if ((param_4[uVar6] & 1U << ((byte)uVar10 & 0x1f)) == 0) goto LAB_4039ca11;
          }
          else {
            uVar18 = param_4[uVar6];
            frame.local_64[uVar6] = frame.local_64[uVar6] | 1U << 0x20 - (0x20 - (uVar10 & 0x1f));
            if ((uVar18 & 1U << ((byte)uVar10 & 0x1f)) == 0) goto joined_r0x4039ca5f;
          }
        }
        else if ((param_1[0x1d] == '\0') || (cVar7 != '\x02')) goto joined_r0x4039ca5f;
        frame.local_44[uVar17 >> 5] = frame.local_44[uVar17 >> 5] | 1U << 0x20 - (0x20 - (uVar17 & 0x1f));
      }
    }
  }
  goto joined_r0x4039ca5f;
}

/* Native entry 0x4039cb30. 0 conflicting call view(s).
 * SHA-256 0ea8841c6a63d99ca11e8d0d808f7650efaba3634e981259f06cc61661b19308 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039cb30 FUN_4039cb30 */

void fw_sub_4039cb30(int param_1, undefined4 param_2, uint param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  uVar2 = *(uint *)(param_1 + 0x7a0);
  if (uVar2 == 0 && *(int *)(param_1 + 0x7a4) == 0) {
    return;
  }
  iVar4 = (param_4 - *(int *)(param_1 + 0x7a4)) - (uint)(param_3 < uVar2);
  *(uint *)(param_1 + 0x7a0) = param_3;
  *(int *)(param_1 + 0x7a4) = param_4;
  param_3 = param_3 - uVar2;
  if (iVar4 < 1) {
    if (iVar4 != 0) {
      return;
    }
    if (param_3 == 0) {
      return;
    }
LAB_4039cba8:
    if ((iVar4 != 0) || (param_3 < 0xf4241)) goto LAB_4039cb5f;
  }
  else if (iVar4 < 1) goto LAB_4039cba8;
  param_3 = 1000000;
  iVar4 = 0;
LAB_4039cb5f:
  puVar1 = (uint *)(param_1 + 0x7a8);
  iVar5 = 3;
  while( true ) {
    uVar2 = *puVar1;
    uVar3 = puVar1[8] + uVar2 * param_3;
    uVar2 = puVar1[9] +
            uVar2 * iVar4 + puVar1[1] * param_3 +
            (int)((ulonglong)uVar2 * (ulonglong)param_3 >> 0x20) + (uint)(uVar3 < puVar1[8]);
    if ((int)uVar2 < -0x20000000) {
      uVar2 = 0xe0000000;
      uVar3 = 0;
    }
    if ((0x20000000 < (int)uVar2) || ((uVar2 == 0x20000000 && (uVar3 != 0)))) {
      uVar3 = 0;
      uVar2 = 0x20000000;
    }
    puVar1[8] = uVar3;
    puVar1[9] = uVar2;
    puVar1 = puVar1 + 2;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  return;
}

/* Native entry 0x4039cbcc. 0 conflicting call view(s).
 * SHA-256 966975802f322a3392def171109fa01b964e4b821c0b81405c06bba59e403401 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039cbcc FUN_4039cbcc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4039cbcc(int param_1, undefined2 *param_2, uint param_3)
{
  short sVar1;
  bool bVar2;
  undefined2 *__s;
  uint uVar3;
  short *psVar4;
  int iVar5;
  uint uVar6;

  __s = (undefined2 *)(param_1 + 0x65c);
  *(undefined1 *)(param_1 + 0x602) = 1;
  param_3 = param_3 & 0xff;
  uVar6 = 0;
  memset(__s,0,0x10);
  if (param_3 != 0) {
    uVar3 = 0;
    iVar5 = 7;
    while( true ) {
      uVar3 = uVar3 + 1;
      *__s = *param_2;
      if (uVar3 == param_3) break;
      param_2 = param_2 + 1;
      __s = __s + 1;
      if (iVar5 == 0 || (bool)((byte)(uVar6 >> 4) & 1)) {
        return;
      }
      iVar5 = iVar5 + -1;
    }
    if (uVar3 == 8) {
      return;
    }
  }
  psVar4 = (short *)(param_1 + 0x66c);
  iVar5 = 0;
  while( true ) {
    sVar1 = *psVar4;
    iVar5 = iVar5 + 1;
    uVar6 = param_3;
    if (sVar1 != 0) {
      *(short *)((param_3 + 0x328) * 2 + param_1 + 0xc) = sVar1;
      uVar6 = param_3 + 1;
    }
    bVar2 = param_3 == 7;
    psVar4 = psVar4 + 1;
    if (iVar5 == 8) break;
    param_3 = uVar6;
    if (sVar1 != 0 && bVar2) {
      return;
    }
  }
  return;
}

/* Native entry 0x4039cc40. 0 conflicting call view(s).
 * SHA-256 100366cce57712ae1d4283a80a694be1b2619608522157101d152406822ad128 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039cc40 FUN_4039cc40 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_invoke_4039cc40(int param_1, void *param_2)
{
  memcpy((void *)(param_1 + 0x63c),param_2,0x20);
  return;
}

/* Native entry 0x4039cc54. 0 conflicting call view(s).
 * SHA-256 1d57ec4f35f20313032fc2cf4af824a3e6fa55ef544f789129311318bd80a720 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039cc54 FUN_4039cc54 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4039cc54(int param_1, undefined2 *param_2, uint param_3)
{
  undefined2 *__s;
  uint uVar1;

  __s = (undefined2 *)(param_1 + 0x66c);
  memset(__s,0,0x10);
  if ((param_3 & 0xff) != 0) {
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
      *__s = *param_2;
      param_2 = param_2 + 1;
      __s = __s + 1;
      if (uVar1 == 8) {
        return;
      }
    } while (uVar1 < (param_3 & 0xff));
  }
  return;
}

/* Native entry 0x4039cc88. 0 conflicting call view(s).
 * SHA-256 85a95a65c9ebd412ce301d7325e8749f562104a810094f262b3dbdcb9db58cf8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039cc88 FUN_4039cc88 */

void fw_sub_4039cc88(
    int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    void *param_5)
{
  *(undefined4 *)(param_1 + 0x680) = param_3;
  *(undefined4 *)(param_1 + 0x684) = param_4;
  memcpy((void *)(param_1 + 0x690),param_5,0x40);
  fw_sub_4039db50(param_1,3);
  return;
}

/* Native entry 0x4039ccb0. 0 conflicting call view(s).
 * SHA-256 4cd185d8f29712a0435ac536e1eaf06a4285469208305a62adf7522d32dad802 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039ccb0 FUN_4039ccb0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4039ccb0(int param_1, void *param_2)
{
  memcpy((void *)(param_1 + 0x6d0),param_2,0x30);
  fw_sub_4039db50(param_1,4);
  return;
}

/* Native entry 0x4039ccd0. 0 conflicting call view(s).
 * SHA-256 95671e2f3672b815f62ddc345539f76ba01332c3d1e214120e9d4cfe8d80ef40 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039ccd0 FUN_4039ccd0 */

undefined8 fw_sub_4039ccd0(
    undefined4 param_1, undefined1 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_34[4];
      undefined4 uStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.uStack_34 = param_3;
  frame.uStack_30 = param_4;
  frame.uStack_2c = param_5;
  frame.uStack_28 = param_6;
  fw_sub_4039c95c(param_1,param_2,&frame.uStack_34,&frame.uStack_2c,2);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return CONCAT44(frame.uStack_28,frame.uStack_2c);
}

/* Native entry 0x4039cd1c. 0 conflicting call view(s).
 * SHA-256 56339a6c97bbd3b4bae2bd826171d47e6c672016b8bba0ee63a4d2b440de777c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039cd1c FUN_4039cd1c */

/* Non-returning call at 0x4039cd19 to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x4039cd1c. */

void fw_sub_4039cd1c(undefined4 param_1, undefined4 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_44[4];
      undefined1 auStack_44[32];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  memset(frame.auStack_44,0xff,0x20);
  fw_sub_4039c95c(param_1,1,frame.auStack_44,param_2,8);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4039cd64. 3 conflicting call view(s).
 * SHA-256 892f455a39dc7d248fef08a00376a403f4f5531bbc4ce6fc10b4214b5e17440e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039cd64 FUN_4039cd64 */

void fw_sub_4039cd64(char *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_44[4];
      uint uStack_44;
      byte pad_1_uStack_24[28];
      undefined4 uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  ushort uVar6;
  int *piVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  char cVar18;
  uint uVar19;

  uVar19 = 0;
  fw_sub_4039cb30__gh_args1(param_1);
  uVar19 = uVar19 & 0xffffcfff;
  memset(param_1 + 0x7a8,0,0x20);
  param_1[0x602] = '\0';
  if (param_1[0x600] != 0) {
    frame.uStack_44 = 0;
    pcVar11 = param_1;
    do {
      cVar18 = pcVar11[0x1c];
      if (cVar18 != '\0') {
        bVar1 = pcVar11[0x14];
        cVar2 = pcVar11[0x15];
        uVar5 = *(ushort *)(pcVar11 + 0x16);
        bVar3 = pcVar11[0x18];
        cVar4 = pcVar11[0x19];
        uVar6 = *(ushort *)(pcVar11 + 0x1a);
        iVar13 = 0;
        pcVar12 = pcVar11;
        do {
          uVar16 = (uint)uVar5;
          uVar10 = (uint)uVar6;
          if (cVar4 == '\x01') {
            if (cVar2 != '\x01') {
              if (cVar2 == '\x02') {
                if (bVar1 == 3) {
                  if (uVar16 < 0x10) {
                    uVar17 = *(uint *)(param_1 + uVar16 * 4 + 0x690);
                    goto LAB_4039cf8e;
                  }
LAB_4039cfb1:
                  uVar17 = 0;
                  iVar15 = 0;
                  if (iVar13 != 0) goto LAB_4039cf90;
LAB_4039cfb8:
                  uVar16 = *(uint *)(pcVar11 + 0xc);
                }
                else {
                  if (0xb < uVar16) goto LAB_4039cfb1;
                  uVar17 = *(uint *)(param_1 + uVar16 * 4 + 0x6d0);
LAB_4039cf8e:
                  iVar15 = (int)uVar17 >> 0x1f;
                  if (iVar13 == 0) goto LAB_4039cfb8;
LAB_4039cf90:
                  uVar16 = *(uint *)(pcVar11 + 0x24);
                }
                iVar15 = ((int)uVar16 >> 0x1f) * uVar17 + iVar15 * uVar16 +
                         (int)((ulonglong)uVar16 * (ulonglong)uVar17 >> 0x20);
                uVar16 = uVar16 * uVar17;
joined_r0x4039ce62:
                if (iVar15 < -0x200) {
                  iVar15 = -0x200;
                  uVar16 = 0;
                }
                if ((0x200 < iVar15) || ((iVar15 == 0x200 && (uVar16 != 0)))) {
                  uVar16 = 0;
                  iVar15 = 0x200;
                }
              }
              else {
                uVar19 = uVar19 & 0xffffcfff;
                iVar9 = fw_sub_4039dc2c__gh_args1(param_1);
                uVar16 = 0;
                iVar15 = 0;
                if (iVar9 != 0) {
                  if (iVar13 == 0) {
                    uVar16 = *(uint *)(pcVar11 + 0xc);
                  }
                  else {
                    uVar16 = *(uint *)(pcVar11 + 0x24);
                  }
                  iVar15 = (int)(short)(uVar16 >> 0x10);
                  uVar16 = uVar16 << 0x10;
                  goto joined_r0x4039ce62;
                }
              }
              uVar16 = *(uint *)(param_1 + uVar10 * 8 + 0x7a8) + uVar16;
              iVar15 = *(int *)(param_1 + uVar10 * 8 + 0x7ac) + iVar15 +
                       (uint)(uVar16 < *(uint *)(param_1 + uVar10 * 8 + 0x7a8));
              if (iVar15 < -0x200) {
                uVar16 = 0;
                iVar15 = -0x200;
              }
              if ((0x200 < iVar15) || ((iVar15 == 0x200 && (uVar16 != 0)))) {
                uVar16 = 0;
                iVar15 = 0x200;
              }
              *(uint *)(param_1 + uVar10 * 8 + 0x7a8) = uVar16;
              *(int *)(param_1 + uVar10 * 8 + 0x7ac) = iVar15;
              cVar18 = pcVar11[0x1c];
            }
          }
          else if (cVar4 == '\0') {
            if (bVar3 == bVar1) {
              if (cVar2 == '\x01') {
LAB_4039ced7:
                if (bVar3 == 5) {
                  if ((pcVar11[0x20] != '\0') || (pcVar12[0x1e] != '\0')) {
                    uVar19 = uVar19 & 0xffffcfff;
                    iVar15 = (**(code **)(param_1 + 0x7ec))(5);
                    if (iVar15 != 0) {
                      bVar1 = pcVar12[0x1e];
                      if (bVar1 == 0) {
                        pcVar11[0x20] = pcVar11[0x20] + -1;
                      }
                      uVar10 = bVar1 ^ 1;
                      goto LAB_4039cddc;
                    }
                    goto LAB_4039cf2f;
                  }
                }
                else if (pcVar11[0x20] != '\0') {
                  uVar19 = uVar19 & 0xffffcfff;
                  iVar15 = (**(code **)(param_1 + 0x7ec))(bVar3);
                  if (iVar15 != 0) {
                    frame.uStack_24 = CONCAT22(uVar6,(ushort)bVar3);
                    pcVar11[0x20] = pcVar11[0x20] + -1;
                    uVar19 = uVar19 & 0xffffcfff;
                    iVar15 = fw_sub_4039da5c(param_1,pcVar11,iVar13,frame.uStack_24);
                    if (iVar15 == 0) {
                      uVar19 = uVar19 & 0xffffcfff;
                      (**(code **)(param_1 + 0x7e8))(bVar3,uVar10,1);
                      uVar19 = uVar19 & 0xffffcfff;
                      (**(code **)(param_1 + 0x7e8))(bVar3,uVar10,0);
                    }
                  }
LAB_4039cf2f:
                  cVar18 = pcVar11[0x1c];
                }
              }
            }
            else {
              if (cVar2 == '\x01') goto LAB_4039ced7;
              if (cVar2 == '\0') {
                uVar19 = uVar19 & 0xffffcfff;
                uVar10 = fw_sub_4039dc2c__gh_args1(param_1);
              }
              else {
                uVar10 = (uint)(byte)pcVar11[0x1d];
              }
LAB_4039cddc:
              uVar19 = uVar19 & 0xffffcfff;
              fw_sub_4039c914(param_1,pcVar11,iVar13,uVar10);
              cVar18 = pcVar11[0x1c];
            }
          }
          if (((cVar18 == '\0') || (*pcVar11 != '\x01')) || (iVar13 == 1)) break;
          uVar5 = *(ushort *)(pcVar11 + 0x1a);
          cVar2 = pcVar11[0x19];
          bVar1 = pcVar11[0x18];
          uVar6 = *(ushort *)(pcVar11 + 0x16);
          bVar3 = pcVar11[0x14];
          cVar4 = pcVar11[0x15];
          pcVar12 = pcVar12 + 1;
          iVar13 = 1;
        } while( true );
      }
      pcVar11 = pcVar11 + 0x30;
      frame.uStack_44 = frame.uStack_44 + 1;
    } while (frame.uStack_44 < (byte)param_1[0x600]);
  }
  bVar8 = false;
  piVar14 = (int *)(param_1 + 0x7a8);
  iVar13 = 3;
  while( true ) {
    piVar7 = piVar14 + 1;
    iVar15 = *piVar14;
    piVar14 = piVar14 + 2;
    bVar8 = (bool)(bVar8 | (iVar15 != 0 || *piVar7 != 0));
    if (iVar13 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
    iVar13 = iVar13 + -1;
  }
  if (!bVar8) {
    param_4 = 0;
    param_3 = param_4;
  }
  *(undefined4 *)(param_1 + 0x7a0) = param_3;
  *(undefined4 *)(param_1 + 0x7a4) = param_4;
  return;
}

/* Native entry 0x4039cfd8. 0 conflicting call view(s).
 * SHA-256 6fa00eb953c650094bf0f910d65f09936a25b72be44221477aa0d39b64f2116f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039cfd8 FUN_4039cfd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4039cfd8(int param_1, uint param_2)
{
  uint uVar1;

  uVar1 = 1000;
  if (0xfa3 < param_2) {
    uVar1 = param_2 >> 2;
  }
  if (*(uint *)(param_1 + 0x790) != uVar1) {
    *(uint *)(param_1 + 0x790) = uVar1;
    *(undefined4 *)(param_1 + 0x798) = 0xfffffff7;
    *(undefined4 *)(param_1 + 0x79c) = 0xffffffff;
    memset((void *)(param_1 + 0x700),0,0x90);
  }
  return;
}

/* Native entry 0x4039d00c. 0 conflicting call view(s).
 * SHA-256 9d1aed882f47afd332a3cc0d7a400738cebb974f022d080131066a4742d387a1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039d00c FUN_4039d00c */

char fw_sub_4039d00c(char *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  byte bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;

  bVar1 = param_1[0x600];
  if (bVar1 != 0) {
    uVar6 = 0;
    pcVar7 = param_1;
    do {
      cVar2 = pcVar7[0x1c];
      if (cVar2 != '\0') {
        cVar3 = pcVar7[0x15];
        bVar5 = false;
        if (cVar3 != '\x01') goto LAB_4039d028;
        bVar5 = false;
        cVar4 = pcVar7[0x19];
        while( true ) {
          if (cVar4 == '\x02') {
            uVar10 = __divdi3(param_3,param_4,*(undefined4 *)(param_1 + 0x790),0);
            uVar8 = (int)((ulonglong)uVar10 >> 0x20) - *(int *)(param_1 + 0x79c);
            uVar9 = (uint)((uint)uVar10 < *(uint *)(param_1 + 0x798));
            if (((int)(uVar8 - uVar9) < 1) &&
               ((uVar8 != uVar9 || ((uint)uVar10 - *(uint *)(param_1 + 0x798) < 10)))) {
              return cVar2;
            }
          }
LAB_4039d028:
          if (((*pcVar7 != '\x01') || (bVar5)) || (pcVar7[0x19] != '\x01')) break;
          bVar5 = true;
          cVar4 = cVar3;
        }
      }
      uVar6 = uVar6 + 1;
      pcVar7 = pcVar7 + 0x30;
    } while (bVar1 != uVar6);
  }
  return '\0';
}

/* Native entry 0x4039d094. 0 conflicting call view(s).
 * SHA-256 037b360524e7a54e2ce0326ff538d61c2acd5c68aad413337d9e1523bac7cbdf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039d094 FUN_4039d094 */

/* WARNING: Removing unreachable block (ram,0x4039d380) */
/* WARNING: Removing unreachable block (ram,0x4039d2f2) */
/* WARNING: Removing unreachable block (ram,0x4039d3da) */

void fw_sub_4039d094(
    char *param_1, uint param_2, uint *param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      uint local_48[8];
      undefined4 local_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  bool bVar6;
  bool bVar7;
  uint *puVar8;
  undefined4 uVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  uint uVar13;
  uint *puVar14;
  char cVar15;
  uint *puVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  byte bVar20;
  byte *pbVar21;
  uint uVar22;
  uint uVar23;
  byte bVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  longlong lVar29;
  ulonglong uVar30;

  uVar26 = 0;
  param_2 = param_2 & 0xff;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  puVar16 = frame.local_48;
  iVar28 = 7;
  while( true ) {
    *puVar16 = 0;
    puVar16 = puVar16 + 1;
    if (iVar28 == 0) break;
    iVar28 = iVar28 + -1;
  }
  bVar24 = param_1[0x600];
  frame.local_28 = 0;
  if (bVar24 == 0) {
    frame.local_48[0] = 0;
    frame.local_48[1] = 0;
  }
  else {
    bVar6 = false;
    uVar11 = 0;
    pcVar10 = param_1;
    do {
      if (pcVar10[0x1c] != '\0') {
        bVar1 = pcVar10[0x15];
        uVar4 = *(ushort *)(pcVar10 + 0x16);
        bVar2 = pcVar10[0x19];
        uVar5 = *(ushort *)(pcVar10 + 0x1a);
        cVar3 = *pcVar10;
        pcVar12 = pcVar10;
        uVar27 = uVar11;
        uVar23 = (uint)uVar4;
        uVar13 = (uint)bVar2;
        uVar17 = (uint)uVar5;
        bVar7 = bVar6;
        if (bVar1 == 1) goto LAB_4039d109;
LAB_4039d1cb:
        if (cVar3 == '\x01') {
LAB_4039d2c2:
          if ((uVar27 == 1) || (bVar2 != 1)) goto LAB_4039d1d1;
          pcVar12 = pcVar12 + 4;
          uVar27 = 1;
          uVar23 = (uint)uVar5;
          uVar13 = (uint)bVar1;
          uVar17 = (uint)uVar4;
          bVar7 = bVar6;
LAB_4039d109:
          bVar6 = bVar7;
          if ((param_2 & 1U << ((byte)uVar23 & 0x1f)) == 0) goto LAB_4039d1cb;
          if (uVar13 == 1) {
            if ((param_2 & 1U << ((byte)uVar17 & 0x1f)) == 0) goto LAB_4039d1cb;
            if (cVar3 != '\x02') {
              iVar19 = *(int *)(pcVar10 + 8);
              iVar28 = -1;
              if (iVar19 != 0) goto LAB_4039d12f;
              *(byte *)((int)frame.local_48 + uVar23 + 0x20) =
                   *(byte *)((int)frame.local_48 + uVar23 + 0x20) | 3;
            }
          }
          else {
            iVar28 = uVar13 - 2;
            bVar6 = (bool)(bVar7 | iVar28 == 0);
            if (cVar3 == '\x02') {
              if (uVar13 != 0) goto LAB_4039d1d1;
              iVar19 = *(int *)(pcVar10 + 8);
              goto LAB_4039d161;
            }
            iVar19 = *(int *)(pcVar10 + 8);
            if (iVar19 == 0) {
              *(byte *)((int)frame.local_48 + uVar23 + 0x20) =
                   *(byte *)((int)frame.local_48 + uVar23 + 0x20) | 3;
LAB_4039d15e:
              if (uVar13 == 0) {
LAB_4039d161:
                iVar28 = iVar19;
                if (iVar19 < 1) {
                  iVar28 = -iVar19;
                }
                uVar23 = param_3[uVar23];
                iVar18 = (int)uVar23 >> 0x1f;
                if (iVar19 < 0) {
                  iVar18 = -iVar18;
                  if (uVar23 != 0) {
                    iVar18 = iVar18 + -1;
                  }
                  uVar23 = -uVar23;
                }
                uVar13 = *(int *)(pcVar12 + 0x28) + uVar23;
                uVar23 = (*(int *)(pcVar12 + 0x28) >> 0x1f) + iVar18 + (uint)(uVar13 < uVar23);
                if ((int)uVar23 < 0) {
                  uVar13 = uVar11;
                }
                bVar20 = pcVar10[0x20];
                if ((int)uVar23 < 0) {
                  uVar23 = uVar13;
                }
                uVar26 = uVar26 & 0xffffcfff;
                lVar29 = __divdi3(uVar13,uVar23,iVar28,0);
                cVar15 = (char)(lVar29 + (ulonglong)bVar20);
                if (0x20 < (longlong)(lVar29 + (ulonglong)bVar20)) {
                  cVar15 = ' ';
                }
                pcVar10[0x20] = cVar15;
                uVar26 = uVar26 & 0xffffcfff;
                uVar9 = __moddi3(uVar13,uVar23,iVar28,0);
                *(undefined4 *)(pcVar12 + 0x28) = uVar9;
              }
              goto LAB_4039d1cb;
            }
LAB_4039d12f:
            if (uVar27 == 0) {
              cVar15 = pcVar10[0x19];
            }
            else {
              cVar15 = pcVar10[0x15];
            }
            bVar20 = 3;
            if ((cVar15 == '\0') && (bVar20 = 1, iVar19 < 1)) {
              bVar20 = 2;
            }
            *(byte *)((int)frame.local_48 + uVar23 + 0x20) =
                 bVar20 | *(byte *)((int)frame.local_48 + uVar23 + 0x20);
            bVar6 = (bool)(bVar7 | iVar28 == 0);
            if (uVar13 != 1) goto LAB_4039d15e;
          }
          if (uVar27 == 0) {
            iVar28 = *(int *)(pcVar10 + 0xc);
          }
          else {
            iVar28 = *(int *)(pcVar10 + 0x24);
          }
          uVar22 = param_3[uVar23] * iVar28;
          uVar13 = uVar22 + *(int *)(pcVar12 + 0x28);
          iVar19 = (int)((ulonglong)((longlong)(int)param_3[uVar23] * (longlong)iVar28) >> 0x20) +
                   (*(int *)(pcVar12 + 0x28) >> 0x1f) + (uint)(uVar13 < uVar22);
          uVar22 = iVar19 >> 0x1f & 0xffff;
          uVar23 = uVar22 + uVar13;
          iVar19 = iVar19 + (uint)(uVar23 < uVar22);
          uVar22 = frame.local_48[uVar17 * 2];
          iVar28 = (int)(CONCAT44(iVar19,uVar23) >> 0x10);
          uVar25 = frame.local_48[uVar17 * 2 + 1];
          uVar23 = uVar22 + iVar28;
          frame.local_48[uVar17 * 2] = uVar23;
          frame.local_48[uVar17 * 2 + 1] = uVar25 + (iVar19 >> 0x10) + (uint)(uVar23 < uVar22);
          *(uint *)(pcVar12 + 0x28) = uVar13 + iVar28 * -0x10000;
          if (cVar3 != '\x01') goto LAB_4039d1d1;
          goto LAB_4039d2c2;
        }
      }
LAB_4039d1d1:
      pcVar10 = pcVar10 + 0x30;
    } while (param_1 + (uint)bVar24 * 0x30 != pcVar10);
    if (bVar6) {
      uVar26 = uVar26 & 0xffffcfff;
      uVar30 = __divdi3(param_5,param_6,*(undefined4 *)(param_1 + 0x790),0);
      uVar23 = (uint)(uVar30 >> 0x20);
      uVar27 = (uint)uVar30;
      uVar11 = *(uint *)(param_1 + 0x798);
      uVar13 = uVar23 - *(int *)(param_1 + 0x79c);
      if (((int)(uVar13 - (uVar27 < uVar11)) < 1) &&
         ((uVar13 != uVar27 < uVar11 || (uVar27 - uVar11 < 9)))) {
        uVar11 = uVar11 + 1;
        uVar13 = *(int *)(param_1 + 0x79c) + (uint)(uVar11 == 0);
        lVar29 = CONCAT44(uVar13,uVar11);
        while (lVar29 <= (longlong)uVar30) {
          iVar28 = (((uVar11 & 0x3fffffff) + ((uint)(CONCAT44(uVar13,uVar11) >> 0x1e) & 0x3fffffff)
                    + (uVar13 >> 0x1c)) - ((int)uVar13 >> 0x1f)) % 9 +
                   ((int)uVar13 >> 0x1f & 0xfffffff8U);
          uVar17 = uVar11 + 1;
          pcVar10 = param_1 + iVar28 * 4 + 0x700;
          uVar13 = (uVar17 < uVar11) + uVar13;
          pcVar10[0] = '\0';
          pcVar10[1] = '\0';
          pcVar10[2] = '\0';
          pcVar10[3] = '\0';
          pcVar10 = param_1 + iVar28 * 4 + 0x724;
          pcVar10[0] = '\0';
          pcVar10[1] = '\0';
          pcVar10[2] = '\0';
          pcVar10[3] = '\0';
          pcVar10 = param_1 + iVar28 * 4 + 0x748;
          pcVar10[0] = '\0';
          pcVar10[1] = '\0';
          pcVar10[2] = '\0';
          pcVar10[3] = '\0';
          pcVar10 = param_1 + iVar28 * 4 + 0x76c;
          pcVar10[0] = '\0';
          pcVar10[1] = '\0';
          pcVar10[2] = '\0';
          pcVar10[3] = '\0';
          uVar11 = uVar17;
          lVar29 = CONCAT44(uVar13,uVar17);
        }
      }
      else {
        uVar26 = uVar26 & 0xffffcfff;
        memset(param_1 + 0x700,0,0x90);
      }
      *(ulonglong *)(param_1 + 0x798) = uVar30;
      puVar14 = (uint *)(param_1 + 0x700 +
                        ((((uVar27 & 0x3fffffff) + ((uint)(uVar30 >> 0x1e) & 0x3fffffff) +
                          (uVar23 >> 0x1c)) - ((int)uVar23 >> 0x1f)) % 9 +
                        ((int)uVar23 >> 0x1f & 0xfffffff8U)) * 4);
      bVar24 = 0;
      iVar28 = 3;
      puVar16 = param_3;
      do {
        if ((param_2 & 1U << (bVar24 & 0x1f)) != 0) {
          uVar27 = *puVar16;
          uVar11 = *puVar14 + uVar27;
          iVar19 = ((int)*puVar14 >> 0x1f) + ((int)uVar27 >> 0x1f) + (uint)(uVar11 < uVar27);
          if (iVar19 < 1) {
            if (iVar19 == 0) {
              if ((int)uVar11 < 0) goto LAB_4039d455;
            }
            else if ((iVar19 < -1) || ((iVar19 == -1 && (-1 < (int)uVar11)))) {
              uVar11 = 0x80000000;
            }
          }
          else {
LAB_4039d455:
            uVar11 = 0x7fffffff;
          }
          *puVar14 = uVar11;
        }
        bVar24 = bVar24 + 1;
        puVar14 = puVar14 + 9;
        puVar16 = puVar16 + 1;
        if (iVar28 == 0 || (bool)((byte)(uVar26 >> 4) & 1)) break;
        iVar28 = iVar28 + -1;
      } while( true );
    }
  }
  pbVar21 = (byte *)&frame.local_28;
  uVar11 = *param_3;
  puVar16 = frame.local_48;
  puVar14 = param_3 + 4;
  uVar26 = frame.local_28 & 0xff;
  if ((int)uVar11 < 1) goto LAB_4039d242;
LAB_4039d201:
  uVar26 = uVar26 & 1;
  puVar8 = puVar16;
  do {
    uVar27 = frame.local_48[0];
    if (uVar26 == 0) {
      uVar27 = frame.local_48[0] + uVar11;
      frame.local_48[1] = (uint)(uVar27 < frame.local_48[0]) + frame.local_48[1] + ((int)uVar11 >> 0x1f);
    }
    uVar26 = 0x7fffffff;
    if ((int)frame.local_48[1] < 1) {
      if (frame.local_48[1] == 0) {
        uVar26 = 0x7fffffff;
        if (-1 < (int)uVar27) goto LAB_4039d226;
      }
      else if (((int)frame.local_48[1] < -1) || ((frame.local_48[1] == 0xffffffff && (-1 < (int)uVar27)))) {
        uVar26 = 0x80000000;
      }
      else {
LAB_4039d226:
        uVar26 = uVar27;
      }
    }
    *param_3 = uVar26;
    param_3 = param_3 + 1;
    if (puVar14 == param_3) {
      memw();
      memw();
      if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return;
    }
    uVar11 = *param_3;
    puVar16 = puVar8 + 2;
    pbVar21 = pbVar21 + 1;
    frame.local_48[0] = *puVar16;
    frame.local_48[1] = puVar8[3];
    uVar26 = (uint)*pbVar21;
    if (0 < (int)uVar11) goto LAB_4039d201;
LAB_4039d242:
    uVar26 = uVar26 & 2;
    puVar8 = puVar16;
  } while( true );
}

/* Native entry 0x4039d49c. 0 conflicting call view(s).
 * SHA-256 d617b1d41223ab0fadadf0e8dd3fa35adea4f2a48e526d41c9bfd6d34f44b738 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039d49c FUN_4039d49c */

char fw_sub_4039d49c(char *param_1)
{
  uint uVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;

  if (*(int *)(param_1 + 0x7a0) != 0 || *(int *)(param_1 + 0x7a4) != 0) {
    return '\x01';
  }
  piVar3 = (int *)(param_1 + 0x7c8);
  iVar4 = 3;
  while( true ) {
    uVar1 = (uint)(*piVar3 + 0x423fffffU < 0x423fffff) + piVar3[1] + 0xf;
    if ((0x1e < uVar1) || ((uVar1 == 0x1e && (0x847ffffe < *piVar3 + 0x423fffffU)))) {
      return '\x01';
    }
    piVar3 = piVar3 + 2;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  uVar1 = (uint)(byte)param_1[0x600];
  iVar4 = 0;
  pcVar2 = param_1;
  if (uVar1 == 0) {
    return '\0';
  }
  do {
    uVar1 = uVar1 - 1;
    if (pcVar2[0x20] != '\0') {
      return '\x01';
    }
    if (*pcVar2 == '\x01') {
      if ((param_1[iVar4 * 0x30 + 0x1e] != '\0') && (pcVar2[0x15] == '\x01')) {
        return param_1[iVar4 * 0x30 + 0x1e];
      }
      if ((param_1[iVar4 * 0x30 + 0x1f] != '\0') && (pcVar2[0x19] == '\x01')) {
        return param_1[iVar4 * 0x30 + 0x1f];
      }
    }
    else if ((pcVar2[0x1e] != '\0') && (pcVar2[0x15] == '\x01')) {
      return pcVar2[0x1e];
    }
    iVar4 = iVar4 + 1;
    pcVar2 = pcVar2 + 0x30;
    if (uVar1 == 0) {
      return '\0';
    }
  } while( true );
}

