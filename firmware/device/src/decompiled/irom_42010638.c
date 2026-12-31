/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42010638. 0 conflicting call view(s).
 * SHA-256 5d56a6fbeb370b627209a571aa67582403d21ac261fb331230141d60b004a3ce */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010638 FUN_42010638 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42010638(int param_1, undefined4 *param_2, uint param_3, uint param_4, char param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      uint uStack_70;
      uint uStack_6c;
      byte pad_1_auStack_64[4];
      undefined1 auStack_64[64];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte *__src;
  uint uVar4;
  ulonglong uVar5;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar5 = fw_sub_4200fdb4(param_1,param_2,&frame.uStack_70);
  uVar2 = (uint)(uVar5 >> 0x20);
  uVar1 = (uint)uVar5;
  if (param_5 == '\0') {
    if (((frame.uStack_70 ^ param_3) & uVar1) != 0 || ((frame.uStack_6c ^ param_4) & uVar2) != 0) {
      __src = (byte *)*param_2;
      if (*(char *)((int)param_2 + 10) == '\0') {
        memset(frame.auStack_64 + 1,0,0x3f);
        frame.auStack_64[0] = *(undefined1 *)((int)param_2 + 9);
        uVar4 = (uint)*(ushort *)((int)param_2 + 6);
        uVar3 = 0x40;
        if (*(ushort *)(param_2 + 1) + uVar4 < 0x40) {
          uVar3 = *(ushort *)(param_2 + 1) + uVar4 & 0xffff;
        }
        memcpy(frame.auStack_64 + uVar4,__src,uVar3 - uVar4);
        fw_sub_42013930(param_1,*(undefined1 *)(param_2 + 2),frame.auStack_64,uVar3,uVar1,uVar2,param_3,
                     param_4);
        memcpy((void *)*param_2,frame.auStack_64 + *(ushort *)((int)param_2 + 6),
               uVar3 - *(ushort *)((int)param_2 + 6));
      }
      else {
        *__src = (byte)(uVar5 >> 1) & *__src ^ *__src |
                 (byte)(CONCAT44(uVar2 & param_4,uVar1 & param_3) >> 1);
      }
    }
    frame.uStack_70 = uVar1 & param_3;
    frame.uStack_6c = uVar2 & param_4;
  }
  *(uint *)(param_1 + 0x1c8) =
       frame.uStack_70 | uVar1 & *(uint *)(param_1 + 0x1c8) ^ *(uint *)(param_1 + 0x1c8);
  *(uint *)(param_1 + 0x1cc) =
       frame.uStack_6c | uVar2 & *(uint *)(param_1 + 0x1cc) ^ *(uint *)(param_1 + 0x1cc);
  *(uint *)(param_1 + 0x1d0) = *(uint *)(param_1 + 0x1d0) | uVar1;
  *(uint *)(param_1 + 0x1d4) = *(uint *)(param_1 + 0x1d4) | uVar2;
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42010770. 0 conflicting call view(s).
 * SHA-256 53900e819b69299fe10500d2a0c66c7da1d2c2d0cb3dddbf3821281e8f5cfc3b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010770 FUN_42010770 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42010770(int param_1, int param_2, char param_3)
{
  char cVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;

  uVar5 = 0;
  uVar6 = 0;
  if (*(byte *)(param_2 + 1) < 0x40) {
    uVar8 = __ashldi3(1);
    uVar5 = *(uint *)(param_1 + 0x158) & (uint)uVar8;
    uVar6 = *(uint *)(param_1 + 0x15c) & (uint)((ulonglong)uVar8 >> 0x20);
  }
  cVar1 = *(char *)(param_2 + 2);
  puVar3 = (uint *)(param_1 + 0x1b8);
  bVar2 = false;
  if (param_3 == '\0') goto LAB_420107a9;
  do {
    puVar3 = (uint *)(param_1 + 0x1a8);
    bVar2 = true;
LAB_420107a9:
    uVar7 = *puVar3;
    uVar4 = puVar3[1];
    if (cVar1 == '\x01') {
      uVar7 = uVar5 | uVar7;
      uVar4 = uVar6 | uVar4;
    }
    else {
      uVar7 = uVar5 & uVar7 ^ uVar7;
      uVar4 = uVar6 & uVar4 ^ uVar4;
    }
    *puVar3 = uVar7;
    puVar3[1] = uVar4;
    uVar7 = puVar3[2];
    uVar4 = puVar3[3];
    if ((cVar1 == '\x01') && (*(char *)(param_2 + 3) != '\0')) {
      uVar7 = uVar5 | uVar7;
      uVar4 = uVar6 | uVar4;
    }
    else {
      uVar7 = uVar5 & uVar7 ^ uVar7;
      uVar4 = uVar6 & uVar4 ^ uVar4;
    }
    puVar3[2] = uVar7;
    puVar3[3] = uVar4;
  } while (!bVar2);
  return;
}

/* Native entry 0x420107f4. 0 conflicting call view(s).
 * SHA-256 fc7a7c967cac0a274d6e2f7f7378b14bc6c90de52ae9a1c442fb856b5f21f1c2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420107f4 FUN_420107f4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_420107f4(int param_1)
{
  memset((void *)(param_1 + 0x1b8),0,0x10);
  memset((void *)(param_1 + 0x1a8),0,0x10);
  return;
}

/* Native entry 0x4201081c. 0 conflicting call view(s).
 * SHA-256 8caa2f0f8174c2cf20286ae43b29d34b5a133789391e36dc24d7eca1189400cc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201081c FUN_4201081c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4201081c(int param_1, ushort param_2, byte param_3, ushort param_4)
{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;

  if (param_2 == 0xffff) {
    uVar6 = *(uint *)(param_1 + 0x158);
    uVar7 = *(uint *)(param_1 + 0x15c);
  }
  else {
    uVar6 = 0;
    uVar7 = 0;
    if (param_2 < 0x40) {
      uVar10 = __ashldi3(1);
      uVar6 = *(uint *)(param_1 + 0x158) & (uint)uVar10;
      uVar7 = *(uint *)(param_1 + 0x15c) & (uint)((ulonglong)uVar10 >> 0x20);
    }
  }
  if ((param_3 < 3 && param_4 < 0x100) && (uVar6 != 0 || uVar7 != 0)) {
    uVar8 = 0;
    uVar9 = 0;
    if ((param_3 != 2) && (uVar8 = uVar7, uVar9 = uVar6, param_3 == 1)) {
      uVar6 = 0;
      uVar7 = 0;
    }
    uVar5 = uVar9 ^ 0xffffffff;
    uVar4 = uVar8 ^ 0xffffffff;
    *(uint *)(param_1 + 400) = *(uint *)(param_1 + 400) & uVar5;
    *(uint *)(param_1 + 0x194) = *(uint *)(param_1 + 0x194) & uVar4;
    *(uint *)(param_1 + 0x198) = *(uint *)(param_1 + 0x198) & (uVar6 ^ 0xffffffff);
    *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) & (uVar7 ^ 0xffffffff);
    uVar2 = *(uint *)(param_1 + 0x178);
    uVar3 = *(uint *)(param_1 + 0x17c);
    if ((short)param_4 < 100) {
      *(uint *)(param_1 + 0x188) = *(uint *)(param_1 + 0x188) & (uVar5 | uVar2);
      *(uint *)(param_1 + 0x18c) = *(uint *)(param_1 + 0x18c) & (uVar4 | uVar3);
      *(uint *)(param_1 + 0x178) = uVar9 | uVar2;
      *(uint *)(param_1 + 0x17c) = uVar8 | uVar3;
      *(uint *)(param_1 + 0x180) = uVar6 | *(uint *)(param_1 + 0x180);
      *(uint *)(param_1 + 0x184) = uVar7 | *(uint *)(param_1 + 0x184);
    }
    else {
      *(uint *)(param_1 + 0x17c) = uVar4 & uVar3;
      *(uint *)(param_1 + 0x178) = uVar5 & uVar2;
      *(uint *)(param_1 + 0x180) = (uVar6 ^ 0xffffffff) & *(uint *)(param_1 + 0x180);
      *(uint *)(param_1 + 0x184) = (uVar7 ^ 0xffffffff) & *(uint *)(param_1 + 0x184);
    }
    fw_leaf_420286d8_merge_bits(param_1);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x42010940. 0 conflicting call view(s).
 * SHA-256 fcbecd5a0995d891cb0280f0ef98a146333c77343fcc75c3e273f0bac305e1d7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010940 FUN_42010940 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42010940(int param_1)
{
  uint uVar1;
  uint uVar2;

  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  uVar2 = *(uint *)(param_1 + 0x158) ^ 0xffffffff;
  uVar1 = *(uint *)(param_1 + 0x15c) ^ 0xffffffff;
  *(uint *)(param_1 + 0x17c) = *(uint *)(param_1 + 0x17c) & uVar1;
  *(uint *)(param_1 + 0x178) = *(uint *)(param_1 + 0x178) & uVar2;
  *(uint *)(param_1 + 0x180) = *(uint *)(param_1 + 0x180) & uVar2;
  *(uint *)(param_1 + 0x184) = *(uint *)(param_1 + 0x184) & uVar1;
  fw_leaf_420286d8_merge_bits(param_1);
  return;
}

/* Native entry 0x42010994. 1 conflicting call view(s).
 * SHA-256 e9062ba2064e3433b38432bba37749316a67c810e9050ab84941fa392c5d3b9d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010994 FUN_42010994 */

void fw_sub_42010994(int param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar2 = *(uint *)(param_1 + 0x158);
  uVar1 = *(uint *)(param_1 + 0x15c);
  uVar6 = *(uint *)(param_1 + 0x178);
  uVar5 = *(uint *)(param_1 + 0x17c);
  uVar4 = uVar6 & uVar2 ^ uVar2;
  uVar3 = uVar5 & uVar1 ^ uVar1;
  *(uint *)(param_1 + 400) = uVar4;
  *(uint *)(param_1 + 0x194) = uVar3;
  *(uint *)(param_1 + 0x198) = *(uint *)(param_1 + 0x180) & uVar2 ^ uVar2;
  *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x184) & uVar1 ^ uVar1;
  *(uint *)(param_1 + 0x188) = *(uint *)(param_1 + 0x188) & (uVar4 ^ 0xffffffff | uVar6);
  *(uint *)(param_1 + 0x18c) = *(uint *)(param_1 + 0x18c) & (uVar3 ^ 0xffffffff | uVar5);
  *(uint *)(param_1 + 0x178) = uVar2 | uVar6;
  *(uint *)(param_1 + 0x17c) = uVar1 | uVar5;
  *(uint *)(param_1 + 0x180) = uVar2 | *(uint *)(param_1 + 0x180);
  *(uint *)(param_1 + 0x184) = uVar1 | *(uint *)(param_1 + 0x184);
  fw_leaf_420286d8_merge_bits__gh_args0();
  return;
}

/* Native entry 0x42010a10. 0 conflicting call view(s).
 * SHA-256 2535a59bfbf08c31bdf5c5bb4790df5cd372a8a355ba984427cd1c877f5072d8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010a10 FUN_42010a10 */

void fw_sub_42010a10(int param_1)
{
  *(uint *)(param_1 + 0x17c) =
       *(uint *)(param_1 + 0x194) & *(uint *)(param_1 + 0x17c) ^ *(uint *)(param_1 + 0x17c);
  *(uint *)(param_1 + 0x180) =
       *(uint *)(param_1 + 0x198) & *(uint *)(param_1 + 0x180) ^ *(uint *)(param_1 + 0x180);
  *(uint *)(param_1 + 0x184) =
       *(uint *)(param_1 + 0x19c) & *(uint *)(param_1 + 0x184) ^ *(uint *)(param_1 + 0x184);
  *(uint *)(param_1 + 0x178) =
       *(uint *)(param_1 + 400) & *(uint *)(param_1 + 0x178) ^ *(uint *)(param_1 + 0x178);
  fw_leaf_420286d8_merge_bits(param_1);
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  return;
}

/* Native entry 0x42010a6c. 0 conflicting call view(s).
 * SHA-256 5818a48ea00efe52bd78ff82e83e5d4a1bada46e2688135ef594197616da61ef */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010a6c FUN_42010a6c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42010a6c(int param_1, int param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2c[4];
      short local_2c[4];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  undefined1 *puVar7;
  short *psVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;

  memw();
  uVar6 = *(uint *)(param_1 + 0x180);
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar4 = *(uint *)(param_1 + 0x174) | *(uint *)(param_1 + 0x17c) | *(uint *)(param_1 + 0x184);
  param_3 = param_3 & 0xffff;
  for (uVar6 = *(uint *)(param_1 + 0x170) | *(uint *)(param_1 + 0x178) | uVar6;
      uVar6 != 0 || uVar4 != 0; uVar6 = uVar6 & uVar6 - 1) {
    uVar2 = __ctzdi2(uVar6,uVar4);
    uVar11 = *(uint *)(param_1 + 0x170);
    uVar10 = *(uint *)(param_1 + 0x174);
    iVar3 = __lshrdi3(*(uint *)(param_1 + 0x180) | uVar11,*(uint *)(param_1 + 0x184) | uVar10,uVar2)
    ;
    uVar10 = __lshrdi3(*(uint *)(param_1 + 0x178) | uVar11,*(uint *)(param_1 + 0x17c) | uVar10,uVar2
                      );
    frame.local_2c[0] = 0;
    if ((uVar10 & 1) == 0) {
      frame.local_2c[0] = 100;
    }
    frame.local_2c[1] = 0;
    if ((iVar3 * 2 & 2U) == 0) {
      frame.local_2c[1] = 100;
    }
    frame.local_2c[2] = 100;
    frame.local_2c[3] = 100;
    psVar8 = frame.local_2c;
    if ((frame.local_2c[0] == frame.local_2c[1]) && (frame.local_2c[0] != 100)) {
      if (*(byte *)(param_2 + 1) < 0x55) {
        *(undefined1 *)(param_2 + param_3) = 0x11;
        puVar7 = (undefined1 *)(param_2 + param_3 + 1);
        *puVar7 = (char)uVar2;
        puVar7[1] = 0;
        ((undefined1 *)(param_2 + param_3))[3] = 0;
        puVar7 = (undefined1 *)(param_2 + param_3 + 4);
        *puVar7 = 0;
        puVar7[1] = 0;
        *(char *)(param_2 + 1) = *(char *)(param_2 + 1) + '\x01';
        param_3 = param_3 + 6 & 0xffff;
      }
    }
    else {
      cVar5 = '\0';
      iVar3 = 4;
      do {
        sVar1 = *psVar8;
        if (sVar1 != 100) {
          uVar9 = 2;
          if (((cVar5 != '\x01') && (uVar9 = 3, cVar5 != '\x02')) && (uVar9 = 4, cVar5 == '\0')) {
            uVar9 = 1;
          }
          if (*(byte *)(param_2 + 1) < 0x55) {
            *(undefined1 *)(param_2 + param_3) = 0x11;
            puVar7 = (undefined1 *)(param_2 + param_3 + 1);
            puVar7[1] = 0;
            *puVar7 = (char)uVar2;
            ((undefined1 *)(param_2 + param_3))[3] = uVar9;
            puVar7 = (undefined1 *)(param_2 + param_3 + 4);
            *puVar7 = (char)sVar1;
            puVar7[1] = (char)((ushort)sVar1 >> 8);
            *(char *)(param_2 + 1) = *(char *)(param_2 + 1) + '\x01';
            param_3 = param_3 + 6 & 0xffff;
          }
        }
        cVar5 = cVar5 + '\x01';
        psVar8 = psVar8 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    uVar10 = uVar4 - 1;
    if (uVar6 != 0) {
      uVar10 = uVar4;
    }
    uVar4 = uVar4 & uVar10;
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42010bf4. 0 conflicting call view(s).
 * SHA-256 7e5f677df1ebccb2361bb6cb530ef5c44fda132ea3a4df12b9ed415dda432d50 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010bf4 FUN_42010bf4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined8 fw_sub_42010bf4(int param_1, undefined4 param_2)
{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;

  uVar3 = fw_sub_4039ccd0(param_2,5,*(undefined4 *)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x15c),
                       *(undefined4 *)(param_1 + 0x188),*(undefined4 *)(param_1 + 0x18c));
  uVar1 = *(uint *)(param_1 + 0x1a0) | (uint)uVar3;
  uVar2 = *(uint *)(param_1 + 0x1a4) | (uint)((ulonglong)uVar3 >> 0x20);
  return CONCAT44(*(uint *)(param_1 + 0x15c) &
                  (*(uint *)(param_1 + 0x1b4) | *(uint *)(param_1 + 0x1ac) & uVar2 ^ uVar2),
                  *(uint *)(param_1 + 0x158) &
                  (*(uint *)(param_1 + 0x1b0) | *(uint *)(param_1 + 0x1a8) & uVar1 ^ uVar1));
}

/* Native entry 0x42010c48. 0 conflicting call view(s).
 * SHA-256 f3e7ab44897c8a91b2c185e053205e97cca1ef38443bb6203b7aa55fe4ab560c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010c48 FUN_42010c48 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_sub_42010c48(int param_1, undefined4 param_2, uint param_3, uint param_4)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;

  uVar3 = *(uint *)(param_1 + 0x1a8) | *(uint *)(param_1 + 0x1a0);
  uVar2 = *(uint *)(param_1 + 0x1ac) | *(uint *)(param_1 + 0x1a4);
  uVar1 = *(uint *)(param_1 + 0x15c) &
          (*(uint *)(param_1 + 0x1d4) & uVar2 ^ uVar2 | *(uint *)(param_1 + 0x1cc) ^ param_4);
  uVar2 = *(uint *)(param_1 + 0x158) &
          (*(uint *)(param_1 + 0x1d0) & uVar3 ^ uVar3 | *(uint *)(param_1 + 0x1c8) ^ param_3);
  uVar3 = 0;
  if (uVar2 != 0 || uVar1 != 0) {
    for (; ((uVar3 & 0xff) < (uint)*(byte *)(param_1 + 0x130) && (uVar3 != 0xc)); uVar3 = uVar3 + 1)
    {
      uVar4 = fw_sub_420137bc(param_1,uVar3);
      if (((uint)uVar4 & uVar2) != 0 || ((uint)((ulonglong)uVar4 >> 0x20) & uVar1) != 0) {
        *(ushort *)(param_1 + 0x1da) =
             (ushort)(1U << 0x20 - (0x20 - (uVar3 & 0x1f))) | *(ushort *)(param_1 + 0x1da);
      }
    }
    *(uint *)(param_1 + 0x1d4) = *(uint *)(param_1 + 0x1d4) | uVar1;
    *(uint *)(param_1 + 0x1c8) =
         (*(uint *)(param_1 + 0x1c8) ^ param_3) & uVar2 ^ *(uint *)(param_1 + 0x1c8);
    *(uint *)(param_1 + 0x1cc) =
         (*(uint *)(param_1 + 0x1cc) ^ param_4) & uVar1 ^ *(uint *)(param_1 + 0x1cc);
    *(uint *)(param_1 + 0x1d0) = *(uint *)(param_1 + 0x1d0) | uVar2;
    *(undefined1 *)(param_1 + 0x1dd) = 0;
  }
  return *(short *)(param_1 + 0x1da) != 0;
}

/* Native entry 0x42010d14. 2 conflicting call view(s).
 * SHA-256 a270fd09f07bd5bb136c6e77aea94d0388cdf8a4cbdef31b15cee15582af57cd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010d14 FUN_42010d14 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_42010d14(
    int param_1, uint param_2, uint param_3, undefined4 param_4, undefined1 *param_5,
    byte *param_6, short param_7)
{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;

  uVar5 = param_2 & 0xff;
  uVar4 = 0;
  if (uVar5 < *(byte *)(param_1 + 0x130)) {
    if ((uVar5 < 0xc) && (param_7 != 0)) {
      iVar6 = uVar5 * 4 + param_1;
      uVar1 = *(undefined1 *)(iVar6 + 2);
      *(byte *)(param_1 + 0x1dc) = (byte)param_2;
      uVar2 = *(ushort *)(param_1 + 0x1da);
      if (((uint)*(ushort *)(param_1 + 0x1d8) & 1U << ((byte)param_2 & 0x1f)) == 0) {
        *(ushort *)(param_1 + 0x1da) =
             (ushort)(1U << 0x20 - (0x20 - (param_2 & 0x1f))) & uVar2 ^ uVar2;
        *param_5 = *(undefined1 *)(iVar6 + 3);
        uVar4 = fw_sub_420139e4__gh_args4(param_1,uVar5,param_3,param_4);
      }
      else {
        uVar3 = fw_sub_420286a0__gh_args1(param_1);
        *(ushort *)(param_1 + 0x1da) = uVar3 & uVar2 ^ uVar2;
        *param_5 = 0;
        uVar5 = fw_sub_42013834(param_1,uVar1);
        *param_6 = (byte)((uVar5 & param_3) >> 1) & 0x1f;
        uVar4 = 1;
      }
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}

/* Native entry 0x42010da4. 0 conflicting call view(s).
 * SHA-256 af6d3aaf86e898803ecc058a3111a3c16c4a0742eecb88daa47cb5c7c40a8c5f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010da4 FUN_42010da4 */

void fw_sub_42010da4(void)
{
  int iVar1;

  iVar1 = DAT_3fcd3bcc;
  memcpy((void *)(DAT_3fcd3bcc + 0xaa0),(void *)(DAT_3fcd3bcc + 0xa58),0x48);
  *(undefined1 *)(iVar1 + 0xc03) = 0xff;
  *(undefined2 *)(iVar1 + 0xc06) = 0;
  *(undefined4 *)(iVar1 + 0xc08) = 0;
  *(undefined4 *)(iVar1 + 0xc0c) = 0xff00;
  return;
}

/* Native entry 0x42010dd8. 0 conflicting call view(s).
 * SHA-256 8f7e584a9b0904c4868dae1bc4ebd587cc719055de358dab6fba2a3d566b9e12 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010dd8 FUN_42010dd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42010dd8(
    undefined2 *param_1, uint param_2, uint param_3, int param_4, uint param_5,
    undefined4 param_6, int param_7, int param_8)
{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined2 *puVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;

  piVar1 = DAT_3fcd3bcc;
  uVar9 = 0x7fffffff;
  uVar8 = 0xffffffff;
  if (param_3 != 0xffff) {
    uVar8 = param_3 * 1000 + param_7;
    uVar9 = (uint)(uVar8 < param_3 * 1000) + param_8;
  }
  puVar4 = (undefined2 *)((int)DAT_3fcd3bcc + 0x9be);
  puVar2 = (uint *)(DAT_3fcd3bcc + 0x282);
  bVar6 = 0;
  iVar10 = 3;
  while( true ) {
    param_1 = param_1 + 1;
    if ((param_2 & 1U << (bVar6 & 0x1f)) != 0) {
      *puVar4 = *param_1;
      *puVar2 = uVar8;
      puVar2[1] = uVar9;
    }
    bVar6 = bVar6 + 1;
    puVar4 = puVar4 + 1;
    puVar2 = puVar2 + 2;
    if (iVar10 == 0) break;
    iVar10 = iVar10 + -1;
  }
  bVar6 = (byte)param_2;
  if (param_4 == 0) {
    bVar7 = (bVar6 ^ 0xff) & *(byte *)((int)piVar1 + 0xa42);
    bVar5 = bVar6 & *(byte *)(piVar1 + 0x290);
  }
  else {
    bVar7 = *(byte *)((int)piVar1 + 0xa42) | bVar6;
    bVar5 = 0;
  }
  *(byte *)((int)piVar1 + 0xa42) = bVar7;
  *(byte *)((int)piVar1 + 0xa41) = bVar5 | (bVar6 ^ 0xff) & *(byte *)((int)piVar1 + 0xa41);
  uVar8 = (uint)*(ushort *)(*piVar1 + 2);
  piVar1[0x28a] = param_7;
  piVar1[0x28b] = param_8;
  if (param_5 == 0) {
    piVar1[0x28c] = 0;
    piVar1[0x28d] = 0;
  }
  else if ((param_2 & param_5) != 0) {
    iVar3 = (uVar8 < param_3) * uVar8 + (uVar8 >= param_3) * param_3;
    uVar8 = 0;
    iVar10 = 0;
    if (iVar3 != 0) {
      uVar8 = iVar3 * 1000 + param_7;
      iVar10 = (iVar3 * 0x7d >> 0x1f) + param_8 + (uint)(uVar8 < (uint)(iVar3 * 1000));
    }
    piVar1[0x28c] = uVar8;
    piVar1[0x28d] = iVar10;
    return;
  }
  return;
}

/* Native entry 0x42010ea4. 0 conflicting call view(s).
 * SHA-256 bfd30699b1b010e72c9283e7f56a4ebf7cf8b4d13728c7ca480b941679bc9326 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010ea4 FUN_42010ea4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_42010ea4(
    uint param_1, int param_2, short *param_3, int param_4, int param_5,
    undefined4 param_6, undefined2 param_7)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_44[4];
      undefined4 uStack_44;
      byte pad_1_bStack_28[24];
      byte bStack_28;
      byte bStack_27;
      undefined1 uStack_26;
      undefined1 uStack_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  piVar1 = DAT_3fcd3bcc;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar9 = 0;
  iVar3 = fw_sub_403883dc(param_1,param_2,param_4,param_5);
  frame.bStack_28 = (byte)param_5;
  frame.bStack_27 = (byte)iVar3 | frame.bStack_28 | *(byte *)(piVar1 + 0x291);
  frame.uStack_25 = 0;
  frame.uStack_26 = 0xf;
  if (param_5 != 0) {
    frame.uStack_44 = (**(code **)(*piVar1 + 0x3c))(piVar1,param_4 + 2,0,param_6,param_7,&frame.bStack_28);
    iVar8 = 0xffff;
    if (iVar3 != 0) {
      *(undefined1 *)((int)piVar1 + 0xa45) = 0;
    }
    goto LAB_42010f6c;
  }
  puVar5 = (uint *)(piVar1 + 0x27a);
  iVar8 = 3;
  uVar4 = 0;
  uVar7 = 0;
  while( true ) {
    param_3 = param_3 + 1;
    if (*param_3 != 0) {
      uVar6 = puVar5[1];
      if (((int)uVar4 < (int)uVar6) || ((uVar6 == uVar4 && (uVar7 < *puVar5)))) {
        uVar4 = uVar6;
        uVar7 = *puVar5;
      }
    }
    puVar5 = puVar5 + 2;
    if (iVar8 == 0 || (bool)((byte)(uVar9 >> 4) & 1)) break;
    iVar8 = iVar8 + -1;
  }
  if ((uVar7 != 0xffffffff) || (iVar8 = 0xffff, uVar4 != 0x7fffffff)) {
    uVar9 = uVar7 - param_1;
    if ((int)((uVar4 - param_2) - (uint)(uVar7 < param_1)) < 1) {
      if ((uVar4 - param_2 == (uint)(uVar7 < param_1)) && (uVar9 != 0)) {
        if (0x3e7f830 < uVar9) goto LAB_42010f35;
        uVar9 = __divdi3(uVar9 + 999,uVar9 + 999 < 999,1000,0);
        uVar9 = uVar9 & 0xffff;
      }
      else {
        uVar9 = 0;
      }
    }
    else {
LAB_42010f35:
      uVar9 = 0xfffe;
    }
    iVar8 = 0xffff;
    if (uVar7 != 0 || uVar4 != 0) {
      iVar8 = (uint)(uVar9 == 0) + (uVar9 != 0) * uVar9;
    }
  }
  frame.uStack_44 = (**(code **)(*piVar1 + 0x3c))(piVar1,param_4 + 2,iVar8,param_6,param_7,&frame.bStack_28);
  if (iVar3 != 0) {
    *(undefined1 *)((int)piVar1 + 0xa45) = 0;
  }
LAB_42010f6c:
  uVar2 = frame.uStack_26;
  fw_sub_42010dd8(param_4,frame.uStack_26,iVar8,param_5 != 0,param_5,&frame.bStack_28,param_1,param_2);
  memw();
  *(undefined1 *)((int)piVar1 + 0xa43) = uVar2;
  *(undefined1 *)(piVar1 + 0x291) = 0;
  iVar3 = DAT_3fcc68c8;
  memw();
  *(undefined2 *)(piVar1 + 0x292) = 0;
  if (frame.iStack_24 != iVar3) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return frame.uStack_44;
}

/* Native entry 0x42011038. 0 conflicting call view(s).
 * SHA-256 c5562f80fc01005ad30c660293b7029977c11a003807d69b62b7cd442193fe80 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42011038 FUN_42011038 */

/* Non-returning call at 0x42011034 to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x42011038. */

void fw_sub_42011038(undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = DAT_3fcd3bcc;
  if ((*(uint *)(DAT_3fcd3bcc + 0xc14) & 0x10000) == 0) {
    uVar2 = fw_invoke_4204b700(0x10,param_1);
    fw_leaf_420289cc_update_bit(iVar1 + 0x370,param_1,uVar2);
    return;
  }
  fw_sub_4204b614(0x10,param_1,param_2);
  iVar1 = DAT_3fcd3bcc;
  uVar2 = fw_invoke_4204b700(0x10,param_1);
  fw_leaf_420289cc_update_bit(iVar1 + 0x370,param_1,uVar2);
  return;
}

/* Native entry 0x42011084. 0 conflicting call view(s).
 * SHA-256 e05021aecbfc1b4b2454e15a6f9592a740e8865a963a8388f5e78bb305362125 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42011084 FUN_42011084 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42011084(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2c[4];
      short local_2c[2];
      short local_28[2];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short *psVar4;

  psVar4 = frame.local_2c;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  bVar3 = *(byte *)(DAT_3fcd3bcc + 0xc11);
  fw_sub_42028a04(DAT_3fcd3bcc + 0x370,0,psVar4);
  bVar1 = 1;
  bVar2 = 0;
  if (frame.local_2c[0] == 100) goto LAB_420110dd;
  while (bVar3 = bVar1, bVar2 == 0) {
    while( true ) {
      psVar4 = psVar4 + 2;
      fw_sub_42028a04(DAT_3fcd3bcc + 0x370,1,psVar4);
      bVar2 = bVar1;
      if (*psVar4 != 100) break;
LAB_420110dd:
      bVar3 = bVar3 | psVar4[1] != 100;
      if (bVar2 != 0) goto LAB_420110f0;
    }
  }
LAB_420110f0:
  fw_sub_4203aa88(bVar3,frame.local_2c);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42011110. 2 conflicting call view(s).
 * SHA-256 631ab6d0d3f9b1152ccb1c2e34db3866a9e5ca3fc996396b9f8c7342092dfb2a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42011110 FUN_42011110 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_42011110(undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xd0. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_cd[3];
      undefined1 uStack_cd;
      undefined1 uStack_cc;
      undefined1 uStack_cb;
      undefined1 uStack_ca;
      char cStack_c9;
      ushort local_c8;
      ushort auStack_c6[4];
      ushort uStack_be;
      byte pad_1_uStack_a0[28];
      ushort uStack_a0;
      char cStack_9e;
      byte pad_1_auStack_9c[1];
      undefined1 auStack_9c[44];
      undefined1 auStack_70[2];
      undefined1 auStack_6e[43];
      undefined1 auStack_43[4];
      undefined1 uStack_3f;
      byte pad_1_iStack_24[26];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  int *piVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  ushort *puVar17;
  undefined1 *puVar18;
  ushort uVar19;
  ushort *puVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  undefined8 uVar27;

  memw();
  iVar16 = *DAT_3fcd3bcc__ptr;
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar26 = 0;
  uVar27 = fw_esp_timer_get_time();
  uVar9 = (uint)((ulonglong)uVar27 >> 0x20);
  uVar3 = (uint)uVar27;
  puVar17 = &frame.local_c8;
  iVar25 = 10;
  while( true ) {
    puVar17[0] = 0;
    puVar17[1] = 0;
    puVar17 = puVar17 + 2;
    if (iVar25 == 0 || (bool)((byte)(uVar26 >> 4) & 1)) break;
    iVar25 = iVar25 + -1;
  }
  uVar26 = uVar26 & 0xffffcfff;
  uVar4 = (**(code **)(iVar16 + 0x34))(DAT_3fcd3bcc,param_1,param_2,&frame.local_c8);
  uVar26 = uVar26 & 0xffffcfff;
  fw_sub_403887b4(uVar3,uVar9);
  piVar2 = DAT_3fcd3bcc;
  piVar13 = DAT_3fcd3bcc + 0x264;
  uVar19 = *(ushort *)(DAT_3fcd3bcc + 0x264);
  uVar10 = (frame.local_c8 >> 6 & 0x3f) << 6;
  uVar26 = uVar26 & 0xffffcfff;
  uVar5 = fw_sub_4038bb24(&frame.local_c8,piVar13,uVar10);
  uVar23 = (uint)frame.uStack_be;
  uVar14 = uVar23 * 1000 + uVar3;
  uVar11 = (uint)frame.local_c8;
  uVar5 = uVar5 & 0xffff | uVar10 & (uVar19 ^ 0xffffffff);
  puVar15 = (uint *)(piVar2 + 0x27a);
  puVar20 = (ushort *)((int)piVar2 + 0x992);
  puVar17 = &frame.local_c8;
  uVar10 = 0;
  iVar25 = 3;
  do {
    if ((uVar11 & 1U << ((byte)uVar10 & 0x1f)) != 0) {
      uVar19 = puVar17[1];
      if (((int)uVar9 < (int)puVar15[1]) || ((puVar15[1] == uVar9 && (uVar3 < *puVar15)))) {
        if (uVar19 != *puVar20) goto LAB_420111f9;
        if (uVar19 == 0) goto LAB_42011207;
        uVar21 = 0x7fffffff;
        uVar22 = 0xffffffff;
        if (uVar23 != 0xffff) {
          uVar5 = uVar5 | 1U << 0x20 - (0x20 - (uVar10 & 0x1f)) & 0xffff;
          goto LAB_42011212;
        }
      }
      else {
        if (uVar19 != 0) {
LAB_420111f9:
          uVar5 = uVar5 | 1U << 0x20 - (0x20 - (uVar10 & 0x1f)) & 0xffff;
        }
LAB_42011207:
        uVar21 = 0x7fffffff;
        uVar22 = 0xffffffff;
        if (uVar23 != 0xffff) {
LAB_42011212:
          uVar21 = uVar9 + (uVar14 < uVar23 * 1000);
          uVar22 = uVar14;
        }
      }
      *puVar15 = uVar22;
      puVar15[1] = uVar21;
    }
    uVar10 = uVar10 + 1;
    puVar15 = puVar15 + 2;
    puVar20 = puVar20 + 1;
    puVar17 = puVar17 + 1;
    if (iVar25 == 0 || (bool)((byte)(uVar26 >> 4) & 1)) break;
    iVar25 = iVar25 + -1;
  } while( true );
  memcpy(frame.auStack_70,piVar2 + 0x264,0x2c);
  fw_sub_42017074(piVar13,&frame.local_c8,uVar11);
  uVar10 = (uint)frame.local_c8;
  *(ushort *)(piVar2 + 0x264) = frame.local_c8 | *(ushort *)(piVar2 + 0x264);
  *(ushort *)(piVar2 + 0x26e) = frame.uStack_a0 | *(ushort *)(piVar2 + 0x26e);
  bVar1 = *(byte *)(piVar2 + 0x290);
  uVar26 = uVar10 & 0xf;
  bVar12 = (byte)uVar26 | bVar1;
  if (frame.cStack_9e == '\0') {
    bVar12 = (byte)uVar26 & bVar1 ^ bVar1;
  }
  *(byte *)(piVar2 + 0x290) = bVar12;
  if (uVar5 != 0) {
    uVar10 = 0;
    uVar26 = uVar5;
    do {
      if ((uVar26 & 1) != 0) {
        uVar6 = fw_sub_42018808(&frame.local_c8,uVar10);
        uVar7 = fw_sub_42018808(frame.auStack_70,uVar10);
        iVar25 = fw_sub_40388738(0x10,uVar10,uVar7,uVar6);
        uVar7 = fw_sub_42018750(frame.auStack_43,param_3,uVar10,&frame.local_c8);
        frame.uStack_3f = 1;
        if (iVar25 != 0) {
          fw_sub_4037e5b4(0x10,iVar25,0x20,frame.auStack_43,uVar7);
        }
        fw_sub_42011038(uVar10,uVar6);
      }
      uVar26 = uVar10 + 1;
      uVar10 = uVar26 & 0xff;
      uVar26 = (int)uVar5 >> (uVar26 & 0x1f);
    } while (uVar26 != 0);
    uVar10 = (uint)frame.local_c8;
    uVar26 = uVar10 & 0xf;
  }
  uVar5 = fw_sub_40388804(uVar3,uVar9,frame.auStack_9c,frame.auStack_70,&frame.uStack_cd);
  piVar2 = DAT_3fcd3bcc;
  iVar25 = DAT_3fcd3bcc__ptr[0x28a];
  iVar24 = DAT_3fcd3bcc__ptr[0x28b];
  uVar10 = (uVar10 | frame.uStack_a0) >> 6 & 0x3f;
  frame.uStack_cb = 0;
  frame.uStack_cc = frame.uStack_cd;
  frame.uStack_ca = 0xf;
  frame.cStack_c9 = '\0';
  uVar11 = uVar10 << 6;
  uVar5 = (uint)((uVar5 & 0xf) != 0) & (param_4 ^ 1);
  if (uVar26 == 0) {
    if (uVar5 == 0) goto LAB_420113b3;
    if (*(code **)(iVar16 + 0x38) != (code *)0x0) {
      iVar8 = (**(code **)(iVar16 + 0x38))(DAT_3fcd3bcc,param_1,param_2,frame.auStack_6e,&frame.uStack_cc);
      if (iVar8 != 0) {
        uVar19 = 0xffff;
        goto LAB_420114d5;
      }
      goto LAB_420113b3;
    }
    iVar8 = fw_sub_403883dc(uVar3,uVar9,frame.auStack_70,frame.uStack_cd);
    if (iVar8 != 0) {
      piVar2[0x28a] = iVar25;
      piVar2[0x28b] = iVar24;
    }
LAB_4201147a:
    if ((*(int *)(iVar16 + 0x40) == 0) ||
       (iVar25 = fw_sub_4038bb68(frame.auStack_70,frame.auStack_9c,uVar11), iVar25 == 0)) goto LAB_420113dc;
    (**(code **)(iVar16 + 0x40))(DAT_3fcd3bcc,param_1,param_2,iVar25,frame.auStack_70);
    if (uVar10 == 0) goto LAB_42011412;
    puVar18 = frame.auStack_70;
  }
  else {
    *(undefined2 *)(DAT_3fcd3bcc + 0x291) = 0;
    if (((uVar5 == 0) || (*(code **)(iVar16 + 0x38) == (code *)0x0)) ||
       (iVar8 = (**(code **)(iVar16 + 0x38))(piVar2,param_1,param_2,frame.auStack_6e,&frame.uStack_cc),
       iVar8 == 0)) {
      fw_sub_42010dd8__gh_args5(frame.auStack_9c,uVar26,frame.uStack_be,0,frame.uStack_cd);
    }
    else {
      uVar19 = 0xffff;
      if (frame.cStack_c9 == '\0') {
        uVar19 = frame.uStack_be;
      }
LAB_420114d5:
      fw_sub_42010dd8__gh_args5(frame.auStack_70,frame.uStack_ca,uVar19,frame.cStack_c9,frame.uStack_cd);
    }
LAB_420113b3:
    iVar8 = fw_sub_403883dc(uVar3,uVar9,frame.auStack_70,frame.uStack_cd);
    piVar2 = DAT_3fcd3bcc;
    if (iVar8 != 0) {
      DAT_3fcd3bcc__ptr[0x28a] = iVar25;
      piVar2[0x28b] = iVar24;
    }
    if (param_4 == 0) goto LAB_4201147a;
LAB_420113dc:
    puVar18 = frame.auStack_9c;
    if (uVar10 == 0) goto LAB_42011412;
  }
  fw_sub_42017074(DAT_3fcd3bcc + 0x26f,puVar18,uVar11);
  piVar2 = DAT_3fcd3bcc;
  puVar17 = (ushort *)((int)DAT_3fcd3bcc + 0xa4a);
  *(ushort *)(DAT_3fcd3bcc + 0x26f) = (ushort)uVar11 | *(ushort *)(DAT_3fcd3bcc + 0x26f);
  *(ushort *)((int)piVar2 + 0xa4a) = (ushort)uVar11 & *puVar17 ^ *puVar17;
LAB_42011412:
  DAT_3fcd3bc9 = fw_sub_40388d0c(uVar3,uVar9);
  memw();
  fw_sub_40388e64();
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar4;
}

/* Native entry 0x420114fc. 0 conflicting call view(s).
 * SHA-256 617c186409afc8cc25cff63453265d41f4c73fce5790d93f8edd588e02181ec4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420114fc FUN_420114fc */

/* Non-returning call at 0x420114f9 to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x420114fc. */

int fw_sub_420114fc(int param_1, undefined4 param_2)
{
  char cVar1;
  int iVar2;

  iVar2 = fw_sub_420469d8(param_1,param_2);
  if (iVar2 != 0) {
    if ((*(char *)(param_1 + 8) == '\0') && (*(char *)(param_1 + 5) == '\0')) {
      *(undefined2 *)(param_1 + 0x24) = 0;
      cVar1 = *(char *)(param_1 + 0x10);
    }
    else {
      cVar1 = *(char *)(param_1 + 0x10);
    }
    if (cVar1 == '\x01') {
      fw_sub_4201a920(param_1,DAT_3fcd3b30,DAT_3fcd3b2e);
      cVar1 = *(char *)(param_1 + 0x10);
    }
    if ((byte)(cVar1 - 3U) < 2) {
      fw_sub_42019448(param_1,DAT_3fcd3b30,DAT_3fcd3b2e);
      return iVar2;
    }
  }
  return iVar2;
}

/* Native entry 0x42011568. 0 conflicting call view(s).
 * SHA-256 aa04249c87265e046b0fe402d73916aed34ca1e1591f5e35cc8e99e4519e824b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42011568 FUN_42011568 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_42011568(int param_1, uint param_2, undefined4 param_3, int param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2c[4];
      short local_2c[4];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  short *psVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  char cVar6;
  byte bVar7;
  undefined1 *puVar8;
  undefined1 uVar9;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  iVar3 = 0;
  while( true ) {
    iVar4 = 0;
    psVar5 = frame.local_2c;
    do {
      sVar2 = fw_sub_42017524(DAT_3fcd3bcc + 0x370,param_3,iVar3,iVar4);
      *psVar5 = sVar2;
      iVar4 = iVar4 + 1;
      psVar5 = psVar5 + 1;
    } while (iVar4 != 4);
    if ((((frame.local_2c[1] != frame.local_2c[0]) || (frame.local_2c[0] == 100)) || (frame.local_2c[2] != 100)) ||
       (frame.local_2c[3] != 100)) break;
    if (*(byte *)(param_1 + 1) < 0x55) {
      *(undefined1 *)(param_1 + param_2) = (char)param_3;
      puVar8 = (undefined1 *)(param_1 + param_2 + 1);
      *puVar8 = (char)iVar3;
      puVar8[1] = 0;
      ((undefined1 *)(param_1 + param_2))[3] = 0;
      puVar8 = (undefined1 *)(param_1 + param_2 + 4);
      *puVar8 = (char)frame.local_2c[0];
      puVar8[1] = (char)((ushort)frame.local_2c[0] >> 8);
      *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
      param_2 = param_2 + 6 & 0xffff;
    }
LAB_420116bb:
    iVar3 = iVar3 + 1;
    if (param_4 == iVar3) {
      memw();
      memw();
      if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return param_2;
    }
  }
  cVar6 = '\0';
  psVar5 = frame.local_2c;
LAB_420115d0:
  do {
    iVar4 = (int)*psVar5;
    if (iVar4 == 100) goto LAB_4201161c;
    bVar7 = *(byte *)(param_1 + 1);
    psVar1 = psVar5;
    if (cVar6 == '\x01') goto joined_r0x420116ec;
    while( true ) {
      if (cVar6 == '\x02') goto LAB_4201164e;
      if (cVar6 != '\0') goto LAB_42011662;
      uVar9 = 1;
      cVar6 = '\0';
      if (0x54 < bVar7) break;
      while( true ) {
        *(undefined1 *)(param_1 + param_2) = (char)param_3;
        puVar8 = (undefined1 *)(param_1 + param_2 + 1);
        *puVar8 = (char)iVar3;
        puVar8[1] = 0;
        ((undefined1 *)(param_1 + param_2))[3] = uVar9;
        puVar8 = (undefined1 *)(param_1 + param_2 + 4);
        *puVar8 = (char)iVar4;
        puVar8[1] = (char)((uint)iVar4 >> 8);
        *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
        param_2 = param_2 + 6 & 0xffff;
LAB_4201161c:
        do {
          cVar6 = cVar6 + '\x01';
          if (cVar6 == '\x04') goto LAB_420116bb;
          iVar4 = (int)psVar5[1];
          psVar5 = psVar5 + 1;
        } while (iVar4 == 100);
        bVar7 = *(byte *)(param_1 + 1);
        psVar1 = psVar5;
        if (cVar6 != '\x01') break;
joined_r0x420116ec:
        psVar5 = psVar1;
        cVar6 = '\x01';
        uVar9 = 2;
        if (0x54 < bVar7) {
          iVar4 = (int)psVar5[1];
          if (iVar4 == 100) {
            psVar5 = psVar5 + 2;
            cVar6 = '\x03';
            goto LAB_420115d0;
          }
          psVar5 = psVar5 + 1;
LAB_4201164e:
          cVar6 = '\x02';
          uVar9 = 3;
          if (0x54 < bVar7) {
            iVar4 = (int)psVar5[1];
            psVar5 = psVar5 + 1;
            if (iVar4 == 100) goto LAB_420116bb;
LAB_42011662:
            if (0x54 < bVar7) goto LAB_420116bb;
            cVar6 = '\x03';
            uVar9 = 4;
          }
        }
      }
    }
    iVar4 = (int)psVar5[1];
    psVar1 = psVar5 + 1;
    if (iVar4 != 100) goto joined_r0x420116ec;
    psVar5 = psVar5 + 2;
    cVar6 = '\x02';
  } while( true );
}

/* Native entry 0x4201170c. 1 conflicting call view(s).
 * SHA-256 4f9bdd3cc6ab24aeaa9f017111ded36aef91bd3d914c776dfc98a8e6b4069252 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201170c FUN_4201170c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4201170c(
    void *param_1, uint param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xc8. */
  union {
    struct __attribute__((packed)) {
      undefined4 auStack_c8[2];
      undefined1 auStack_c0[16];
      undefined1 auStack_b0[76];
      undefined1 auStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  size_t __n;

  __n = (param_2 < 0x40) * param_2 + (uint)(param_2 >= 0x40) * 0x40;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw_sub_403894e8(param_1,__n,param_3,param_4,param_5,frame.auStack_c8);
  if (iVar1 != 0) {
    if (*(int *)(*DAT_3fcd3bcc__ptr + 0x1c) != 0) {
      memcpy(frame.auStack_64,param_1,__n);
      (**(code **)(*DAT_3fcd3bcc__ptr + 0x1c))(DAT_3fcd3bcc,frame.auStack_64,__n,0,param_3);
    }
    fw_sub_403898b8__gh_args2(frame.auStack_c8[0],DAT_3fcd3bcc + 0x296);
    fw_sub_40389224(frame.auStack_b0,DAT_3fcd3bcc + 0x296,frame.auStack_c0,param_5);
  }
  fw_sub_40388958(param_3,param_4);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420117c0. 0 conflicting call view(s).
 * SHA-256 aea80c2f8a6a6fad8e898155ab82510507a64ba1c9fb813b8c54b45ce64c446d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420117c0 FUN_420117c0 */

int fw_sub_420117c0(
    int param_1, int param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined2 param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_26[2];
      ushort uStack_26;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  ushort *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;

  piVar2 = DAT_3fcd3bcc;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar4 = fw_sub_40388de8(param_1,param_2,param_3,param_4);
  frame.uStack_26 = (ushort)uVar4;
  iVar5 = 0;
  if (uVar4 != 0) {
    iVar5 = (**(code **)(*DAT_3fcd3bcc__ptr + 0x44))(DAT_3fcd3bcc,&frame.uStack_26,param_4,param_5,param_6);
    if (iVar5 != 0) {
      uVar4 = (frame.uStack_26 & uVar4 ^ uVar4) & 0xffff;
    }
    if ((~(uint)*(ushort *)((int)piVar2 + 0xa4a) & uVar4) != 0) {
      *(undefined1 *)((int)piVar2 + 0xa46) = 0;
    }
    fw_sub_42017074(DAT_3fcd3bcc + 0x26f,param_4,uVar4);
    piVar3 = DAT_3fcd3bcc;
    puVar1 = (ushort *)((int)DAT_3fcd3bcc + 0xa4a);
    *(ushort *)(DAT_3fcd3bcc + 0x26f) = (ushort)uVar4 | *(ushort *)(DAT_3fcd3bcc + 0x26f);
    *(ushort *)((int)piVar3 + 0xa4a) = (ushort)uVar4 & *puVar1 ^ *puVar1;
    piVar2[0x28e] = param_1;
    if (iVar5 == 0) {
      uVar4 = 0;
    }
    *(short *)(piVar2 + 0x292) = (short)uVar4;
    piVar2[0x28f] = param_2;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar5;
}

/* Native entry 0x4201188c. 0 conflicting call view(s).
 * SHA-256 1ca8b2d5bf0dad1d296c75e583bc0abaf2a14646f3783ade2221e12b03f47653 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201188c FUN_4201188c */

void fw_sub_4201188c(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x50. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_50[2];
      undefined2 auStack_4e[21];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined8 uVar8;

  puVar7 = frame.auStack_50;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memcpy(frame.auStack_50,DAT_3fcd3bcc + 0x264,0x2c);
  uVar8 = fw_esp_timer_get_time();
  puVar1 = DAT_3fcd3bcc;
  uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
  uVar2 = fw_get_403801ec();
  puVar4 = DAT_3fcd3bcc;
  puVar1[0x305] = uVar2;
  if (((*(char *)(puVar4 + 0x2f0) != '\0') || (*(char *)((int)puVar4 + 0xbc1) != '\0')) ||
     ((*(char *)*puVar4 == '\0' && (*(char *)((int)puVar4 + 0x989) == '\0')))) {
    fw_sub_40389d04(puVar4 + 0x296,&DAT_3c056ff0,puVar4 + 0x296);
    puVar4 = DAT_3fcd3bcc;
  }
  puVar5 = puVar4 + 0x27a;
  iVar6 = 4;
  do {
    while (((int)puVar5[1] <= (int)uVar3 && ((puVar5[1] != uVar3 || (*puVar5 <= (uint)uVar8))))) {
      *(undefined2 *)(puVar7 + 2) = 0;
      puVar5 = puVar5 + 2;
      puVar7 = puVar7 + 2;
      iVar6 = iVar6 + -1;
      if (iVar6 == 0) goto LAB_4201190f;
    }
    puVar5 = puVar5 + 2;
    puVar7 = puVar7 + 2;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
LAB_4201190f:
  uVar3 = 0xfffffffc;
  do {
    for (; iVar6 = uVar3 + 4, uVar3 < 2; uVar3 = uVar3 + 1) {
      fw_sub_42011038(iVar6,*(undefined2 *)((int)DAT_3fcd3bcc + (uVar3 + 0x520) * 2 + 0xc));
    }
    uVar2 = fw_sub_42018808(frame.auStack_50,iVar6);
    uVar3 = uVar3 + 1;
    fw_sub_42011038(iVar6,uVar2);
  } while (uVar3 != 8);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42011980. 0 conflicting call view(s).
 * SHA-256 f4ce6fb57e432577c56699e8b64f0b94f141bf6340d0f2a65d3ad96bf06382d7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42011980 FUN_42011980 */

/* Non-returning call at 0x4201197b to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x42011980. */

void fw_sub_42011980(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_29[7];
      undefined1 uStack_29;
      undefined1 uStack_28;
      undefined1 uStack_27;
      undefined1 uStack_26;
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar5 = 0;
  memset((void *)(DAT_3fcd3bcc + 0x990),0,200);
  frame.uStack_29 = 0;
  frame.uStack_28 = 0;
  frame.uStack_27 = 0;
  frame.uStack_26 = 0;
  frame.uStack_25 = 0;
  uVar5 = uVar5 & 0xffffcfff;
  fw_sub_4201cb7c(&frame.uStack_29,DAT_3fcd3bcc + 0x99c);
  frame.uStack_29 = 0;
  frame.uStack_28 = 0;
  frame.uStack_27 = 0;
  frame.uStack_26 = 0;
  frame.uStack_25 = 0;
  uVar5 = uVar5 & 0xffffcfff;
  fw_sub_4201cb7c(&frame.uStack_29,DAT_3fcd3bcc + 0x9a7);
  uVar5 = uVar5 & 0xffffcfff;
  memset((void *)(DAT_3fcd3bcc + 0xa58),0,0x48);
  uVar5 = uVar5 & 0xffffcfff;
  memset((void *)(DAT_3fcd3bcc + 0xbc0),0,2);
  iVar1 = DAT_3fcd3bcc;
  uVar5 = uVar5 & 0xffffcfff;
  uVar2 = fw_sub_42046a64(*(undefined1 *)(DAT_3fcd3bcc + 4));
  puVar3 = (undefined4 *)(iVar1 + 0x960);
  iVar4 = 0xb;
  while( true ) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) break;
    iVar4 = iVar4 + -1;
  }
  *(undefined1 *)(iVar1 + 0x988) = 1;
  *(undefined4 *)(iVar1 + 0x96c) = uVar2;
  fw_sub_42010da4();
  fw_invoke_4204b714(0x1f000);
  fw_sub_4201188c();
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42011a48. 0 conflicting call view(s).
 * SHA-256 4c4905aa0928b13893b3bd723b6ca0db7c7e2f93c06d321edc422d36cd11bdf9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42011a48 FUN_42011a48 */

/* GNU listing and Ghidra agree on the preceding nonreturning call at 0x42011a43 to
   __stack_chk_fail. Xtensa ENTRY at 0x42011a48 begins a new frame. */

void fw_sub_42011a48(void *param_1, uint param_2, undefined4 param_3)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined *__dest;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  param_2 = param_2 & 0xffff;
  memw();
  uVar3 = (uint)DAT_3fcb8550;
  if (((param_2 <= uVar3) && (uVar3 != 0xff)) || (0x40 < param_2)) {
    return;
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8544,0xffffffff);
  memw();
  uVar5 = (uint)DAT_3fcd3b34;
  memw();
  uVar7 = uVar5 & 0xf;
  uVar2 = (uint)(DAT_3fcd3b34 >> 4);
  if ((DAT_3fcd3b34 & 0xf) == 0) {
    if (uVar2 != 0) {
      uVar4 = uVar2 - 1;
      if ((&DAT_3fcd3b38)[uVar3 + uVar4 * 0x48] == *(char *)((int)param_1 + uVar3)) {
        __dest = &DAT_3fcd3b38 + (uVar4 & 0xffff) * 0x48;
        uVar6 = uVar4 * 8;
        goto LAB_42011acb;
      }
    }
    memw();
    DAT_3fcd3b34 = 1;
    __dest = &DAT_3fcd3b38;
    uVar6 = 0;
    uVar4 = 0;
  }
  else {
    uVar4 = uVar7 - 1;
    if (uVar3 != 0xff) {
      if ((&DAT_3fcd3b38)[uVar3 + uVar4 * 0x48] != *(char *)((int)param_1 + uVar3)) {
        if (uVar2 == 0) {
          uVar4 = uVar5 & 1;
          DAT_3fcd3b34 = (byte)uVar7 | ((char)uVar4 + '\x01') * '\x10';
          memw();
          __dest = &DAT_3fcd3b38 + uVar4 * 0x48;
          uVar6 = uVar4 << 3;
        }
        else {
          uVar2 = uVar2 - 1;
          uVar6 = uVar2 * 8;
          if ((&DAT_3fcd3b38)[uVar3 + uVar2 * 0x48] == *(char *)((int)param_1 + uVar3)) {
            __dest = &DAT_3fcd3b38 + (uVar2 & 0xffff) * 0x48;
            uVar4 = uVar2;
          }
          else {
            DAT_3fcd3b34 = DAT_3fcd3b34 >> 4 | (byte)(uVar7 << 4);
            memw();
            __dest = &DAT_3fcd3b38 + (uVar4 & 0xffff) * 0x48;
            uVar6 = uVar4 * 8;
          }
        }
        goto LAB_42011acb;
      }
    }
    uVar6 = uVar4 * 8;
    if (uVar2 != 0) {
      uVar7 = uVar2 | (uVar5 & 0xf) << 4;
    }
    memw();
    DAT_3fcd3b34 = (byte)uVar7;
    __dest = &DAT_3fcd3b38 + (uVar4 & 0xffff) * 0x48;
  }
LAB_42011acb:
  memcpy(__dest,param_1,param_2);
  iVar1 = (uVar6 + uVar4) * 8;
  (&DAT_3fcd3b78)[iVar1] = (char)param_2;
  *(undefined4 *)(&DAT_3fcd3b7c + iVar1) = param_3;
  fw_vPortExitCritical(&DAT_3fcb8544);
  return;
}

/* Native entry 0x42011ba8. 0 conflicting call view(s).
 * SHA-256 869e6272fbde41690a8cdb4f88717ca5cd7f1fc891ee82641491acbf676b6835 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42011ba8 FUN_42011ba8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42011ba8(uint param_1, undefined4 param_2, short param_3, undefined4 param_4)
{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;

  fw_sub_40389954();
  if (DAT_3fcd3bcc != 0) {
    memw();
    uVar1 = (int)(uint)DAT_3fcb854c >> (param_1 & 0xf) ^ 0xffffffff;
    if ((uVar1 & 1) == 0) {
      uVar2 = 1;
      if (param_3 != 0) {
        uVar2 = uVar1 & 1;
      }
      if (uVar2 == 0) {
        uVar3 = fw_esp_timer_get_time();
        fw_sub_4201170c(param_2,param_3,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_4);
        return;
      }
    }
  }
  return;
}

/* Native entry 0x42011bfc. 0 conflicting call view(s).
 * SHA-256 fc7cd5f8d157a7896d654929c8877255ff96ad4cb95e2eb9aeb7666749b2c4c1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42011bfc FUN_42011bfc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_42011bfc(char param_1, undefined4 param_2, undefined2 param_3, undefined4 param_4)
{
  undefined4 uVar1;

  if (((DAT_3fcd3bcc == (int *)0x0) || (*(int *)(*DAT_3fcd3bcc__ptr + 0x34) == 0)) ||
     (*(char *)((int)DAT_3fcd3bcc + 5) != param_1)) {
    return 1;
  }
  uVar1 = fw_sub_42011110(param_2,param_3,param_4,0);
  return uVar1;
}

/* Native entry 0x42011c2c. 0 conflicting call view(s).
 * SHA-256 3537ba4b7ff96d87bf54fdd2bb0134dda448df1e7066058049e731cc159e3fb9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42011c2c FUN_42011c2c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42011c2c(
    char param_1, undefined4 param_2, undefined2 param_3, undefined4 param_4,
    undefined1 param_5)
{
  if ((((DAT_3fcd3bcc == (int *)0x0) || (*(int *)(*DAT_3fcd3bcc__ptr + 0x34) == 0)) ||
      ((char)DAT_3fcd3bcc__ptr[2] == '\0')) ||
     ((*(char *)((int)DAT_3fcd3bcc + 10) == '\0' || (*(char *)((int)DAT_3fcd3bcc + 6) != param_1))))
  {
    return;
  }
  fw_sub_42011110(param_2,param_3,param_4,param_5);
  return;
}

/* Native entry 0x42011c68. 0 conflicting call view(s).
 * SHA-256 3e6baa8c2b8ff921c8bfeb68390df40d037bd22d90bc03c22b045d8d9bb11390 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42011c68 FUN_42011c68 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_42011c68(char param_1, undefined4 param_2, undefined2 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_7d[3];
      undefined1 uStack_7d;
      undefined1 auStack_7c[44];
      undefined1 auStack_50[44];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar7 = fw_esp_timer_get_time();
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  uVar1 = (uint)uVar7;
  if (DAT_3fcd3bcc == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if (((*(char *)(DAT_3fcd3bcc + 5) == param_1) && (*(char *)(DAT_3fcd3bcc + 10) != '\0')) &&
       (*(char *)(DAT_3fcd3bcc + 0xb) != '\0')) {
      fw_sub_40388804(uVar1,iVar4,frame.auStack_7c,frame.auStack_50,&frame.uStack_7d);
      iVar3 = fw_sub_4038946c(uVar1,iVar4,frame.auStack_50,frame.uStack_7d);
      if (iVar3 == 0) {
        uVar6 = (uint)(uVar1 < *(uint *)(DAT_3fcd3bcc + 0xa38));
        uVar5 = iVar4 - *(int *)(DAT_3fcd3bcc + 0xa3c);
        if ((0 < (int)(uVar5 - uVar6)) ||
           ((uVar5 == uVar6 && (7999 < uVar1 - *(uint *)(DAT_3fcd3bcc + 0xa38))))) {
          iVar3 = fw_sub_40388de8(uVar1,iVar4,frame.auStack_7c,frame.auStack_50);
          if (iVar3 != 0) {
            uVar2 = fw_sub_420117c0(uVar1,iVar4,frame.auStack_7c,frame.auStack_50,param_2,param_3);
            fw_sub_40388e64();
            goto LAB_42011c99;
          }
        }
        fw_sub_40388e64();
        uVar2 = 0;
      }
      else {
        uVar2 = fw_sub_42010ea4(uVar1,iVar4,frame.auStack_7c,frame.auStack_50,frame.uStack_7d,param_2,param_3);
        fw_sub_40388e64();
      }
    }
  }
LAB_42011c99:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x42011d74. 0 conflicting call view(s).
 * SHA-256 8f2d4b665bc91f2c11de401e420d2d60d531aab4be29c2db1c30f06e68c393d3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42011d74 FUN_42011d74 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42011d74(char param_1)
{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte bVar4;
  ushort uVar5;

  iVar1 = DAT_3fcd3bcc;
  if (DAT_3fcd3bcc == 0) {
    return;
  }
  uVar5 = *(ushort *)(DAT_3fcd3bcc + 0xa48);
  if (uVar5 == 0) {
    pbVar3 = (byte *)(DAT_3fcd3bcc + 0xa45);
    if (param_1 == '\0') goto LAB_42011e00;
    if ((1 < (byte)(param_1 + 7U)) && (bVar4 = *(byte *)(DAT_3fcd3bcc + 0xa45), bVar4 < 3)) {
LAB_42011da2:
      *pbVar3 = bVar4 + 1;
      uVar5 = *(ushort *)(iVar1 + 0xa48);
      if (uVar5 != 0) goto LAB_42011dac;
    }
    *(undefined1 *)(iVar1 + 0xa44) = *(undefined1 *)(iVar1 + 0xa43);
    uVar2 = *(int *)(iVar1 + 0xa28) + 8000;
    *(uint *)(iVar1 + 0xa30) = uVar2;
    *(uint *)(iVar1 + 0xa34) = *(int *)(iVar1 + 0xa2c) + (uint)(uVar2 < 8000);
    fw_sub_40388e64();
  }
  else {
    pbVar3 = (byte *)(DAT_3fcd3bcc + 0xa46);
    if (param_1 == '\0') {
LAB_42011e00:
      *pbVar3 = 0;
      return;
    }
    if ((byte)(param_1 + 7U) < 2) {
LAB_42011dac:
      if (*pbVar3 < 3) {
        *(ushort *)(iVar1 + 0xa4a) = uVar5 | *(ushort *)(iVar1 + 0xa4a);
      }
    }
    else {
      bVar4 = *(byte *)(DAT_3fcd3bcc + 0xa46);
      if (bVar4 < 3) goto LAB_42011da2;
    }
    fw_sub_40388e64();
  }
  return;
}

/* Native entry 0x42011e08. 0 conflicting call view(s).
 * SHA-256 cc929cc9dcf992ab2f26f62cf86e91020cba48485603f1a420bc566b48f76c33 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42011e08 FUN_42011e08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_42011e08(int *param_1, undefined4 param_2, undefined2 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_7d[3];
      undefined1 uStack_7d;
      undefined1 auStack_7c[44];
      undefined1 auStack_50[44];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  lVar5 = fw_esp_timer_get_time();
  iVar3 = DAT_3fcd3bcc;
  uVar4 = (undefined4)((ulonglong)lVar5 >> 0x20);
  uVar2 = (undefined4)lVar5;
  if (DAT_3fcd3bcc != 0) {
    pcVar1 = (char *)(DAT_3fcd3bcc + 10);
    *(longlong *)(DAT_3fcd3bcc + 0xc20) = lVar5 + 1000000;
    if ((*pcVar1 != '\0') && (*(char *)(iVar3 + 0xb) != '\0')) {
      *param_1 = iVar3;
      fw_sub_40388804(uVar2,uVar4,frame.auStack_7c,frame.auStack_50,&frame.uStack_7d);
      iVar3 = fw_sub_403883dc(uVar2,uVar4,frame.auStack_50,frame.uStack_7d);
      if (iVar3 != 0) {
        iVar3 = fw_sub_42010ea4(uVar2,uVar4,frame.auStack_7c,frame.auStack_50,frame.uStack_7d,param_2,param_3);
        if (iVar3 != 0) goto LAB_42011e45;
      }
      iVar3 = fw_sub_420117c0(uVar2,uVar4,frame.auStack_7c,frame.auStack_50,param_2,param_3);
      goto LAB_42011e45;
    }
  }
  iVar3 = 0;
LAB_42011e45:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar3;
}

/* Native entry 0x42011ecc. 0 conflicting call view(s).
 * SHA-256 7a51bb7f1705c1d46f71aee12f4030fabb8ce2ad80e52abdce4d215c2a65d52d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42011ecc FUN_42011ecc */

/* Non-returning call at 0x42011ec7 to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x42011ecc. */

void fw_sub_42011ecc(char param_1, undefined4 param_2, undefined2 param_3)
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
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw_sub_40389954();
  if ((((DAT_3fcd3bcc != (int *)0x0) && ((char)DAT_3fcd3bcc__ptr[2] != '\0')) &&
      (*(char *)((int)DAT_3fcd3bcc + 10) != '\0')) &&
     ((*(char *)((int)DAT_3fcd3bcc + 6) == param_1 &&
      (iVar2 = fw_sub_4038bc84(DAT_3fcd3bcc + 0xdc), piVar1 = DAT_3fcd3bcc, iVar2 != 0)))) {
    memcpy(frame.auStack_b8,DAT_3fcd3bcc + 0x296,0x48);
    iVar2 = (**(code **)(*piVar1 + 4))(piVar1,param_2,param_3,frame.auStack_b8);
    if ((-1 < iVar2) && (*(int *)(*DAT_3fcd3bcc__ptr + 0xc) != 0)) {
      uVar4 = fw_esp_timer_get_time();
      uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
      fw_sub_4038c864(DAT_3fcd3bcc + 0xdc,frame.auStack_b8,(int)uVar4,uVar3,frame.auStack_70);
      fw_sub_4038851c(iVar2,param_2,param_3,frame.auStack_b8,frame.auStack_70);
      fw_sub_403888d8((int)uVar4,uVar3);
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42011fb4. 0 conflicting call view(s).
 * SHA-256 958b4e7d902514079d6d54ab373ba6595efb3f7310df27d87f45e1b3c4105bbf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42011fb4 FUN_42011fb4 */

/* GNU listing and Ghidra agree on the preceding nonreturning call at 0x42011fb0 to
   __stack_chk_fail. Xtensa ENTRY at 0x42011fb4 begins a new frame. */

char fw_sub_42011fb4(void)
{
  char cVar1;

  memw();
  cVar1 = DAT_3fcd3bc9;
  if (DAT_3fcd3bc9 == '\0') {
    memw();
    cVar1 = DAT_3fcd3bc8;
  }
  return cVar1;
}

/* Native entry 0x42011fd4. 0 conflicting call view(s).
 * SHA-256 70740a5b5e4f325b5dc546cef28a4313d19ac8a8b5d5f6f389ef915e68dfb6d0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42011fd4 FUN_42011fd4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_42011fd4(undefined1 param_1, undefined2 param_2, undefined1 param_3)
{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;

  if (DAT_3fcd3bcc == 0) {
    return 0;
  }
  memw();
  if (DAT_3fcb854e == '\0') {
    memw();
    DAT_3fcb854e = '\x01';
    fw_invoke_42046a9c();
    fw_sub_40389954();
    cVar2 = *(char *)(DAT_3fcd3bcc + 10);
    iVar5 = DAT_3fcd3bcc;
  }
  else {
    fw_sub_40389954();
    cVar2 = *(char *)(DAT_3fcd3bcc + 10);
    iVar5 = DAT_3fcd3bcc;
  }
  DAT_3fcd3bcc = iVar5;
  if (cVar2 == '\0') {
    uVar4 = 0;
    bVar3 = fw_sub_4202894c(iVar5 + 0x370,param_1,param_2,param_3);
    iVar5 = DAT_3fcd3bcc;
    pcVar1 = (char *)(DAT_3fcd3bcc + 10);
    *(byte *)(DAT_3fcd3bcc + 0xc1c) = bVar3 | *(byte *)(DAT_3fcd3bcc + 0xc1c);
    if (*pcVar1 == '\0') {
      cVar2 = *(char *)(iVar5 + 0xb);
      goto joined_r0x42012028;
    }
  }
  uVar4 = fw_sub_420179ac(iVar5 + 0x370,param_1,param_2,param_3,iVar5 + 0xa58);
  cVar2 = *(char *)(DAT_3fcd3bcc + 0xb);
  iVar5 = DAT_3fcd3bcc;
joined_r0x42012028:
  if (cVar2 == '\0') {
    fw_sub_42017d30(iVar5 + 0x370);
    uVar4 = fw_sub_4038ab14(uVar4);
  }
  else {
    uVar4 = fw_sub_4038ab14(uVar4);
  }
  return uVar4;
}

/* Native entry 0x420120ac. 0 conflicting call view(s).
 * SHA-256 5dac4f93a04277789525904cf8feffb550656758905a308d41af7b3eb8ec081f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420120ac FUN_420120ac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_420120ac(undefined4 param_1)
{
  char *pcVar1;
  byte bVar2;
  int iVar3;

  if (DAT_3fcd3bcc != 0) {
    iVar3 = DAT_3fcd3bcc;
    if (*(char *)(DAT_3fcd3bcc + 10) == '\0') {
      bVar2 = fw_leaf_42028924_test_field(DAT_3fcd3bcc + 0x370,param_1);
      iVar3 = DAT_3fcd3bcc;
      pcVar1 = (char *)(DAT_3fcd3bcc + 10);
      *(byte *)(DAT_3fcd3bcc + 0xc1c) = bVar2 | *(byte *)(DAT_3fcd3bcc + 0xc1c);
      if (*pcVar1 == '\0') {
        fw_sub_40388e64();
        return;
      }
    }
    fw_sub_42017260(iVar3 + 0x370,param_1);
    fw_sub_40388e64();
  }
  return;
}

/* Native entry 0x42012100. 1 conflicting call view(s).
 * SHA-256 6f4f8dc20932023eb93f5fa6c9dfe92dccbd4301b7471cfac7280d4912ec15d8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42012100 FUN_42012100 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_42012100(undefined1 param_1, undefined2 param_2, undefined1 param_3, short param_4)
{
  undefined4 uVar1;

  if (DAT_3fcd3bcc == 0) {
    return 0;
  }
  memw();
  if (DAT_3fcb854e == '\0') {
    memw();
    DAT_3fcb854e = '\x01';
    fw_invoke_42046a9c();
  }
  fw_sub_40389954();
  fw_sub_42017648(DAT_3fcd3bcc + 0x370,param_1,param_2,param_3,(int)param_4,DAT_3fcd3bcc + 0xa58);
  uVar1 = fw_sub_4038ab14__gh_args0();
  return uVar1;
}

/* Native entry 0x42012168. 0 conflicting call view(s).
 * SHA-256 e53a9fad33c89070585bf60a2dcd9db5880a3c2e9b3053d178f9f32c78ea5386 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42012168 FUN_42012168 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_42012168(undefined4 param_1, undefined1 param_2)
{
  undefined4 uVar1;

  if (DAT_3fcd3bcc == 0) {
    return 0;
  }
  memw();
  if (DAT_3fcb854e == '\0') {
    memw();
    DAT_3fcb854e = '\x01';
    fw_invoke_42046a9c();
  }
  fw_sub_40389954();
  fw_leaf_420289f4_store_pair(DAT_3fcd3bcc + 0x370,param_1,param_2);
  uVar1 = fw_sub_4038ab14(1);
  return uVar1;
}

/* Native entry 0x420121c0. 1 conflicting call view(s).
 * SHA-256 da2311675b9035efb8e8fa96d53b4ccc4bea40c80c25eef268cf7b41388631bf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420121c0 FUN_420121c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_420121c0(undefined4 param_1)
{
  undefined4 uVar1;
  undefined8 uVar2;

  if (DAT_3fcd3bcc == 0) {
    return 0;
  }
  memw();
  if (DAT_3fcb854e == '\0') {
    memw();
    DAT_3fcb854e = '\x01';
    fw_invoke_42046a9c();
  }
  fw_sub_40389954();
  uVar2 = fw_esp_timer_get_time();
  fw_sub_42017d60__gh_args3(DAT_3fcd3bcc + 0x370,param_1,DAT_3fcd3bcc + 0xa58);
  fw_sub_403888d8((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  uVar1 = fw_sub_4038ab14(1);
  return uVar1;
}

/* Native entry 0x42012230. 0 conflicting call view(s).
 * SHA-256 c913936e036d4b3995012378cad700aae5fec09cfb8462c034eedea2a3a61441 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42012230 FUN_42012230 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42012230(undefined2 param_1, undefined1 param_2)
{
  if (DAT_3fcd3bcc != 0) {
    memw();
    if (DAT_3fcb854e == '\0') {
      memw();
      DAT_3fcb854e = '\x01';
      fw_invoke_42046a9c();
    }
    fw_sub_40389954();
    fw_sub_42016e7c(DAT_3fcd3bcc + 0x370,param_1,param_2);
    if (*(char *)(DAT_3fcd3bcc + 0xb) == '\0') {
      fw_sub_42017d30(DAT_3fcd3bcc + 0x370);
      return;
    }
  }
  return;
}

/* Native entry 0x4201228c. 0 conflicting call view(s).
 * SHA-256 ffea8a887bd1a1adb1141d62885e51b123cb45019f914a5105f3a7be560453e7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201228c FUN_4201228c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_sub_4201228c(void)
{
  byte bVar1;

  bVar1 = 1;
  if (DAT_3fcd3bcc != 0) {
    bVar1 = fw_leaf_4038c0e8_has_state(DAT_3fcd3bcc + 0x370);
    bVar1 = bVar1 ^ 1;
  }
  return bVar1;
}

/* Native entry 0x420122ac. 1 conflicting call view(s).
 * SHA-256 8de8d7a4486b1f44250fcf8d41be5f1414e38ffc052873f60e330c659412386c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420122ac FUN_420122ac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_420122ac(void)
{
  int iVar1;

  if ((DAT_3fcd3bcc != 0) &&
     ((iVar1 = fw_sub_4038bc84(DAT_3fcd3bcc + 0x370), iVar1 != 0 ||
      (*(short *)(DAT_3fcd3bcc + 0x37a) != 0)))) {
    fw_esp_timer_get_time();
    DAT_3fcd3bc9 = fw_sub_40388d0c__gh_args0();
    memw();
    fw_sub_40388e64();
  }
  return;
}

/* Native entry 0x420122f0. 1 conflicting call view(s).
 * SHA-256 53937862f0cf6d80911b121084200e4b8235417325e15a027d81767b8fdeeb58 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420122f0 FUN_420122f0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_420122f0(undefined4 param_1)
{
  int iVar1;
  undefined4 uVar2;

  if (DAT_3fcd3bcc == 0) {
    return 0;
  }
  memw();
  if (DAT_3fcb854e == '\0') {
    memw();
    DAT_3fcb854e = '\x01';
    fw_invoke_42046a9c();
  }
  fw_sub_40389954();
  fw_sub_4201846c(DAT_3fcd3bcc + 0x370,DAT_3fcd3bcc + 0xa58);
  fw_sub_42016dc0(DAT_3fcd3bcc + 0x370);
  iVar1 = DAT_3fcd3bcc;
  fw_esp_timer_get_time();
  fw_sub_42017d60__gh_args3(iVar1 + 0x370,param_1,iVar1 + 0xa58);
  *(undefined1 *)(DAT_3fcd3bcc + 0xc1c) = 0;
  uVar2 = fw_sub_4038ab14(1);
  return uVar2;
}

/* Native entry 0x42012370. 1 conflicting call view(s).
 * SHA-256 d65a69084a6b8797d3c0b872855cd0825cb64dd4a310ac47a93872bb2a45cc8f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42012370 FUN_42012370 */

/* WARNING: Type propagation algorithm not settling */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42012370(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x90. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_iStack_8c[4];
      int iStack_8c;
      byte pad_1_iStack_84[4];
      int iStack_84;
      byte pad_1_local_70[16];
      ushort local_70;
      undefined2 local_6e[4];
      undefined2 uStack_66;
      byte pad_1_auStack_43[33];
      undefined1 auStack_43[4];
      undefined1 uStack_3f;
      byte pad_1_local_24[26];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 *puVar5;
  /* gh_abi.at_42012370_extraout_a3 is an unresolved call output. */
  /* gh_abi.at_42012370_extraout_a3_00 is an unresolved call output. */
  /* gh_abi.at_42012370_extraout_a3_01 is an unresolved call output. */
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (DAT_3fcd3bcc != 0) {
    *(uint *)(DAT_3fcd3bcc + 0xc18) = (param_1 >> 0xc & 0xf) << 0xc;
  }
  fw_sub_40389954();
  if ((DAT_3fcd3bcc != 0) && (param_1 != 0)) {
    uVar12 = fw_esp_timer_get_time();
    iVar1 = DAT_3fcd3bcc;
    iVar4 = (int)((ulonglong)uVar12 >> 0x20);
    uVar2 = (uint)uVar12;
    uVar8 = *(uint *)(DAT_3fcd3bcc + 0xc18);
    *(undefined4 *)(DAT_3fcd3bcc + 0xc18) = 0;
    iVar10 = iVar4;
    if ((uVar8 & 0x1000) != 0) {
      iVar10 = 0;
      if (*(int *)(iVar1 + 0x18) != 0 || *(int *)(iVar1 + 0x1c) != 0) {
        fw_sub_40388624(0xc,1,*(int *)(iVar1 + 0x18),*(int *)(iVar1 + 0x1c),
                     *(undefined4 *)(iVar1 + 0xa58),*(undefined4 *)(iVar1 + 0xa5c),0,1,uVar2);
        iVar10 = gh_abi.at_42012370_extraout_a3_00;
      }
    }
    if ((uVar8 & 0x2000) != 0) {
      uVar6 = (uint)*(byte *)(iVar1 + 0x20);
      if (uVar6 == 0) {
        fw_sub_420186a4__gh_args2(frame.auStack_43,uVar2);
        frame.uStack_3f = 1;
        iVar10 = gh_abi.at_42012370_extraout_a3_01;
      }
      else {
        uVar7 = 0;
        uVar9 = 0;
        uVar11 = uVar6;
        do {
          if ((uVar11 & 1) != 0) {
            uVar11 = fw_sub_4037e58c(0xd,uVar9,0);
            if (-1 < (int)uVar11) {
              uVar7 = uVar7 | 1U << 0x20 - (0x20 - (uVar11 & 0x1f));
            }
          }
          uVar11 = uVar9 + 1;
          uVar9 = uVar11 & 0xffff;
          uVar11 = (int)uVar6 >> (uVar11 & 0x1f);
        } while (uVar11 != 0);
        uVar3 = fw_sub_420186a4(frame.auStack_43,uVar2,iVar1 + 0xa58);
        iVar10 = 1;
        frame.uStack_3f = 1;
        if (uVar7 != 0) {
          fw_sub_4037e5b4(0xd,uVar7,0x20,frame.auStack_43,uVar3);
          iVar10 = gh_abi.at_42012370_extraout_a3;
        }
      }
    }
    if (((uVar8 & 0x8000) != 0) && (*(char *)(iVar1 + 0x22) != '\0')) {
      fw_sub_40388624(0xf,iVar10,*(char *)(iVar1 + 0x22),0,
                   *(char *)(iVar1 + 0xa96) * '\x02' | *(byte *)(iVar1 + 0xa90),0,0,1,uVar2);
      frame.iStack_8c = 0;
      frame.iStack_84 = iVar1 + 0xa90;
      do {
        iVar10 = frame.iStack_8c;
        uVar6 = 1U << 0x20 - (0x20 - frame.iStack_8c);
        uVar8 = *(byte *)(iVar1 + 0x22) & uVar6;
        if ((*(byte *)(iVar1 + 0x22) & uVar6) == 0) {
          fw_set_42018714(frame.auStack_43,uVar2,frame.iStack_8c,frame.iStack_84);
          frame.uStack_3f = 1;
        }
        else {
          uVar6 = 0;
          uVar11 = 0;
          uVar7 = uVar8;
          do {
            if (uVar7 == 1) {
              uVar7 = fw_sub_4037e58c(0xf,uVar11,0);
              if (-1 < (int)uVar7) {
                uVar6 = uVar6 | 1U << 0x20 - (0x20 - (uVar7 & 0x1f));
              }
            }
            uVar7 = uVar11 + 1;
            uVar11 = uVar7 & 0xffff;
            uVar7 = (int)uVar8 >> (uVar7 & 0x1f);
          } while (uVar7 != 0);
          uVar3 = fw_set_42018714(frame.auStack_43,uVar2,frame.iStack_8c,frame.iStack_84);
          frame.uStack_3f = 1;
          if (uVar6 != 0) {
            fw_sub_4037e5b4(0xf,uVar6,0x20,frame.auStack_43,uVar3);
          }
        }
        frame.iStack_84 = frame.iStack_84 + 6;
        frame.iStack_8c = 1;
      } while (iVar10 != 1);
    }
    if ((param_1 & 0x10000) != 0) {
      memcpy(&frame.local_70,(void *)(DAT_3fcd3bcc + 0x990),0x2c);
      puVar5 = frame.local_6e;
      uVar8 = 0;
      do {
        if (((uint)frame.local_70 & 1U << ((byte)uVar8 & 0x1f)) != 0) {
          if (uVar8 < 4) {
            iVar10 = (uVar8 + 0x13c) * 8 + DAT_3fcd3bcc;
            uVar6 = *(uint *)(iVar10 + 8);
            iVar10 = *(int *)(iVar10 + 0xc);
            if ((uVar6 == 0xffffffff) && (iVar10 == 0x7fffffff)) {
              frame.uStack_66 = 0xffff;
            }
            else {
              uVar11 = iVar10 - iVar4;
              uVar7 = uVar6 - uVar2;
              if ((int)(uVar11 - (uVar6 < uVar2)) < 1) {
                if ((uVar11 == uVar6 < uVar2) && (uVar7 != 0)) {
                  if (0x3e7f830 < uVar7) goto LAB_42012513;
                  frame.uStack_66 = __divdi3(uVar7 + 999,uVar7 + 999 < 999,1000,0);
                }
                else {
                  *puVar5 = 0;
                  frame.uStack_66 = 0xffff;
                }
              }
              else {
LAB_42012513:
                frame.uStack_66 = 0xfffe;
              }
            }
          }
          iVar10 = fw_sub_42018750(frame.auStack_43,uVar2,uVar8,&frame.local_70);
          if ((iVar10 != 0) && (uVar6 = fw_sub_4037e58c(0x10,uVar8,0), -1 < (int)uVar6)) {
            frame.uStack_3f = 1;
            fw_sub_4037e5b4(0x10,1U << 0x20 - (0x20 - (uVar6 & 0x1f)),0x20,frame.auStack_43,iVar10);
          }
        }
        uVar8 = uVar8 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar8 != 0xc);
    }
  }
  fw_sub_40388e64();
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420126a0. 0 conflicting call view(s).
 * SHA-256 09d93cab3a7f74ceeb1f3bfe5fe24ea67517839d36b3961ee5fdf797e04cb936 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420126a0 FUN_420126a0 */

/* Non-returning call at 0x4201269b to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x420126a0. */

void fw_sub_420126a0(void)
{
  fw_sub_40389954();
  if (DAT_3fcd3bcc != 0) {
    fw_sub_4201188c();
  }
  fw_sub_40388e64();
  return;
}

/* Native entry 0x420126c0. 0 conflicting call view(s).
 * SHA-256 116806368aa56c806a330c201ec584139570d037320657bdbcad4d84689a7cf1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420126c0 FUN_420126c0 */

void fw_sub_420126c0(undefined4 param_1, undefined4 param_2)
{
  int iVar1;

  iVar1 = DAT_3fcd3bcc;
  if (DAT_3fcd3bcc != 0) {
    *(undefined4 *)(DAT_3fcd3bcc + 0xc90) = param_1;
    *(undefined4 *)(iVar1 + 0xc94) = param_2;
    *(undefined1 *)(iVar1 + 0xca1) = 0;
  }
  return;
}

/* Native entry 0x420126dc. 2 conflicting call view(s).
 * SHA-256 fa2c588ef765db0431e90345ac8726eb0faa78bd81de16f8e9ed68a549a6d38f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420126dc FUN_420126dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_420126dc(undefined1 param_1, undefined2 param_2, undefined1 param_3)
{
  char cVar1;

  if (DAT_3fcd3bcc != 0) {
    memw();
    if (DAT_3fcb854e == '\0') {
      memw();
      DAT_3fcb854e = '\x01';
      fw_invoke_42046a9c();
      fw_sub_40389954();
      cVar1 = *(char *)(DAT_3fcd3bcc + 10);
    }
    else {
      fw_sub_40389954();
      cVar1 = *(char *)(DAT_3fcd3bcc + 10);
    }
    if (cVar1 != '\0') {
      fw_sub_420178dc(DAT_3fcd3bcc + 0x370,param_1,param_2,param_3,DAT_3fcd3bcc + 0xa58);
    }
    if (*(char *)(DAT_3fcd3bcc + 0xb) == '\0') {
      fw_sub_42017d30(DAT_3fcd3bcc + 0x370);
      fw_esp_timer_get_time();
      DAT_3fcd3bc9 = fw_sub_40388d0c__gh_args0();
      memw();
      fw_sub_40388e64();
    }
    else {
      fw_esp_timer_get_time();
      DAT_3fcd3bc9 = fw_sub_40388d0c__gh_args0();
      memw();
      fw_sub_40388e64();
    }
  }
  return;
}

/* Native entry 0x4201278c. 2 conflicting call view(s).
 * SHA-256 42bfd7c77d3214b31103d52e2d1a64deb65428a18da22a3676b2e6fcc36c88e4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201278c FUN_4201278c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4201278c(undefined1 param_1, undefined4 param_2)
{
  char cVar1;
  int iVar2;

  if (DAT_3fcd3bcc != 0) {
    memw();
    if (DAT_3fcb854e == '\0') {
      memw();
      DAT_3fcb854e = '\x01';
      fw_invoke_42046a9c();
      fw_sub_40389954();
      cVar1 = *(char *)(DAT_3fcd3bcc + 10);
      iVar2 = DAT_3fcd3bcc;
    }
    else {
      fw_sub_40389954();
      cVar1 = *(char *)(DAT_3fcd3bcc + 10);
      iVar2 = DAT_3fcd3bcc;
    }
    DAT_3fcd3bcc = iVar2;
    if (cVar1 != '\0') {
      fw_esp_timer_get_time();
      fw_sub_42016f84__gh_args3(iVar2 + 0x370,param_1,param_2);
    }
    fw_esp_timer_get_time();
    DAT_3fcd3bc9 = fw_sub_40388d0c__gh_args0();
    memw();
    fw_sub_40388e64();
  }
  return;
}

/* Native entry 0x4201280c. 0 conflicting call view(s).
 * SHA-256 855727a59d0a62a737d4312170f90d484109414f0f24244dc0fc5f69fb66b920 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201280c FUN_4201280c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4201280c(undefined4 param_1)
{
  if ((DAT_3fcd3bcc == 0) || (*(char *)(DAT_3fcd3bcc + 10) == '\0')) {
    fw_sub_40388e64();
    return;
  }
  fw_sub_42017274(DAT_3fcd3bcc + 0x370,param_1);
  fw_sub_40388e64();
  return;
}

/* Native entry 0x42012838. 2 conflicting call view(s).
 * SHA-256 b04b990a1c3780ad6a2fdddb756ee269ac135d8bb4af20ce9459011db0860014 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42012838 FUN_42012838 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42012838(byte param_1, int param_2, uint param_3, char param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_aiStack_64[4];
      int aiStack_64[16];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  param_3 = param_3 & 0xffff;
  if (DAT_3fcd3bcc != (int *)0x0) {
    memw();
    if (((((uint)DAT_3fcb854c & 1U << (param_1 & 0xf)) != 0) && (iVar3 = fw_sub_40388ab4__gh_args0(), iVar3 != 0)
        ) && (DAT_3fcd3bcc != (int *)0x0)) {
      memw();
      if (DAT_3fcb854e == '\0') {
        memw();
        DAT_3fcb854e = '\x01';
        fw_invoke_42046a9c();
      }
      fw_sub_40389954();
      iVar3 = 0;
      uVar4 = (uint)*(byte *)((int)DAT_3fcd3bcc + 7);
      uVar8 = (uint)*(byte *)(DAT_3fcd3bcc + 0x2f0);
      if (uVar8 == 0) goto LAB_4201296a;
LAB_420128c0:
      piVar5 = DAT_3fcd3bcc + iVar3 * 0x10 + 0x2d0;
      do {
        piVar2 = DAT_3fcd3bcc;
        if (uVar4 == 0xff) {
LAB_4201290c:
          uVar8 = 1U << 0x20 - (0x20 - iVar3);
          uVar6 = uVar8 & 0xff;
          uVar9 = uVar6 ^ 0xffffffff;
          cVar1 = *(char *)((int)DAT_3fcd3bcc + 0xc0d);
          bVar7 = (byte)uVar9 & *(byte *)((int)DAT_3fcd3bcc + 0xc0a);
          if (param_4 != '\0') {
            bVar7 = (byte)uVar8 | *(byte *)((int)DAT_3fcd3bcc + 0xc0a);
          }
          *(ushort *)(DAT_3fcd3bcc + 0x302) =
               (ushort)uVar9 & (ushort)*(byte *)(DAT_3fcd3bcc + 0x302) |
               (ushort)((uVar6 | *(byte *)((int)DAT_3fcd3bcc + 0xc09)) << 8);
          *(byte *)((int)piVar2 + 0xc0a) = bVar7;
          if (cVar1 == iVar3) {
            *(undefined1 *)((int)piVar2 + 0x986) = 0;
            if (iVar3 == 0) goto LAB_42012959;
LAB_420128dc:
            fw_esp_timer_get_time();
            DAT_3fcd3bc9 = fw_sub_40388d0c__gh_args0();
            memw();
            fw_sub_40388e64();
            break;
          }
        }
        else if (uVar4 < ((uVar8 < param_3) * uVar8 + (uVar8 >= param_3) * param_3 & 0xffff)) {
          if (*(char *)((int)piVar5 + uVar4) == *(char *)(param_2 + uVar4)) goto LAB_4201290c;
        }
        do {
          if (iVar3 != 0) goto LAB_420128dc;
LAB_42012959:
          iVar3 = 1;
          uVar8 = (uint)*(byte *)((int)DAT_3fcd3bcc + 0xbc1);
          if (uVar8 != 0) goto LAB_420128c0;
LAB_4201296a:
        } while ((*(code **)(*DAT_3fcd3bcc__ptr + 0x18) == (code *)0x0) ||
                (uVar8 = (**(code **)(*DAT_3fcd3bcc__ptr + 0x18))(DAT_3fcd3bcc,iVar3,frame.aiStack_64,0x40),
                uVar8 == 0));
        piVar5 = frame.aiStack_64;
      } while( true );
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420129a0. 2 conflicting call view(s).
 * SHA-256 713f1f1684c5244d623071de6e2ff5f7cd61c7b4c7deab2ee2d8ccb64a5fcd33 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420129a0 FUN_420129a0 */

void fw_sub_420129a0(void)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  if (DAT_3fcd3bcc != (undefined4 *)0x0) {
    memw();
    if (DAT_3fcb854e == '\0') {
      memw();
      DAT_3fcb854e = '\x01';
      fw_invoke_42046a9c();
    }
    fw_sub_40389954();
    puVar1 = DAT_3fcd3bcc;
    if ((*(char *)*DAT_3fcd3bcc__ptr == '\0') && (*(char *)((int)DAT_3fcd3bcc + 0x989) == '\0')) {
      *(byte *)(DAT_3fcd3bcc + 0x302) =
           *(byte *)(DAT_3fcd3bcc + 0x302) | *(byte *)((int)DAT_3fcd3bcc + 0xc0a);
    }
    *(undefined1 *)((int)puVar1 + 0xc0a) = 0;
    uVar3 = fw_esp_timer_get_time();
    uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    fw_sub_42017288(puVar1 + 0xdc,uVar2,(int)uVar3,uVar2);
    if (*(char *)((int)DAT_3fcd3bcc + 0xb) == '\0') {
      fw_sub_42017d30(DAT_3fcd3bcc + 0xdc);
      fw_esp_timer_get_time();
      DAT_3fcd3bc9 = fw_sub_40388d0c__gh_args0();
      memw();
      fw_sub_40388e64();
    }
    else {
      fw_esp_timer_get_time();
      DAT_3fcd3bc9 = fw_sub_40388d0c__gh_args0();
      memw();
      fw_sub_40388e64();
    }
  }
  return;
}

/* Native entry 0x42012a5c. 1 conflicting call view(s).
 * SHA-256 7df12a1990c327cca0b09ad4f2566269acb59e53b36f6834a0b9e033e88f8e59 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42012a5c FUN_42012a5c */

void fw_sub_42012a5c(undefined2 param_1)
{
  if (DAT_3fcd3bcc != 0) {
    memw();
    if (DAT_3fcb854e == '\0') {
      memw();
      DAT_3fcb854e = '\x01';
      fw_invoke_42046a9c();
    }
    fw_sub_40389954();
    fw_sub_42017a7c(DAT_3fcd3bcc + 0x370,param_1,DAT_3fcd3bcc + 0xa58);
    fw_esp_timer_get_time();
    DAT_3fcd3bc9 = fw_sub_40388d0c__gh_args0();
    memw();
    fw_sub_40388e64();
  }
  return;
}

/* Native entry 0x42012ac0. 1 conflicting call view(s).
 * SHA-256 789a88e8fc25496cd4a4e89cd4de816875efc8ada928cf8c8c88243a3c9b883e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42012ac0 FUN_42012ac0 */

void fw_sub_42012ac0(void)
{
  if (DAT_3fcd3bcc != 0) {
    memw();
    if (DAT_3fcb854e == '\0') {
      memw();
      DAT_3fcb854e = '\x01';
      fw_invoke_42046a9c();
    }
    fw_sub_40389954();
    fw_sub_420177b4(DAT_3fcd3bcc + 0x370,DAT_3fcd3bcc + 0xa58);
    fw_esp_timer_get_time();
    DAT_3fcd3bc9 = fw_sub_40388d0c__gh_args0();
    memw();
    fw_sub_40388e64();
  }
  return;
}

/* Native entry 0x42012b1c. 0 conflicting call view(s).
 * SHA-256 a6005f134ef9d7056d207acb0432f9bf5f9dc4df57ef270dbb198206694d38c7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42012b1c FUN_42012b1c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined8 fw_sub_42012b1c(undefined1 param_1)
{
  undefined8 uVar1;

  if (DAT_3fcd3bcc == 0) {
    return 0;
  }
  uVar1 = fw_sub_42017c7c(DAT_3fcd3bcc + 0x370,param_1);
  return uVar1;
}

/* Native entry 0x42012b40. 1 conflicting call view(s).
 * SHA-256 2642fb866837d717c0b0b50109ab07d52572d66c5e8da239cc0c775aba97fec9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42012b40 FUN_42012b40 */

void fw_sub_42012b40(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x58. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_54[4];
      char local_54[48];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (DAT_3fcd3bcc != 0) {
    if (*(char *)(DAT_3fcd3bcc + 8) != '\0') {
      iVar3 = fw_sub_4037e524__gh_args2_r32(frame.local_54,0x10);
      iVar2 = DAT_3fcd3bcc;
      if (iVar3 < 1) {
        if (DAT_3fcd3bcc == 0) goto LAB_42012b68;
      }
      else {
        cVar1 = *(char *)(DAT_3fcd3bcc + 6);
        pcVar4 = frame.local_54;
        do {
          while (*pcVar4 == cVar1) {
            *(undefined2 *)(iVar2 + 4) = *(undefined2 *)(pcVar4 + 1);
            pcVar4 = pcVar4 + 3;
            iVar3 = iVar3 + -1;
            if (iVar3 == 0) goto LAB_42012b5f;
          }
          pcVar4 = pcVar4 + 3;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
LAB_42012b5f:
    fw_sub_40388e64();
  }
LAB_42012b68:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42012bd4. 0 conflicting call view(s).
 * SHA-256 e03c482cdb87f06f79411761be2134b2ad4b5eebc9509f2dcb9989ca2fdfe351 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42012bd4 FUN_42012bd4 */

/* Non-returning call at 0x42012bcf to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x42012bd4. */

void fw_gamepad_allocate_identity(void *param_1, ushort param_2)
{
  undefined4 uVar1;
  uint __n;

  __n = (uint)param_2;
  fw_free(DAT_3fcd3b30);
  if (__n == 0) {
    DAT_3fcd3b30 = (void *)__n;
    DAT_3fcd3b2e = param_2;
    return;
  }
  DAT_3fcd3b30 = (void *)fw_malloc(__n);
  if (DAT_3fcd3b30 == (void *)0x0) {
    DAT_3fcd3b2e = 0;
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log(1,"pad_port",
                 "E (%lu) %s: no memory for what the game pad says of itself (%u bytes)\n",uVar1,
                 "pad_port",__n);
    return;
  }
  DAT_3fcd3b2e = param_2;
  memcpy(DAT_3fcd3b30,param_1,__n);
  return;
}

/* Native entry 0x42012c38. 1 conflicting call view(s).
 * SHA-256 3a79fb791f66b5ef1bfd96d179fd16fd745fcd2545ee9f458315cb706ab171c1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42012c38 FUN_42012c38 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_sub_42012c38(void)
{
  undefined1 uVar1;

  uVar1 = 0;
  if (DAT_3fcd3bcc != 0) {
    uVar1 = *(undefined1 *)(DAT_3fcd3bcc + 5);
  }
  memw();
  DAT_3fcb854c = 0;
  memw();
  DAT_3fcb8556 = 0xff;
  memw();
  DAT_3fcb8557 = 0;
  memw();
  DAT_3fcd3bc8 = 0;
  memw();
  DAT_3fcd3bc9 = 0;
  fw_sub_4203aa88__gh_args1(0);
  memw();
  DAT_3fcd3b34 = 0;
  fw_sub_42013208(0);
  fw_free(DAT_3fcd3bcc);
  DAT_3fcd3bcc = 0;
  return uVar1;
}

/* Native entry 0x42012c98. 0 conflicting call view(s).
 * SHA-256 c4e3c2fbc26bce4149395448fb7ec1a04b77f10801fdf47c5b9cf09efba696d0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42012c98 FUN_42012c98 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_get_42012c98(void)
{
  return 0xca8;
}

/* Native entry 0x42012ca0. 0 conflicting call view(s).
 * SHA-256 2afc90f567041eae1add532441cd34b96877f26737ba54415828cdcd4d4f3ed1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42012ca0 FUN_42012ca0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_get_42012ca0(void)
{
  return DAT_3fcd3bcc != 0;
}

/* Native entry 0x42012cb0. 1 conflicting call view(s).
 * SHA-256 a2428e9fc36b808a3a9bc488906adf66e25902826e15b251ff55284f4e4997f4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42012cb0 FUN_42012cb0 */

void fw_sub_42012cb0(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_29[7];
      undefined1 uStack_29;
      undefined1 uStack_28;
      undefined1 uStack_27;
      undefined1 uStack_26;
      undefined1 uStack_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined8 uVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  fw_sub_40389954();
  if (DAT_3fcd3bcc != (int *)0x0) {
    if (*(code **)(*DAT_3fcd3bcc__ptr + 0x24) != (code *)0x0) {
      (**(code **)(*DAT_3fcd3bcc__ptr + 0x24))();
    }
    if (*(char *)((int)DAT_3fcd3bcc + 0xb) == '\0') {
      fw_sub_42017d30(DAT_3fcd3bcc + 0xdc);
    }
    memset(DAT_3fcd3bcc + 0x264,0,200);
    frame.uStack_29 = 0;
    frame.uStack_28 = 0;
    frame.uStack_27 = 0;
    frame.uStack_26 = 0;
    frame.uStack_25 = 0;
    fw_sub_4201cb7c(&frame.uStack_29,DAT_3fcd3bcc + 0x267);
    frame.uStack_29 = 0;
    frame.uStack_28 = 0;
    frame.uStack_27 = 0;
    frame.uStack_26 = 0;
    frame.uStack_25 = 0;
    fw_sub_4201cb7c(&frame.uStack_29,(int)DAT_3fcd3bcc + 0x9a7);
    fw_invoke_4204b714(0x10000);
    fw_sub_4201188c();
    fw_sub_42010da4();
    uVar1 = fw_esp_timer_get_time();
    fw_sub_403888d8__gh_args0();
    DAT_3fcd3bc9 = fw_sub_40388d0c((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
    memw();
    fw_sub_40388e64();
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42012d90. 4 conflicting call view(s).
 * SHA-256 c791e639321162d1ca6013b01ff7ab240268af82d98d36ef206eeb7182186d77 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42012d90 FUN_42012d90 */

/* Non-returning call at 0x42012d8b to __stack_chk_fail followed by an aligned windowed ENTRY at
   0x42012d90. */

void fw_gamepad_allocate_interface_state(char param_1, undefined4 param_2, undefined1 param_3, undefined4 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_25[3];
      char local_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar9 = 0;
  uVar2 = fw_sub_42046a30();
  piVar6 = DAT_3fcd3bcc;
  if ((DAT_3fcd3bcc != (int *)0x0) && (param_1 == '\0')) {
    if (*(byte *)((int)DAT_3fcd3bcc + 0xca2) == uVar2) {
      fw_sub_42012b40();
      goto LAB_42012eaf;
    }
    if (uVar2 != 0) {
      uVar9 = uVar9 & 0xffffcfff;
      piVar5 = (int *)fw_calloc(1,0x370);
      frame.local_25 = param_1;
      if (piVar5 != (int *)0x0) {
        uVar9 = uVar9 & 0xffffcfff;
        iVar3 = fw_sub_420114fc(piVar5,&frame.local_25);
        piVar6 = DAT_3fcd3bcc;
        if (iVar3 == 0) {
          fw_free(piVar5);
          if (piVar6 == (int *)0x0) goto LAB_42012dc4;
        }
        else {
          if ((((((*piVar5 == *DAT_3fcd3bcc__ptr) && ((char)piVar5[2] == (char)DAT_3fcd3bcc__ptr[2])) &&
                ((char)DAT_3fcd3bcc__ptr[4] == (char)piVar5[4])) &&
               ((DAT_3fcd3bcc__ptr[6] == piVar5[6] && (DAT_3fcd3bcc__ptr[7] == piVar5[7])))) &&
              (((char)DAT_3fcd3bcc__ptr[8] == (char)piVar5[8] &&
               ((*(char *)((int)DAT_3fcd3bcc + 0x21) == *(char *)((int)piVar5 + 0x21) &&
                (*(char *)((int)DAT_3fcd3bcc + 0x22) == *(char *)((int)piVar5 + 0x22))))))) &&
             ((short)DAT_3fcd3bcc__ptr[9] == (short)piVar5[9])) {
            *(undefined1 *)((int)DAT_3fcd3bcc + 6) = *(undefined1 *)((int)piVar5 + 6);
            uVar1 = *(ushort *)(piVar5 + 1);
            *(ushort *)(piVar6 + 1) = uVar1;
            *(char *)(piVar6 + 0x304) = frame.local_25;
            *(char *)((int)piVar6 + 0xca2) = (char)uVar2;
            memw();
            DAT_3fcd3b34 = 0;
            uVar9 = uVar9 & 0xffffcfff;
            iVar3 = fw_sub_42046a64(uVar1 & 0xff);
            piVar7 = piVar6 + 600;
            iVar8 = 0xb;
            while( true ) {
              *piVar7 = 0;
              piVar7 = piVar7 + 1;
              if (iVar8 == 0 || (bool)((byte)(uVar9 >> 4) & 1)) break;
              iVar8 = iVar8 + -1;
            }
            piVar6[0x25b] = iVar3;
            *(undefined1 *)(piVar6 + 0x262) = 1;
            fw_sub_42012cb0();
            fw_free(piVar5);
            goto LAB_42012eaf;
          }
          fw_free(piVar5);
        }
      }
    }
    iVar3 = fw_sub_42028a44(piVar6 + 0xdc);
    if (iVar3 == 0) {
      fw_sub_42028a98(DAT_3fcd3bcc + 0xdc);
    }
  }
LAB_42012dc4:
  memw();
  DAT_3fcb854c = 0;
  memw();
  DAT_3fcb8556 = 0xff;
  memw();
  DAT_3fcb8557 = 0;
  memw();
  DAT_3fcd3bc8 = 0;
  memw();
  DAT_3fcd3bc9 = 0;
  fw_sub_4203aa88__gh_args1(0);
  memw();
  DAT_3fcb8554 = 0xffff;
  memw();
  DAT_3fcb8552 = 0xffff;
  memw();
  DAT_3fcd3b34 = 0;
  fw_sub_42013208(0);
  piVar6 = DAT_3fcd3bcc;
  if (DAT_3fcd3bcc == (int *)0x0) {
    piVar6 = (int *)fw_malloc(0xca8);
    DAT_3fcd3bcc = (int *)0x0;
    if (piVar6 == (int *)0x0) {
      uVar4 = fw_esp_log_timestamp();
      fw_esp_log(1,"pad_port","E (%lu) %s: no memory for a game pad\'s state (%u bytes)\n",uVar4,
                   "pad_port",0xca8);
      goto LAB_42012eaf;
    }
  }
  DAT_3fcd3bcc = (int *)0x0;
  memset(piVar6,0,0xca8);
  if ((uVar2 == 0) || (iVar3 = fw_sub_420114fc(piVar6,piVar6 + 0x304), iVar3 == 0)) {
    fw_free(piVar6);
  }
  else {
    *(char *)((int)piVar6 + 0xca2) = (char)uVar2;
    DAT_3fcd3bcc = piVar6;
    fw_sub_42016e1c(piVar6 + 0xdc,piVar6 + 4);
    fw_leaf_420289f4_store_pair(DAT_3fcd3bcc + 0xdc,param_2,param_3);
    fw_sub_42017d60__gh_args3(DAT_3fcd3bcc + 0xdc,param_4,DAT_3fcd3bcc + 0x296);
    fw_sub_42011980();
    fw_esp_timer_get_time();
    fw_sub_403888d8__gh_args0();
    fw_sub_40388e64();
    fw_sub_42013208(*DAT_3fcd3bcc__ptr);
    uVar4 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(3,"pad_port","I (%lu) %s: game pad: kind %u on interface %u\n",uVar4,"pad_port",
                 (char)DAT_3fcd3bcc__ptr[4],*(undefined1 *)((int)DAT_3fcd3bcc + 6));
  }
LAB_42012eaf:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42013018. 1 conflicting call view(s).
 * SHA-256 9336641c04ff4a4f766625650d2fd001c172359c84e303d6fd82c6e6da1f7695 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013018 FUN_42013018 */

/* GNU listing and Ghidra agree on the preceding nonreturning call at 0x42013012 to
   __stack_chk_fail. Xtensa ENTRY at 0x42013018 begins a new frame. */

void fw_sub_42013018(void)
{
  char cVar1;
  int iVar2;
  int *piVar3;

  fw_sub_40389954();
  piVar3 = DAT_3fcd3bcc;
  if (DAT_3fcd3bcc != (int *)0x0) {
    if ((*(byte *)((int)DAT_3fcd3bcc + 0xc03) & 0x80) == 0) {
      fw_sub_403884bc();
      cVar1 = *(char *)((int)piVar3 + 0xd);
    }
    else {
      cVar1 = *(char *)((int)DAT_3fcd3bcc + 0xd);
    }
    if (cVar1 != '\0') {
      (**(code **)(*piVar3 + 0x30))(piVar3,(int)piVar3 + 0xbc2,0x40);
      piVar3 = DAT_3fcd3bcc;
    }
    *(undefined1 *)((int)(piVar3 + 0x300) + 6) = 0;
    iVar2 = fw_sub_4038bc84(piVar3 + 0xdc);
    if (((iVar2 != 0) && (*(char *)*DAT_3fcd3bcc__ptr == '\0')) &&
       (*(char *)((int)DAT_3fcd3bcc + 0x989) == '\0')) {
      *(byte *)(DAT_3fcd3bcc + 0x302) =
           ((char *)*DAT_3fcd3bcc__ptr)[1] & *(byte *)((int)DAT_3fcd3bcc + 0xc0b) ^
           *(byte *)((int)DAT_3fcd3bcc + 0xc0b) | *(byte *)(DAT_3fcd3bcc + 0x302);
    }
    fw_esp_timer_get_time();
    DAT_3fcd3bc9 = fw_sub_40388d0c__gh_args0();
    memw();
    fw_sub_40388e64();
  }
  return;
}

/* Native entry 0x420130c0. 0 conflicting call view(s).
 * SHA-256 2b48ffd63bc681428fc7478df1dac6a50aade3da2f61d6f6cc94153f8c81ff0d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420130c0 FUN_420130c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_420130c0(undefined4 param_1, uint param_2)
{
  undefined4 uVar1;

  param_2 = param_2 & 0xffff;
  if (DAT_3fcd3bcc != 0) {
    uVar1 = fw_sub_42011568(param_1,param_2,0xd,6);
    uVar1 = fw_sub_42011568(param_1,uVar1,0xe,6);
    uVar1 = fw_sub_42011568(param_1,uVar1,0xf,6);
    uVar1 = fw_sub_42011568(param_1,uVar1,0x10,0xc);
    param_2 = fw_sub_42011568(param_1,uVar1,0xc,0x40);
  }
  return param_2;
}

/* Native entry 0x42013110. 0 conflicting call view(s).
 * SHA-256 bd2ed13416946e3873c9de95e27097b4201b04c11ed395787d263a25fee4f6e2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42013110 FUN_42013110 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_42013110(void)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (DAT_3fcd3bcc != 0) {
    uVar1 = fw_sub_42028a44(DAT_3fcd3bcc + 0x370);
  }
  return uVar1;
}

/* Native entry 0x4201312c. 0 conflicting call view(s).
 * SHA-256 2b4f5467eef78aa167b3cf5aa72982b09f54f2441cdd2f74f82ed17eba897e7e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201312c FUN_4201312c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4201312c(void)
{
  uint uVar1;

  if (DAT_3fcd3bcc == 0) {
    return 0;
  }
  uVar1 = (uint)*(byte *)(DAT_3fcd3bcc + 0x702);
  if (((uVar1 == 0) && (uVar1 = (uint)*(byte *)(DAT_3fcd3bcc + 0x708), uVar1 == 0)) &&
     (uVar1 = fw_sub_42028a44(DAT_3fcd3bcc + 0x370), uVar1 == 0)) {
    uVar1 = fw_sub_42028a98(DAT_3fcd3bcc + 0x370);
    return uVar1;
  }
  return uVar1;
}

/* Native entry 0x4201316c. 0 conflicting call view(s).
 * SHA-256 e594de27d19d526e60260686b5f02d18fc281d2dbed25e0edcca1a5a21f87d08 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201316c FUN_4201316c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4201316c(void)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (DAT_3fcd3bcc != 0) {
    uVar1 = fw_sub_42028a98(DAT_3fcd3bcc + 0x370);
  }
  return uVar1;
}

