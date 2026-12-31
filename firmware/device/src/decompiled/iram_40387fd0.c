/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x40387fd0. 0 conflicting call view(s).
 * SHA-256 ee3356b81d3396bb32ce75274521a0c9b530e15fc32c0a274368adfb32124b59 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387fd0 FUN_40387fd0 */

void fw_leaf_40387fd0_write_le32(undefined1 *param_1, undefined4 param_2)
{
  *param_1 = (char)param_2;
  param_1[1] = (char)((uint)param_2 >> 8);
  param_1[2] = (char)((uint)param_2 >> 0x10);
  param_1[3] = (char)((uint)param_2 >> 0x18);
  return;
}

/* Native entry 0x4038802c. 0 conflicting call view(s).
 * SHA-256 f7ab3b2bd6ef28c1d1d290fc7d3629a912501bfcc2d7a09f789a8b8125e08f4d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038802c FUN_4038802c */

int fw_sub_4038802c(byte *param_1, uint param_2)
{
  int iVar1;
  byte *pbVar2;

  iVar1 = 0;
  pbVar2 = param_1;
  while( true ) {
    if (*(int *)(param_1 + 0x78) <= iVar1) {
      return -1;
    }
    if (*pbVar2 == param_2) break;
    iVar1 = iVar1 + 1;
    pbVar2 = pbVar2 + 10;
  }
  return iVar1;
}

/* Native entry 0x40388050. 0 conflicting call view(s).
 * SHA-256 ed46d8d5fbbaeaf03c7acd43637b1ea4c47d2a527a97110bb0b981065e174307 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388050 FUN_40388050 */

bool fw_sub_40388050(uint param_1, byte param_2, uint param_3)
{
  bool bVar1;

  bVar1 = param_3 != 0 && param_3 < param_1;
  if (param_3 == 0 || param_3 >= param_1) {
    bVar1 = (bool)(param_2 & param_1 != 0);
  }
  return bVar1;
}

/* Native entry 0x4038806c. 0 conflicting call view(s).
 * SHA-256 d343b2503e7b519fb5e139f5262918b8d178f42fab26ed77aa76981711e88533 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038806c FUN_4038806c */

bool fw_sub_4038806c(int param_1, uint param_2, uint param_3, int param_4)
{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  puVar1 = (uint *)(param_1 + 0x310);
  iVar2 = 0;
  iVar5 = 3;
  while( true ) {
    uVar3 = *puVar1;
    if ((uVar3 != 0 || puVar1[1] != 0) && (*(byte *)(param_1 + iVar2 + 0x308) == param_2)) break;
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 2;
    if (iVar5 == 0) {
      return false;
    }
    iVar5 = iVar5 + -1;
  }
  uVar4 = (uint)*(ushort *)(param_1 + 0x340) * 0x9c4;
  param_4 = param_4 - puVar1[1];
  if (param_3 < uVar3) {
    param_4 = param_4 + -1;
  }
  if ((param_4 < 0) || ((param_4 == 0 && (param_3 - uVar3 < uVar4)))) {
    return *(uint *)(iVar2 * 4 + param_1 + 0x330) < uVar4;
  }
  return false;
}

/* Native entry 0x403880dc. 0 conflicting call view(s).
 * SHA-256 b4f13e0b4ce6342332d7d8abde9b59b86ef6d6e43df5ae474a0d1352b07ae8f7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403880dc FUN_403880dc */

undefined1 fw_sub_403880dc(int param_1, int param_2, uint param_3, int param_4, uint param_5)
{
  undefined1 uVar1;
  uint uVar2;

  uVar1 = 1;
  if (param_3 != 0) {
    if (param_5 < param_3 || (0x10 < param_3 || param_4 == 0)) {
      uVar1 = 0;
    }
    else {
      uVar2 = 0;
      do {
        if (*(byte *)(param_1 + uVar2) != (*(byte *)(param_4 + uVar2) & *(byte *)(param_2 + uVar2)))
        {
          return 0;
        }
        uVar2 = uVar2 + 1;
      } while ((uVar2 & 0xff) < param_3);
      uVar1 = 1;
    }
  }
  return uVar1;
}

/* Native entry 0x40388124. 0 conflicting call view(s).
 * SHA-256 9edede34bb511b4ed36499eb1e0f7f40b4ebb07b5ce36db422400bd93551a606 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388124 FUN_40388124 */

char fw_leaf_40388124_select_count(int param_1)
{
  char cVar1;

  cVar1 = *(char *)(param_1 + 6);
  if (cVar1 == '\0') {
    cVar1 = -(*(char *)(param_1 + 0xb) + -2);
  }
  return cVar1;
}

/* Native entry 0x4038813c. 0 conflicting call view(s).
 * SHA-256 dd61f92129bf0080a0f6bdcfb7a63335bdeb7bcba675b71eef4b39ef4fc3517c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038813c FUN_4038813c */

char fw_leaf_4038813c_check_pair_fields(byte *param_1)
{
  char cVar1;

  cVar1 = '\0';
  if (*param_1 >> 5 == 5) {
    cVar1 = -((1 < (byte)(param_1[1] - 2)) + -1);
  }
  return cVar1;
}

/* Native entry 0x40388164. 0 conflicting call view(s).
 * SHA-256 2acce1b389148e07ae1509e149385610a0811f6ab29c4f64e9ccf322372f5849 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388164 FUN_40388164 */

uint fw_leaf_40388164_bit_in_set(int param_1, uint param_2)
{
  return *(uint *)((param_2 >> 5) * 4 + param_1) >> (param_2 & 0x1f) & 1;
}

/* Native entry 0x4038817c. 0 conflicting call view(s).
 * SHA-256 15f680c53ac964ede0dc78a40afefbd584dccc56a03a60d2b9f04c7c12ae27f3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038817c FUN_4038817c */

void fw_sub_4038817c(byte *param_1, uint param_2)
{
  ushort *puVar1;
  byte bVar2;

  bVar2 = 0;
  puVar1 = (ushort *)(param_1 + 0x2a);
  while ((bVar2 != 0x28 && bVar2 < *param_1 && (*puVar1 != param_2))) {
    bVar2 = bVar2 + 1;
    puVar1 = puVar1 + 1;
  }
  return;
}

/* Native entry 0x403881b0. 0 conflicting call view(s).
 * SHA-256 46d122dd7e08dfb4cbe2b4294ef24ec5f82c810d99e981fc87f51dc4cb3269a8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403881b0 FUN_403881b0 */

int fw_leaf_403881b0_free_slots(int param_1)
{
  uint uVar1;

  uVar1 = 0;
  if (*(char *)(param_1 + 0x5e) != '\0') {
    uVar1 = (uint)*(byte *)(param_1 + 0x62);
  }
  return -uVar1 - (*(byte *)(param_1 + 0x5d) - 0xd);
}

/* Native entry 0x403881cc. 0 conflicting call view(s).
 * SHA-256 6abfc3b908ef5d5e889cbb602fd8669b28c4b54a65b45f8a22ea9ec696a3ab91 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403881cc FUN_403881cc */

void fw_leaf_403881cc_clear_bits(int param_1, uint param_2, int param_3, uint param_4)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;

  uVar5 = 0;
  while( true ) {
    if (param_4 <= (uVar5 & 0xff)) {
      return;
    }
    uVar2 = param_3 + uVar5;
    uVar3 = uVar2 >> 3 & 0x1fff;
    if (param_2 <= uVar3) break;
    pbVar4 = (byte *)(param_1 + uVar3);
    bVar1 = *pbVar4;
    uVar5 = uVar5 + 1;
    *pbVar4 = (byte)(1U << 0x20 - (0x20 - (uVar2 & 7))) & bVar1 ^ bVar1;
  }
  return;
}

/* Native entry 0x40388228. 0 conflicting call view(s).
 * SHA-256 7ffae3128c746f7873ef12290ec387cfe017f02e77146cd8f24053c9f0c587e2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388228 FUN_40388228 */

undefined1 fw_sub_40388228(int param_1)
{
  int iVar1;
  char cVar2;

  cVar2 = '\0';
  iVar1 = param_1;
  do {
    if (*(char *)(param_1 + 0x2a0) == cVar2) {
      return 0;
    }
    if (*(short *)(iVar1 + 0x4e) != -1) {
      if (*(char *)(param_1 + 0x349) == '\0') {
        return 0;
      }
      if ((*(short *)(param_1 + 0x346) - *(short *)(iVar1 + 0x4e) & 0x400U) != 0) {
        return 0;
      }
    }
    if (*(char *)(iVar1 + 0x41) != '\0') {
      return 1;
    }
    cVar2 = cVar2 + '\x01';
    iVar1 = iVar1 + 0x54;
  } while( true );
}

/* Native entry 0x40388278. 0 conflicting call view(s).
 * SHA-256 98345d0a9a04908671363c65a56188bd27e3c5e0920511849202ced45c404664 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388278 FUN_40388278 */

bool fw_leaf_40388278_both_zero(int param_1, int param_2)
{
  return param_2 == 0 && param_1 == 0;
}

/* Native entry 0x40388380. 0 conflicting call view(s).
 * SHA-256 ee3356b81d3396bb32ce75274521a0c9b530e15fc32c0a274368adfb32124b59 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388380 FUN_40388380 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_leaf_40388380_write_le32(undefined1 *param_1, undefined4 param_2)
{
  *param_1 = (char)param_2;
  param_1[1] = (char)((uint)param_2 >> 8);
  param_1[2] = (char)((uint)param_2 >> 0x10);
  param_1[3] = (char)((uint)param_2 >> 0x18);
  return;
}

/* Native entry 0x4038839c. 0 conflicting call view(s).
 * SHA-256 6d8aefb634f058e47a0f97906a2bf8db73ac2acbdd5d5b5c0b2a414a4608a605 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038839c FUN_4038839c */

bool fw_leaf_4038839c_is_clear(int param_1)
{
  return *(int *)(param_1 + 8) == 0;
}

/* Native entry 0x403883dc. 0 conflicting call view(s).
 * SHA-256 6415721045e1ba1cde681cecb25311f455ae8c1b732bbff4fa4e830882790c5f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403883dc FUN_403883dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_403883dc(uint param_1, uint param_2, int param_3, uint param_4)
{
  uint uVar1;
  short *psVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;

  if (*(int *)(*DAT_3fcd3bcc__ptr + 0x3c) == 0) {
    return 0;
  }
  uVar5 = 0;
  psVar2 = (short *)(param_3 + 2);
  puVar4 = (uint *)(DAT_3fcd3bcc + 0x282);
  psVar7 = (short *)((int)DAT_3fcd3bcc + 0x9be);
  uVar10 = 0;
  uVar1 = 0;
  iVar6 = 4;
  do {
    while( true ) {
      sVar8 = *psVar2;
      uVar9 = puVar4[1];
      if (sVar8 != 0) break;
      if (((int)param_2 < (int)uVar9) || ((uVar9 == param_2 && (param_1 < *puVar4)))) {
        sVar8 = 0;
LAB_40388481:
        if (*psVar7 != sVar8) {
          uVar1 = 1U << 0x20 - (0x20 - (uVar5 & 0x1f)) & 0xff | uVar1;
          goto LAB_4038846a;
        }
      }
      uVar5 = uVar5 + 1;
      psVar2 = psVar2 + 1;
      puVar4 = puVar4 + 2;
      psVar7 = psVar7 + 1;
      iVar6 = iVar6 + -1;
      if (iVar6 == 0) goto LAB_40388426;
    }
    uVar3 = 1U << 0x20 - (0x20 - (uVar5 & 0x1f));
    uVar10 = uVar3 | uVar10;
    if ((int)param_2 < (int)uVar9) goto LAB_40388481;
    if (uVar9 == param_2) {
      if (param_1 < *puVar4) goto LAB_40388481;
      uVar1 = uVar3 & 0xff | uVar1;
    }
    else {
      uVar1 = uVar3 & 0xff | uVar1;
    }
LAB_4038846a:
    uVar5 = uVar5 + 1;
    psVar2 = psVar2 + 1;
    puVar4 = puVar4 + 2;
    psVar7 = psVar7 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
LAB_40388426:
  if (*(short *)(*DAT_3fcd3bcc__ptr + 2) != 0) {
    if (param_4 == 0) {
      return uVar1 | uVar10 & *(byte *)((int)DAT_3fcd3bcc + 0xa42);
    }
    uVar1 = uVar1 | param_4 & *(byte *)((int)DAT_3fcd3bcc + 0xa41);
    if (DAT_3fcd3bcc__ptr[0x28c] == 0 && DAT_3fcd3bcc__ptr[0x28d] == 0) {
      uVar1 = uVar1 | param_4 & 0xff;
    }
  }
  return uVar1;
}

/* Native entry 0x403884bc. 0 conflicting call view(s).
 * SHA-256 52e371765fd7ada765af5777cd6a098136052b1e44eb7ecab6ec645db3bf13c0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403884bc FUN_403884bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_403884bc(void)
{
  byte bVar1;
  int iVar2;

  iVar2 = DAT_3fcd3bcc;
  bVar1 = *(byte *)(DAT_3fcd3bcc + 0xc03);
  memcpy((void *)(DAT_3fcd3bcc + 0xaa0),(void *)(DAT_3fcd3bcc + 0xae8),0x48);
  *(undefined4 *)(iVar2 + 0xb30) = *(undefined4 *)(iVar2 + 0xb38);
  *(undefined4 *)(iVar2 + 0xb34) = *(undefined4 *)(iVar2 + 0xb3c);
  bVar1 = (byte)(1U << 0x20 - (0x20 - (bVar1 & 0x1f)));
  if (*(char *)(iVar2 + 0xc04) == '\0') {
    *(byte *)(iVar2 + 0xc07) = bVar1 | *(byte *)(iVar2 + 0xc07);
  }
  else if (*(char *)(iVar2 + 0xc05) != '\0') {
    *(byte *)(iVar2 + 0xc08) = bVar1 | *(byte *)(iVar2 + 0xc08);
    *(undefined1 *)(iVar2 + 0xc03) = 0xff;
    return;
  }
  *(undefined1 *)(iVar2 + 0xc03) = 0xff;
  return;
}

/* Native entry 0x4038851c. 0 conflicting call view(s).
 * SHA-256 649f34a61af9f12666d65754eff6f8eb599608d49c9ba0cc9a70241a7d1f8b30 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038851c FUN_4038851c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4038851c(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5)
{
  int iVar1;
  int iVar2;
  code *pcVar3;

  iVar1 = DAT_3fcc68c8;
  memw();
  iVar2 = *DAT_3fcd3bcc__ptr;
  memw();
  pcVar3 = *(code **)(iVar2 + 0x14);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(DAT_3fcd3bcc,param_2,param_3,fw_sub_40388cf8);
  }
  (**(code **)(iVar2 + 0xc))(DAT_3fcd3bcc,param_1,param_2,param_3,param_4,param_5);
  memw();
  memw();
  if (iVar1 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4038858c. 0 conflicting call view(s).
 * SHA-256 a9f8d12fee9e54b36bf4df01bbc38f6d70a73698a95793fa3329367a083c4960 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038858c FUN_4038858c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4038858c(
    int param_1, void *param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;

  piVar1 = DAT_3fcd3bcc;
  uVar2 = (uint)*(byte *)((int)DAT_3fcd3bcc + param_1 + 0xbc0);
  iVar3 = *DAT_3fcd3bcc__ptr;
  if (uVar2 == 0) {
    pcVar4 = *(code **)(iVar3 + 0x18);
    if (pcVar4 == (code *)0x0) {
      return 0;
    }
    uVar2 = (*pcVar4)(DAT_3fcd3bcc,param_1,param_2,0x40);
    if (uVar2 < 0x41) {
      if (uVar2 == 0) {
        return 0;
      }
    }
    else {
      uVar2 = 0x40;
    }
  }
  else {
    uVar2 = (uVar2 < 0x40) * uVar2 + (uint)(uVar2 >= 0x40) * 0x40;
    memcpy(param_2,DAT_3fcd3bcc + (param_1 + 0x2d) * 0x10,uVar2);
  }
  fw_sub_4038851c(param_1,param_2,uVar2,DAT_3fcd3bcc + 0x296,param_3);
  pcVar4 = *(code **)(iVar3 + 0x1c);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(piVar1,param_2,uVar2,1,param_5);
  }
  return uVar2;
}

/* Native entry 0x40388624. 0 conflicting call view(s).
 * SHA-256 61e029107db082aee2b4d1fb2168993837cc1a1d038614bc08c913ac4fc994cd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388624 FUN_40388624 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40388624(
    uint param_1, undefined4 param_2, uint param_3, uint param_4, uint param_5,
    uint param_6, byte param_7, byte param_8, undefined4 param_9)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xc8. */
  union {
    struct __attribute__((packed)) {
      uint uStack_c8;
      byte pad_1_uStack_b4[16];
      uint uStack_b4;
      byte pad_1_uStack_a4[12];
      undefined4 uStack_a4;
      undefined4 uStack_a0;
      byte pad_1_iStack_24[120];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar1 = fw_invoke_4037e5a4(param_1);
  if (-1 < (int)uVar1) {
    frame.uStack_a0 = (uint)param_8 | param_1 << 8 | (uint)param_7 << 0x10;
    frame.uStack_c8 = 1U << 0x20 - (0x20 - (uVar1 & 0x1f));
    uVar1 = 0;
    frame.uStack_b4 = 8;
    frame.uStack_a4 = param_9;
    do {
      while( true ) {
        uVar3 = 1U << 0x20 - (0x20 - (uVar1 & 0x1f));
        if ((uVar1 & 0x20) == 0) {
          uVar4 = uVar3;
          uVar3 = 0;
        }
        else {
          uVar4 = 0;
        }
        if (((((param_3 & uVar4) == 0 && (param_4 & uVar3) == 0) ||
             (uVar2 = fw_sub_4037e58c(param_1,uVar1,(uint)param_7), (int)uVar2 < 0)) ||
            (frame.uStack_c8 = frame.uStack_c8 | 1U << 0x20 - (0x20 - (uVar2 & 0x1f)),
            (param_5 & uVar4) == 0 && (param_6 & uVar3) == 0)) || (0x27 < GH_SLICE1(frame.uStack_a0,3))) break;
        *(char *)((int)&frame.uStack_a4 + frame.uStack_b4) = (char)param_1;
        *(char *)((int)&frame.uStack_a4 + frame.uStack_b4 + 1) = (char)uVar1;
        *(undefined1 *)((int)&frame.uStack_a4 + frame.uStack_b4 + 2) = 0;
        frame.uStack_a0 = CONCAT13(GH_SLICE1(frame.uStack_a0,3) + '\x01',GH_LOW24(frame.uStack_a0));
        frame.uStack_b4 = frame.uStack_b4 + 3 & 0xffff;
        uVar1 = uVar1 + 1;
        if (uVar1 == 0x40) goto LAB_4038870f;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != 0x40);
LAB_4038870f:
    fw_sub_4037e5b4(param_1,frame.uStack_c8,0xf,&frame.uStack_a4,frame.uStack_b4);
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40388738. 0 conflicting call view(s).
 * SHA-256 8db56c9837f0b9aa263c32e47762bf5b5e3c4d14d863331b35333cabaf3a5c0a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388738 FUN_40388738 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_40388738(undefined4 param_1, undefined4 param_2, uint param_3, uint param_4)
{
  uint uVar1;
  uint uVar2;

  if ((int)(param_4 | param_3) < 0) {
    uVar2 = 0;
    if ((int)param_4 < 1 && (int)param_3 < 1) goto LAB_40388796;
  }
  else if ((int)param_4 < 1 && (int)param_3 < 1) {
    uVar1 = fw_sub_4037e58c(param_1,param_2,0xff);
    uVar2 = 0;
    if (-1 < (int)uVar1) {
      uVar2 = 1U << 0x20 - (0x20 - (uVar1 & 0x1f));
    }
    return uVar2;
  }
  uVar1 = fw_sub_4037e58c(param_1,param_2,1);
  uVar2 = 0;
  if (-1 < (int)uVar1) {
    uVar2 = 1U << 0x20 - (0x20 - (uVar1 & 0x1f));
  }
  if (-1 < (int)(param_4 | param_3)) {
    return uVar2;
  }
LAB_40388796:
  uVar1 = fw_sub_4037e58c(param_1,param_2,2);
  if (-1 < (int)uVar1) {
    uVar2 = uVar2 | 1U << 0x20 - (0x20 - (uVar1 & 0x1f));
  }
  return uVar2;
}

/* Native entry 0x403887b4. 0 conflicting call view(s).
 * SHA-256 06691339582c6078466bc9a7a9e56b1409eed77663aa589efee0c6ff83a00ec5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403887b4 FUN_403887b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_403887b4(uint param_1, int param_2)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  uVar1 = 0;
  do {
    while( true ) {
      iVar3 = (uVar1 & 0xffff) * 2 + DAT_3fcd3bcc;
      iVar4 = (uVar1 + 0x13c) * 8 + DAT_3fcd3bcc;
      if (((*(short *)(iVar3 + 0x992) == 0) || (iVar5 = *(int *)(iVar4 + 0xc), param_2 < iVar5)) ||
         ((iVar5 == param_2 && (param_1 < *(uint *)(iVar4 + 8))))) break;
      *(undefined2 *)(iVar3 + 0x992) = 0;
      uVar2 = uVar1 + 1;
      fw_sub_42011038(uVar1,0);
      uVar1 = uVar2;
      if (uVar2 == 4) {
        return;
      }
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 4);
  return;
}

/* Native entry 0x40388804. 0 conflicting call view(s).
 * SHA-256 396bc4a26ba532d82011f35e09e06560a90ea701f1912c4f9c3118b61bbc085c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388804 FUN_40388804 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_40388804(uint param_1, uint param_2, void *param_3, short *param_4, byte *param_5)
{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uVar7;
  uint uVar8;

  iVar3 = DAT_3fcd3bcc;
  uVar8 = 0;
  memcpy(param_3,(void *)(DAT_3fcd3bcc + 0x990),0x2c);
  puVar6 = (undefined2 *)((int)param_3 + 2);
  puVar4 = (uint *)(iVar3 + 0x9e8);
  iVar5 = 4;
  do {
    while (((int)puVar4[1] <= (int)param_2 && ((puVar4[1] != param_2 || (*puVar4 <= param_1))))) {
      *puVar6 = 0;
      puVar4 = puVar4 + 2;
      puVar6 = puVar6 + 1;
      iVar5 = iVar5 + -1;
      if (iVar5 == 0) goto LAB_4038883c;
    }
    puVar4 = puVar4 + 2;
    puVar6 = puVar6 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
LAB_4038883c:
  uVar8 = uVar8 & 0xffffcfff;
  memcpy(param_4,param_3,0x2c);
  *param_5 = 0;
  if (((int)param_2 < (int)*(uint *)(iVar3 + 0xc24)) ||
     ((*(uint *)(iVar3 + 0xc24) == param_2 && (param_1 < *(uint *)(iVar3 + 0xc20))))) {
    memset(param_4 + 1,0,8);
    return 0xf;
  }
  uVar8 = uVar8 & 0xffffcfff;
  iVar3 = fw_sub_4038c090(iVar3 + 0x370);
  if (iVar3 != 0) {
    uVar8 = uVar8 & 0xffffcfff;
    bVar2 = fw_sub_42017e78(DAT_3fcd3bcc + 0x370,param_3,param_1,param_2,param_4);
    *param_5 = bVar2;
  }
  uVar7 = 0;
  iVar5 = 3;
  while( true ) {
    param_4 = param_4 + 1;
    uVar1 = uVar7 & 0x1f;
    uVar7 = uVar7 + 1;
    if (*param_4 == 0) {
      *param_5 = (byte)(1U << 0x20 - (0x20 - uVar1)) & *param_5 ^ *param_5;
    }
    if (iVar5 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
    iVar5 = iVar5 + -1;
  }
  return iVar3;
}

/* Native entry 0x403888d8. 0 conflicting call view(s).
 * SHA-256 4ae02947e6bd03922174eafa030e7d9f659df84a470ccf3d8ab89c096f3a1000 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403888d8 FUN_403888d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_403888d8(undefined4 param_1, undefined4 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xd0. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_c9[7];
      undefined1 uStack_c9;
      undefined1 auStack_c8[44];
      undefined1 auStack_9c[44];
      undefined1 auStack_70[76];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  short sVar2;

  memw();
  cVar1 = *(char *)(DAT_3fcd3bcc + 0x378);
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (cVar1 == '\0') {
    sVar2 = *(short *)(DAT_3fcd3bcc + 0x37a);
  }
  else {
    fw_sub_4038c864(DAT_3fcd3bcc + 0x370,DAT_3fcd3bcc + 0xa58,param_1,param_2,frame.auStack_70);
    sVar2 = *(short *)(DAT_3fcd3bcc + 0x37a);
  }
  if (sVar2 != 0) {
    fw_sub_40388804(param_1,param_2,frame.auStack_c8,frame.auStack_9c,&frame.uStack_c9);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40388958. 1 conflicting call view(s).
 * SHA-256 822ede4e9c8eb0574e2e3497af37f9aaa6b186161c88ada2a2bdb5145a1f7758 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388958 FUN_40388958 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40388958(uint param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_4c[4];
      ushort local_4c[4];
      byte pad_1_auStack_43[1];
      undefined1 auStack_43[4];
      undefined1 uStack_3f;
      byte pad_1_local_24[26];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;

  memw();
  cVar2 = *(char *)(DAT_3fcd3bcc + 0xc11);
  frame.local_4c[0] = 0;
  frame.local_4c[1] = 0;
  frame.local_4c[2] = 0;
  frame.local_4c[3] = 0;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (cVar2 != '\0') {
    sVar3 = *(short *)(DAT_3fcd3bcc + 0x700);
    iVar4 = fw_sub_4203aae0__gh_args1_r32(frame.local_4c);
    iVar5 = DAT_3fcd3bcc;
    if (iVar4 == 0) {
      uVar10 = (uint)(param_1 < *(uint *)(DAT_3fcd3bcc + 0xa50));
      uVar9 = param_2 - *(int *)(DAT_3fcd3bcc + 0xa54);
      if (((int)(uVar9 - uVar10) < 1) &&
         ((uVar9 != uVar10 || (param_1 - *(uint *)(DAT_3fcd3bcc + 0xa50) < 8000))))
      goto LAB_4038897e;
    }
    else {
      *(uint *)(DAT_3fcd3bcc + 0xa50) = param_1;
      *(int *)(iVar5 + 0xa54) = param_2;
    }
    puVar7 = frame.local_4c;
    iVar4 = 0;
    do {
      uVar9 = (uint)puVar7[1];
      uVar10 = (uint)*puVar7;
      uVar11 = (uint)*(ushort *)((iVar4 + 0x520) * 2 + iVar5 + 0xc);
      uVar9 = (uVar9 < uVar10) * uVar10 + (uVar9 >= uVar10) * uVar9;
      if (uVar11 != uVar9) {
        iVar8 = iVar4 + 4;
        iVar5 = fw_sub_40388738(0x10,iVar8,uVar11,uVar9);
        uVar6 = fw_set_4201889c(frame.auStack_43,param_1,iVar8,uVar9);
        frame.uStack_3f = 1;
        if (iVar5 != 0) {
          fw_sub_4037e5b4(0x10,iVar5,0x20,frame.auStack_43,uVar6);
        }
        *(short *)((iVar4 + 0x520) * 2 + DAT_3fcd3bcc + 0xc) = (short)uVar9;
        fw_sub_42011038(iVar8,uVar9);
        iVar5 = DAT_3fcd3bcc;
      }
      puVar7 = puVar7 + 2;
      bVar1 = iVar4 != 1;
      iVar4 = 1;
    } while (bVar1);
    if (*(short *)(iVar5 + 0x700) != sVar3) {
      fw_sub_42011084();
      iVar5 = DAT_3fcd3bcc;
    }
    iVar4 = memcmp((void *)(iVar5 + 0x5fc),frame.local_4c,8);
    if ((iVar4 != 0) &&
       (memcpy((void *)(iVar5 + 0x5fc),frame.local_4c,8), (*(ushort *)(DAT_3fcd3bcc + 0x37a) & 0x30) != 0)
       ) {
      fw_sub_403888d8(param_1,param_2);
    }
  }
LAB_4038897e:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40388ab4. 1 conflicting call view(s).
 * SHA-256 50e910b3a17b2512f536c4907084e156659f97107a03540ba87de255a7d6011f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388ab4 FUN_40388ab4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_40388ab4(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x58. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_54[4];
      undefined1 local_54[48];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;

  memw();
  puVar4 = (undefined *)*DAT_3fcd3bcc__ptr;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar1 = 1;
  if (puVar4 == &DAT_3c05759c) {
    uVar6 = 0;
    iVar2 = fw_sub_4037e524__gh_args2_r32(frame.local_54,0x10);
    if (0 < iVar2) {
      puVar3 = frame.local_54;
      iVar5 = 0;
      do {
        iVar2 = iVar2 + -1;
        if ((byte)puVar3[1] == param_1) {
          uVar1 = fw_leaf_4202ce94_set_item(DAT_3fcd3bcc,frame.local_54[iVar5 * 3],param_1,frame.local_54[iVar5 * 3 + 2]);
          goto LAB_40388ad9;
        }
        iVar5 = iVar5 + 1;
        puVar3 = puVar3 + 3;
      } while (iVar2 != 0 && !(bool)((byte)(uVar6 >> 4) & 1));
    }
    uVar1 = 0;
  }
LAB_40388ad9:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x40388b3c. 2 conflicting call view(s).
 * SHA-256 20130647ef6774149b85178e0b36e00f88a8bb4ec4e80fd6f55384ac5e57381a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388b3c FUN_40388b3c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40388b3c(void)
{
  char cVar1;
  int iVar2;
  int *piVar3;

  if (*(char *)((int)DAT_3fcd3bcc + 0xd) == '\0') {
    if (*(char *)((int)DAT_3fcd3bcc + 0xc06) == '\0') {
      return;
    }
    iVar2 = fw_sub_4037e7c4__gh_args3_r32(DAT_3fcd3bcc,(int)DAT_3fcd3bcc + 0xbc2,
                         *(undefined1 *)((int)DAT_3fcd3bcc + 0xc02));
    if (iVar2 == 0) {
      *(undefined1 *)((int)DAT_3fcd3bcc + 0xc06) = 0;
      return;
    }
    cVar1 = *(char *)((int)DAT_3fcd3bcc + 0xc02);
    piVar3 = DAT_3fcd3bcc;
  }
  else {
    cVar1 = (**(code **)(*DAT_3fcd3bcc__ptr + 0x30))(DAT_3fcd3bcc,(int)DAT_3fcd3bcc + 0xbc2,0x40);
    piVar3 = DAT_3fcd3bcc;
    *(char *)((int)DAT_3fcd3bcc + 0xc02) = cVar1;
  }
  *(undefined1 *)((int)piVar3 + 0xc06) = 0;
  if (cVar1 != '\0') {
    fw_sub_4037e6b4__gh_args2(piVar3,(int)piVar3 + 0xbc2);
  }
  return;
}

/* Native entry 0x40388bb0. 1 conflicting call view(s).
 * SHA-256 6971c9de7bb7fefbfc4ea36b1c67bc1e2443045fa053296abd472f9a036b290a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388bb0 FUN_40388bb0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_40388bb0(void *param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xb8. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_b8[72];
      undefined1 auStack_70[76];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int *piVar1;
  undefined4 uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memcpy(frame.auStack_b8,param_1,0x48);
  piVar1 = DAT_3fcd3bcc;
  memcpy(frame.auStack_70,DAT_3fcd3bcc + 0x2a8,0x48);
  if ((*(code **)(*piVar1 + 0x10) != (code *)0x0) && (*(char *)(param_2 + 8) != '\0')) {
    (**(code **)(*piVar1 + 0x10))(piVar1,frame.auStack_b8);
    (**(code **)(*DAT_3fcd3bcc__ptr + 0x10))(DAT_3fcd3bcc,frame.auStack_70);
    piVar1 = DAT_3fcd3bcc;
  }
  uVar2 = fw_sub_4038ca70__gh_args4(piVar1 + 0xdc,frame.auStack_b8,frame.auStack_70,param_2);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x40388c3c. 0 conflicting call view(s).
 * SHA-256 f99b2f9f3347bda5e39648fe38f431b0621b2229148cea7107acce926f7b6a7f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388c3c FUN_40388c3c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_40388c3c(undefined4 param_1, undefined4 param_2, undefined1 *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      undefined8 local_80;
      undefined4 uStack_78;
      undefined4 uStack_74;
      undefined1 auStack_70[76];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;

  piVar2 = DAT_3fcd3bcc;
  frame.iStack_24 = DAT_3fcc68c8;
  memw();
  iVar3 = *DAT_3fcd3bcc__ptr;
  piVar6 = DAT_3fcd3bcc + 0x296;
  *param_3 = 0;
  memw();
  fw_sub_4038c864(piVar2 + 0xdc,piVar6,param_1,param_2,frame.auStack_70);
  iVar5 = 0;
  do {
    uVar7 = (**(code **)(iVar3 + 8))(DAT_3fcd3bcc,iVar5);
    frame.uStack_78 = param_1;
    frame.uStack_74 = param_2;
    frame.local_80 = uVar7;
    if (((((uint)(*(byte *)((int)DAT_3fcd3bcc + 0xc07) | *(byte *)(DAT_3fcd3bcc + 0x302)) &
          1U << (sbyte)iVar5) != 0) ||
        (iVar4 = fw_sub_4038c114(DAT_3fcd3bcc + 0xdc,&frame.local_80), iVar4 != 0)) ||
       (iVar4 = fw_sub_40388bb0(frame.auStack_70,&frame.local_80), iVar4 != 0)) goto LAB_40388cd1;
    bVar1 = iVar5 != 1;
    iVar5 = 1;
  } while (bVar1);
  iVar5 = (int)*(char *)((int)DAT_3fcd3bcc + 0xc0d);
  if ((iVar5 < 0) || (*(char *)((int)DAT_3fcd3bcc + 0x986) == '\0')) {
    *param_3 = 0;
    iVar5 = -1;
  }
  else {
    *param_3 = 1;
  }
LAB_40388cd1:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar5;
}

/* Native entry 0x40388cf8. 0 conflicting call view(s).
 * SHA-256 be7f5206f2b652ce811e384d235329f7d8de55be3dbdd0a18eb1b68ee962a0ea */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388cf8 FUN_40388cf8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40388cf8(undefined4 *param_1, undefined4 param_2)
{
  fw_sub_4038c8d0(*param_1,param_2,param_1[2],param_1[3]);
  return;
}

/* Native entry 0x40388d0c. 0 conflicting call view(s).
 * SHA-256 be0c6d171da007583525f6d1df888ef65e7b591e57e93a5728abc9584d0b7f00 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388d0c FUN_40388d0c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_40388d0c(undefined4 param_1, undefined4 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_25[3];
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined8 uVar5;

  memw();
  pcVar4 = (char *)*DAT_3fcd3bcc__ptr;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((((*pcVar4 == '\0') && (*(char *)((int)DAT_3fcd3bcc + 0x989) == '\0')) &&
      (*(char *)((int)DAT_3fcd3bcc + 10) != '\0')) &&
     (bVar1 = *(byte *)((int)DAT_3fcd3bcc + 0xb), bVar1 != 0)) {
    uVar3 = (uint)*(byte *)((int)DAT_3fcd3bcc + 0xd);
    if (*(byte *)((int)DAT_3fcd3bcc + 0xd) != 0) goto LAB_40388d37;
    if ((*(char *)((int)DAT_3fcd3bcc + 0xc07) == '\0') && (*(char *)(DAT_3fcd3bcc + 0x302) == '\0'))
    {
      iVar2 = fw_sub_4038bc84(DAT_3fcd3bcc + 0xdc);
      if (iVar2 == 0) {
        iVar2 = fw_sub_4038c9c0(DAT_3fcd3bcc + 0x2a8,DAT_3fcd3bcc + 0x296,&DAT_3c056fe0);
        if (iVar2 == 0) goto LAB_40388d35;
      }
    }
    uVar5 = fw_sub_40388c3c(param_1,param_2,&frame.uStack_25);
    if ((int)uVar5 == -1) {
      uVar3 = fw_sub_4038c43c(DAT_3fcd3bcc + 0xdc,(int)((ulonglong)uVar5 >> 0x20),param_1,param_2);
    }
    else {
      uVar3 = (uint)bVar1;
    }
  }
  else {
LAB_40388d35:
    uVar3 = 0;
  }
LAB_40388d37:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar3;
}

/* Native entry 0x40388de8. 1 conflicting call view(s).
 * SHA-256 68dda92acd7c503112234f4c48b0ea9f0798cda641632193530672df8b010745 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388de8 FUN_40388de8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

ushort fw_sub_40388de8(uint param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;

  uVar4 = 0;
  if (*(int *)(*DAT_3fcd3bcc__ptr + 0x44) != 0) {
    uVar4 = (*(ushort *)(DAT_3fcd3bcc + 9) >> 6 & 0x3f) << 6;
  }
  uVar3 = uVar4 & *(ushort *)(DAT_3fcd3bcc + 0x26f) ^ 0xffff;
  if ((param_2 < DAT_3fcd3bcc__ptr[0x309]) ||
     ((DAT_3fcd3bcc__ptr[0x309] == param_2 && (param_1 < (uint)DAT_3fcd3bcc__ptr[0x308])))) {
    uVar5 = 0;
  }
  else {
    uVar5 = uVar3 & uVar4 & *(ushort *)((int)DAT_3fcd3bcc + 0x70e);
  }
  uVar1 = *(ushort *)((int)DAT_3fcd3bcc + 0xa4a);
  uVar2 = fw_sub_4038bb68__gh_args2(param_4,DAT_3fcd3bcc + 0x26f);
  uVar3 = fw_sub_4038bb68(param_4,param_3,uVar4 & uVar3);
  return uVar3 | uVar4 & uVar1 | uVar2 | uVar5;
}

/* Native entry 0x40388e64. 2 conflicting call view(s).
 * SHA-256 3efc7d93ccabded2211df3904378ea564c6cd3b01bdc783ef14ff814b0647671 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388e64 FUN_40388e64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40388e64(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x88. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_cStack_81[7];
      char cStack_81;
      undefined1 auStack_80[44];
      undefined1 auStack_54[48];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte *pbVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  undefined2 uVar8;
  uint uVar9;
  int *piVar10;
  ushort uVar11;
  uint uVar12;
  undefined1 *puVar13;
  int iVar14;
  byte bVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;

  piVar10 = DAT_3fcd3bcc;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (DAT_3fcd3bcc == (int *)0x0) {
    memw();
    DAT_3fcb854c = 0;
    memw();
    DAT_3fcb8556 = 0xff;
    memw();
    DAT_3fcb8557 = 0;
    memw();
    DAT_3fcd3bc8 = '\0';
    memw();
    DAT_3fcd3bc9 = 0;
    fw_sub_4203aa88(0,0);
    goto LAB_40388f50;
  }
  uVar18 = 0;
  iVar4 = fw_get_403801ec();
  piVar10[0x305] = iVar4;
  if (*(char *)((int)piVar10 + 10) == '\0') {
    uVar18 = uVar18 & 0xffffcfff;
    iVar4 = fw_sub_4037e524__gh_args2_r32(frame.auStack_54,0x10);
    uVar8 = 0;
    if (0 < iVar4) {
      puVar13 = frame.auStack_54;
      uVar9 = 0;
      do {
        iVar4 = iVar4 + -1;
        pbVar1 = puVar13 + 1;
        puVar13 = puVar13 + 3;
        uVar9 = uVar9 | 1U << 0x20 - (0x20 - (*pbVar1 & 0xf));
        uVar8 = (undefined2)uVar9;
      } while (iVar4 != 0 && !(bool)((byte)(uVar18 >> 4) & 1));
    }
    DAT_3fcb8550 = *(undefined1 *)((int)piVar10 + 7);
    cVar2 = *(char *)((int)piVar10 + 10);
    memw();
    DAT_3fcb854f = *(int *)(*piVar10 + 0x28) != 0;
    memw();
    if (cVar2 != '\0') goto LAB_40388ebb;
LAB_40388ec1:
    DAT_3fcb854e = true;
  }
  else {
    DAT_3fcb8550 = *(undefined1 *)((int)piVar10 + 7);
    bVar15 = *(byte *)(piVar10 + 1);
    memw();
    DAT_3fcb854f = *(int *)(*piVar10 + 0x28) != 0;
    uVar8 = (undefined2)(1U << 0x20 - (0x20 - (bVar15 & 0xf)));
    memw();
LAB_40388ebb:
    if ((((*(char *)((int)piVar10 + 0xb) == '\0') || ((char)piVar10[3] != '\0')) ||
        ((*(byte *)((int)DAT_3fcd3bcc + 0xc03) & 0x80) == 0)) ||
       (((*(char *)((int)DAT_3fcd3bcc + 0xc07) != '\0' || ((char)DAT_3fcd3bcc__ptr[0x302] != '\0')) ||
        ((char)DAT_3fcd3bcc__ptr[0x303] != '\0')))) goto LAB_40388ec1;
    uVar18 = uVar18 & 0xffffcfff;
    iVar4 = fw_sub_4038bc84(DAT_3fcd3bcc + 0xdc);
    if (iVar4 != 0) goto LAB_40388ec1;
    uVar18 = uVar18 & 0xffffcfff;
    iVar4 = fw_get_4037e574();
    if ((iVar4 != 0) || (((uint)DAT_3fcd3bcc__ptr[0x305] >> 0xc & 0xf) != 0)) goto LAB_40388ec1;
    DAT_3fcb854e = (*(ushort *)((int)DAT_3fcd3bcc + 0x37a) & 0x30) != 0;
  }
  memw();
  uVar18 = uVar18 & 0xffffcfff;
  uVar19 = fw_esp_timer_get_time();
  iVar4 = (int)((ulonglong)uVar19 >> 0x20);
  uVar9 = (uint)uVar19;
  bVar15 = *(byte *)(piVar10 + 3);
  if ((*(byte *)(piVar10 + 3) == 0) && (bVar15 = 1, *(char *)((int)DAT_3fcd3bcc + 0xa42) == '\0')) {
    uVar18 = uVar18 & 0xffffcfff;
    iVar5 = fw_sub_4038c090(DAT_3fcd3bcc + 0xdc);
    bVar15 = 1;
    if (iVar5 == 0) {
      if ((iVar4 < DAT_3fcd3bcc__ptr[0x309]) ||
         ((DAT_3fcd3bcc__ptr[0x309] == iVar4 && (uVar9 < (uint)DAT_3fcd3bcc__ptr[0x308])))) {
        bVar15 = 1;
      }
      else {
        bVar15 = (byte)((uint)DAT_3fcd3bcc__ptr[0x305] >> 0x10) & 1;
      }
    }
  }
  DAT_3fcb8557 = bVar15;
  iVar5 = piVar10[2];
  memw();
  DAT_3fcb8556 = 0xff;
  if (((char)iVar5 != '\0') && (*(char *)((int)piVar10 + 10) != '\0')) {
    DAT_3fcb8556 = *(undefined1 *)((int)piVar10 + 6);
  }
  memw();
  cVar2 = *(char *)((int)DAT_3fcd3bcc + 10);
  memw();
  DAT_3fcb854c = uVar8;
  cVar3 = '\0';
  if ((cVar2 != '\0') && (cVar3 = *(char *)((int)DAT_3fcd3bcc + 0xb), cVar3 != '\0')) {
    uVar18 = uVar18 & 0xffffcfff;
    iVar5 = fw_sub_40388804(uVar9,iVar4,frame.auStack_80,frame.auStack_54,&frame.cStack_81);
    if (((2 < *(byte *)((int)DAT_3fcd3bcc + 0xa45)) ||
        (DAT_3fcd3bcc__ptr[0x28c] == 0 && DAT_3fcd3bcc__ptr[0x28d] == 0)) ||
       ((frame.cStack_81 == '\0' && ((char)DAT_3fcd3bcc__ptr[0x291] == '\0')))) {
      uVar18 = uVar18 & 0xffffcfff;
      iVar6 = fw_sub_403883dc__gh_args3(uVar9,iVar4,frame.auStack_54);
      if (iVar6 == 0) {
        uVar18 = uVar18 & 0xffffcfff;
        iVar6 = fw_sub_40388de8(uVar9,iVar4,frame.auStack_80,frame.auStack_54);
        if (iVar6 == 0) {
          uVar12 = (uint)*(ushort *)((int)DAT_3fcd3bcc + 0x37a);
          if (((uint)DAT_3fcd3bcc__ptr[0x305] >> 0x10 & 1) != 0) {
            uVar12 = *(ushort *)((int)DAT_3fcd3bcc + 0x37a) | 0xf;
          }
          piVar16 = DAT_3fcd3bcc + 0x27a;
          psVar7 = (short *)((int)DAT_3fcd3bcc + 0x992);
          iVar6 = 3;
          bVar15 = 0;
          do {
            if ((*psVar7 != 0) && ((*piVar16 != -1 || piVar16[1] != 0x7fffffff) && *psVar7 != 0)) {
              if ((uVar12 & 1U << (bVar15 & 0x1f)) == 0) {
                uVar17 = *piVar16 + 1000;
                iVar14 = piVar16[1] + (uint)(uVar17 < 1000);
                if ((piVar16[9] <= iVar14) &&
                   ((piVar16[9] != iVar14 || ((uint)piVar16[8] <= uVar17)))) goto LAB_40389136;
              }
              break;
            }
LAB_40389136:
            bVar15 = bVar15 + 1;
            piVar16 = piVar16 + 2;
            psVar7 = psVar7 + 1;
            if (iVar6 == 0 || (bool)((byte)(uVar18 >> 4) & 1)) goto LAB_4038913f;
            iVar6 = iVar6 + -1;
          } while( true );
        }
      }
    }
  }
  goto LAB_40388f3f;
LAB_4038913f:
  cVar3 = '\0';
  if (iVar5 != 0) {
    cVar3 = fw_sub_4038c43c(DAT_3fcd3bcc + 0xdc,iVar4,uVar9,iVar4);
  }
LAB_40388f3f:
  DAT_3fcd3bc8 = cVar3;
  uVar11 = *(ushort *)(piVar10 + 9);
  memw();
  if ((uVar11 & 0x30) == 0) goto LAB_40388f50;
  bVar15 = *(byte *)((int)DAT_3fcd3bcc + 0xc11);
  iVar4 = fw_sub_4037e58c(0x10,4,1);
  piVar10 = DAT_3fcd3bcc;
  if (iVar4 < 0) {
    iVar4 = fw_sub_4037e58c(0x10,5,1);
    piVar10 = DAT_3fcd3bcc;
    if (((-1 < iVar4) || ((DAT_3fcd3bcc__ptr[0x305] & 0x10000U) != 0)) ||
       (uVar11 = *(ushort *)((int)DAT_3fcd3bcc + 0x37a) & 0x30,
       (*(ushort *)((int)DAT_3fcd3bcc + 0x37a) & 0x30) != 0)) {
      *(undefined1 *)((int)DAT_3fcd3bcc + 0xc11) = 1;
      goto joined_r0x403891ec;
    }
    *(char *)((int)DAT_3fcd3bcc + 0xc11) = (char)uVar11;
LAB_4038916e:
    if (bVar15 != uVar11) {
      memset(piVar10 + 0x17f,0,8);
      memset(DAT_3fcd3bcc + 0x293,0,4);
      fw_sub_42011084();
      goto LAB_40388f50;
    }
  }
  else {
    *(undefined1 *)((int)DAT_3fcd3bcc + 0xc11) = 1;
joined_r0x403891ec:
    if (bVar15 == 0) {
      fw_sub_4203aae0(piVar10 + 0x17f);
      uVar11 = (ushort)*(byte *)((int)DAT_3fcd3bcc + 0xc11);
      piVar10 = DAT_3fcd3bcc;
      goto LAB_4038916e;
    }
  }
  fw_sub_42011084();
LAB_40388f50:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x40389224. 1 conflicting call view(s).
 * SHA-256 eadb9830cfc1c33e2a0e7cf810d4d851a2ef7051636c11f557c28854989f0ec2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389224 FUN_40389224 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40389224(uint *param_1, uint *param_2, int param_3, undefined4 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x58. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_58;
      undefined4 uStack_54;
      uint uStack_50;
      undefined4 uStack_4c;
      byte pad_1_auStack_43[5];
      undefined1 auStack_43[31];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  /* gh_abi.at_40389224_extraout_a3 is an unresolved call output. */
  int iVar5;
  uint uVar6;
  byte bVar7;
  undefined4 uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar12 = fw_get_4037e574();
  if ((int)uVar12 != 0) {
    uVar6 = *(uint *)(DAT_3fcd3bcc + 0xc18);
    if ((uVar6 & 0x1000) == 0) {
      uVar10 = *param_2;
      uVar11 = param_2[1];
      if ((uVar10 != *param_1) || (uVar11 != param_1[1])) {
        fw_sub_40388624(0xc,(int)((ulonglong)uVar12 >> 0x20),*(undefined4 *)(DAT_3fcd3bcc + 0x18),
                     *(undefined4 *)(DAT_3fcd3bcc + 0x1c),uVar10,uVar11,
                     ((*param_1 & uVar10) == uVar10 && (param_1[1] & uVar11) == uVar11) + '\x01',0,
                     param_4);
      }
    }
    uVar10 = (uVar6 >> 0xd & 1) << 0xd;
    if ((uVar6 & 0x2000) == 0) {
      puVar3 = param_2 + 2;
      puVar4 = param_1 + 2;
      uVar11 = uVar10;
      do {
        if ((((uint)*(byte *)(param_3 + 8) & 1U << ((byte)uVar11 & 0x1f)) != 0) &&
           (*puVar4 != *puVar3)) {
          uVar2 = fw_sub_40388738__gh_args2(0xd,uVar11);
          uVar10 = uVar10 | uVar2;
        }
        uVar11 = uVar11 + 1;
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
      } while (uVar11 != 6);
      if (uVar10 != 0) {
        uVar8 = fw_sub_420186a4(frame.auStack_43,param_4,param_2);
        fw_sub_4037e5b4(0xd,uVar10,0x20,frame.auStack_43,uVar8);
      }
    }
    puVar3 = param_2 + 8;
    uVar8 = 0;
    puVar4 = param_1 + 8;
    iVar5 = 0;
    uVar10 = 0;
    do {
      while (((uint)*(byte *)(param_3 + 9) & 1U << ((byte)iVar5 & 0x1f)) == 0) {
        iVar5 = iVar5 + 1;
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
        if (iVar5 == 6) goto LAB_403892d5;
      }
      uVar12 = fw_sub_40388738(0xe,iVar5,*puVar4,*puVar3);
      uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar5 = iVar5 + 1;
      uVar10 = uVar10 | (uint)uVar12;
      puVar4 = puVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar5 != 6);
LAB_403892d5:
    if (uVar10 != 0) {
      uVar8 = fw_sub_420186dc(frame.auStack_43,param_4,param_2);
      fw_sub_4037e5b4(0xe,uVar10,0x20,frame.auStack_43,uVar8);
      uVar8 = gh_abi.at_40389224_extraout_a3;
    }
    if ((uVar6 & 0x8000) == 0) {
      uVar6 = (uVar6 >> 0xf & 1) << 0xf;
      bVar9 = *(char *)((int)param_2 + 0x3e) * '\x02' | (byte)param_2[0xe];
      bVar7 = *(char *)((int)param_1 + 0x3e) * '\x02' | (byte)param_1[0xe];
      if (bVar9 != bVar7) {
        fw_sub_40388624(0xf,uVar8,*(undefined1 *)(DAT_3fcd3bcc + 0x22),uVar6,bVar9,uVar6,
                     ((bVar7 & bVar9) == bVar9) + '\x01',uVar6,param_4);
      }
      puVar4 = param_2 + 0xe;
      puVar3 = param_1 + 0xe;
      do {
        frame.local_58 = 0;
        frame.uStack_54 = 0;
        frame.uStack_4c = 0;
        frame.uStack_50 = (uint)((byte)(1U << 0x20 - (0x20 - (uVar6 & 0x1f))) & *(byte *)(param_3 + 10))
                    << 0x10;
        iVar5 = fw_sub_4038c9c0(param_1,param_2,&frame.local_58);
        if (iVar5 != 0) {
          iVar5 = 0xff;
          if ((uint)(byte)*puVar3 != (uint)(byte)*puVar4) {
            iVar5 = -((byte)*puVar4 - 2);
          }
          uVar10 = fw_sub_4037e58c(0xf,uVar6,iVar5);
          if (-1 < (int)uVar10) {
            uVar8 = fw_set_42018714(frame.auStack_43,param_4,uVar6,puVar4);
            fw_sub_4037e5b4(0xf,1U << 0x20 - (0x20 - (uVar10 & 0x1f)),0x20,frame.auStack_43,uVar8);
          }
        }
        puVar4 = (uint *)((int)puVar4 + 6);
        puVar3 = (uint *)((int)puVar3 + 6);
        bVar1 = uVar6 != 1;
        uVar6 = 1;
      } while (bVar1);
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

/* Native entry 0x4038946c. 0 conflicting call view(s).
 * SHA-256 bb06e9a320bfce1d301d0bf77ef3d5e8f1e00f0e7d7740752662624ddd5e21e0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038946c FUN_4038946c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4038946c(uint param_1, int param_2, undefined4 param_3, int param_4)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;

  iVar1 = DAT_3fcd3bcc;
  if (*(byte *)(DAT_3fcd3bcc + 0xa45) < 3) {
    iVar6 = *(int *)(DAT_3fcd3bcc + 0xa34);
    if ((*(uint *)(DAT_3fcd3bcc + 0xa30) != 0 || iVar6 != 0) &&
       ((((param_4 != 0 || (*(char *)(DAT_3fcd3bcc + 0xa44) != '\0')) && (iVar6 <= param_2)) &&
        ((iVar6 != param_2 || (*(uint *)(DAT_3fcd3bcc + 0xa30) <= param_1)))))) {
      return 1;
    }
  }
  iVar6 = fw_sub_403883dc(param_1,param_2,param_3,param_4);
  uVar4 = 0;
  if (iVar6 != 0) {
    uVar5 = *(uint *)(iVar1 + 0xa28);
    uVar3 = (uint)(param_1 < uVar5);
    uVar2 = param_2 - *(int *)(iVar1 + 0xa2c);
    if (((int)(uVar2 - uVar3) < 1) && ((uVar2 != uVar3 || (param_1 - uVar5 < 8000)))) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  return uVar4;
}

/* Native entry 0x403894e8. 0 conflicting call view(s).
 * SHA-256 61c8898b70972faaddf81f63334ced0e808155a70f760c38c11df51808852a98 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403894e8 FUN_403894e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_403894e8(
    void *param_1, uint param_2, uint param_3, int param_4, int param_5,
    uint *param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x90. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_piStack_8c[4];
      int *piStack_8c;
      byte pad_1_auStack_70[24];
      undefined1 auStack_70[76];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  byte bVar7;
  char cVar8;
  uint __n;
  int iVar9;
  uint uVar10;
  code *pcVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  undefined1 *puVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  undefined8 uVar21;

  piVar4 = DAT_3fcd3bcc;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar5 = *DAT_3fcd3bcc__ptr;
  uVar20 = 0;
  memcpy(frame.auStack_70,DAT_3fcd3bcc + 0x296,0x48);
  __n = (param_2 < 0x40) * param_2 + (uint)(param_2 >= 0x40) * 0x40;
  puVar17 = frame.auStack_70;
  uVar20 = uVar20 & 0xffffcfff;
  uVar12 = __n;
  uVar1 = (**(code **)(iVar5 + 4))(piVar4,param_1);
  piVar4 = DAT_3fcd3bcc;
  uVar2 = 0;
  if (1 < uVar1) goto LAB_40389674;
  pcVar11 = *(code **)(iVar5 + 8);
  *param_6 = uVar1;
  uVar20 = uVar20 & 0xffffcfff;
  uVar21 = (*pcVar11)(piVar4,uVar1);
  piVar4 = DAT_3fcd3bcc;
  param_6[4] = uVar12;
  param_6[5] = (uint)puVar17;
  *(undefined8 *)(param_6 + 2) = uVar21;
  uVar20 = uVar20 & 0xffffcfff;
  memcpy(param_6 + 6,piVar4 + 0x296,0x48);
  cVar8 = *(char *)((int)piVar4 + uVar1 + 0xbc0);
  uVar12 = uVar1 + 0x2d & 0xffff;
  *(bool *)(param_6 + 1) = cVar8 == '\0';
  if (cVar8 == '\0') {
    cVar8 = (char)piVar4[0x262];
    *(undefined1 *)((int)param_6 + 5) = 0;
    *(undefined1 *)((int)param_6 + 6) = 0;
joined_r0x40389799:
    frame.piStack_8c = piVar4 + 0x280;
    piVar13 = piVar4 + 0x240;
    bVar6 = false;
    if (cVar8 == '\0') {
LAB_403895a6:
      iVar18 = (int)((ulonglong)(uint)piVar13[0x1b] * 3 >> 0x20);
      iVar9 = (param_4 - piVar13[0x19]) - (uint)(param_3 < (uint)piVar13[0x18]);
      if ((iVar18 <= iVar9) &&
         ((iVar18 != iVar9 || ((uint)(piVar13[0x1b] * 3) <= param_3 - piVar13[0x18])))) {
        bVar7 = *(byte *)(piVar13 + 0x21);
        *(undefined1 *)(piVar13 + 0x22) = 1;
        if ((bVar7 == 0) || (*(char *)((int)piVar13 + 0x83) != *(char *)((int)piVar13 + 0x82))) {
          *(char *)((int)piVar13 + 0x83) = *(char *)((int)piVar13 + 0x82);
          *(undefined1 *)(piVar13 + 0x21) = 1;
        }
        else {
          if (bVar7 < 3) {
            cVar8 = bVar7 + 1;
            bVar7 = bVar7 + 1;
            *(char *)(piVar13 + 0x21) = cVar8;
          }
          if (bVar7 == 3) {
            *(char *)((int)piVar13 + 0x85) = *(char *)((int)piVar13 + 0x83);
          }
        }
      }
      if (*(char *)((int)piVar13 + 0x87) == '\0') {
        if (bVar6) goto LAB_403895ef;
      }
      else {
        uVar3 = param_5 - piVar13[0x1a];
        if ((uVar3 < 17000) && (uVar10 = (uVar3 + 500) / 1000, uVar10 - 1 < 0x10))
        goto LAB_403896b2;
LAB_403897f3:
        if (bVar6) goto LAB_40389823;
      }
    }
    else if (((*(char *)((int)piVar4 + 0x987) != '\0') &&
             (uVar3 = param_5 - piVar4[0x25a], uVar3 < 17000)) &&
            (uVar10 = (uVar3 + 500) / 1000, uVar10 - 1 < 0x10)) {
      bVar6 = false;
LAB_403896b2:
      *(char *)((int)piVar13 + uVar10 + 0x70) = *(char *)((int)piVar13 + uVar10 + 0x70) + '\x01';
      uVar10 = *(byte *)((int)piVar13 + 0x81) + 1 & 0xff;
      if (0x3f < uVar10) {
        uVar10 = 0;
        pbVar16 = (byte *)((int)piVar4 + 0x971);
        iVar9 = 0xf;
        while( true ) {
          bVar7 = *pbVar16;
          *pbVar16 = bVar7 >> 1;
          uVar10 = (bVar7 >> 1) + uVar10 & 0xff;
          pbVar16 = pbVar16 + 1;
          if (iVar9 == 0 || (bool)((byte)(uVar20 >> 4) & 1)) break;
          iVar9 = iVar9 + -1;
        }
      }
      *(char *)((int)piVar13 + 0x81) = (char)uVar10;
      if (uVar10 < 0x10) goto LAB_403897f3;
      uVar19 = 1;
      uVar14 = 2;
      iVar9 = 0xe;
      while( true ) {
        if (*(byte *)((int)piVar13 + uVar19 + 0x70) < *(byte *)((int)piVar4 + uVar14 + 0x970)) {
          uVar19 = uVar14;
        }
        uVar14 = uVar14 + 1;
        if (iVar9 == 0 || (bool)((byte)(uVar20 >> 4) & 1)) break;
        iVar9 = iVar9 + -1;
      }
      uVar20 = 1;
      do {
        uVar15 = uVar20;
        uVar14 = uVar19;
        if (uVar19 <= uVar15 + 1) break;
        uVar20 = uVar15 + 1;
        uVar14 = uVar15;
      } while ((uint)*(byte *)((int)piVar4 + uVar15 + 0x970) << 3 < uVar10);
      iVar9 = (uVar14 & 0xffff) * 1000;
      piVar13[0x1b] = iVar9;
      *(undefined1 *)((int)piVar13 + 0x8a) = 1;
      if (bVar6) goto LAB_40389747;
    }
    *(undefined1 *)((int)piVar13 + 0x82) = 0;
    *(undefined1 *)(piVar13 + 0x22) = 0;
  }
  else {
    uVar20 = uVar20 & 0xffffcfff;
    iVar9 = fw_sub_4038c9c0(piVar4 + 0x296,frame.auStack_70,param_6 + 2);
    piVar4 = DAT_3fcd3bcc;
    if (iVar9 != 0) {
      cVar8 = (char)DAT_3fcd3bcc__ptr[0x262];
      *(undefined1 *)((int)param_6 + 5) = 0;
      *(undefined1 *)((int)param_6 + 6) = 0;
      goto joined_r0x40389799;
    }
    iVar9 = *(int *)(iVar5 + 0x1c);
    *(undefined1 *)((int)param_6 + 5) = 1;
    if (iVar9 != 0) {
      cVar8 = (char)piVar4[0x262];
      *(undefined1 *)((int)param_6 + 6) = 1;
joined_r0x403898ac:
      if (cVar8 != '\0') goto LAB_40389844;
LAB_40389814:
      piVar13 = piVar4 + 0x240;
      frame.piStack_8c = piVar4 + 0x280;
      bVar6 = true;
      goto LAB_403895a6;
    }
    uVar3 = (uint)*(byte *)((int)piVar4 + uVar1 + 0xbc0);
    if (uVar3 == __n) {
      uVar20 = uVar20 & 0xffffcfff;
      iVar9 = memcmp(piVar4 + uVar12 * 0x10,param_1,uVar3);
      cVar8 = (char)piVar4[0x262];
      *(bool *)((int)param_6 + 6) = iVar9 == 0;
      goto joined_r0x403898ac;
    }
    iVar9 = piVar4[0x262];
    *(undefined1 *)((int)param_6 + 6) = 0;
    if ((char)iVar9 == '\0') goto LAB_40389814;
LAB_40389844:
    piVar13 = piVar4 + 0x240;
    if (*(char *)((int)piVar4 + 0x987) == '\0') {
      frame.piStack_8c = piVar4 + 0x280;
      goto LAB_403895ef;
    }
    uVar3 = param_5 - piVar4[0x25a];
    frame.piStack_8c = piVar4 + 0x280;
    if ((uVar3 < 17000) && (uVar10 = (uVar3 + 500) / 1000, uVar10 - 1 < 0x10)) {
      bVar6 = true;
      goto LAB_403896b2;
    }
LAB_40389823:
    iVar9 = piVar13[0x1b];
LAB_40389747:
    if ((uint)(iVar9 * 2) < uVar3) {
LAB_403895ef:
      *(undefined1 *)((int)piVar13 + 0x82) = 0;
    }
    else if ((*(char *)((int)piVar13 + 0x82) == -1) ||
            (bVar7 = *(char *)((int)piVar13 + 0x82) + 1, *(byte *)((int)piVar13 + 0x82) = bVar7,
            0xf < bVar7)) {
      *(undefined1 *)((int)piVar13 + 0x89) = 1;
    }
  }
  *(undefined2 *)((int)piVar13 + 0x86) = 0x100;
  piVar13[0x18] = param_3;
  piVar13[0x19] = param_4;
  piVar13[0x1a] = param_5;
  memcpy(frame.piStack_8c + 0x16,frame.auStack_70,0x48);
  if (*(code **)(iVar5 + 0x2c) == (code *)0x0) {
    bVar6 = false;
  }
  else {
    uVar20 = (**(code **)(iVar5 + 0x2c))(param_1,__n);
    bVar6 = uVar20 < __n;
    piVar4 = DAT_3fcd3bcc;
    __n = uVar20;
  }
  *(bool *)((int)param_6 + 7) = bVar6;
  memcpy(piVar4 + uVar12 * 0x10,param_1,__n);
  piVar4 = DAT_3fcd3bcc;
  *(char *)((int)DAT_3fcd3bcc + uVar1 + 0xbc0) = (char)__n;
  uVar20 = (uint)*(byte *)((int)piVar4 + 7);
  if (uVar20 < __n) {
    bVar7 = *(byte *)((int)param_1 + uVar20);
    memw();
    (&DAT_3fcb8552)[uVar1] = (ushort)bVar7;
  }
  *(undefined1 *)((int)piVar4 + 0xc0e) = 1;
  uVar2 = 1;
LAB_40389674:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x403898b8. 0 conflicting call view(s).
 * SHA-256 0a488a790ff4c2354ac73ef96aa62ac54a9243b03cd9bdcccd61191625580e67 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403898b8 FUN_403898b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_403898b8(
    uint param_1, undefined4 param_2, int param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte bVar4;

  fw_sub_4038cb30(DAT_3fcd3bcc + 0x2a8,param_2,param_3);
  puVar3 = DAT_3fcd3bcc;
  if ((*(char *)(param_3 + 8) != '\0' || *(char *)(param_3 + 9) != '\0') ||
      *(char *)(param_3 + 10) != '\0') {
    DAT_3fcd3bcc__ptr[0x2cc] = param_5;
    puVar3[0x2cd] = param_6;
  }
  bVar2 = (byte)(1U << 0x20 - (0x20 - (param_1 & 0x1f)));
  bVar1 = bVar2 ^ 0xff;
  bVar4 = 0;
  if ((*(char *)*puVar3 == '\0') && (*(char *)((int)puVar3 + 0x989) == '\0')) {
    bVar4 = bVar1;
  }
  *(byte *)(puVar3 + 0x302) = bVar4 & *(byte *)(puVar3 + 0x302);
  *(byte *)((int)puVar3 + 0xc07) = bVar4 & *(byte *)((int)puVar3 + 0xc07);
  *(byte *)((int)puVar3 + 0xc09) = bVar1 & *(byte *)((int)puVar3 + 0xc09);
  *(byte *)((int)puVar3 + 0xc0a) = bVar1 & *(byte *)((int)puVar3 + 0xc0a);
  *(undefined1 *)(puVar3 + 0x328) = 1;
  *(byte *)((int)puVar3 + 0xc0b) = bVar2 | *(byte *)((int)puVar3 + 0xc0b);
  *(byte *)(puVar3 + 0x303) = bVar1 & *(byte *)(puVar3 + 0x303);
  return;
}

/* Native entry 0x40389954. 0 conflicting call view(s).
 * SHA-256 3c7387f9c687f63993812186f907b0fa29d3babb26cb19828bbcc0b9bf82ea8d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389954 FUN_40389954 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40389954(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_64[4];
      undefined1 auStack_64[64];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  size_t __n;
  uint uVar4;
  undefined8 uVar5;

  memw();
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  do {
    while( true ) {
      if (DAT_3fcd3b34 == 0) {
        memw();
        memw();
        if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
          fw___stack_chk_fail();
        }
        return;
      }
      fw_xPortEnterCriticalTimeout(&DAT_3fcb8544,0xffffffff);
      memw();
      if ((DAT_3fcd3b34 & 0xf) != 0) break;
      memw();
      DAT_3fcd3b34 = DAT_3fcd3b34 >> 4;
      memw();
      fw_vPortExitCritical(&DAT_3fcb8544);
LAB_40389991:
      memw();
    }
    uVar4 = (DAT_3fcd3b34 & 0xf) - 1;
    iVar1 = uVar4 * 0x48;
    uVar3 = (uint)(byte)(&DAT_3fcd3b78)[iVar1];
    __n = (uVar3 < 0x40) * uVar3 + (uint)(uVar3 >= 0x40) * 0x40;
    memcpy(frame.auStack_64,&DAT_3fcd3b38 + (uVar4 & 0xffff) * 0x48,__n);
    memw();
    DAT_3fcd3b34 = DAT_3fcd3b34 >> 4;
    memw();
    uVar2 = *(undefined4 *)(&DAT_3fcd3b7c + iVar1);
    fw_vPortExitCritical(&DAT_3fcb8544);
    if ((DAT_3fcd3bcc == 0) || (uVar3 == 0)) goto LAB_40389991;
    uVar5 = fw_esp_timer_get_time();
    fw_sub_4201170c(frame.auStack_64,__n,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar2);
    memw();
  } while( true );
}

/* Native entry 0x40389a30. 2 conflicting call view(s).
 * SHA-256 f89629ef17698d57ce87f4a22084bbba4c530a1600befaea83c530404a840ed8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389a30 FUN_40389a30 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_40389a30(uint param_1, undefined4 param_2, uint param_3, int param_4, int param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xc0. */
  union {
    struct __attribute__((packed)) {
      undefined8 uStack_c0;
      undefined4 uStack_b8;
      byte pad_1_auStack_b0[4];
      undefined1 auStack_b0[76];
      undefined1 auStack_64[64];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int *piVar1;
  int *piVar2;
  size_t __n;
  int iVar3;
  char cVar4;
  byte bVar5;
  undefined4 in_a12 = gh_abi.at_40389a30_in_a12;
  int iVar6;

  piVar1 = DAT_3fcd3bcc;
  memw();
  cVar4 = *(char *)((int)DAT_3fcd3bcc + param_1 + 0xbc0);
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if ((cVar4 == '\0') && (*(int *)(*DAT_3fcd3bcc__ptr + 0x18) == 0)) {
LAB_40389aa1:
    memw();
    DAT_3fcd3bc9 = 0;
  }
  else {
    frame.uStack_c0 = (**(code **)(*DAT_3fcd3bcc__ptr + 8))(DAT_3fcd3bcc,param_1);
    frame.uStack_b8 = in_a12;
    if (param_5 == 0) {
      fw_sub_4038c188__gh_args4(DAT_3fcd3bcc + 0xdc,DAT_3fcd3bcc + 0x296,&frame.uStack_c0,
                   *(char *)((int)DAT_3fcd3bcc + 0xc07) != '\0');
    }
    fw_sub_4038c4f0(DAT_3fcd3bcc + 0xdc,DAT_3fcd3bcc + 0x296,param_3,param_4,frame.auStack_b0);
    __n = fw_sub_4038858c__gh_args3(param_1,frame.auStack_64,frame.auStack_b0);
    if (__n == 0) goto LAB_40389aa1;
    memcpy((void *)((int)DAT_3fcd3bcc + 0xbc2),frame.auStack_64,__n);
    piVar2 = DAT_3fcd3bcc;
    *(byte *)((int)DAT_3fcd3bcc + 0xc05) =
         (byte)((int)(uint)(*(byte *)(DAT_3fcd3bcc + 0x302) | *(byte *)((int)DAT_3fcd3bcc + 0xc09))
               >> (param_1 & 0x1f)) & 1;
    *(char *)((int)piVar2 + 0xc02) = (char)__n;
    *(char *)((int)piVar2 + 0xc0d) = (char)param_1;
    *(char *)((int)piVar2 + 0xc03) = (char)param_1;
    *(char *)(piVar2 + 0x301) = (char)param_5;
    memcpy(piVar2 + 0x2ba,piVar2 + 0x2a8,0x48);
    piVar2[0x2ce] = piVar2[0x2cc];
    piVar2[0x2cf] = piVar2[0x2cd];
    fw_sub_4038cb30(piVar2 + 0x2a8,frame.auStack_b0,&frame.uStack_c0);
    piVar2 = DAT_3fcd3bcc;
    if (((char)frame.uStack_b8 != '\0' || GH_SLICE1(frame.uStack_b8,1) != '\0') || GH_SLICE1(frame.uStack_b8,2) != '\0') {
      DAT_3fcd3bcc__ptr[0x2cc] = param_3;
      piVar2[0x2cd] = param_4;
    }
    bVar5 = (byte)(0xfffffffefffffffe >> 0x20 - (param_1 & 0x1f));
    *(byte *)((int)piVar2 + 0xc0a) = bVar5 & *(byte *)((int)piVar2 + 0xc0a);
    *(undefined2 *)((int)piVar2 + 0xc0e) = 0;
    *(byte *)((int)piVar2 + 0xc07) = bVar5 & *(byte *)((int)piVar2 + 0xc07);
    *(byte *)(piVar2 + 0x302) = bVar5 & *(byte *)(piVar2 + 0x302);
    *(byte *)((int)piVar2 + 0xc09) = bVar5 & *(byte *)((int)piVar2 + 0xc09);
    if ((char)piVar2[0x262] == '\0') {
      iVar6 = (int)((ulonglong)(uint)piVar2[0x25b] * 3 >> 0x20);
      iVar3 = (param_4 - piVar2[0x259]) - (uint)(param_3 < (uint)piVar2[600]);
      if ((iVar6 <= iVar3) &&
         ((iVar6 != iVar3 || ((uint)(piVar2[0x25b] * 3) <= param_3 - piVar2[600])))) {
        bVar5 = *(byte *)(piVar2 + 0x261);
        *(undefined1 *)(piVar2 + 0x262) = 1;
        if ((bVar5 == 0) || (*(char *)((int)piVar2 + 0x983) != *(char *)((int)piVar2 + 0x982))) {
          *(char *)((int)piVar2 + 0x983) = *(char *)((int)piVar2 + 0x982);
          *(undefined1 *)(piVar2 + 0x261) = 1;
        }
        else {
          if (bVar5 < 3) {
            cVar4 = bVar5 + 1;
            bVar5 = bVar5 + 1;
            *(char *)(piVar2 + 0x261) = cVar4;
          }
          if (bVar5 == 3) {
            *(char *)((int)piVar2 + 0x985) = *(char *)((int)piVar2 + 0x983);
          }
        }
      }
    }
    if (param_5 == 0) {
      *(undefined1 *)((int)piVar2 + 0x986) = *(undefined1 *)((int)piVar2 + 0x985);
LAB_40389bf4:
      iVar3 = fw_sub_4037e5cc(piVar1,frame.auStack_64,__n);
    }
    else {
      if (*(char *)((int)piVar2 + 0x986) == '\0') goto LAB_40389bf4;
      *(char *)((int)piVar2 + 0x986) = *(char *)((int)piVar2 + 0x986) + -1;
      iVar3 = fw_sub_4037e5cc(piVar1,frame.auStack_64,__n);
    }
    if (iVar3 != 0) {
      *(undefined1 *)(DAT_3fcd3bcc + 0x328) = 1;
      goto LAB_40389aac;
    }
    if (*(code **)(*DAT_3fcd3bcc__ptr + 0x20) != (code *)0x0) {
      (**(code **)(*DAT_3fcd3bcc__ptr + 0x20))();
    }
    fw_sub_403884bc();
  }
  iVar3 = 0;
LAB_40389aac:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar3;
}

/* Native entry 0x40389c90. 1 conflicting call view(s).
 * SHA-256 14b3627ac5f49ea79d67d2cb6ef402436cc03ca1bd2d07852fac6dc320b2a6ca */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389c90 FUN_40389c90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40389c90(void)
{
  byte *pbVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;

  if ((*(byte *)((int)DAT_3fcd3bcc + 0xc03) & 0x80) == 0) {
    iVar4 = fw_sub_4037e7c4__gh_args3_r32(DAT_3fcd3bcc,(int)DAT_3fcd3bcc + 0xbc2,
                         *(undefined1 *)((int)DAT_3fcd3bcc + 0xc02));
    piVar3 = DAT_3fcd3bcc;
    if (iVar4 == 0) {
      if (*(char *)((int)DAT_3fcd3bcc + 0xc03) < 0) {
        *(undefined1 *)((int)DAT_3fcd3bcc + 0xc03) = 0xff;
      }
      else {
        pbVar1 = (byte *)(DAT_3fcd3bcc + 0x303);
        bVar2 = (byte)(1U << 0x20 - (0x20 - ((int)*(char *)((int)DAT_3fcd3bcc + 0xc03) & 0x1fU)));
        *(byte *)((int)DAT_3fcd3bcc + 0xc0b) = bVar2 | *(byte *)((int)DAT_3fcd3bcc + 0xc0b);
        *(byte *)(piVar3 + 0x303) = bVar2 & *pbVar1 ^ *pbVar1;
        *(undefined1 *)((int)piVar3 + 0xc03) = 0xff;
      }
      return;
    }
    if (*(code **)(*DAT_3fcd3bcc__ptr + 0x20) != (code *)0x0) {
      (**(code **)(*DAT_3fcd3bcc__ptr + 0x20))(DAT_3fcd3bcc);
    }
    fw_sub_403884bc();
  }
  return;
}

/* Native entry 0x40389d04. 0 conflicting call view(s).
 * SHA-256 df5852354999c0ec0cf57bf7483c496bb8d407d3bf70549292950edca26a8862 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389d04 FUN_40389d04 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_40389d04(int param_1, int param_2, undefined4 param_3)
{
  byte bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;

  uVar8 = *(uint *)(DAT_3fcd3bcc + 0xc14);
  if ((uVar8 & 0x2000) != 0) {
    puVar7 = (undefined4 *)(param_1 + 8);
    iVar6 = 0;
    do {
      while ((((uint)*(byte *)(param_2 + 8) & 1U << ((byte)iVar6 & 0x1f)) == 0 ||
             (iVar3 = fw_sub_4204b614(0xd,iVar6,*puVar7), iVar3 == 0))) {
        iVar6 = iVar6 + 1;
        puVar7 = puVar7 + 1;
        if (iVar6 == 6) goto LAB_40389d55;
      }
      iVar5 = iVar6 + 1;
      fw_sub_420176c8(DAT_3fcd3bcc + 0x370,0xd,iVar6,iVar3,param_3);
      puVar7 = puVar7 + 1;
      iVar6 = iVar5;
    } while (iVar5 != 6);
LAB_40389d55:
    uVar8 = *(uint *)(DAT_3fcd3bcc + 0xc14);
  }
  if ((uVar8 & 0x4000) != 0) {
    puVar7 = (undefined4 *)(param_1 + 0x20);
    iVar6 = 0;
    do {
      while ((((uint)*(byte *)(param_2 + 9) & 1U << ((byte)iVar6 & 0x1f)) == 0 ||
             (iVar3 = fw_sub_4204b614(0xe,iVar6,*puVar7), iVar3 == 0))) {
        iVar6 = iVar6 + 1;
        puVar7 = puVar7 + 1;
        if (iVar6 == 6) goto LAB_40389d9f;
      }
      iVar5 = iVar6 + 1;
      fw_sub_420176c8(DAT_3fcd3bcc + 0x370,0xe,iVar6,iVar3,param_3);
      puVar7 = puVar7 + 1;
      iVar6 = iVar5;
    } while (iVar5 != 6);
LAB_40389d9f:
    uVar8 = *(uint *)(DAT_3fcd3bcc + 0xc14);
  }
  if ((uVar8 & 0x8000) != 0) {
    bVar1 = *(byte *)(param_2 + 10);
    pcVar4 = (char *)(param_1 + 0x38);
    iVar6 = 1;
    if ((bVar1 & 1) == 0) goto LAB_40389df0;
    cVar2 = *pcVar4;
    while( true ) {
      iVar3 = 0;
      if (cVar2 != '\0') {
        iVar3 = *(ushort *)(pcVar4 + 2) - 0x8000;
      }
      iVar5 = iVar6 * 2;
      iVar3 = fw_sub_4204b614(0xf,iVar5,iVar3);
      if (iVar3 == 0) {
        cVar2 = *pcVar4;
      }
      else {
        fw_sub_420176c8(DAT_3fcd3bcc + 0x370,0xf,iVar5,iVar3,param_3);
        cVar2 = *pcVar4;
      }
      iVar3 = 0;
      if (cVar2 != '\0') {
        iVar3 = *(ushort *)(pcVar4 + 4) - 0x8000;
      }
      iVar3 = fw_sub_4204b614(0xf,iVar5 + 1,iVar3);
      if (iVar3 != 0) {
        fw_sub_420176c8(DAT_3fcd3bcc + 0x370,0xf,iVar5 + 1,iVar3,param_3);
      }
      if (iVar6 == 2) break;
      bVar1 = *(byte *)(param_2 + 10);
LAB_40389df0:
      if ((bVar1 & 2) == 0) {
        return;
      }
      cVar2 = pcVar4[6];
      pcVar4 = pcVar4 + 6;
      iVar6 = 2;
    }
  }
  return;
}

/* Native entry 0x40389e3c. 2 conflicting call view(s).
 * SHA-256 a1c51c8488484e1125d87fd158f29f6bf291db3ab9b7844baf373494fc99f743 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389e3c FUN_40389e3c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_40389e3c(uint param_1, undefined4 param_2, short param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xa0. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_puStack_9c[4];
      undefined4 *puStack_9c;
      byte pad_1_local_80[24];
      undefined8 local_80;
      undefined8 uStack_78;
      undefined4 uStack_70;
      undefined4 uStack_6c;
      undefined1 auStack_68[48];
      undefined1 uStack_38;
      byte pad_1_uStack_32[5];
      undefined1 uStack_32;
      byte pad_1_local_24[13];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  char cVar14;
  uint uVar15;
  int *piVar16;
  char *pcVar17;
  code *pcVar18;
  uint uVar19;
  byte bVar20;
  uint uVar21;
  uint uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw_sub_40389954();
  if ((DAT_3fcd3bcc != (int *)0x0) &&
     (memw(), !(param_3 == 0 ||
               (((int)(uint)DAT_3fcb854c >> (param_1 & 0xf) ^ 0xffffffffU) & 1) != 0))) {
    iVar6 = fw_sub_40388ab4(param_1 & 0xff);
    piVar3 = DAT_3fcd3bcc;
    if (iVar6 != 0) {
      uVar23 = fw_esp_timer_get_time();
      uVar12 = (undefined4)((ulonglong)uVar23 >> 0x20);
      uVar7 = (undefined4)uVar23;
      fw_sub_40389c90();
      piVar4 = DAT_3fcd3bcc;
      uVar5 = fw_sub_403894e8(param_2,param_3,uVar7,uVar12,param_4,DAT_3fcd3bcc + 0x30a);
      piVar9 = DAT_3fcd3bcc;
      *(undefined1 *)(piVar4 + 0x323) = uVar5;
      piVar16 = piVar9 + 0x300;
      piVar9[0x322] = param_4;
      if ((char)piVar9[0x323] == '\0') {
        if (*(char *)((int)piVar9 + 0xc06) != '\0') {
          iVar6 = fw_sub_4037e7c4__gh_args3_r32(piVar3,(int)piVar9 + 0xbc2,*(undefined1 *)((int)piVar9 + 0xc02));
          piVar16 = DAT_3fcd3bcc;
          if (iVar6 != 0) {
            *(undefined1 *)((int)piVar3 + 0xd) = 1;
          }
          piVar16 = piVar16 + 0x300;
        }
        cVar14 = *(char *)((int)piVar3 + 10);
        pcVar18 = *(code **)(*piVar3 + 0x28);
        *(undefined1 *)((int)piVar16 + 6) = 0;
        iVar6 = 0;
        if (pcVar18 != (code *)0x0) {
          uVar15 = (*pcVar18)(piVar3,param_2,param_3);
          iVar6 = ((uVar15 ^ 1) & 0xff) * 2;
        }
        fw_sub_40388b3c();
        if (cVar14 == '\0') {
          if (*(char *)((int)piVar3 + 10) == '\0') goto LAB_40389e8f;
LAB_4038a406:
          fw_sub_42018650(DAT_3fcd3bcc + 0xdc);
          fw_sub_42011980();
          fw_sub_403888d8(uVar7,uVar12);
          if (*(char *)((int)piVar3 + 10) == '\0') goto LAB_40389e8f;
        }
        else if (*(char *)((int)piVar3 + 10) == '\0') {
          iVar11 = fw_sub_4201846c(DAT_3fcd3bcc + 0xdc,DAT_3fcd3bcc + 0x296);
          if (iVar11 != 0) {
            fw_set_42046aa8();
          }
          memcpy(&frame.uStack_70,DAT_3fcd3bcc + 0x296,0x48);
          frame.uStack_70 = 0;
          frame.uStack_6c = 0;
          memset(frame.auStack_68,0,0x18);
          GH_SLICE4(frame.uStack_78,0) = 0xff00ff;
          GH_SLICE4(frame.local_80,0) = 0;
          GH_SLICE4(frame.local_80,4) = 0;
          GH_SLICE4(frame.uStack_78,4) = 0;
          frame.uStack_38 = 0;
          frame.uStack_32 = 0;
          fw_sub_40389224(DAT_3fcd3bcc + 0x296,&frame.uStack_70,&frame.local_80,DAT_3fcd3bcc__ptr[0x322]);
          if (*(char *)((int)piVar3 + 10) == '\0') goto LAB_4038a406;
        }
        if ((char)DAT_3fcd3bcc__ptr[0x307] != '\0') {
          *(undefined1 *)(DAT_3fcd3bcc + 0x307) = 0;
          fw_invoke_42046ab8();
        }
        goto LAB_40389e8f;
      }
      if (piVar4[0x30a] == 0) {
        fw_sub_40388b3c();
        piVar16 = DAT_3fcd3bcc + 0x300;
        piVar9 = DAT_3fcd3bcc;
      }
      uVar15 = piVar16[5];
      if ((((uVar15 >> 0xc | uVar15 >> 0xf) & 1) != 0) &&
         (((char)piVar4[0x30b] == '\0' ||
          ((*(char *)*piVar9 == '\0' && (*(char *)((int)piVar9 + 0x989) == '\0')))))) {
        uVar21 = piVar9[0x296];
        uVar13 = piVar9[6];
        uVar15 = (piVar4[0x310] ^ uVar21) & uVar13;
        uVar10 = (piVar4[0x311] ^ piVar9[0x297]) & piVar9[7];
        if (uVar15 != 0 || uVar10 != 0) {
          uVar22 = piVar9[7] & piVar9[0x297];
          do {
            if (uVar15 == 0) {
              iVar6 = LZCOUNT(-uVar10 & uVar10) + -0x3f;
            }
            else {
              iVar6 = LZCOUNT(-uVar15 & uVar15) + -0x1f;
            }
            uVar8 = -iVar6;
            uVar19 = (uVar22 * 2 << 0x20 - (0x20 - ((uVar8 ^ 0xffffffff) & 0x1f))) +
                     ((uVar13 & uVar21) >> (uVar8 & 0x1f));
            if ((uVar8 & 0x20) != 0) {
              uVar19 = uVar22 >> (uVar8 & 0x1f);
            }
            iVar6 = fw_sub_4204a0dc(0xc,uVar8,uVar19 & 1);
            if (iVar6 != 0) {
              fw_sub_420176c8(DAT_3fcd3bcc + 0xdc,0xc,uVar8,0,piVar4 + 0x310);
            }
            uVar19 = uVar10 - 1;
            if (uVar15 - 1 != 0xffffffff) {
              uVar19 = uVar10;
            }
            uVar15 = uVar15 & uVar15 - 1;
            uVar10 = uVar10 & uVar19;
          } while (uVar15 != 0 || uVar10 != 0);
          piVar9 = DAT_3fcd3bcc;
        }
        uVar13 = (uint)*(byte *)((int)piVar9 + 0xa96) * 2 & 0xff | (uint)*(byte *)(piVar9 + 0x2a4);
        uVar10 = (uint)*(byte *)((int)piVar4 + 0xc7e) * 2 & 0xff | (uint)*(byte *)(piVar4 + 0x31e);
        uVar15 = uVar10 ^ uVar13;
        if (uVar10 != uVar13) {
          do {
            if (uVar15 == 0) {
              uVar10 = 0x1f;
            }
            else {
              uVar10 = -(LZCOUNT(-uVar15 & uVar15) + -0x1f);
            }
            uVar21 = uVar13 >> (uVar10 & 0x1f);
            if ((uVar10 & 0x20) != 0) {
              uVar21 = 0;
            }
            iVar6 = fw_sub_4204a0dc(0xf,uVar10,uVar21 & 1);
            if (iVar6 != 0) {
              fw_sub_420176c8(DAT_3fcd3bcc + 0xdc,0xf,uVar10,0,piVar4 + 0x310);
            }
            uVar15 = uVar15 & uVar15 - 1;
          } while (uVar15 != 0);
          piVar9 = DAT_3fcd3bcc;
        }
        uVar15 = piVar9[0x305];
      }
      if ((uVar15 >> 0xc & 0xf) != 0) {
        fw_sub_40389d04(piVar9 + 0x296,piVar4 + 0x30c,piVar4 + 0x310);
        piVar9 = DAT_3fcd3bcc;
      }
      fw_sub_4038bb8c(piVar9 + 0xdc,piVar9 + 0x296);
      iVar6 = fw_sub_4038bc84(DAT_3fcd3bcc + 0xdc);
      piVar9 = DAT_3fcd3bcc;
      piVar16 = DAT_3fcd3bcc + 0x300;
      if ((((iVar6 == 0) && (*(char *)((int)DAT_3fcd3bcc + 0xc0f) == '\0')) &&
          (*(char *)((int)DAT_3fcd3bcc + 0xc07) == '\0')) && ((char)DAT_3fcd3bcc__ptr[0x302] == '\0')) {
        memcpy(&frame.uStack_70,DAT_3fcd3bcc + 0x296,0x48);
LAB_4038a096:
        if (((char)piVar16[2] != '\0') || (((char)piVar3[3] != '\0' || ((char)piVar16[3] != '\0'))))
        goto LAB_4038a188;
        iVar6 = *piVar3;
      }
      else {
        pcVar17 = (char *)*DAT_3fcd3bcc__ptr;
        if (((*pcVar17 == '\0') && (*(char *)((int)DAT_3fcd3bcc + 0x989) == '\0')) &&
           ((cVar14 = *(char *)((int)DAT_3fcd3bcc + 0xb), cVar14 != '\0' &&
            ((uVar15 = 1U << 0x20 - (0x20 - (piVar4[0x30a] & 0x1fU)),
             (uVar15 & (byte)pcVar17[1]) == 0 &&
             ((uVar15 & *(byte *)((int)DAT_3fcd3bcc + 0xc0b)) != 0)))))) {
          fw_sub_4038c864(DAT_3fcd3bcc + 0xdc,DAT_3fcd3bcc + 0x296,uVar7,uVar12,&frame.uStack_70);
          iVar11 = 0;
          do {
            frame.puStack_9c = &frame.uStack_70;
            uVar24 = (**(code **)(pcVar17 + 8))(DAT_3fcd3bcc,iVar11);
            frame.local_80 = uVar24;
            frame.uStack_78 = uVar23;
            if (piVar4[0x30a] != iVar11) {
              uVar15 = (uint)*(byte *)(DAT_3fcd3bcc + 0x302);
              if (((uint)(*(byte *)((int)DAT_3fcd3bcc + 0xc07) | *(byte *)(DAT_3fcd3bcc + 0x302)) &
                  1U << (sbyte)iVar11) == 0) {
                uVar25 = fw_sub_4038c114(DAT_3fcd3bcc + 0xdc,&frame.local_80);
                uVar15 = (uint)((ulonglong)uVar25 >> 0x20);
                uVar24 = frame.local_80;
                if ((int)uVar25 == 0) {
                  uVar25 = fw_sub_40388bb0(frame.puStack_9c,&frame.local_80);
                  uVar15 = (uint)((ulonglong)uVar25 >> 0x20);
                  uVar24 = frame.local_80;
                  if ((int)uVar25 == 0) goto LAB_4038a15e;
                }
              }
              piVar16 = DAT_3fcd3bcc + 0x300;
              cVar2 = *(char *)((int)DAT_3fcd3bcc + 0xc0f);
              frame.local_80 = uVar24;
              if ((cVar2 == '\0') ||
                 (cVar14 = *(char *)((int)piVar4 + 0xc2f), *(char *)((int)piVar4 + 0xc2f) != '\0'))
              goto LAB_4038a16e;
              iVar11 = fw_sub_40389a30(iVar11,uVar15,uVar7,uVar12,0);
              piVar9 = DAT_3fcd3bcc;
              piVar16 = DAT_3fcd3bcc + 0x300;
              cVar14 = cVar2;
              if (iVar11 == 0) goto LAB_4038a16e;
              uVar15 = piVar4[0x30a];
              *(byte *)(DAT_3fcd3bcc + 0x302) =
                   (byte)(1U << 0x20 - (0x20 - (uVar15 & 0x1f))) | *(byte *)(DAT_3fcd3bcc + 0x302);
              if (*(code **)(*piVar3 + 0xc) != (code *)0x0) {
                (**(code **)(*piVar3 + 0xc))
                          (piVar3,uVar15,param_2,param_3,piVar9 + 0x296,piVar9 + 0x296);
              }
              iVar6 = 2;
              goto LAB_40389e8f;
            }
LAB_4038a15e:
            bVar1 = iVar11 != 1;
            iVar11 = 1;
          } while (bVar1);
          piVar16 = DAT_3fcd3bcc + 0x300;
          cVar14 = '\0';
        }
        else {
          cVar14 = '\0';
          frame.local_80 = CONCAT44(GH_SLICE4(frame.local_80,4),(undefined4)frame.local_80);
        }
LAB_4038a16e:
        piVar9 = DAT_3fcd3bcc;
        frame.puStack_9c = &frame.uStack_70;
        *(char *)((int)piVar16 + 0xf) = cVar14;
        memcpy(frame.puStack_9c,piVar9 + 0x296,0x48);
        if ((iVar6 == 0) && (*(char *)((int)piVar16 + 7) == '\0')) goto LAB_4038a096;
LAB_4038a188:
        frame.puStack_9c = &frame.uStack_70;
        if ((char)piVar9[0xde] != '\0') {
          fw_sub_4038c864(piVar9 + 0xdc,piVar9 + 0x296,uVar7,uVar12,frame.puStack_9c);
        }
        bVar20 = 0;
        if (*(char *)*DAT_3fcd3bcc__ptr == '\0') {
          bVar20 = *(byte *)((int)DAT_3fcd3bcc + 0x989) ^ 1;
        }
        fw_sub_4038c188(DAT_3fcd3bcc + 0xdc,DAT_3fcd3bcc + 0x296,piVar4 + 0x30c,
                     *(char *)((int)DAT_3fcd3bcc + 0xc07) != '\0',bVar20);
        fw_sub_4038c4f0(DAT_3fcd3bcc + 0xdc,DAT_3fcd3bcc + 0x296,uVar7,uVar12,frame.puStack_9c);
        uVar15 = piVar4[0x30a];
        if ((((*(char *)*DAT_3fcd3bcc__ptr == '\0') && (*(char *)((int)DAT_3fcd3bcc + 0x989) == '\0')) &&
            (*(char *)((int)piVar4 + 0xc2f) == '\0')) &&
           (((uVar10 = 1U << 0x20 - (0x20 - (uVar15 & 0x1f)),
             (uVar10 & (byte)((char *)*DAT_3fcd3bcc__ptr)[1]) == 0 &&
             ((uVar10 & *(byte *)((int)DAT_3fcd3bcc + 0xc0b)) != 0)) &&
            ((uVar10 & (byte)(*(byte *)((int)DAT_3fcd3bcc + 0xc07) | *(byte *)(DAT_3fcd3bcc + 0x302)
                             | *(byte *)((int)DAT_3fcd3bcc + 0xc09))) == 0)))) {
          iVar11 = fw_sub_4038c9c0(frame.puStack_9c,DAT_3fcd3bcc + 0x2a8,piVar4 + 0x30c);
          iVar6 = *piVar3;
          if ((iVar11 == 0) &&
             ((*(char *)((int)piVar4 + 0xc2d) == '\0' ||
              ((*(char *)((int)piVar4 + 0xc2e) != '\0' &&
               ((uVar10 & *(byte *)(DAT_3fcd3bcc + 0x303)) != 0)))))) {
            if (*(int *)(iVar6 + 0xc) != 0) {
              fw_sub_4038851c(piVar4[0x30a],param_2,param_3,DAT_3fcd3bcc + 0x296,frame.puStack_9c);
            }
            *(byte *)(DAT_3fcd3bcc + 0x303) =
                 (byte)(1U << 0x20 - (0x20 - (piVar4[0x30a] & 0x1fU))) |
                 *(byte *)(DAT_3fcd3bcc + 0x303);
            iVar6 = 2;
            goto LAB_40389e8f;
          }
          if (*(int *)(iVar6 + 0xc) != 0) {
            uVar15 = piVar4[0x30a];
            goto LAB_4038a265;
          }
        }
        else {
          iVar6 = *piVar3;
          if (*(int *)(iVar6 + 0xc) != 0) {
LAB_4038a265:
            fw_sub_4038851c(uVar15,param_2,param_3,DAT_3fcd3bcc + 0x296,frame.puStack_9c);
            iVar6 = *piVar3;
          }
        }
      }
      frame.puStack_9c = &frame.uStack_70;
      if (*(code **)(iVar6 + 0x1c) != (code *)0x0) {
        (**(code **)(iVar6 + 0x1c))(piVar3,param_2,param_3,0,uVar7);
      }
      fw_sub_403898b8__gh_args3(piVar4[0x30a],frame.puStack_9c,piVar4 + 0x30c);
      iVar6 = 1;
      goto LAB_40389e8f;
    }
  }
  iVar6 = 0;
LAB_40389e8f:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar6;
}

/* Native entry 0x4038a514. 0 conflicting call view(s).
 * SHA-256 74a8c5bc72ba60fb7ed467d1397ded02166e3526ad9bd2975a44ccf13f7ae93e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a514 FUN_4038a514 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4038a514(void)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;

  if (DAT_3fcd3bcc != 0) {
    uVar5 = fw_esp_timer_get_time();
    iVar2 = DAT_3fcd3bcc;
    uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar3 = (undefined4)uVar5;
    if (*(char *)(DAT_3fcd3bcc + 0xc8c) == '\0') {
      DAT_3fcd3bc9 = fw_sub_40388d0c(uVar3,uVar4);
      memw();
      fw_sub_40388e64();
    }
    else {
      puVar1 = (undefined4 *)(DAT_3fcd3bcc + 0xc88);
      *(undefined1 *)(DAT_3fcd3bcc + 0xc8c) = 0;
      fw_sub_40389224(iVar2 + 0xc40,iVar2 + 0xa58,iVar2 + 0xc30,*puVar1);
      fw_sub_40388958(uVar3,uVar4);
      DAT_3fcd3bc9 = fw_sub_40388d0c(uVar3,uVar4);
      memw();
      fw_sub_40388e64();
    }
  }
  return;
}

/* Native entry 0x4038a594. 3 conflicting call view(s).
 * SHA-256 ab52f98303b34bc4efb94e5a4238acf3676fe04b3bc327836c23e25d34201b2a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a594 FUN_4038a594 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4038a594(uint param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x100. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_bStack_fd[3];
      byte bStack_fd;
      uint uStack_fc;
      uint uStack_f8;
      uint uStack_f4;
      undefined8 uStack_f0;
      undefined4 uStack_e8;
      uint uStack_e4;
      byte pad_1_auStack_dc[4];
      undefined1 auStack_dc[44];
      undefined1 auStack_b0[76];
      undefined1 auStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char *pcVar1;
  byte *pbVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  size_t __n;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw_sub_40389954();
  if (DAT_3fcd3bcc == (int *)0x0) goto LAB_4038a659;
  memw();
  DAT_3fcd3bc9 = 0;
  fw_sub_403887b4(param_1,param_2);
  piVar10 = DAT_3fcd3bcc;
  if (*(char *)((int)DAT_3fcd3bcc + 10) == '\0') {
    uVar11 = (uint)DAT_3fcd3bcc__ptr[0x25b] >> 0x1c;
    uVar7 = (param_2 - DAT_3fcd3bcc__ptr[0x259]) - (uint)(param_1 < (uint)DAT_3fcd3bcc__ptr[600]);
    if (((int)uVar11 <= (int)uVar7) &&
       ((uVar11 != uVar7 || ((uint)DAT_3fcd3bcc__ptr[0x25b] << 4 <= param_1 - DAT_3fcd3bcc__ptr[600])))) {
      *(undefined1 *)((int)DAT_3fcd3bcc + 0x989) = 0;
    }
LAB_4038a64b:
    DAT_3fcd3bc9 = 0;
LAB_4038a64d:
    memw();
    frame.uStack_f0 = CONCAT44(GH_SLICE4(frame.uStack_f0,4),(uint)frame.uStack_f0);
  }
  else {
    if (*(char *)((int)DAT_3fcd3bcc + 0xb) == '\0') {
      uVar11 = (uint)DAT_3fcd3bcc__ptr[0x25b] >> 0x1c;
      uVar7 = (param_2 - DAT_3fcd3bcc__ptr[0x259]) - (uint)(param_1 < (uint)DAT_3fcd3bcc__ptr[600]);
      if (((int)uVar7 < (int)uVar11) ||
         ((uVar11 == uVar7 && (param_1 - DAT_3fcd3bcc__ptr[600] < (uint)DAT_3fcd3bcc__ptr[0x25b] << 4))))
      goto LAB_4038a64b;
      *(undefined1 *)((int)DAT_3fcd3bcc + 0x989) = 0;
      uVar11 = 0;
    }
    else {
      fw_sub_40388804(param_1,param_2,frame.auStack_dc,frame.auStack_b0,&frame.uStack_f0);
      iVar5 = fw_sub_4038946c(param_1,param_2,frame.auStack_b0,(uint)frame.uStack_f0 & 0xff);
      if (iVar5 == 0) {
        uVar11 = (uint)(param_1 < (uint)DAT_3fcd3bcc__ptr[0x28e]);
        if (((0 < (int)((param_2 - DAT_3fcd3bcc__ptr[0x28f]) - uVar11)) ||
            ((param_2 - DAT_3fcd3bcc__ptr[0x28f] == uVar11 && (7999 < param_1 - DAT_3fcd3bcc__ptr[0x28e]))))
           && (iVar5 = fw_sub_40388de8(param_1,param_2,frame.auStack_dc,frame.auStack_b0), iVar5 != 0))
        goto LAB_4038a701;
      }
      else {
LAB_4038a701:
        fw_sub_42046ae8(DAT_3fcd3bcc);
      }
      piVar10 = DAT_3fcd3bcc;
      uVar11 = (uint)DAT_3fcd3bcc__ptr[0x25b] >> 0x1c;
      uVar7 = (param_2 - DAT_3fcd3bcc__ptr[0x259]) - (uint)(param_1 < (uint)DAT_3fcd3bcc__ptr[600]);
      pcVar1 = (char *)((int)DAT_3fcd3bcc + 10);
      if (((int)uVar7 < (int)uVar11) ||
         ((uVar11 == uVar7 && (param_1 - DAT_3fcd3bcc__ptr[600] < (uint)DAT_3fcd3bcc__ptr[0x25b] << 4)))) {
        uVar11 = (uint)*(byte *)((int)DAT_3fcd3bcc + 0x989);
      }
      else {
        *(undefined1 *)((int)DAT_3fcd3bcc + 0x989) = 0;
        uVar11 = 0;
      }
      if (*pcVar1 == '\0') goto LAB_4038a64b;
    }
    if ((*(char *)((int)piVar10 + 0xb) == '\0') || (*(char *)*piVar10 != '\0')) goto LAB_4038a64b;
    if (uVar11 != 0) {
      iVar5 = fw_sub_40388c3c(param_1,param_2,&frame.bStack_fd);
      if (iVar5 == -1) goto LAB_4038a64b;
      DAT_3fcd3bc9 = frame.bStack_fd ^ 1;
      goto LAB_4038a64d;
    }
    frame.uStack_fc = uVar11;
    frame.uStack_f8 = uVar11;
    frame.uStack_f4 = uVar11;
    uVar11 = fw_sub_4037e834((char)piVar10[1],&frame.uStack_f8,&frame.uStack_fc);
    piVar10 = DAT_3fcd3bcc;
    if (uVar11 != 0) {
      if (-1 < *(char *)((int)DAT_3fcd3bcc + 0xc03)) {
        pbVar2 = (byte *)(DAT_3fcd3bcc + 0x303);
        bVar9 = (byte)(1U << 0x20 - (0x20 - ((int)*(char *)((int)DAT_3fcd3bcc + 0xc03) & 0x1fU)));
        *(byte *)((int)DAT_3fcd3bcc + 0xc0b) = bVar9 | *(byte *)((int)DAT_3fcd3bcc + 0xc0b);
        *(byte *)(piVar10 + 0x303) = bVar9 & *pbVar2 ^ *pbVar2;
      }
      *(undefined1 *)((int)piVar10 + 0xc03) = 0xff;
      if (*(char *)((int)piVar10 + 0xd) != '\0') {
        cVar3 = (**(code **)(*piVar10 + 0x30))(piVar10,(int)piVar10 + 0xbc2,0x40);
        piVar10 = DAT_3fcd3bcc;
        *(char *)((int)DAT_3fcd3bcc + 0xc02) = cVar3;
        uVar4 = 0;
        if (cVar3 != '\0') {
          uVar4 = fw_sub_4037e5cc(piVar10,(int)piVar10 + 0xbc2,cVar3);
          piVar10 = DAT_3fcd3bcc;
        }
        *(undefined1 *)((int)piVar10 + 0xc06) = uVar4;
        DAT_3fcd3bc9 = 1;
        goto LAB_4038a64d;
      }
    }
    if (*(char *)((int)piVar10 + 0xe) != '\0') {
      frame.uStack_f4 = frame.uStack_f4 - (frame.uStack_f8 < frame.uStack_fc);
      frame.uStack_f8 = frame.uStack_f8 - frame.uStack_fc;
    }
    iVar5 = fw_sub_40388c3c(param_1,param_2,&frame.bStack_fd);
    uVar7 = (uint)(iVar5 != -1);
    if ((*(char *)((int)DAT_3fcd3bcc + 0xd) == '\0') && (uVar7 == 0)) {
      iVar5 = fw_sub_4038c43c(DAT_3fcd3bcc + 0xdc,DAT_3fcd3bcc,param_1,param_2);
      if (iVar5 == 0) {
        memw();
        DAT_3fcd3bc9 = 0;
        fw_sub_40388e64();
      }
      else {
        memw();
        DAT_3fcd3bc9 = 1;
        fw_sub_40388e64();
      }
      goto LAB_4038a659;
    }
    memw();
    DAT_3fcd3bc9 = 1;
    if ((((uVar11 ^ 1) & 0xff) == 0) || (uVar7 == 0)) {
      frame.uStack_f0 = CONCAT44(GH_SLICE4(frame.uStack_f0,4),(uint)frame.uStack_f0);
      if ((uVar11 != 0) && (frame.uStack_f0 = CONCAT44(GH_SLICE4(frame.uStack_f0,4),(uint)frame.uStack_f0), uVar7 != 0)) {
        uVar11 = DAT_3fcd3bcc__ptr[0x25b];
        if (*(char *)((int)DAT_3fcd3bcc + 0xc0e) == '\0') {
          uVar7 = 0;
          if (frame.uStack_fc < uVar11) {
            if (frame.uStack_f8 != 0 || frame.uStack_f4 != 0) {
              uVar8 = (param_2 - frame.uStack_f4) - (uint)(param_1 < frame.uStack_f8);
              uVar12 = param_1 - frame.uStack_f8;
              uVar6 = uVar11 - frame.uStack_fc;
              goto LAB_4038a92f;
            }
          }
          else {
            uVar11 = 0;
            if (frame.uStack_f8 != 0 || frame.uStack_f4 != 0) {
              uVar8 = (param_2 - frame.uStack_f4) - (uint)(param_1 < frame.uStack_f8);
              uVar12 = param_1 - frame.uStack_f8;
              uVar6 = 0;
              goto LAB_4038a92f;
            }
          }
        }
        else {
          if ((char)DAT_3fcd3bcc__ptr[0x328] == '\0') {
            uVar7 = (uint)(param_1 < (uint)DAT_3fcd3bcc__ptr[0x324]);
            if (((int)((param_2 - DAT_3fcd3bcc__ptr[0x325]) - uVar7) < 1) &&
               ((param_2 - DAT_3fcd3bcc__ptr[0x325] != uVar7 || (param_1 - DAT_3fcd3bcc__ptr[0x324] <= uVar11)
                ))) {
              if (frame.uStack_fc < uVar11) {
                if (frame.uStack_f8 != 0 || frame.uStack_f4 != 0) {
                  uVar8 = param_2 - frame.uStack_f4;
                  if (param_1 < frame.uStack_f8) {
                    uVar8 = uVar8 - 1;
                  }
                  uVar12 = param_1 - frame.uStack_f8;
                  uVar7 = 0;
                  uVar6 = uVar11 - frame.uStack_fc;
                  goto LAB_4038a92f;
                }
              }
              else {
                uVar11 = 0;
                if (frame.uStack_f8 != 0 || frame.uStack_f4 != 0) {
                  uVar8 = param_2 - frame.uStack_f4;
                  if (param_1 < frame.uStack_f8) {
                    uVar8 = uVar8 - 1;
                  }
                  uVar12 = param_1 - frame.uStack_f8;
                  uVar7 = 0;
                  uVar6 = 0;
                  goto LAB_4038a92f;
                }
              }
              goto LAB_4038a93e;
            }
          }
          if (frame.uStack_fc < uVar11) {
            if (frame.uStack_f8 != 0 || frame.uStack_f4 != 0) {
              uVar8 = (param_2 - frame.uStack_f4) - (uint)(param_1 < frame.uStack_f8);
              uVar12 = param_1 - frame.uStack_f8;
              uVar7 = (uint)(uVar11 < frame.uStack_fc);
              uVar6 = uVar11;
LAB_4038a92f:
              frame.uStack_f0 = CONCAT44(GH_SLICE4(frame.uStack_f0,4),(uint)frame.uStack_f0);
              if (((int)uVar8 < (int)uVar7) ||
                 ((uVar11 = uVar7, uVar7 == uVar8 &&
                  (frame.uStack_f0 = CONCAT44(GH_SLICE4(frame.uStack_f0,4),(uint)frame.uStack_f0), uVar12 < uVar6))))
              goto LAB_4038a656;
            }
          }
          else {
            uVar11 = 0;
            if (frame.uStack_f8 != 0 || frame.uStack_f4 != 0) {
              uVar8 = (param_2 - frame.uStack_f4) - (uint)(param_1 < frame.uStack_f8);
              uVar12 = param_1 - frame.uStack_f8;
              uVar7 = 0;
              uVar6 = frame.uStack_fc;
              goto LAB_4038a92f;
            }
          }
        }
LAB_4038a93e:
        fw_sub_40389a30(iVar5,uVar11,param_1,param_2,frame.bStack_fd);
        fw_sub_40388e64();
        goto LAB_4038a659;
      }
    }
    else {
      frame.uStack_f0 = CONCAT44(GH_SLICE4(frame.uStack_f0,4),(uint)frame.uStack_f0);
      if ((frame.bStack_fd == 0) &&
         (uVar6 = (uint)(char)*(byte *)((int)DAT_3fcd3bcc + 0xc03),
         frame.uStack_f0 = CONCAT44(GH_SLICE4(frame.uStack_f0,4),(uint)frame.uStack_f0),
         (*(byte *)((int)DAT_3fcd3bcc + 0xc03) & 0x80) == 0)) {
        iVar5 = fw_sub_4037e6f4(DAT_3fcd3bcc,(int)DAT_3fcd3bcc + 0xbc2);
        frame.uStack_f0 = CONCAT44(GH_SLICE4(frame.uStack_f0,4),(uint)frame.uStack_f0);
        if (iVar5 != 0) {
          frame.uStack_f0 = (**(code **)(*DAT_3fcd3bcc__ptr + 8))(DAT_3fcd3bcc,uVar6);
          frame.uStack_e8 = uVar7;
          frame.uStack_e4 = uVar11;
          fw_sub_4038c188__gh_args4(DAT_3fcd3bcc + 0xdc,DAT_3fcd3bcc + 0x296,&frame.uStack_f0,1);
          fw_sub_4038c4f0(DAT_3fcd3bcc + 0xdc,DAT_3fcd3bcc + 0x296,param_1,param_2,frame.auStack_b0);
          iVar5 = fw_sub_40388bb0(frame.auStack_b0,&frame.uStack_f0);
          if (iVar5 != 0) {
            if (*(code **)(*DAT_3fcd3bcc__ptr + 0x20) != (code *)0x0) {
              (**(code **)(*DAT_3fcd3bcc__ptr + 0x20))();
            }
            __n = fw_sub_4038858c__gh_args3(uVar6,frame.auStack_64,frame.auStack_b0);
            if (__n != 0) {
              iVar5 = fw_sub_4037e74c__gh_args2(DAT_3fcd3bcc,frame.auStack_64);
              if (iVar5 != 0) {
                memcpy((void *)((int)DAT_3fcd3bcc + 0xbc2),frame.auStack_64,__n);
                piVar10 = DAT_3fcd3bcc;
                *(char *)((int)DAT_3fcd3bcc + 0xc02) = (char)__n;
                fw_sub_4038cb30(piVar10 + 0x2a8,frame.auStack_b0,&frame.uStack_f0);
                piVar10 = DAT_3fcd3bcc;
                if (((char)frame.uStack_e8 != '\0' || GH_SLICE1(frame.uStack_e8,1) != '\0') || GH_SLICE1(frame.uStack_e8,2) != '\0')
                {
                  DAT_3fcd3bcc__ptr[0x2cc] = param_1;
                  piVar10[0x2cd] = param_2;
                }
                if ((char)piVar10[0x301] != '\0') {
                  if ((char)piVar10[0x262] == '\0') {
                    param_2 = param_2 - piVar10[0x259];
                    iVar5 = (int)((ulonglong)(uint)piVar10[0x25b] * 3 >> 0x20);
                    if (param_1 < (uint)piVar10[600]) {
                      param_2 = param_2 + -1;
                    }
                    if ((iVar5 <= param_2) &&
                       ((iVar5 != param_2 || ((uint)(piVar10[0x25b] * 3) <= param_1 - piVar10[600]))
                       )) {
                      bVar9 = *(byte *)(piVar10 + 0x261);
                      *(undefined1 *)(piVar10 + 0x262) = 1;
                      if ((bVar9 == 0) ||
                         (*(char *)((int)piVar10 + 0x982) != *(char *)((int)piVar10 + 0x983))) {
                        *(char *)((int)piVar10 + 0x983) = *(char *)((int)piVar10 + 0x982);
                        *(undefined1 *)(piVar10 + 0x261) = 1;
                      }
                      else {
                        if (bVar9 < 3) {
                          cVar3 = bVar9 + 1;
                          bVar9 = bVar9 + 1;
                          *(char *)(piVar10 + 0x261) = cVar3;
                        }
                        if (bVar9 == 3) {
                          *(char *)((int)piVar10 + 0x985) = *(char *)((int)piVar10 + 0x983);
                        }
                      }
                    }
                  }
                  *(undefined1 *)((int)piVar10 + 0x986) = *(undefined1 *)((int)piVar10 + 0x985);
                }
                *(undefined1 *)(piVar10 + 0x301) = 0;
                fw_sub_40388e64();
                goto LAB_4038a659;
              }
            }
            piVar10 = DAT_3fcd3bcc;
            pcVar1 = (char *)((int)DAT_3fcd3bcc + 0xc03);
            *(byte *)((int)DAT_3fcd3bcc + 0xc07) =
                 (byte)(1U << 0x20 - (0x20 - (uVar6 & 0x1f))) | *(byte *)((int)DAT_3fcd3bcc + 0xc07)
            ;
            if (-1 < *pcVar1) {
              bVar9 = (byte)(1U << 0x20 - (0x20 - ((int)*pcVar1 & 0x1fU)));
              *(byte *)((int)piVar10 + 0xc0b) = bVar9 | *(byte *)((int)piVar10 + 0xc0b);
              *(byte *)(piVar10 + 0x303) =
                   bVar9 & *(byte *)(piVar10 + 0x303) ^ *(byte *)(piVar10 + 0x303);
            }
            *(undefined1 *)((int)piVar10 + 0xc03) = 0xff;
            fw_sub_40388e64();
            goto LAB_4038a659;
          }
        }
      }
    }
  }
LAB_4038a656:
  fw_sub_40388e64();
LAB_4038a659:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4038ab14. 0 conflicting call view(s).
 * SHA-256 4d93001b3d6d4d0097df9b9a7402bc106f7b5c04da7bcd6dbca3ba1d5c951868 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ab14 FUN_4038ab14 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4038ab14(int param_1)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;

  if (param_1 == 0) {
    fw_sub_40388e64();
    return 0;
  }
  iVar1 = fw_sub_42046a84();
  if (iVar1 != 0) {
    uVar2 = fw_sub_4037e8f4(*(undefined1 *)(DAT_3fcd3bcc + 4));
    if (uVar2 != 0) {
      memw();
      DAT_3fcd3bc9 = 1;
      return uVar2;
    }
  }
  uVar4 = fw_esp_timer_get_time();
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  fw_sub_40389c90();
  iVar1 = fw_sub_42046a84();
  if (iVar1 == 0) {
    DAT_3fcd3bc9 = fw_sub_40388d0c((int)uVar4,uVar3);
    memw();
    fw_sub_40388e64();
    memw();
    return (uint)DAT_3fcd3bc9;
  }
  fw_sub_4038a594((int)uVar4,uVar3);
  memw();
  return (uint)DAT_3fcd3bc9;
}

/* Native entry 0x4038ab90. 2 conflicting call view(s).
 * SHA-256 fac62cd2d45608886e7348bb8823cb3b21eeaeb6a83c7e59445b80634631b50b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ab90 FUN_4038ab90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4038ab90(undefined1 param_1, undefined4 param_2, undefined4 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_44[4];
      undefined1 auStack_44[4];
      undefined1 auStack_40[8];
      undefined4 local_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      byte pad_1_local_24[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char *pcVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (DAT_3fcd3bcc == 0) {
    uVar4 = 0;
    goto LAB_4038ac0d;
  }
  memw();
  if (DAT_3fcb854e == '\0') {
    memw();
    DAT_3fcb854e = '\x01';
    fw_invoke_42046a9c();
    fw_sub_40389954();
    cVar2 = *(char *)(DAT_3fcd3bcc + 10);
  }
  else {
    fw_sub_40389954();
    cVar2 = *(char *)(DAT_3fcd3bcc + 10);
  }
  bVar3 = 0;
  if (cVar2 == '\0') {
    bVar3 = fw_sub_42016ee8(DAT_3fcd3bcc + 0x370,param_1);
  }
  iVar5 = DAT_3fcd3bcc;
  pcVar1 = (char *)(DAT_3fcd3bcc + 0xb);
  *(byte *)(DAT_3fcd3bcc + 0xc1c) = (*(byte *)(DAT_3fcd3bcc + 0xc1c) | bVar3) & 1;
  if (*pcVar1 == '\0') {
    param_3 = 0;
    frame.local_38 = 0;
    if ((*(byte *)(iVar5 + 0xc03) & 0x80) != 0) goto LAB_4038abea;
LAB_4038ac3a:
    iVar6 = fw_sub_4037e834(*(undefined1 *)(iVar5 + 4),frame.auStack_40,frame.auStack_44);
    frame.uStack_34 = *(undefined4 *)(DAT_3fcd3bcc + 0x96c);
    iVar5 = DAT_3fcd3bcc;
    frame.local_38 = param_3;
    if (iVar6 != 0) goto LAB_4038abf5;
    frame.uStack_2c = *(undefined4 *)(DAT_3fcd3bcc + 0xb3c);
    frame.uStack_30 = *(undefined4 *)(DAT_3fcd3bcc + 0xb38);
    if (*(char *)(DAT_3fcd3bcc + 10) != '\0') {
      iVar6 = DAT_3fcd3bcc + 0xae8;
      goto LAB_4038ac7e;
    }
  }
  else {
    iVar5 = fw_sub_42046a84();
    if (iVar5 == 0) {
      param_3 = 0;
    }
    frame.local_38 = param_3;
    iVar5 = DAT_3fcd3bcc;
    if ((*(byte *)(DAT_3fcd3bcc + 0xc03) & 0x80) == 0) goto LAB_4038ac3a;
LAB_4038abea:
    frame.uStack_34 = *(undefined4 *)(iVar5 + 0x96c);
LAB_4038abf5:
    frame.uStack_2c = *(undefined4 *)(iVar5 + 0xb34);
    frame.uStack_30 = *(undefined4 *)(iVar5 + 0xb30);
    if (*(char *)(iVar5 + 10) != '\0') {
      iVar6 = iVar5 + 0xaa0;
LAB_4038ac7e:
      uVar7 = fw_esp_timer_get_time();
      fw_sub_4038bd44__gh_args7(iVar5 + 0x370,param_1,param_2,&frame.local_38,iVar5 + 0xa58,iVar6,uVar7);
    }
  }
  uVar4 = fw_sub_4038ab14__gh_args0();
LAB_4038ac0d:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar4;
}

/* Native entry 0x4038acf4. 0 conflicting call view(s).
 * SHA-256 98be9cff38907dbea756f86d431bf5d02cf5ac49a056e5f8d81ca488d0d54eb5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038acf4 FUN_4038acf4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4038acf4(uint param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_cStack_35[3];
      char cStack_35;
      uint local_34;
      uint uStack_30;
      int iStack_2c;
      byte pad_1_local_24[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (DAT_3fcd3bcc == (undefined4 *)0x0) {
LAB_4038ae0f:
    uVar4 = 0;
  }
  else {
    uVar9 = DAT_3fcd3bcc__ptr[0x25b];
    if ((*(char *)((int)DAT_3fcd3bcc + 10) == '\0') || (*(char *)((int)DAT_3fcd3bcc + 0xb) == '\0'))
    {
      puVar5 = DAT_3fcd3bcc + 0x300;
      *(undefined1 *)((int)DAT_3fcd3bcc + 0xca1) = 0;
      uVar6 = uVar9;
LAB_4038adf2:
      uVar7 = uVar9 + puVar5[0x26];
      iVar3 = puVar5[0x27] + (uint)(uVar7 < (uint)puVar5[0x26]);
      iVar8 = param_2 + (uint)(uVar6 + param_1 < param_1);
      if ((iVar8 < iVar3) || ((iVar3 == iVar8 && (uVar6 + param_1 < uVar7)))) goto LAB_4038ae0f;
LAB_4038adb3:
      if ((iVar3 < param_2) || ((param_2 == iVar3 && (uVar7 < param_1)))) goto LAB_4038adb9;
    }
    else {
      frame.uStack_30 = 0;
      frame.iStack_2c = 0;
      frame.local_34 = uVar9;
      if ((*(char *)*DAT_3fcd3bcc__ptr == '\0') && (*(char *)((int)DAT_3fcd3bcc + 0x989) == '\0')) {
        iVar3 = fw_sub_4037e834(*(undefined1 *)(DAT_3fcd3bcc + 1),&frame.uStack_30,&frame.local_34);
        if (iVar3 != 0) {
          puVar5 = DAT_3fcd3bcc + 0x300;
          if (*(char *)((int)DAT_3fcd3bcc + 0xd) != '\0') goto LAB_4038ae1c;
          iVar3 = fw_sub_40388c3c(param_1,param_2,&frame.cStack_35);
          puVar2 = DAT_3fcd3bcc;
          if ((iVar3 == -1) || (frame.cStack_35 != '\0')) {
            cVar1 = *(char *)((int)DAT_3fcd3bcc + 0xe);
            puVar5 = DAT_3fcd3bcc + 0x300;
            *(undefined1 *)((int)DAT_3fcd3bcc + 0xca1) = 0;
            goto joined_r0x4038ae83;
          }
        }
        puVar5 = DAT_3fcd3bcc + 0x300;
LAB_4038ae1c:
        if (*(char *)((int)puVar5 + 0xa1) == '\0') {
          uVar6 = (param_2 - puVar5[0x25]) - (uint)(param_1 < (uint)puVar5[0x24]);
          if ((int)uVar6 < (int)(uVar9 >> 0x1d)) goto LAB_4038ae0f;
          if ((uVar9 >> 0x1d == uVar6) && (param_1 - puVar5[0x24] < uVar9 << 3)) {
            uVar4 = 0;
            goto LAB_4038add3;
          }
          *(undefined1 *)((int)puVar5 + 0xa1) = 1;
          uVar6 = frame.local_34;
        }
        else {
LAB_4038ae49:
          uVar6 = frame.local_34;
        }
        goto LAB_4038adf2;
      }
      puVar5 = DAT_3fcd3bcc + 0x300;
      if (*(char *)(DAT_3fcd3bcc + 0x328) == '\0') goto LAB_4038ae1c;
      iVar3 = fw_leaf_4038c0e8_has_state(DAT_3fcd3bcc + 0xdc);
      puVar2 = DAT_3fcd3bcc;
      puVar5 = DAT_3fcd3bcc + 0x300;
      if (iVar3 != 0) goto LAB_4038ae1c;
      cVar1 = *(char *)((int)DAT_3fcd3bcc + 0xe);
      *(undefined1 *)((int)DAT_3fcd3bcc + 0xca1) = 0;
joined_r0x4038ae83:
      if (cVar1 != '\0') {
        frame.iStack_2c = frame.iStack_2c - (uint)(frame.uStack_30 < frame.local_34);
        frame.uStack_30 = frame.uStack_30 - frame.local_34;
      }
      if (*(char *)(puVar5 + 0x28) == '\0') goto LAB_4038ae49;
      if ((*(char *)*puVar2 == '\0') && (*(char *)((int)puVar2 + 0x989) == '\0')) {
        uVar7 = uVar9 + frame.uStack_30;
        iVar3 = frame.iStack_2c + (uint)(uVar7 < frame.uStack_30);
        goto LAB_4038adb3;
      }
LAB_4038adb9:
      uVar7 = param_1 + uVar9;
      iVar3 = param_2 + (uint)(uVar7 < param_1);
    }
    puVar5[0x27] = iVar3;
    puVar5[0x24] = param_1;
    puVar5[0x25] = param_2;
    puVar5[0x26] = uVar7;
    *(undefined1 *)(puVar5 + 0x28) = 0;
    uVar4 = 1;
  }
LAB_4038add3:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar4;
}

/* Native entry 0x4038aeb0. 0 conflicting call view(s).
 * SHA-256 5804d5c3c9a48015c0ba83cffe3918fc39c09aeb6cf7f8ab98bb2d1ef6d2d747 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038aeb0 FUN_4038aeb0 */

uint fw_sub_4038aeb0(uint param_1, undefined4 param_2, uint param_3, int param_4)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  if ((param_1 - 0xc < 4) || (param_1 < 4)) {
    uVar2 = 0xffff8000;
    uVar4 = 0x7fff;
    iVar3 = -1;
    uVar1 = 0xffff8000;
  }
  else if (param_1 - 6 < 6) {
    uVar2 = 0x80000000;
    uVar4 = 0x7fffffff;
    iVar3 = -1;
    uVar1 = 0x80000000;
  }
  else {
    uVar4 = 0xff;
    if (param_1 < 0x14) {
      uVar4 = 0xffff;
    }
    uVar2 = 0;
    iVar3 = 0;
    uVar1 = 0;
  }
  if ((iVar3 <= param_4) && ((iVar3 != param_4 || (uVar2 <= param_3)))) {
    if ((0 < param_4) || ((param_4 == 0 && (uVar4 < param_3)))) {
      return uVar4;
    }
    uVar1 = param_3;
  }
  return uVar1;
}

/* Native entry 0x4038af24. 0 conflicting call view(s).
 * SHA-256 81b180173e1e95eebf3f5a67263b86db896f185d33629237fb0ff3823ea9858f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038af24 FUN_4038af24 */

void fw_sub_4038af24(int param_1)
{
  byte bVar1;

  bVar1 = *(byte *)(param_1 + 0x448);
  if (((bVar1 & 1) != 0) &&
     (((*(uint *)(param_1 + 0x3d0) & *(uint *)(param_1 + 0x298) ^ *(uint *)(param_1 + 0x298)) &
      0x4000000) == 0)) {
    *(undefined2 *)(param_1 + 0x394) = *(undefined2 *)(param_1 + 0x412);
    *(undefined2 *)(param_1 + 0x396) = *(undefined2 *)(param_1 + 0x414);
    *(undefined2 *)(param_1 + 0x392) = *(undefined2 *)(param_1 + 0x410);
    *(byte *)(param_1 + 0x114) = *(byte *)(param_1 + 0x114) & 0xbf;
    bVar1 = bVar1 & 0xfe;
    *(byte *)(param_1 + 0x448) = bVar1;
  }
  if (((bVar1 & 2) != 0) &&
     (((*(uint *)(param_1 + 0x3d0) & *(uint *)(param_1 + 0x298) ^ *(uint *)(param_1 + 0x298)) &
      0x8000000) == 0)) {
    *(undefined2 *)(param_1 + 0x398) = *(undefined2 *)(param_1 + 0x416);
    *(undefined2 *)(param_1 + 0x39a) = *(undefined2 *)(param_1 + 0x418);
    *(undefined2 *)(param_1 + 0x39c) = *(undefined2 *)(param_1 + 0x41a);
    *(byte *)(param_1 + 0x114) = *(byte *)(param_1 + 0x114) & 0x7f;
    *(byte *)(param_1 + 0x448) = bVar1 & 0xfd;
  }
  return;
}

/* Native entry 0x4038afac. 0 conflicting call view(s).
 * SHA-256 79232a40ce06b294c0c654391e633e8428d3dab665d0c8e615b88e1ff125d85c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038afac FUN_4038afac */

void fw_sub_4038afac(int param_1, undefined4 param_2, uint param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_44[4];
      uint uStack_44;
      short *psStack_40;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  uint *puVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;

  uVar11 = (uint)*(byte *)(param_1 + 0x114);
  if (uVar11 != 0) {
    frame.uStack_44 = 0;
    frame.psStack_40 = (short *)(param_1 + 0x370);
    puVar7 = (ushort *)(param_1 + 0x70);
    puVar9 = (uint *)(param_1 + 0xf0);
    pbVar10 = &DAT_3c05715c;
    do {
      if ((uVar11 & 1U << ((byte)frame.uStack_44 & 0x1f)) != 0) {
        iVar4 = *(int *)(puVar7 + 0x22);
        uVar6 = *(uint *)(puVar7 + 0x20);
        if ((iVar4 < param_4) || ((param_4 == iVar4 && (uVar6 < param_3)))) {
          iVar4 = (param_4 - iVar4) - (uint)(param_3 < uVar6);
          uVar6 = param_3 - uVar6;
        }
        else {
          uVar6 = 0;
          iVar4 = 0;
        }
        uVar15 = *puVar9;
        uVar16 = *(uint *)(param_1 + 0x110) + uVar6;
        iVar14 = iVar4 + (uint)(uVar16 < *(uint *)(param_1 + 0x110));
        if ((-1 < iVar14) && ((iVar14 != 0 || (uVar15 <= uVar16)))) {
          uVar15 = 1;
          *(byte *)(param_1 + 0x114) =
               (byte)(1U << 0x20 - (0x20 - (frame.uStack_44 & 0x1f))) & (byte)uVar11 ^ (byte)uVar11;
          uVar6 = 1;
          iVar4 = 0;
        }
        uVar11 = (uint)*pbVar10;
        bVar1 = pbVar10[1];
        iVar8 = uVar11 * 8 + param_1;
        iVar14 = uVar11 * 4 + param_1;
        if (uVar11 < bVar1 + uVar11) {
          do {
            uVar16 = *(uint *)(iVar8 + 0x40);
            uVar12 = *(uint *)(iVar8 + 0x44);
            uVar13 = uVar12 - uVar16;
            iVar5 = __divdi3(uVar13 * uVar6,
                             ((((int)uVar12 >> 0x1f) - ((int)uVar16 >> 0x1f)) -
                             (uint)(uVar12 < uVar16)) * uVar6 + iVar4 * uVar13 +
                             (int)((ulonglong)uVar13 * (ulonglong)uVar6 >> 0x20),uVar15,0);
            *(uint *)(iVar14 + 0x10) = uVar16 + iVar5;
            iVar8 = iVar8 + 8;
            iVar14 = iVar14 + 4;
          } while (iVar8 != (bVar1 + uVar11) * 8 + param_1);
        }
        if (5 < frame.uStack_44) {
          uVar2 = *puVar7;
          uVar11 = (uint)puVar7[2] - (uint)uVar2;
          sVar3 = __divdi3(uVar11 * uVar6,
                           (iVar4 * uVar11 - ((uint)puVar7[2] < (uint)uVar2) * uVar6) +
                           (int)((ulonglong)uVar11 * (ulonglong)uVar6 >> 0x20),uVar15,0);
          *frame.psStack_40 = uVar2 + sVar3;
          uVar2 = puVar7[1];
          uVar11 = (uint)puVar7[3] - (uint)uVar2;
          sVar3 = __divdi3(uVar11 * uVar6,
                           (iVar4 * uVar11 - ((uint)puVar7[3] < (uint)uVar2) * uVar6) +
                           (int)((ulonglong)uVar11 * (ulonglong)uVar6 >> 0x20),uVar15,0);
          frame.psStack_40[1] = uVar2 + sVar3;
        }
      }
      frame.uStack_44 = frame.uStack_44 + 1;
      frame.psStack_40 = frame.psStack_40 + 3;
      uVar11 = (uint)*(byte *)(param_1 + 0x114);
      puVar7 = puVar7 + 4;
      pbVar10 = pbVar10 + 2;
      puVar9 = puVar9 + 1;
    } while ((frame.uStack_44 != 8) && (uVar11 != 0));
  }
  return;
}

/* Native entry 0x4038b14c. 0 conflicting call view(s).
 * SHA-256 e85c84ace98a4674e5c2150c6f63eadcc51d676a0eca59742a196763412b78a2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b14c FUN_4038b14c */

bool fw_sub_4038b14c(int param_1, int param_2)
{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  bVar1 = true;
  uVar4 = param_2 + 0x1aU & 0x20;
  uVar3 = 1U << 0x20 - (0x20 - (param_2 + 0x1aU & 0x1f));
  uVar2 = uVar3;
  if (uVar4 == 0) {
    uVar2 = 0;
  }
  if (uVar4 != 0) {
    uVar3 = 0;
  }
  if (((*(uint *)(param_1 + 0x298) | *(uint *)(param_1 + 0x2b8) |
       *(uint *)(param_1 + 0x2d0) ^ 0xffffffff) & uVar3) == 0 &&
      ((*(uint *)(param_1 + 0x29c) | *(uint *)(param_1 + 700) |
       *(uint *)(param_1 + 0x2d4) ^ 0xffffffff) & uVar2) == 0) {
    param_1 = (param_2 + 6U & 0xffff) * 2 + param_1;
    bVar1 = (*(byte *)(param_1 + 0x499) & *(byte *)(param_1 + 0x498)) == 3;
  }
  return bVar1;
}

/* Native entry 0x4038b1c0. 0 conflicting call view(s).
 * SHA-256 9031eb991eaae77ff983fe3c4fb4efad906e6d4f72b22ede47192cdae01447e9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b1c0 FUN_4038b1c0 */

void fw_sub_4038b1c0(int param_1, uint *param_2)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  bVar1 = *(byte *)((int)param_2 + 0x3e);
  uVar2 = param_2[0xe];
  uVar3 = param_2[1];
  uVar5 = *(uint *)(param_1 + 0x2c8) & *(uint *)(param_1 + 0x2d0);
  uVar4 = *(uint *)(param_1 + 0x2cc) & *(uint *)(param_1 + 0x2d4);
  *(uint *)(param_1 + 0x2d0) =
       ((uint)(byte)uVar2 << 0x1a | (uint)bVar1 << 0x1b | *param_2 & 0x3ffffff) &
       (((*(uint *)(param_1 + 0x2c0) | *(uint *)(param_1 + 0x308)) ^ 0xffffffff |
        *(uint *)(param_1 + 0x2d0)) ^ uVar5) ^ uVar5;
  *(uint *)(param_1 + 0x2d4) =
       ((byte)((byte)uVar2 >> 6 | bVar1 >> 5) | uVar3) &
       (((*(uint *)(param_1 + 0x2c4) | *(uint *)(param_1 + 0x30c)) ^ 0xffffffff |
        *(uint *)(param_1 + 0x2d4)) ^ uVar4) ^ uVar4;
  return;
}

/* Native entry 0x4038b23c. 0 conflicting call view(s).
 * SHA-256 a2486c1b8851c656a5d31cd229b01612b8492986d6ff6d901817d12bd14b4692 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b23c FUN_4038b23c */

uint fw_sub_4038b23c(int param_1, uint param_2, int param_3, uint param_4, uint param_5)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  if (param_3 < 1) {
    param_5 = param_5 & 2;
  }
  else {
    param_5 = param_5 & 1;
  }
  if (param_5 == 0) {
    iVar4 = param_3 >> 0x1f;
  }
  else {
    param_3 = 0;
    iVar4 = 0;
  }
  uVar2 = *(uint *)(param_2 * 4 + param_1 + 0x10);
  uVar1 = param_4 + param_3 + uVar2;
  iVar4 = ((int)param_4 >> 0x1f) + iVar4 + (uint)(param_4 + param_3 < param_4) +
          ((int)uVar2 >> 0x1f) + (uint)(uVar1 < uVar2);
  if (param_2 < 4) {
    uVar3 = 0xffff8000;
    uVar6 = 0x7fff;
    iVar5 = -1;
    uVar2 = 0xffff8000;
  }
  else if (param_2 - 6 < 6) {
    uVar3 = 0x80000000;
    uVar6 = 0x7fffffff;
    iVar5 = -1;
    uVar2 = 0x80000000;
  }
  else {
    uVar3 = 0;
    uVar6 = 0xffff;
    iVar5 = 0;
    uVar2 = 0;
  }
  if ((iVar5 <= iVar4) && ((iVar5 != iVar4 || (uVar3 <= uVar1)))) {
    if ((0 < iVar4) || ((iVar4 == 0 && (uVar6 < uVar1)))) {
      return uVar6;
    }
    uVar2 = uVar1;
  }
  return uVar2;
}

/* Native entry 0x4038b2b8. 1 conflicting call view(s).
 * SHA-256 1b29583d798eeba61c154d19ad382622a40ddcd8e410061d6e9224883490e9ca */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b2b8 FUN_4038b2b8 */

int fw_sub_4038b2b8(
    int param_1, uint param_2, int param_3, undefined4 param_4, uint param_5,
    int param_6)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;

  if ((*(uint *)(param_1 + 0x288) & 1U << ((byte)param_2 & 0x1f)) == 0) {
    return param_3;
  }
  if ((param_2 < 0xc) && (*(uint *)(param_1 + 0x4a8) != 0)) {
    iVar2 = (param_2 & 0xffff) * 8 + param_1;
    iVar4 = *(int *)(iVar2 + 0x44);
    if (iVar4 == 0) {
      uVar3 = (uint)(param_5 < *(uint *)(iVar2 + 0x148));
      uVar1 = param_6 - *(int *)(iVar2 + 0x14c);
      if ((0 < (int)(uVar1 - uVar3)) ||
         ((uVar1 == uVar3 && (*(uint *)(param_1 + 0x4a8) < param_5 - *(uint *)(iVar2 + 0x148)))))
      goto LAB_4038b2d0;
      iVar4 = *(int *)(param_2 * 4 + param_1 + 0x118);
    }
    if (param_3 == 0) goto LAB_4038b34d;
    if (iVar4 == 0 || param_3 == 0) goto LAB_4038b2d0;
    if ((bool)-((0 < param_3) + -1) == 0 < iVar4) {
      uVar1 = (uint)*(short *)(param_2 * 8 + param_1 + 0x1ae);
      bVar5 = uVar1 == 0;
    }
    else {
      uVar1 = (uint)*(short *)(param_2 * 8 + param_1 + 0x1ac);
      bVar5 = uVar1 == 0;
    }
  }
  else {
LAB_4038b2d0:
    if (param_3 == 0) goto LAB_4038b34d;
    bVar5 = false;
    uVar1 = 100;
  }
  iVar2 = (int)*(short *)((param_2 * 4 - (param_3 >> 0x1f)) * 2 + param_1 + 0x1a8);
  if (((iVar2 != 0) && (!bVar5)) && ((iVar2 != 100 || (uVar1 != 100)))) {
    uVar3 = iVar2 * param_3;
    iVar2 = (int)((ulonglong)((longlong)iVar2 * (longlong)param_3) >> 0x20) * uVar1 +
            ((int)uVar1 >> 0x1f) * uVar3 + (int)((ulonglong)uVar3 * (ulonglong)uVar1 >> 0x20);
    if (((iVar2 < 5000) && (-0x1389 < iVar2)) && ((iVar2 != -5000 || (uVar3 * uVar1 != 0)))) {
      __divdi3(uVar3 * uVar1,iVar2,10000,0);
    }
  }
LAB_4038b34d:
  iVar2 = fw_sub_4038aeb0__gh_args1(param_2);
  return iVar2;
}

/* Native entry 0x4038b3dc. 5 conflicting call view(s).
 * SHA-256 f8888862757be65dddc45edef2999bb004aca2991f6e329a803512d2ef1abe90 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b3dc FUN_4038b3dc */

/* WARNING: Removing unreachable block (ram,0x4038b771) */
/* WARNING: Removing unreachable block (ram,0x4038b783) */
/* WARNING: Removing unreachable block (ram,0x4038b82e) */
/* WARNING: Removing unreachable block (ram,0x4038b840) */

void fw_sub_4038b3dc(
    int param_1, int param_2, uint param_3, uint param_4, uint param_5, int param_6,
    uint *param_7)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xb0. */
  union {
    struct __attribute__((packed)) {
      short local_b0[4];
      short asStack_a8[12];
      uint auStack_90[8];
      uint uStack_70;
      uint uStack_6c;
      int aiStack_68[4];
      undefined1 uStack_58;
      byte pad_1_auStack_54[3];
      uint auStack_54[2];
      char acStack_4c[4];
      uint uStack_48;
      uint uStack_44;
      char cStack_40;
      byte pad_1_iStack_24[27];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  ushort uVar2;
  char *pcVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  short *psVar9;
  int iVar10;
  short *psVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;

  uVar5 = 0;
  memw();
  iVar10 = 0;
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  puVar16 = (uint *)(param_2 + 8);
  iVar21 = 5;
  puVar7 = param_7;
  while( true ) {
    uVar12 = *puVar16;
    if ((uVar12 != 0) &&
       (*(int *)(((int)(CONCAT44(iVar10,uVar12) >> 0x1f) + 0xc4) * 4 + param_1) != 0)) {
      uVar12 = 0;
    }
    *puVar7 = uVar12;
    iVar10 = iVar10 + 1;
    puVar16 = puVar16 + 1;
    puVar7 = puVar7 + 1;
    if (iVar21 == 0) break;
    iVar21 = iVar21 + -1;
  }
  uVar12 = *(uint *)(param_1 + 0x288);
  puVar7 = param_7;
  if ((uVar12 & 3) == 0) goto LAB_4038b469;
  iVar21 = 0;
  do {
    if (*(char *)(param_1 + 0x4ac) == '\x01') {
      psVar11 = frame.local_b0;
      iVar22 = 0x22;
      while( true ) {
        psVar11[0] = 0;
        psVar11[1] = 0;
        psVar11 = psVar11 + 2;
        if (iVar22 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) break;
        iVar22 = iVar22 + -1;
      }
      iVar18 = iVar21 * 8 + param_1;
      iVar13 = iVar21 * 4 + param_1;
      psVar9 = frame.local_b0;
      frame.uStack_58 = 1;
      iVar22 = 0;
      psVar11 = psVar9;
      do {
        uVar5 = uVar5 & 0xffffcfff;
        memcpy(frame.local_b0 + iVar22 * 4,(void *)(iVar18 + 0x1a8),8);
        iVar14 = 0;
        if ((*(uint *)(param_1 + 0x4a8) != 0) && (iVar14 = *(int *)(iVar18 + 0x44), iVar14 == 0)) {
          uVar20 = (uint)(param_5 < *(uint *)(iVar18 + 0x148));
          uVar12 = param_6 - *(int *)(iVar18 + 0x14c);
          if (((int)(uVar12 - uVar20) < 1) &&
             ((uVar12 != uVar20 ||
              (param_5 - *(uint *)(iVar18 + 0x148) <= *(uint *)(param_1 + 0x4a8))))) {
            iVar14 = *(int *)(iVar13 + 0x118);
          }
        }
        *(int *)(psVar9 + 0x24) = iVar14;
        iVar14 = frame.aiStack_68[0];
        frame.auStack_54[iVar22 * 3] = 0;
        frame.auStack_54[iVar22 * 3 + 1] = 0;
        pcVar3 = frame.acStack_4c + iVar22 * 0xc;
        pcVar3[0] = '\0';
        pcVar3[1] = '\0';
        pcVar3[2] = '\0';
        pcVar3[3] = '\0';
        iVar18 = iVar18 + 8;
        psVar11[0x2e] = 0x7fff;
        psVar11[0x2f] = 0;
        psVar9 = psVar9 + 2;
        psVar11[0x30] = -0x8000;
        psVar11[0x31] = -1;
        *(undefined1 *)(psVar11 + 0x32) = 1;
        psVar11 = psVar11 + 6;
        iVar13 = iVar13 + 4;
        bVar1 = iVar22 != 1;
        iVar22 = 1;
      } while (bVar1);
      uVar20 = frame.aiStack_68[0] * frame.aiStack_68[0] + frame.aiStack_68[1] * frame.aiStack_68[1];
      uVar12 = *puVar7;
      uVar19 = puVar7[1];
      iVar13 = (int)((ulonglong)((longlong)frame.aiStack_68[0] * (longlong)frame.aiStack_68[0]) >> 0x20) +
               (int)((ulonglong)((longlong)frame.aiStack_68[1] * (longlong)frame.aiStack_68[1]) >> 0x20) +
               (uint)(uVar20 < (uint)(frame.aiStack_68[1] * frame.aiStack_68[1]));
      lVar4 = (longlong)frame.aiStack_68[1];
      lVar25 = (longlong)frame.aiStack_68[1];
      uVar15 = frame.aiStack_68[0] * uVar12 + frame.aiStack_68[1] * uVar19;
      iVar22 = (int)((ulonglong)((longlong)frame.aiStack_68[0] * (longlong)(int)uVar12) >> 0x20) +
               (int)((ulonglong)((longlong)frame.aiStack_68[1] * (longlong)(int)uVar19) >> 0x20) +
               (uint)(uVar15 < frame.aiStack_68[1] * uVar19);
      if ((uVar20 != 0 || iVar13 != 0) && (uVar15 != 0 || iVar22 != 0)) {
        if ((iVar22 < 1) && ((iVar22 != 0 || (uVar15 == 0)))) {
          iVar18 = 3;
        }
        else {
          iVar18 = 2;
        }
        iVar17 = (int)frame.asStack_a8[iVar18];
        iVar18 = (int)frame.local_b0[iVar18];
        iVar18 = (uint)(iVar18 < iVar17) * iVar18 + (uint)(iVar18 >= iVar17) * iVar17;
        if (iVar18 != 100) {
          uVar6 = iVar18 - 100;
          iVar18 = uVar6 * uVar15 * 100;
          iVar22 = (((int)uVar6 >> 0x1f) * uVar15 + iVar22 * uVar6 +
                   (int)((ulonglong)uVar6 * (ulonglong)uVar15 >> 0x20)) * 100 +
                   (int)((ulonglong)(uVar6 * uVar15) * 100 >> 0x20);
          if (frame.acStack_4c[0] != '\0') {
            uVar5 = uVar5 & 0xffffcfff;
            lVar23 = __moddi3(iVar18,iVar22,uVar20,iVar13);
            lVar23 = lVar23 * iVar14;
            uVar5 = uVar5 & 0xffffcfff;
            lVar23 = __divdi3((int)lVar23,(int)((ulonglong)lVar23 >> 0x20),uVar20,iVar13);
            uVar5 = uVar5 & 0xffffcfff;
            lVar24 = __divdi3(iVar18,iVar22,uVar20,iVar13);
            lVar23 = lVar24 * iVar14 + lVar23;
            uVar15 = (int)lVar23 + frame.uStack_70;
            uVar5 = uVar5 & 0xffffcfff;
            lVar23 = __divdi3(uVar15,(int)((ulonglong)lVar23 >> 0x20) + ((int)frame.uStack_70 >> 0x1f) +
                                     (uint)(uVar15 < frame.uStack_70),10000,0);
            if (lVar23 != 0) {
              lVar23 = lVar23 + (int)uVar12;
              if ((int)frame.auStack_54[0] <= lVar23) {
                lVar23 = (longlong)(int)frame.auStack_54[0];
              }
              if (lVar23 < (int)frame.auStack_54[1]) {
                *puVar7 = frame.auStack_54[1];
              }
              else {
                *puVar7 = (uint)lVar23;
              }
            }
          }
          if (frame.cStack_40 != '\0') {
            uVar5 = uVar5 & 0xffffcfff;
            lVar23 = __moddi3(iVar18,iVar22,uVar20,iVar13);
            uVar5 = uVar5 & 0xffffcfff;
            lVar25 = __divdi3((int)(lVar23 * lVar25),(int)((ulonglong)(lVar23 * lVar25) >> 0x20),
                              uVar20,iVar13);
            uVar5 = uVar5 & 0xffffcfff;
            lVar23 = __divdi3(iVar18,iVar22,uVar20,iVar13);
            lVar25 = lVar23 * lVar4 + lVar25;
            uVar12 = (int)lVar25 + frame.uStack_6c;
            uVar5 = uVar5 & 0xffffcfff;
            lVar25 = __divdi3(uVar12,(int)((ulonglong)lVar25 >> 0x20) + ((int)frame.uStack_6c >> 0x1f) +
                                     (uint)(uVar12 < frame.uStack_6c),10000,0);
            if (lVar25 != 0) {
              lVar4 = (longlong)(int)frame.uStack_48;
              if (lVar25 + (int)uVar19 <= (longlong)(int)frame.uStack_48) {
                lVar4 = lVar25 + (int)uVar19;
              }
              uVar20 = (uint)lVar4;
              if (lVar4 < (int)frame.uStack_44) {
                uVar20 = frame.uStack_44;
              }
              uVar12 = *puVar7;
              puVar7[1] = uVar20;
              goto LAB_4038b847;
            }
          }
          uVar12 = *puVar7;
        }
      }
LAB_4038b847:
      if (uVar12 != 0) {
        iVar22 = (int)frame.local_b0[-((int)uVar12 >> 0x1f)];
        if (iVar22 == 0) {
          uVar20 = 0;
          iVar22 = 0;
LAB_4038b8bb:
          iVar13 = (int)frame.auStack_54[0] >> 0x1f;
          if (iVar22 < iVar13) {
LAB_4038b8ca:
            uVar12 = uVar20;
            iVar13 = iVar22;
          }
          else {
            uVar12 = frame.auStack_54[0];
            if ((iVar13 == iVar22) && (uVar20 < frame.auStack_54[0])) goto LAB_4038b8ca;
          }
          if ((iVar13 < (int)frame.auStack_54[1] >> 0x1f) ||
             (((int)frame.auStack_54[1] >> 0x1f == iVar13 && (uVar12 < frame.auStack_54[1])))) {
            uVar12 = frame.auStack_54[1];
          }
        }
        else if (iVar22 != 100) {
          uVar20 = frame.auStack_90[-((int)uVar12 >> 0x1f)];
          uVar15 = iVar22 * uVar12 * 100 + uVar20;
          iVar22 = (int)((ulonglong)((longlong)iVar22 * (longlong)(int)uVar12) >> 0x20) * 100 +
                   (int)((ulonglong)(iVar22 * uVar12) * 100 >> 0x20) + ((int)uVar20 >> 0x1f) +
                   (uint)(uVar15 < uVar20);
          uVar20 = 0x7fffffff;
          if (iVar22 < 5000) {
            if ((iVar22 < -5000) || ((iVar22 == -5000 && (uVar15 == 0)))) {
              uVar20 = 0x80000001;
            }
            else {
              uVar5 = uVar5 & 0xffffcfff;
              uVar20 = __divdi3(uVar15,iVar22,10000,0);
            }
          }
          if (uVar12 != uVar20) {
            iVar22 = (int)uVar20 >> 0x1f;
            goto LAB_4038b8bb;
          }
        }
      }
      uVar20 = puVar7[1];
      *puVar7 = uVar12;
      if (uVar20 != 0) {
        iVar22 = (int)frame.asStack_a8[-((int)uVar20 >> 0x1f)];
        if (iVar22 == 0) {
          uVar12 = 0;
          iVar22 = 0;
LAB_4038b952:
          iVar13 = (int)frame.uStack_48 >> 0x1f;
          if (iVar22 < iVar13) {
LAB_4038b961:
            uVar20 = uVar12;
            iVar13 = iVar22;
          }
          else {
            uVar20 = frame.uStack_48;
            if ((iVar13 == iVar22) && (uVar12 < frame.uStack_48)) goto LAB_4038b961;
          }
          if ((iVar13 < (int)frame.uStack_44 >> 0x1f) ||
             (((int)frame.uStack_44 >> 0x1f == iVar13 && (uVar20 < frame.uStack_44)))) {
            uVar20 = frame.uStack_44;
          }
        }
        else if (iVar22 != 100) {
          uVar12 = frame.auStack_90[2 - ((int)uVar20 >> 0x1f)];
          uVar15 = iVar22 * uVar20 * 100 + uVar12;
          iVar22 = (int)((ulonglong)((longlong)iVar22 * (longlong)(int)uVar20) >> 0x20) * 100 +
                   (int)((ulonglong)(iVar22 * uVar20) * 100 >> 0x20) + ((int)uVar12 >> 0x1f) +
                   (uint)(uVar15 < uVar12);
          uVar12 = 0x7fffffff;
          if (iVar22 < 5000) {
            if ((iVar22 < -5000) || ((iVar22 == -5000 && (uVar15 == 0)))) {
              uVar12 = 0x80000001;
            }
            else {
              uVar5 = uVar5 & 0xffffcfff;
              uVar12 = __divdi3(uVar15,iVar22,10000,0);
            }
          }
          if (uVar20 != uVar12) {
            iVar22 = (int)uVar12 >> 0x1f;
            goto LAB_4038b952;
          }
        }
      }
      puVar7[1] = uVar20;
    }
    else {
      uVar5 = uVar5 & 0xffffcfff;
      uVar12 = fw_sub_4038b2b8__gh_args3(param_1,iVar21,*puVar7);
      *puVar7 = uVar12;
      uVar5 = uVar5 & 0xffffcfff;
      uVar12 = fw_sub_4038b2b8__gh_args3(param_1,iVar21 + 1,puVar7[1]);
      puVar7[1] = uVar12;
    }
    if (iVar21 == 2) break;
    uVar12 = *(uint *)(param_1 + 0x288);
LAB_4038b469:
    puVar7 = puVar7 + 2;
    iVar21 = 2;
  } while ((uVar12 >> 2 & 3) != 0);
  uVar5 = fw_sub_4038b2b8__gh_args3(param_1,4,param_7[4]);
  param_7[4] = uVar5;
  uVar5 = fw_sub_4038b2b8__gh_args3(param_1,5,param_7[5]);
  param_7[5] = uVar5;
  puVar7 = param_7 + 6;
  piVar8 = (int *)(param_2 + 0x20);
  do {
    iVar21 = *piVar8;
    if ((iVar21 != 0) &&
       (*(int *)(((int)(CONCAT44(iVar10,iVar21) >> 0x1f) + 0xc4) * 4 + param_1) != 0)) {
      iVar21 = 0;
    }
    uVar5 = fw_sub_4038b2b8__gh_args3(param_1,iVar10,iVar21);
    *puVar7 = uVar5;
    iVar10 = iVar10 + 1;
    piVar8 = piVar8 + 1;
    puVar7 = puVar7 + 1;
  } while (iVar10 != 0xc);
  param_7 = param_7 + 0xc;
  uVar12 = 0;
  uVar5 = 0xc;
  do {
    uVar20 = (uVar5 >> 1) + 0x14;
    uVar15 = uVar20 & 0x20;
    uVar20 = 1U << 0x20 - (0x20 - (uVar20 & 0x1f));
    if (uVar15 == 0) {
      uVar19 = uVar20;
      uVar20 = uVar12;
    }
    else {
      uVar19 = uVar12;
    }
    uVar6 = uVar12;
    if ((uVar19 & param_3) != 0 || (uVar20 & param_4) != 0) {
      iVar10 = ((uVar5 >> 1) - 6) * 6 + param_2;
      if ((uVar5 & 1) == 0) {
        uVar2 = *(ushort *)(iVar10 + 0x3a);
      }
      else {
        uVar2 = *(ushort *)(iVar10 + 0x3c);
      }
      iVar10 = uVar2 - 0x8000;
      if ((iVar10 != 0) &&
         (*(int *)((int)(CONCAT44(uVar5,iVar10) >> 0x1f) * 4 + param_1 + 0x310) != 0)) {
        iVar10 = 0;
      }
      uVar6 = fw_sub_4038b2b8(param_1,uVar5,iVar10,uVar15,param_5,param_6);
    }
    *param_7 = uVar6;
    uVar5 = uVar5 + 1;
    param_7 = param_7 + 1;
  } while (uVar5 != 0x10);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4038b9d8. 2 conflicting call view(s).
 * SHA-256 5416646501939c5b957306d21bc8649e098e0034186a141fc7651412f492676c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b9d8 FUN_4038b9d8 */

void fw_sub_4038b9d8(int param_1)
{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;

  uVar4 = *(byte *)(param_1 + 0x4ad) + 1;
  uVar1 = *(ushort *)(param_1 + (uint)*(byte *)(param_1 + 0x4ad) * 2 + 0x4b0);
  uVar2 = 1U << 0x20 - (0x20 - (uVar1 & 0x1f));
  *(char *)(param_1 + 0x4ad) = (char)uVar4 + (char)(uVar4 / 0xa0) * '`';
  *(char *)(param_1 + 0x4ae) = *(char *)(param_1 + 0x4ae) + -1;
  uVar4 = uVar2;
  if ((uVar1 & 0x20) == 0) {
    uVar4 = 0;
  }
  if ((uVar1 & 0x20) != 0) {
    uVar2 = 0;
  }
  if ((uVar1 & 0x200) != 0) {
    uVar7 = *(uint *)(param_1 + 0x2b8);
    uVar5 = *(uint *)(param_1 + 700);
    if ((uVar1 >> 6 & 3) == 1) {
      uVar7 = uVar2 | uVar7;
      uVar5 = uVar4 | uVar5;
    }
    else {
      uVar7 = uVar2 & uVar7 ^ uVar7;
      uVar5 = uVar4 & uVar5 ^ uVar5;
    }
    *(uint *)(param_1 + 0x2b8) = uVar7;
    *(uint *)(param_1 + 700) = uVar5;
    *(char *)(param_1 + 0x4af) = *(char *)(param_1 + 0x4af) + -1;
    return;
  }
  uVar6 = uVar1 >> 6 & 3;
  uVar8 = *(uint *)(param_1 + 0x2a0);
  uVar5 = *(uint *)(param_1 + 0x2a4);
  uVar3 = uVar2 ^ 0xffffffff;
  uVar7 = uVar4 ^ 0xffffffff;
  if (uVar6 == 1) {
    *(uint *)(param_1 + 0x298) = uVar2 | *(uint *)(param_1 + 0x298);
    *(uint *)(param_1 + 0x29c) = uVar4 | *(uint *)(param_1 + 0x29c);
    *(uint *)(param_1 + 0x2a0) = uVar3 & uVar8;
    *(uint *)(param_1 + 0x2a4) = uVar7 & uVar5;
    if ((uVar1 & 0x100) != 0) goto LAB_4038ba91;
    uVar2 = *(uint *)(param_1 + 0x3d0) | uVar2;
    uVar4 = *(uint *)(param_1 + 0x3d4) | uVar4;
  }
  else {
    *(uint *)(param_1 + 0x298) = *(uint *)(param_1 + 0x298) & uVar3;
    *(uint *)(param_1 + 0x29c) = *(uint *)(param_1 + 0x29c) & uVar7;
    if (uVar6 == 2) {
      *(uint *)(param_1 + 0x2a0) = uVar2 | uVar8;
      *(uint *)(param_1 + 0x2a4) = uVar4 | uVar5;
      if ((uVar1 & 0x100) != 0) {
LAB_4038ba91:
        fw_sub_4038af24__gh_args0();
        return;
      }
      *(uint *)(param_1 + 0x3d0) = *(uint *)(param_1 + 0x3d0) & uVar3;
      *(uint *)(param_1 + 0x3d4) = *(uint *)(param_1 + 0x3d4) & uVar7;
      uVar3 = *(uint *)(param_1 + 0x3d8) | uVar2;
      uVar7 = *(uint *)(param_1 + 0x3dc) | uVar4;
      goto LAB_4038baed;
    }
    *(uint *)(param_1 + 0x2a0) = uVar3 & uVar8;
    *(uint *)(param_1 + 0x2a4) = uVar7 & uVar5;
    if ((uVar1 & 0x100) != 0) goto LAB_4038ba91;
    uVar2 = *(uint *)(param_1 + 0x3d0) & uVar3;
    uVar4 = *(uint *)(param_1 + 0x3d4) & uVar7;
  }
  *(uint *)(param_1 + 0x3d0) = uVar2;
  *(uint *)(param_1 + 0x3d4) = uVar4;
  uVar3 = *(uint *)(param_1 + 0x3d8) & uVar3;
  uVar7 = *(uint *)(param_1 + 0x3dc) & uVar7;
LAB_4038baed:
  *(uint *)(param_1 + 0x3d8) = uVar3;
  *(uint *)(param_1 + 0x3dc) = uVar7;
  fw_sub_4038af24__gh_args0();
  return;
}

/* Native entry 0x4038bb24. 0 conflicting call view(s).
 * SHA-256 76252b37da4cc0cc29eb0ff16abdaae001ed1836f54be6d92e45c2cd4312edc3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038bb24 FUN_4038bb24 */

uint fw_sub_4038bb24(int param_1, int param_2, uint param_3)
{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;

  pbVar2 = &DAT_3c057144;
  uVar3 = 0;
  uVar4 = 0;
  do {
    if ((param_3 & 0xffff & 1U << ((byte)uVar3 & 0x1f)) != 0) {
      iVar1 = memcmp((void *)(param_1 + (uint)*pbVar2),(void *)(param_2 + (uint)*pbVar2),
                     (uint)pbVar2[1]);
      if (iVar1 != 0) {
        uVar4 = uVar4 | 1U << 0x20 - (0x20 - (uVar3 & 0x1f)) & 0xffff;
      }
    }
    uVar3 = uVar3 + 1;
    pbVar2 = pbVar2 + 2;
  } while (uVar3 != 0xc);
  return uVar4;
}

/* Native entry 0x4038bb68. 0 conflicting call view(s).
 * SHA-256 11b08cf0383cc53a13144cb436ac86a5ea02c12e28c1c2a7970ed2280fdc2665 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038bb68 FUN_4038bb68 */

ushort fw_sub_4038bb68(int param_1, int param_2, ushort param_3)
{
  ushort uVar1;

  uVar1 = fw_sub_4038bb24(param_1,param_2,param_3);
  return uVar1 | param_3 & (*(ushort *)(param_1 + 0x28) ^ *(ushort *)(param_2 + 0x28));
}

/* Native entry 0x4038bb8c. 0 conflicting call view(s).
 * SHA-256 e2ae0a2a0324185cbdd893fb6688c1dccc0b6d1921657a0e2e2033bf99686eb1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038bb8c FUN_4038bb8c */

undefined4 fw_sub_4038bb8c(int param_1, uint *param_2)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;

  uVar2 = *(uint *)(param_1 + 0x308) &
          ((uint)(byte)param_2[0xe] << 0x1a | (uint)*(byte *)((int)param_2 + 0x3e) << 0x1b |
          *param_2 & 0x3ffffff);
  uVar4 = *(uint *)(param_1 + 0x30c) &
          ((uint)(byte)((byte)param_2[0xe] >> 6 | *(byte *)((int)param_2 + 0x3e) >> 5) | param_2[1])
  ;
  *(uint *)(param_1 + 0x308) = uVar2;
  *(uint *)(param_1 + 0x30c) = uVar4;
  puVar9 = param_2 + 2;
  uVar5 = 0;
  iVar3 = param_1;
  do {
    uVar12 = uVar5;
    iVar8 = iVar3 + 8;
    do {
      uVar5 = *(uint *)(iVar3 + 0x310);
      if (uVar5 != 0) {
        iVar11 = iVar3;
        if (uVar12 < 6) {
LAB_4038bc32:
          uVar7 = *puVar9;
          iVar3 = iVar11;
LAB_4038bc34:
          iVar11 = (int)uVar7 >> 0x1f;
          if ((int)uVar5 < 0) {
            iVar11 = -iVar11;
            if (uVar7 != 0) {
              iVar11 = iVar11 + -1;
            }
            uVar7 = -uVar7;
          }
          if ((int)uVar5 < 1) {
            uVar5 = -uVar5;
          }
          iVar6 = (int)((ulonglong)uVar5 * 0xf >> 0x20);
          iVar11 = (int)(CONCAT44(iVar11,uVar7) >> 0x1c);
          if ((iVar11 < iVar6) || ((iVar6 == iVar11 && (uVar7 << 4 < uVar5 * 0xf)))) {
            *(undefined4 *)(iVar3 + 0x310) = 0;
          }
        }
        else {
          do {
            iVar6 = (uVar12 >> 1) - 6;
            if (uVar12 < 0xc) goto LAB_4038bc32;
            if (*(char *)((int)param_2 + iVar6 * 6 + 0x38) != '\0') {
              iVar3 = iVar11;
              if ((uVar12 & 1) == 0) {
                uVar7 = *(ushort *)((int)param_2 + iVar6 * 6 + 0x3a) - 0x8000;
              }
              else {
                uVar7 = *(ushort *)((int)param_2 + iVar6 * 6 + 0x3c) - 0x8000;
              }
              goto LAB_4038bc34;
            }
            *(undefined4 *)(iVar11 + 0x310) = 0;
            iVar3 = iVar11 + 4;
            if (iVar8 == iVar3) goto LAB_4038bc0a;
            uVar5 = *(uint *)(iVar11 + 0x314);
            iVar11 = iVar3;
          } while (uVar5 != 0);
        }
      }
      iVar3 = iVar3 + 4;
    } while (iVar8 != iVar3);
LAB_4038bc0a:
    puVar9 = puVar9 + 1;
    uVar5 = uVar12 + 1;
    iVar3 = iVar8;
    if (uVar12 + 1 == 0x10) {
      if (uVar2 != 0 || uVar4 != 0) {
        return 1;
      }
      piVar10 = (int *)(param_1 + 0x310);
      while( true ) {
        if (*piVar10 != 0) {
          return 1;
        }
        piVar1 = piVar10 + 1;
        piVar10 = piVar10 + 2;
        if (*piVar1 != 0) break;
        if (uVar12 == 0) {
          return 0;
        }
        uVar12 = uVar12 - 1;
      }
      return 1;
    }
  } while( true );
}

/* Native entry 0x4038bc84. 0 conflicting call view(s).
 * SHA-256 f3896ccb5ab59e2fb4d04a0b595ccf08304fc90b6a80ffdb9e77a60f648d3220 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038bc84 FUN_4038bc84 */

char fw_sub_4038bc84(int param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  cVar2 = '\x01';
  if ((((((*(int *)(param_1 + 0x298) != 0 || *(int *)(param_1 + 0x29c) != 0) ||
         (*(int *)(param_1 + 0x2a0) != 0 || *(int *)(param_1 + 0x2a4) != 0)) ||
        (*(int *)(param_1 + 0x2b8) != 0 || *(int *)(param_1 + 700) != 0)) ||
       ((*(int *)(param_1 + 0x2c0) != 0 || *(int *)(param_1 + 0x2c4) != 0 ||
        (*(int *)(param_1 + 0x2c8) != 0 || *(int *)(param_1 + 0x2cc) != 0)))) ||
      ((*(char *)(param_1 + 0x456) != '\0' ||
       ((cVar2 = *(char *)(param_1 + 8), cVar2 != '\0' ||
        (cVar2 = '\x01', *(char *)(param_1 + 0x4ae) != '\0')))))) ||
     ((*(int *)(param_1 + 0x2d8) != 0 || *(int *)(param_1 + 0x2dc) != 0 ||
      ((*(int *)(param_1 + 0x2e0) != 0 || *(int *)(param_1 + 0x2e4) != 0 ||
       (*(char *)(param_1 + 0x114) != '\0')))))) {
    return cVar2;
  }
  piVar3 = (int *)(param_1 + 0x10);
  iVar5 = 0xb;
  while( true ) {
    iVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    if (iVar4 != 0) {
      return true;
    }
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  if (*(int *)(param_1 + 0x308) != 0 || *(int *)(param_1 + 0x30c) != 0) {
    return true;
  }
  piVar3 = (int *)(param_1 + 0x310);
  iVar5 = 0xf;
  while ((*piVar3 == 0 && (piVar1 = piVar3 + 1, piVar3 = piVar3 + 2, *piVar1 == 0))) {
    if (iVar5 == 0) {
      return (*(uint *)(param_1 + 0x288) & 0xffff) != 0;
    }
    iVar5 = iVar5 + -1;
  }
  return true;
}

/* Native entry 0x4038bd44. 1 conflicting call view(s).
 * SHA-256 5cc29244b5e59517ad5c39ab975a25228647e2955993560bbcc916feb8f94b68 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038bd44 FUN_4038bd44 */

int fw_sub_4038bd44(
    int param_1, uint param_2, int *param_3, uint *param_4, int param_5, int param_6,
    uint param_7, int param_8)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xa8. */
  union {
    struct __attribute__((packed)) {
      int iStack_a8;
      uint uStack_a4;
      int iStack_a0;
      byte pad_1_aiStack_64[56];
      int aiStack_64[16];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined8 uVar15;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar14 = (param_2 & 0xff) - 3;
  if (uVar14 < 8) {
    iVar2 = fw_sub_4038bc84(param_1);
    if (iVar2 == 0) {
      fw_sub_4038b1c0(param_1,param_5);
      memcpy((void *)(param_1 + 0x44a),(void *)(param_5 + 0x38),0xc);
      *(undefined1 *)(param_1 + 0x457) = 0;
    }
    uVar8 = param_4[1];
    uVar10 = param_8 - (uint)(param_7 < uVar8);
    uVar6 = *param_4;
    uVar11 = param_4[3];
    uVar7 = param_4[2];
    if (((int)uVar11 < (int)uVar10) || ((uVar10 == uVar11 && (uVar7 < param_7 - uVar8)))) {
      uVar7 = param_7 - uVar8;
      uVar11 = uVar10;
    }
    *(uint *)(param_1 + 0x110) = uVar8 >> 2;
    if (5 < uVar14) {
      frame.iStack_a8 = fw_sub_420167dc(param_1,(param_2 & 0xff) - 9,param_3,uVar6,uVar7,uVar11,param_7,
                               param_8,0);
      goto LAB_4038bd70;
    }
    if ((byte)(&DAT_3c05715d)[uVar14 * 2] != 0) {
      uVar10 = (uint)(byte)(&DAT_3c05715c)[uVar14 * 2];
      frame.iStack_a0 = uVar10 * 8 + param_1;
      iVar12 = uVar10 * 4 + param_1;
      frame.iStack_a8 = 0;
      uVar5 = uVar10 + (byte)(&DAT_3c05715d)[uVar14 * 2];
      bVar1 = false;
      iVar2 = iVar12;
      uVar8 = uVar10;
      iVar4 = frame.iStack_a0;
      do {
        iVar3 = fw_leaf_420288c8_read_indexed_flag(param_1,uVar8);
        if (iVar3 != 0) {
          iVar13 = *param_3;
          if (uVar8 < 6) {
            iVar13 = (uint)(iVar13 < 0xffff) * iVar13 + (uint)(iVar13 >= 0xffff) * 0xffff;
            iVar13 = (uint)(iVar13 < -0xffff) * -0xffff + (uint)(iVar13 >= -0xffff) * iVar13;
          }
          *(int *)(iVar2 + 0x3e0) = iVar13;
          bVar1 = (bool)(bVar1 | *(int *)(iVar4 + 0x44) != iVar13);
          frame.iStack_a8 = iVar3;
        }
        uVar8 = uVar8 + 1;
        iVar2 = iVar2 + 4;
        iVar4 = iVar4 + 8;
        param_3 = param_3 + 1;
      } while (uVar8 != uVar5);
      if (frame.iStack_a8 != 0) {
        if (bVar1) {
          bVar9 = *(byte *)(param_1 + 0x114);
          if (uVar6 == 0) goto LAB_4038be83;
          frame.uStack_a4 = uVar6 + uVar7;
          bVar9 = bVar9 | (byte)(1U << 0x20 - (0x20 - (uVar14 & 0x1f)));
          iVar2 = uVar11 + (frame.uStack_a4 < uVar6);
          if ((iVar2 < param_8) || ((param_8 == iVar2 && (frame.uStack_a4 < param_7)))) {
            frame.uStack_a4 = param_7;
            iVar2 = param_8;
          }
          uVar8 = uVar6;
        }
        else {
          if ((uVar6 != 0) ||
             (bVar9 = *(byte *)(param_1 + 0x114), ((uint)bVar9 & 1U << ((byte)uVar14 & 0x1f)) == 0))
          goto LAB_4038bd6c;
LAB_4038be83:
          bVar9 = bVar9 & (byte)(0xfffffffefffffffe >> 0x20 - (uVar14 & 0x1f));
          frame.uStack_a4 = param_7;
          iVar2 = param_8;
          uVar8 = 0;
        }
        *(byte *)(param_1 + 0x114) = bVar9;
        iVar4 = uVar14 * 8 + param_1;
        *(uint *)(iVar4 + 0xb0) = uVar7;
        *(uint *)(iVar4 + 0xb4) = uVar11;
        *(uint *)(uVar14 * 4 + param_1 + 0xf0) = uVar8;
        iVar4 = iVar12;
        iVar3 = frame.iStack_a0;
        uVar14 = uVar10;
        do {
          while (iVar13 = fw_leaf_420288c8_read_indexed_flag(param_1,uVar14), iVar13 != 0) {
            iVar13 = *(int *)(iVar4 + 0x3e0);
            if (iVar13 == 0) {
              if (*(int *)(iVar3 + 0x44) != 0) {
                *(uint *)(iVar3 + 0x148) = frame.uStack_a4;
                *(int *)(iVar3 + 0x14c) = iVar2;
              }
            }
            else {
              *(int *)(iVar4 + 0x118) = iVar13;
            }
            *(int *)(iVar3 + 0x40) = iVar13;
            *(int *)(iVar3 + 0x44) = iVar13;
            *(int *)(iVar4 + 0x10) = iVar13;
            uVar14 = uVar14 + 1;
            iVar3 = iVar3 + 8;
            iVar4 = iVar4 + 4;
            if (uVar5 <= uVar14) goto LAB_4038bee8;
          }
          uVar14 = uVar14 + 1;
          iVar3 = iVar3 + 8;
          iVar4 = iVar4 + 4;
        } while (uVar14 < uVar5);
LAB_4038bee8:
        if (uVar6 != 0) {
          uVar15 = fw_sub_4038b1c0__gh_args2_r64(param_1,param_5);
          fw_sub_4038b3dc(param_1,param_5,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20),param_7,param_8,
                       frame.aiStack_64);
          param_6 = param_6 + uVar10 * 4;
          do {
            uVar15 = fw_leaf_420288c8_read_indexed_flag(param_1,uVar10);
            if ((int)uVar15 != 0) {
              iVar2 = frame.aiStack_64[uVar10 & 0xffff];
              bVar9 = *(byte *)(param_1 + uVar10 + 0x498);
              if (iVar2 < 1) {
                if ((bVar9 & 2) != 0) goto LAB_4038bf4e;
LAB_4038c048:
                iVar4 = iVar2 >> 0x1f;
              }
              else {
                if ((bVar9 & 1) == 0) goto LAB_4038c048;
LAB_4038bf4e:
                iVar2 = 0;
                iVar4 = 0;
              }
              uVar14 = *(uint *)(iVar12 + 0x458);
              uVar14 = fw_sub_4038aeb0(uVar10,(int)((ulonglong)uVar15 >> 0x20),uVar14 + iVar2,
                                    ((int)uVar14 >> 0x1f) + iVar4 + (uint)(uVar14 + iVar2 < uVar14))
              ;
              if (uVar10 < 6) {
                uVar7 = *(uint *)(param_6 + 8);
                uVar11 = ((int)uVar7 >> 0x1f) - ((int)uVar14 >> 0x1f);
                iVar4 = uVar11 - (uVar7 < uVar14);
                iVar2 = uVar7 - uVar14;
                if (iVar4 < 1) {
                  if (uVar11 == uVar7 < uVar14) {
                    if (iVar2 < 0) goto LAB_4038bf8a;
                  }
                  else if ((iVar4 < -1) || ((iVar4 == -1 && (-1 < iVar2)))) {
                    iVar2 = -0xffff;
                    goto LAB_4038bf8d;
                  }
                  iVar2 = (uint)(iVar2 < 0xffff) * iVar2 + (uint)(iVar2 >= 0xffff) * 0xffff;
                  iVar2 = (uint)(iVar2 < -0xffff) * -0xffff + (uint)(iVar2 >= -0xffff) * iVar2;
                }
                else {
LAB_4038bf8a:
                  iVar2 = 0xffff;
                }
              }
              else {
                uVar11 = *(uint *)(param_6 + 8);
                uVar7 = ((int)uVar11 >> 0x1f) - ((int)uVar14 >> 0x1f);
                iVar4 = uVar7 - (uVar11 < uVar14);
                iVar3 = uVar11 - uVar14;
                iVar2 = 0x7fffffff;
                if (iVar4 < 1) {
                  if (uVar7 == uVar11 < uVar14) {
                    iVar2 = 0x7fffffff;
                    if (-1 < iVar3) {
LAB_4038c03b:
                      iVar2 = iVar3;
                    }
                  }
                  else {
                    if ((-2 < iVar4) && ((iVar4 != -1 || (iVar3 < 0)))) goto LAB_4038c03b;
                    iVar2 = -0x80000000;
                  }
                }
              }
LAB_4038bf8d:
              *(int *)(iVar12 + 0x10) = iVar2;
              *(int *)(frame.iStack_a0 + 0x40) = iVar2;
            }
            uVar10 = uVar10 + 1;
            frame.iStack_a0 = frame.iStack_a0 + 8;
            iVar12 = iVar12 + 4;
            param_6 = param_6 + 4;
          } while (uVar10 < uVar5);
        }
        goto LAB_4038bd70;
      }
    }
  }
LAB_4038bd6c:
  frame.iStack_a8 = 0;
LAB_4038bd70:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return frame.iStack_a8;
}

/* Native entry 0x4038c090. 0 conflicting call view(s).
 * SHA-256 f4339b4e55ffb22f445e3e517c0a92f7eed090fc0dbec8f57484153d19631308 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c090 FUN_4038c090 */

uint fw_sub_4038c090(int param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = (uint)(ushort)(*(ushort *)(param_1 + 0x39e) | *(ushort *)(param_1 + 0x390) |
                        *(ushort *)(param_1 + 10));
  uVar3 = *(uint *)(param_1 + 0x288) >> 0x10;
  while (uVar3 != 0) {
    uVar2 = -(LZCOUNT(-uVar3 & uVar3) + -0x1f);
    uVar3 = uVar3 & uVar3 - 1;
    if (*(short *)((uVar2 + 0x44) * 8 + param_1 + 8) != 100) {
      uVar1 = uVar1 | 1U << 0x20 - (0x20 - (uVar2 & 0x1f)) & 0xffff;
    }
  }
  return uVar1;
}

/* Native entry 0x4038c0e8. 0 conflicting call view(s).
 * SHA-256 452242381205523fa99f3996d3fce0c59e132a1ab52f16960fda6f9a386a76c7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c0e8 FUN_4038c0e8 */

bool fw_leaf_4038c0e8_has_state(int param_1)
{
  if ((*(char *)(param_1 + 0x4ae) == '\0') &&
     (*(int *)(param_1 + 0x2d8) == 0 && *(int *)(param_1 + 0x2dc) == 0)) {
    return *(int *)(param_1 + 0x2e0) != 0 || *(int *)(param_1 + 0x2e4) != 0;
  }
  return true;
}

/* Native entry 0x4038c114. 0 conflicting call view(s).
 * SHA-256 c6253b7e16ad069d912f70f6ca93c514e2fdf57ad5f2926ad6bf6db9d8cae261 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038c114 FUN_4038c114 */

bool fw_sub_4038c114(int param_1, uint *param_2)
{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = *(uint *)(param_1 + 0x2d8) | *(uint *)(param_1 + 0x2e0);
  uVar3 = *(uint *)(param_1 + 0x2dc) | *(uint *)(param_1 + 0x2e4);
  if (*(char *)(param_1 + 0x4ae) != '\0') {
    uVar1 = *(ushort *)(param_1 + (uint)*(byte *)(param_1 + 0x4ad) * 2 + 0x4b0);
    uVar2 = 1U << 0x20 - (0x20 - (uVar1 & 0x1f));
    uVar5 = uVar2;
    if ((uVar1 & 0x20) == 0) {
      uVar5 = 0;
    }
    if ((uVar1 & 0x20) != 0) {
      uVar2 = 0;
    }
    uVar4 = uVar4 | uVar2;
    uVar3 = uVar3 | uVar5;
  }
  return ((*param_2 & 0x3ffffff | (uint)*(byte *)((int)param_2 + 10) << 0x1a) & uVar4) != 0 ||
         ((param_2[1] | (uint)(*(byte *)((int)param_2 + 10) >> 6)) & uVar3) != 0;
}

