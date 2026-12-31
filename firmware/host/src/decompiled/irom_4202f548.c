/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4202f548. 0 conflicting call view(s).
 * SHA-256 de72622e4e810d67b58a722fdbf565e3a83a5220f14d28cb3241a196daf63e4c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f548 FUN_4202f548 */

byte fw_sub_4202f548(undefined4 *param_1)
{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  undefined4 *puVar8;
  longlong lVar9;

  puVar8 = &DAT_3fcbd370;
  iVar7 = 0;
  do {
    bVar4 = *(byte *)((int)puVar8 + 0x2a);
    bVar5 = 0;
    bVar6 = 1;
    if (bVar4 != 0) {
      iVar1 = iVar7 * 200;
      memw();
      if ((&DAT_3fcbd39b)[iVar1] == 0) {
LAB_4202f5be:
        bVar5 = 0;
        bVar6 = bVar4;
      }
      else {
        bVar5 = 0;
        bVar6 = (&DAT_3fcbd39b)[iVar1];
        if (*(char *)((int)puVar8 + 0x1f) == '\x03') {
          memw();
          bVar5 = 0;
          bVar6 = (&DAT_3fcbd3ae)[iVar1];
          if ((&DAT_3fcbd3ae)[iVar1] == 0) {
            memw();
            bVar4 = (&DAT_3fcbd3b0)[iVar1];
            if (bVar4 != 0) goto LAB_4202f5be;
            memw();
            bVar5 = 0;
            bVar6 = (&DAT_3fcbd3ad)[iVar1];
            if ((&DAT_3fcbd3ad)[iVar1] == 0) {
              memw();
              bVar6 = (&DAT_3fcbd39f)[iVar1];
              if ((&DAT_3fcbd39f)[iVar1] == 0) {
                memw();
                bVar5 = (&DAT_3fcbd39d)[iVar1] ^ 1;
                bVar6 = (&DAT_3fcbd39d)[iVar1];
              }
            }
          }
        }
      }
    }
    puVar8 = puVar8 + 0x32;
    if ((iVar7 == 0xe) || (iVar7 = iVar7 + 1, bVar6 == 0)) {
      lVar9 = fw_esp_timer_get_time();
      if ((DAT_3fcbc1b0 != bVar5) ||
         (lVar2 = CONCAT44(DAT_3fcbc1ac,DAT_3fcbc1a8), DAT_3fcbc1a8 == 0 && DAT_3fcbc1ac == 0)) {
        DAT_3fcbc1b0 = bVar5;
        lVar2 = lVar9;
      }
      DAT_3fcbc1ac = (int)((ulonglong)lVar2 >> 0x20);
      DAT_3fcbc1a8 = (int)lVar2;
      if (param_1 != (undefined4 *)0x0) {
        uVar3 = __divdi3((int)(lVar9 - lVar2),(int)((ulonglong)(lVar9 - lVar2) >> 0x20),1000,0);
        *param_1 = uVar3;
        lVar2 = CONCAT44(DAT_3fcbc1ac,DAT_3fcbc1a8);
      }
      DAT_3fcbc1ac = (int)((ulonglong)lVar2 >> 0x20);
      DAT_3fcbc1a8 = (int)lVar2;
      return bVar5;
    }
  } while( true );
}

/* Native entry 0x4202f618. 0 conflicting call view(s).
 * SHA-256 72eba1e48c7f287d0b52447fee0efb626e11617cccc85c47cb3b0de82b31a555 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f618 FUN_4202f618 */

char fw_sub_4202f618(void)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar2 = 0;
  puVar3 = &DAT_3fcbd370;
  iVar4 = 0xe;
  do {
    iVar1 = iVar2 * 200;
    iVar2 = iVar2 + 1;
    if ((*(char *)((int)puVar3 + 0x2a) != '\0') && (memw(), (&DAT_3fcbd39b)[iVar1] != '\0')) {
      memw();
      if ((&DAT_3fcbd3ad)[iVar1] != '\0') {
        return (&DAT_3fcbd3ad)[iVar1];
      }
      memw();
      if ((&DAT_3fcbd39f)[iVar1] != '\0') {
        return (&DAT_3fcbd39f)[iVar1];
      }
    }
    puVar3 = puVar3 + 0x32;
    if (iVar4 == 0) {
      return '\0';
    }
    iVar4 = iVar4 + -1;
  } while( true );
}

/* Native entry 0x4202f664. 0 conflicting call view(s).
 * SHA-256 127d69e2cfb0cadec3f0e078e2d10406c8d1baea3ce15346a4bf8c74ef652216 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f664 FUN_4202f664 */

void fw_set_4202f664(void)
{
  memw();
  DAT_3fcbca8b = 0;
  return;
}

/* Native entry 0x4202f674. 0 conflicting call view(s).
 * SHA-256 3c9f0e92afc9ee26a0b556166a83815a813b0dd46f81e68927b04910346facd5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202f674 FUN_4202f674 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char fw_sub_4202f674(void)
{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar2 = 0;
  iVar5 = 5;
  while( true ) {
    memw();
    iVar4 = (&DAT_3fcbca94)[iVar2];
    iVar2 = iVar2 + 1;
    if (iVar4 != 0) {
      memw();
      cVar1 = *(char *)(iVar4 + 0x2b);
      if ((cVar1 != '\0') && (memw(), 1 < *(ushort *)(iVar4 + 0x28))) {
        return cVar1;
      }
    }
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  iVar2 = 0;
  piVar3 = &DAT_3fcbd370;
  iVar5 = 0xe;
  do {
    iVar4 = *piVar3;
    piVar3 = piVar3 + 0x32;
    if (iVar4 == 0) {
      memw();
      cVar1 = (&DAT_3fcbd39b)[iVar2 * 200];
      if ((cVar1 != '\0') && (memw(), 1 < (ushort)(&DAT_3fcbd398)[iVar2 * 100])) {
        return cVar1;
      }
    }
    iVar2 = iVar2 + 1;
    if (iVar5 == 0) {
      return '\0';
    }
    iVar5 = iVar5 + -1;
  } while( true );
}

/* Native entry 0x4202fbb8. 1 conflicting call view(s).
 * SHA-256 2bdda88fa13a123d90683d0d9f038a62eac97e84f993e9e81759229572730d78 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202fbb8 FUN_4202fbb8 */

void fw_sub_4202fbb8(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_33[5];
      byte local_33[15];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  uVar8 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
  memw();
  DAT_3fcbca88 = 0;
  uVar8 = uVar8 & 0xffffcfff;
  DAT_3fcbca84 = fw_esp_timer_get_time();
  memw();
  memw();
  DAT_3fcbca80 = DAT_3fcbca80 + 1;
  memw();
  pcVar5 = &DAT_3fcbd39a;
  iVar6 = 0;
  iVar7 = 0xe;
  while( true ) {
    if (*pcVar5 != '\0') {
      memw();
      (&DAT_3fcbd3ae)[iVar6 * 200] = 1;
    }
    iVar6 = iVar6 + 1;
    pcVar5 = pcVar5 + 200;
    if (iVar7 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
    iVar7 = iVar7 + -1;
  }
  puVar4 = &DAT_3fcbc379;
  iVar6 = 0xe;
  while( true ) {
    *puVar4 = 1;
    puVar4 = puVar4 + 0x80;
    if (iVar6 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
    iVar6 = iVar6 + -1;
  }
  fw_vPortExitCritical(&DAT_3fca60d8);
  memw();
  DAT_3fcbc1ca = 1;
  iVar6 = 0;
  do {
    memw();
    iVar7 = (&DAT_3fcbca94)[iVar6];
    if ((iVar7 != 0) && (memw(), *(char *)(iVar7 + 0x2b) != '\0')) {
      fw_sub_4202f2d4(iVar7,1);
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 6);
  memw();
  DAT_3fcbc1ca = 0;
  iVar6 = fw_vendor_sorted_indices__gh_args1_r32(frame.local_33);
  if (iVar6 != 0) {
    pbVar2 = frame.local_33;
    pbVar3 = pbVar2 + iVar6;
    do {
      bVar1 = *pbVar2;
      iVar6 = (uint)bVar1 * 200;
      memw();
      (&DAT_3fcbd3b1)[iVar6] = 1;
      memw();
      if ((&DAT_3fcbd39b)[iVar6] == '\0') {
        memw();
        (&DAT_3fcbd3b1)[iVar6] = 0;
      }
      else {
        fw_sub_4202ebdc(&DAT_3fcbd370 + (uint)bVar1 * 0x32,0,1);
      }
      pbVar2 = pbVar2 + 1;
    } while (pbVar2 != pbVar3);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420307cc. 0 conflicting call view(s).
 * SHA-256 366de660a156ad67596a919b0b88119433b623c81eb61fabc87c054e33e90114 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420307cc FUN_420307cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_420307cc(int param_1, char param_2)
{
  int iVar1;

  if (param_2 == '\0') {
    memw();
    *(undefined1 *)(param_1 + 0x2c) = 0;
  }
  else {
    iVar1 = fw_hid_rearm_with_credit_gate(param_1);
    if (iVar1 < 0) {
      memw();
      *(undefined1 *)(param_1 + 0x2c) = 0;
      memw();
      *(undefined1 *)(param_1 + 0x2d) = 1;
      memw();
      DAT_3fcbca8b = 1;
    }
  }
  return;
}

/* Native entry 0x42030804. 0 conflicting call view(s).
 * SHA-256 bbee21fac9e824161c6374ece559c5d5df29f789e7c0f838e02465ec7dca5f4e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030804 FUN_42030804 */

/* WARNING: Removing unreachable block (ram,0x420308f8) */
/* WARNING: Removing unreachable block (ram,0x42030888) */
/* WARNING: Removing unreachable block (ram,0x4203094c) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42030804(undefined4 *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 uVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  code *pcVar12;
  longlong lVar13;
  longlong lVar14;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  memw();
  *(undefined1 *)(param_1 + 0x10) = 1;
  lVar13 = fw_esp_timer_get_time();
  while ((((memw(), DAT_3fcbc1c9 != '\0' || (memw(), DAT_3fcbc1ca != '\0')) ||
          (memw(), DAT_3fcbc1c8 != '\0')) && (lVar14 = fw_esp_timer_get_time(), lVar14 < lVar13 + 50000))) {
    fw_vTaskDelay(1);
  }
  lVar13 = fw_esp_timer_get_time();
  uVar11 = (uint)*(ushort *)(param_1 + 9);
  uVar10 = 3000;
  if (uVar11 != 0) {
    uVar10 = (((int)(*(ushort *)((int)param_1 + 0x26) + uVar11 + -1) / (int)uVar11 & 0xffffU) + 2) *
             1000;
  }
  memw();
  if (*(char *)(param_1 + 0xb) != '\0') {
    do {
      lVar14 = fw_esp_timer_get_time();
      if ((longlong)(lVar13 + (ulonglong)uVar10) <= lVar14) break;
      fw_vTaskDelay(1);
      memw();
    } while (*(char *)(param_1 + 0xb) != '\0');
  }
  frame.local_28 = 0;
  iVar5 = fw_usbh_kill_urb_with_actual(param_1[5],&frame.local_28);
  bVar4 = false;
  if ((iVar5 == 0 && frame.local_28 == 0) && (bVar4 = true, *(int *)(param_1[5] + 0x28) == 0)) {
    bVar4 = false;
  }
  lVar13 = fw_esp_timer_get_time();
  memw();
  if (*(char *)((int)param_1 + 0x41) != '\0') {
    do {
      lVar14 = fw_esp_timer_get_time();
      if (lVar13 + 50000 <= lVar14) break;
      fw_vTaskDelay(1);
      memw();
    } while (*(char *)((int)param_1 + 0x41) != '\0');
  }
  uVar10 = frame.local_28;
  lVar14 = CONCAT44(DAT_3fcbc1d4,DAT_3fcbc1d0);
  lVar13 = CONCAT44(DAT_3fcbc1dc,DAT_3fcbc1d8);
  if (frame.local_28 != 0) {
    if (((frame.local_28 & 0xffff) < (uint)*(ushort *)((int)param_1 + 0x26) &&
         *(ushort *)(param_1 + 9) != 0) && (-1 < (int)frame.local_28)) {
      bVar3 = (frame.local_28 & 0xffff) % (uint)*(ushort *)(param_1 + 9) == 0;
    }
    else {
      bVar3 = false;
    }
    lVar13 = fw_esp_timer_get_time();
    uVar7 = (undefined4)((ulonglong)lVar13 >> 0x20);
    uVar6 = (undefined4)lVar13;
    memw();
    if ((*(ushort *)(param_1 + 10) < 3) &&
       ((uVar11 = (uint)*(ushort *)(param_1 + 9), uVar11 == 0 ||
        (((int)(*(ushort *)((int)param_1 + 0x26) + uVar11 + -1) / (int)uVar11 & 0xffffU) == 1)))) {
      iVar5 = fw_host_phase_gate_open();
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
      uVar9 = *(byte *)(param_1 + 0x12) + 1;
      uVar11 = uVar9 & 0xff;
      *(char *)(param_1 + 0x12) = (char)uVar9;
      puVar8 = param_1 + (uVar9 & 7) * 2;
      lVar14 = 1;
      if (lVar13 != 0) {
        lVar14 = lVar13;
      }
      *(longlong *)(puVar8 + 0x1e) = lVar14;
      if (iVar5 != 0) {
        *(longlong *)(param_1 + 0x1a) = lVar13 + 500000;
        param_1[0x16] = 0;
        param_1[0x17] = 0;
      }
    }
    else {
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
      uVar9 = *(byte *)(param_1 + 0x12) + 1;
      uVar11 = uVar9 & 0xff;
      *(char *)(param_1 + 0x12) = (char)uVar9;
      if (lVar13 == 0) {
        puVar8 = param_1 + (uVar9 & 7) * 2;
        puVar8[0x1e] = 1;
        puVar8[0x1f] = 0;
      }
      else {
        puVar8 = param_1 + (uVar9 & 7) * 2;
        *(longlong *)(puVar8 + 0x1e) = lVar13;
      }
    }
    uVar1 = *(undefined1 *)((int)param_1 + 0x22);
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fca60d8);
    bVar2 = *(byte *)((int)param_1 + 0x1a);
    pcVar12 = *(code **)*param_1;
    memw();
    *(undefined1 *)((int)param_1 + 0x2d) = 0;
    iVar5 = (*pcVar12)(param_1,&DAT_3fcabf94 + (uint)bVar2 * 0x80,uVar10 & 0xffff,bVar3,uVar11,uVar1
                       ,uVar6,0);
    memw();
    memw();
    memw();
    memw();
    lVar14 = lVar13;
    if (iVar5 == 0) {
      DAT_3fcbc1d0 = uVar6;
      DAT_3fcbc1d4 = uVar7;
      DAT_3fcbc1d8 = uVar6;
      DAT_3fcbc1dc = uVar7;
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
      if ((*(byte *)(param_1 + 0x12) - uVar11 & 0xff) < 8) {
        puVar8[0x1e] = 0;
        puVar8[0x1f] = 0;
      }
      DAT_3fcbc1e0 = DAT_3fcbc1e0 + 1;
      fw_xPortInIsrContext();
      fw_vPortExitCritical(&DAT_3fca60d8);
      lVar14 = CONCAT44(DAT_3fcbc1d4,DAT_3fcbc1d0);
      lVar13 = CONCAT44(DAT_3fcbc1dc,DAT_3fcbc1d8);
    }
  }
  DAT_3fcbc1d4 = (undefined4)((ulonglong)lVar14 >> 0x20);
  DAT_3fcbc1d0 = (undefined4)lVar14;
  DAT_3fcbc1dc = (undefined4)((ulonglong)lVar13 >> 0x20);
  DAT_3fcbc1d8 = (undefined4)lVar13;
  if (bVar4) {
    fw_xPortEnterCriticalTimeout(&DAT_3fca60d8,0xffffffff);
    DAT_3fcbc1e0 = DAT_3fcbc1e0 + 1;
    fw_vPortExitCritical(&DAT_3fca60d8);
    lVar14 = CONCAT44(DAT_3fcbc1d4,DAT_3fcbc1d0);
    lVar13 = CONCAT44(DAT_3fcbc1dc,DAT_3fcbc1d8);
  }
  DAT_3fcbc1d4 = (undefined4)((ulonglong)lVar14 >> 0x20);
  DAT_3fcbc1d0 = (undefined4)lVar14;
  DAT_3fcbc1dc = (undefined4)((ulonglong)lVar13 >> 0x20);
  DAT_3fcbc1d8 = (undefined4)lVar13;
  memw();
  *(undefined1 *)(param_1 + 0xb) = 0;
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42030d78. 1 conflicting call view(s).
 * SHA-256 8c75188bb0b80bc074a78deccc33273e716b5aadc921fb19eeb1291f9c4f0e9b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030d78 FUN_42030d78 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42030d78(char param_1)
{
  int iVar1;

  iVar1 = 0;
  do {
    memw();
    if (((&DAT_3fcbca94)[iVar1] != 0) && (*(char *)((&DAT_3fcbca94)[iVar1] + 0x1c) == param_1)) {
      fw_sub_42030804__gh_args0();
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 6);
  fw_sub_4202e91c(param_1,1);
  return;
}

/* Native entry 0x42030db0. 1 conflicting call view(s).
 * SHA-256 852becfbfdcbca5390a8754aed94dc05fbf7b8de22c5a91f4ab23a13208c397a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030db0 FUN_42030db0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42030db0(char param_1)
{
  int iVar1;

  iVar1 = 0;
  do {
    memw();
    if (((&DAT_3fcbca94)[iVar1] != 0) && (*(char *)((&DAT_3fcbca94)[iVar1] + 0x1c) == param_1)) {
      fw_sub_4202eea4__gh_args0();
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 6);
  fw_sub_4202e91c(param_1,0);
  return;
}

/* Native entry 0x42030de8. 2 conflicting call view(s).
 * SHA-256 9f97761fb928ff4c01bd028bbf8b13e4408fe2e73b65a4d5ac32437dafa36886 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030de8 FUN_42030de8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_42030de8(void)
{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = 0;
  uVar2 = 0;
  do {
    memw();
    iVar3 = (&DAT_3fcbca94)[uVar1];
    if ((((iVar3 != 0) && (memw(), *(char *)(iVar3 + 0x2b) != '\0')) &&
        (memw(), *(char *)(iVar3 + 0x40) == '\0')) && (memw(), *(char *)(iVar3 + 0x3d) == '\0')) {
      fw_sub_42030804__gh_args0();
      uVar2 = uVar2 | 1U << 0x20 - (0x20 - (uVar1 & 0x1f));
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 6);
  if ((DAT_3fcbcab0 != 0) && (iVar3 = fw_xQueueSemaphoreTake(DAT_3fcbcab0,600), iVar3 == 1)) {
    fw_sub_4202ea14__gh_args0();
  }
  return uVar2;
}

/* Native entry 0x42030e50. 1 conflicting call view(s).
 * SHA-256 ce17d54af1645d5973a9b83d13a007b65c86a79ed0ab61d529ab913ad8910b14 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030e50 FUN_42030e50 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42030e50(uint param_1)
{
  int iVar1;

  iVar1 = 0;
  do {
    memw();
    if (((param_1 & 1U << ((byte)iVar1 & 0x1f)) != 0) && ((&DAT_3fcbca94)[iVar1] != 0)) {
      fw_sub_4202eea4__gh_args0();
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 6);
  if ((DAT_3fcbcab0 != 0) && (iVar1 = fw_xQueueSemaphoreTake(DAT_3fcbcab0,600), iVar1 == 1)) {
    fw_sub_4202ea14(0);
  }
  return;
}

/* Native entry 0x42030e90. 5 conflicting call view(s).
 * SHA-256 7ff1bc44f6d9a169a5fb561dc72bd822856e93cab97fce697fe061b0c1021a81 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030e90 FUN_42030e90 */

/* WARNING: Removing unreachable block (ram,0x42031002) */
/* WARNING: Removing unreachable block (ram,0x4203109e) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42030e90(char param_1, char param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      int local_38;
      byte pad_1_local_33[1];
      byte local_33[15];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar2 = 0;
  iVar6 = 5;
  while( true ) {
    memw();
    iVar5 = (&DAT_3fcbca94)[iVar2];
    if (((iVar5 != 0) && (memw(), *(char *)(iVar5 + 0x2b) != '\0')) &&
       (*(char *)(iVar5 + 0x1e) == param_1)) break;
    iVar2 = iVar2 + 1;
    if (iVar6 == 0) goto LAB_42030efd;
    iVar6 = iVar6 + -1;
  }
  if (param_2 == '\0') {
    memw();
    if (*(char *)(iVar5 + 0x3d) == '\0') {
      fw_sub_42030804__gh_args0();
    }
  }
  else {
    memw();
    *(undefined1 *)(iVar5 + 0x3d) = 1;
    fw_sub_42030804__gh_args0();
  }
LAB_42030efd:
  if (((param_1 < '\0') && (DAT_3fcbcab0 != 0)) &&
     (iVar2 = fw_xQueueSemaphoreTake(DAT_3fcbcab0,100), iVar2 == 1)) {
    iVar2 = fw_vendor_sorted_indices__gh_args1_r32(frame.local_33);
    if (iVar2 != 0) {
      pbVar1 = frame.local_33;
      pbVar3 = pbVar1 + iVar2;
      do {
        uVar4 = (uint)*pbVar1;
        iVar2 = uVar4 * 200;
        memw();
        if (((&DAT_3fcbd39b)[iVar2] != '\0') && ((&DAT_3fcbd38e)[iVar2] == param_1)) {
          if (param_2 == '\0') {
            memw();
            if (((&DAT_3fcbd3ad)[iVar2] == '\0') && ((&DAT_3fcbd378)[uVar4 * 0x32] != 0)) {
              fw_sub_4202e79c(&DAT_3fcbd370 + uVar4 * 0x32);
            }
          }
          else {
            memw();
            (&DAT_3fcbd3ad)[iVar2] = 1;
            lVar7 = fw_esp_timer_get_time();
            memw();
            if ((&DAT_3fcbd39c)[iVar2] != '\0') {
              do {
                lVar8 = fw_esp_timer_get_time();
                if (lVar7 + 3000 <= lVar8) break;
                fw_vTaskDelay(1);
                memw();
              } while ((&DAT_3fcbd39c)[uVar4 * 200] != '\0');
            }
            memw();
            frame.local_38 = 0;
            if ((&DAT_3fcbd39c)[uVar4 * 200] != '\0') {
              fw_usbh_kill_urb_with_actual((&DAT_3fcbd384)[uVar4 * 0x32],&frame.local_38);
            }
            lVar7 = fw_esp_timer_get_time();
            memw();
            if ((&DAT_3fcbd3b1)[uVar4 * 200] != '\0') {
              do {
                lVar8 = fw_esp_timer_get_time();
                if (lVar7 + 20000 <= lVar8) break;
                fw_vTaskDelay(1);
                memw();
              } while ((&DAT_3fcbd3b1)[uVar4 * 200] != '\0');
            }
            memw();
            (&DAT_3fcbd39c)[uVar4 * 200] = 0;
            if (frame.local_38 != 0) {
              fw_vendor_queue_partial__gh_args1(&DAT_3fcbd370 + uVar4 * 0x32);
            }
          }
        }
        pbVar1 = pbVar1 + 1;
      } while (pbVar1 != pbVar3);
    }
    fw_xQueueGenericSend__gh_args3(DAT_3fcbcab0,0,0);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420310ec. 0 conflicting call view(s).
 * SHA-256 86679ad8b76e3ae5d52a01efa939b7b2100f6e422ec988f27ec40eb0f9665030 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420310ec FUN_420310ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_420310ec(char param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar1 = 0;
  iVar4 = 5;
  while( true ) {
    memw();
    iVar3 = (&DAT_3fcbca94)[iVar1];
    iVar1 = iVar1 + 1;
    if (((iVar3 != 0) && (memw(), *(char *)(iVar3 + 0x2b) != '\0')) &&
       (*(char *)(iVar3 + 0x1e) == param_1)) break;
    if (iVar4 == 0) goto LAB_4203111b;
    iVar4 = iVar4 + -1;
  }
  memw();
  *(undefined1 *)(iVar3 + 0x2f) = 0;
LAB_4203111b:
  iVar1 = 0;
  piVar2 = &DAT_3fcbd370;
  iVar4 = 0xe;
  while( true ) {
    if ((*piVar2 == 0) && (*(char *)((int)piVar2 + 0x1e) == param_1)) {
      memw();
      (&DAT_3fcbd39f)[iVar1 * 200] = 0;
      memw();
      (&DAT_3fcbd3a0)[iVar1 * 200] = 0;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x32;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  return;
}

/* Native entry 0x42031160. 2 conflicting call view(s).
 * SHA-256 5f9bcc289785b31da5c54535b73bab911ccdf73f39dcd725cf3fffdb72220ee0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031160 FUN_42031160 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42031160(char param_1, char param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_33[5];
      byte local_33[15];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar2 = 0;
  iVar6 = 5;
  while( true ) {
    memw();
    iVar1 = (&DAT_3fcbca94)[iVar2];
    if (((iVar1 != 0) && (memw(), *(char *)(iVar1 + 0x2b) != '\0')) &&
       (*(char *)(iVar1 + 0x1e) == param_1)) break;
    iVar2 = iVar2 + 1;
    if (iVar6 == 0) goto LAB_420311f0;
    iVar6 = iVar6 + -1;
  }
  memw();
  *(undefined1 *)(iVar1 + 0x2f) = 0;
  memw();
  *(undefined1 *)(iVar1 + 0x3d) = 0;
  memw();
  *(undefined1 *)(iVar1 + 0x40) = 0;
  memw();
  *(undefined1 *)(iVar1 + 0x2d) = 0;
  memw();
  *(undefined1 *)(iVar1 + 0x30) = 0;
  if (param_2 != '\0') {
    *(undefined1 *)(*(int *)(iVar1 + 0x14) + 0x10) = 0;
  }
  memw();
  *(undefined1 *)(iVar1 + 0x2c) = 0;
  memw();
  if (((*(ushort *)(iVar1 + 0x28) < 2) && (iVar2 = fw_get_403770dc(), iVar2 == 0)) &&
     (iVar2 = fw_hid_rearm_with_credit_gate(iVar1), iVar2 < 0)) {
    memw();
    *(undefined1 *)(iVar1 + 0x2c) = 0;
    memw();
    *(undefined1 *)(iVar1 + 0x2d) = 1;
  }
LAB_420311f0:
  if (((param_1 < '\0') && (DAT_3fcbcab0 != 0)) &&
     (iVar2 = fw_xQueueSemaphoreTake(DAT_3fcbcab0,100), iVar2 == 1)) {
    iVar2 = fw_vendor_sorted_indices__gh_args1_r32(frame.local_33);
    if (iVar2 != 0) {
      pbVar3 = frame.local_33;
      pbVar5 = pbVar3 + iVar2;
      do {
        uVar4 = (uint)*pbVar3;
        iVar2 = uVar4 * 200;
        memw();
        if (((&DAT_3fcbd39b)[iVar2] != '\0') && ((&DAT_3fcbd38e)[iVar2] == param_1)) {
          memw();
          (&DAT_3fcbd3ad)[iVar2] = 0;
          memw();
          (&DAT_3fcbd3b0)[iVar2] = 0;
          memw();
          (&DAT_3fcbd3a0)[iVar2] = 0;
          memw();
          (&DAT_3fcbd39f)[iVar2] = 0;
          if (param_2 != '\0') {
            *(undefined1 *)((&DAT_3fcbd384)[uVar4 * 0x32] + 0x10) = 0;
          }
          memw();
          if (((&DAT_3fcbd39c)[uVar4 * 200] == '\0') && (memw(), DAT_3fcbcaac == '\0')) {
            fw_sub_4202e88c(&DAT_3fcbd370 + uVar4 * 0x32);
          }
        }
        pbVar3 = pbVar3 + 1;
      } while (pbVar5 != pbVar3);
    }
    fw_xQueueGenericSend__gh_args3(DAT_3fcbcab0,0,0);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42031308. 3 conflicting call view(s).
 * SHA-256 4dd54afe3e60161f9d44e25786d3a2cac9f06f2c2565476483708a8d95c827b6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031308 FUN_42031308 */

/* WARNING: Removing unreachable block (ram,0x42031422) */

void fw_sub_42031308(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_33[5];
      byte local_33[15];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  memw();
  DAT_3fcbcaac = 1;
  if (DAT_3fcbcab0 == 0) {
    uVar8 = 0;
    fw_vendor_wait_activity();
    uVar8 = uVar8 & 0xffffcfff;
    iVar2 = fw_vendor_sorted_indices__gh_args1_r32(frame.local_33);
    bVar1 = false;
    if (iVar2 == 0) goto LAB_420313ac;
LAB_42031364:
    pbVar3 = frame.local_33;
    pbVar5 = pbVar3 + iVar2;
    do {
      uVar4 = (uint)*pbVar3;
      memw();
      if (((&DAT_3fcbd39b)[uVar4 * 200] != '\0') && ((&DAT_3fcbd378)[uVar4 * 0x32] != 0)) {
        uVar8 = uVar8 & 0xffffcfff;
        fw_usbh_kill_urb((&DAT_3fcbd384)[uVar4 * 0x32]);
        memw();
        (&DAT_3fcbd39c)[uVar4 * 200] = 0;
      }
      pbVar3 = pbVar3 + 1;
    } while (pbVar3 != pbVar5);
  }
  else {
    uVar8 = 0;
    iVar2 = fw_xQueueSemaphoreTake(DAT_3fcbcab0,100);
    uVar8 = uVar8 & 0xffffcfff;
    fw_vendor_wait_activity();
    bVar1 = iVar2 == 1;
    uVar8 = uVar8 & 0xffffcfff;
    iVar2 = fw_vendor_sorted_indices__gh_args1_r32(frame.local_33);
    if (iVar2 != 0) goto LAB_42031364;
  }
  if (bVar1) {
    uVar8 = uVar8 & 0xffffcfff;
    fw_xQueueGenericSend__gh_args3(DAT_3fcbcab0,0,0);
  }
LAB_420313ac:
  uVar8 = uVar8 & 0xffffcfff;
  lVar9 = fw_esp_timer_get_time();
  while( true ) {
    memw();
    if (((DAT_3fcbc1c9 == '\0') && (memw(), DAT_3fcbc1ca == '\0')) && (memw(), DAT_3fcbc1c8 == '\0')
       ) {
      iVar7 = 5;
      iVar2 = 0;
      while( true ) {
        memw();
        iVar6 = (&DAT_3fcbca94)[iVar2];
        if ((iVar6 != 0) && (memw(), *(char *)(iVar6 + 0x41) != '\0')) break;
        iVar2 = iVar2 + 1;
        if (iVar7 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) goto LAB_42031451;
        iVar7 = iVar7 + -1;
      }
    }
    uVar8 = uVar8 & 0xffffcfff;
    lVar10 = fw_esp_timer_get_time();
    if (lVar9 + 50000 <= lVar10) break;
    uVar8 = uVar8 & 0xffffcfff;
    fw_vTaskDelay(1);
  }
LAB_42031451:
  iVar2 = 0;
  do {
    memw();
    iVar7 = (&DAT_3fcbca94)[iVar2];
    if ((iVar7 != 0) && (memw(), *(char *)(iVar7 + 0x2b) != '\0')) {
      fw_usbh_kill_urb(*(undefined4 *)(iVar7 + 0x14));
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 6);
  iVar7 = 0;
  iVar2 = 6;
  do {
    memw();
    iVar6 = (&DAT_3fcbca94)[iVar7];
    if (iVar6 != 0) {
      memw();
      *(undefined1 *)(iVar6 + 0x2c) = 0;
    }
    iVar7 = iVar7 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42031488. 0 conflicting call view(s).
 * SHA-256 9acbadceb52962a70a46b3e34da65bb5a6111516543d6e3d7b8aec70b83ac525 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031488 FUN_42031488 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42031488(char param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  iVar3 = 5;
  while( true ) {
    memw();
    iVar1 = (&DAT_3fcbca94)[iVar2];
    iVar2 = iVar2 + 1;
    if ((iVar1 != 0) && (memw(), *(char *)(iVar1 + 0x2b) != '\0')) {
      *(undefined1 *)(*(int *)(iVar1 + 0x14) + 0x10) = 0;
      if (param_1 != '\0') {
        memw();
        *(undefined1 *)(iVar1 + 0x2d) = 0;
      }
      memw();
      *(undefined1 *)(iVar1 + 0x30) = 0;
      memw();
      *(undefined1 *)(iVar1 + 0x2f) = 0;
      memw();
      *(undefined1 *)(iVar1 + 0x3d) = 0;
      memw();
      *(undefined1 *)(iVar1 + 0x40) = 0;
    }
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
  }
  return;
}

/* Native entry 0x420314dc. 0 conflicting call view(s).
 * SHA-256 fb51f84fc23bbeb79e818067d038e2b71d89bdddf5ef78340b275f5923747f3c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420314dc FUN_420314dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_420314dc(char *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = 0;
  do {
    memw();
    iVar3 = (&DAT_3fcbca94)[iVar1];
    if (((iVar3 != 0) && (memw(), *(char *)(iVar3 + 0x2b) != '\0')) &&
       (memw(), *(ushort *)(iVar3 + 0x28) < 2)) {
      iVar2 = fw_hid_rearm_with_credit_gate(iVar3);
      if (iVar2 < 0) {
        memw();
        *(undefined1 *)(iVar3 + 0x2d) = 1;
        memw();
        DAT_3fcbca8b = 1;
      }
      if ((param_1 != (char *)0x0) && (*param_1 == '\0')) {
        fw_usbh_kill_urb(*(undefined4 *)(iVar3 + 0x14));
      }
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 6);
  return;
}

/* Native entry 0x4203197c. 0 conflicting call view(s).
 * SHA-256 bdcb4b8e33d43a7ce2494118a121162b1ed8c5427ea3d9e24c5392bfcab24ae3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203197c FUN_4203197c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_leaf_4203197c_publish_and_clear(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  return;
}

/* Native entry 0x42032494. 0 conflicting call view(s).
 * SHA-256 7a3fd66a5ce044e5296ef5d288612a5883e6f994a6ef79c3396030294e2b8dcb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032494 FUN_42032494 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42032494(void)
{
  memw();
  DAT_3fcc31e4 = DAT_3fcc31e4 + 1;
  return;
}

/* Native entry 0x420324b4. 0 conflicting call view(s).
 * SHA-256 0e1d34f84e878eed8af7940aa60bff558351ecf5853e8cf257d1d74820379342 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420324b4 FUN_420324b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_420324b4(void)
{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  memw();
  DAT_3fcc31e4 = DAT_3fcc31e4 + -1;
  if (DAT_3fcc31e4 == 0) {
    memw();
    uVar4 = _DAT_3fcc31e0 & 0xff;
    do {
      memw();
      uVar3 = _DAT_3fcc31e0 & 0xffffff00;
      do {
        uVar2 = _DAT_3fcc31e0;
        uVar5 = uVar4 & 0xff | uVar3;
        if (_DAT_3fcc31e0 == uVar5) {
          _DAT_3fcc31e0 = uVar3;
        }
      } while ((uVar2 != uVar5) &&
              (bVar1 = uVar3 != (uVar2 & 0xffffff00), uVar3 = uVar2 & 0xffffff00, bVar1));
      uVar3 = uVar4 & 0xff;
      uVar4 = uVar2;
    } while ((uVar2 & 0xff) != uVar3);
    if (uVar3 != 0) {
      fw_sub_40391398((uVar2 & 0xff) - uVar3);
    }
  }
  return;
}

/* Native entry 0x420335e8. 0 conflicting call view(s).
 * SHA-256 f54415b72b23079053bddded0f5a3a6edd7f9c1d4d2726516394eade5f9cba6d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420335e8 FUN_420335e8 */

byte fw_sub_420335e8(void)
{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  iVar4 = fw_motion_pending();
  bVar3 = fw_motion_input_program_ready();
  fw_xPortEnterCriticalTimeout(&DAT_3fca6110,0xffffffff);
  if (iVar4 == 0) {
    if (DAT_3fcc3526 == 0) {
      bVar3 = 1;
      bVar2 = DAT_3fcc3400;
      goto joined_r0x4203362b;
    }
  }
  else {
    bVar3 = bVar3 | DAT_3fcc3526 == 0;
    bVar2 = bVar3;
joined_r0x4203362b:
    if (bVar2 != 0) goto LAB_42033668;
  }
  iVar4 = 0;
  piVar5 = &DAT_3fcc3420;
  piVar6 = &DAT_3fcc3430;
  while (*piVar5 == 0) {
    if (DAT_3fcc3526 == 0) {
      bVar3 = *piVar6 != 0;
      bVar1 = *piVar6 == 0;
    }
    else {
      bVar1 = true;
      bVar3 = false;
    }
    iVar4 = iVar4 + 1;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
    if ((iVar4 == 4) || (!bVar1)) goto LAB_42033668;
  }
  bVar3 = 1;
LAB_42033668:
  fw_vPortExitCritical(&DAT_3fca6110);
  return bVar3;
}

/* Native entry 0x42033674. 1 conflicting call view(s).
 * SHA-256 22e864d7a5ac0e503ee47c915e3c7e5f5e3eca520d689756e24f73dab71a32b4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42033674 FUN_42033674 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_42033674(undefined1 param_1)
{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fw_sub_4038fb60__gh_args1_r32(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = fw_motion_input_program_ready();
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = fw_motion_pending();
    }
  }
  return uVar2;
}

/* Native entry 0x420336f8. 1 conflicting call view(s).
 * SHA-256 2b385f8f13fb689af83d34f5e1677913ef182dcca35b6247b666c2caa7608cf1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420336f8 FUN_420336f8 */

void fw_sub_420336f8(void)
{
  if (DAT_3fcc36c0 == 0) {
    DAT_3fcc36c0 = fw_xQueueCreateMutex__gh_args1_r32(1);
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fca6128,0xffffffff);
  if (0 < DAT_3fca6124) {
    DAT_3fca6124 = DAT_3fca6124 + -1;
  }
  fw_vPortExitCritical(&DAT_3fca6128);
  return;
}

/* Native entry 0x42034320. 3 conflicting call view(s).
 * SHA-256 1e67b9ed16c4b28526279ab8e77e04175b0c7f5b555d05d97cd42a9c1f63c2c1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034320 FUN_42034320 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void fw_sub_42034320(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_48[16];
      uint uStack_38;
      uint uStack_34;
      byte pad_1_local_24[12];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (DAT_3fcc36c0 == 0) goto LAB_420344d9;
  uVar8 = 0;
  fw_xQueueSemaphoreTake(DAT_3fcc36c0,0xffffffff);
  uVar10 = CONCAT44(DAT_3fcc3564,DAT_3fcc3560);
  memw();
  if (DAT_3fcc353c == '\0') {
    memw();
    frame.uStack_38 = (uint)DAT_3fca6118;
    if (frame.uStack_38 == 0) {
      uVar8 = uVar8 & 0xffffcfff;
      frame.uStack_34 = frame.uStack_38;
      iVar3 = fw_sub_40391738(frame.auStack_48);
      uVar10 = CONCAT44(DAT_3fcc3564,DAT_3fcc3560);
      if (iVar3 != 0) {
        if (frame.uStack_38 != DAT_3fcc3540) {
          puVar7 = &DAT_3fcc3570;
          iVar3 = 0x53;
          while( true ) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
            if (iVar3 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
            iVar3 = iVar3 + -1;
          }
          DAT_3fcc3540 = frame.uStack_38;
        }
        iVar3 = (frame.uStack_34 + 1) - frame.uStack_38;
        if (frame.uStack_34 + 1 == frame.uStack_38) {
          DAT_3fcc3580 = iVar3;
          uVar10 = CONCAT44(DAT_3fcc3564,DAT_3fcc3560);
        }
        else {
          iVar4 = 1;
          if (12000 < frame.uStack_38) {
            iVar4 = 5;
          }
          DAT_3fcc3580 = iVar3 + iVar4;
          if (-1 < DAT_3fcc3580) {
            DAT_3fcc3580 = (uint)(-1 < iVar3 - iVar4) * (iVar3 - iVar4);
          }
          puVar7 = &DAT_3fcc3570;
          iVar3 = 0x53;
          while( true ) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
            if (iVar3 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
            iVar3 = iVar3 + -1;
          }
          fw_host_apply_frame_interval_adjustment__gh_args0();
          uVar10 = CONCAT44(DAT_3fcc3564,DAT_3fcc3560);
        }
      }
    }
    else {
      frame.uStack_38 = 0;
      frame.uStack_34 = 0;
      uVar8 = uVar8 & 0xffffcfff;
      iVar3 = fw_sub_40391738(frame.auStack_48);
      uVar2 = frame.uStack_34;
      uVar1 = frame.uStack_38;
      if (iVar3 == 0) {
        puVar7 = &DAT_3fcc3570;
        iVar3 = 0x53;
        while( true ) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
          if (iVar3 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
          iVar3 = iVar3 + -1;
        }
        DAT_3fcc3568 = 0;
        DAT_3fcc356c = 0;
        uVar10 = 0;
      }
      else {
        uVar10 = CONCAT44(DAT_3fcc3564,DAT_3fcc3560);
        if (DAT_3fcc3568 != 0 || DAT_3fcc356c != 0) {
          if (DAT_3fcc3558 != 0 || DAT_3fcc355c != 0) {
            uVar8 = uVar8 & 0xffffcfff;
            uVar9 = fw_esp_timer_get_time();
            uVar6 = (int)((ulonglong)uVar9 >> 0x20) - DAT_3fcc355c;
            uVar5 = (uint)((uint)uVar9 < DAT_3fcc3558);
            if (((int)(uVar6 - uVar5) < 1) &&
               ((uVar10 = CONCAT44(DAT_3fcc3564,DAT_3fcc3560), uVar6 != uVar5 ||
                (uVar10 = CONCAT44(DAT_3fcc3564,DAT_3fcc3560), (uint)uVar9 - DAT_3fcc3558 < 0x4c4b41
                )))) goto LAB_420344c8;
          }
          if (DAT_3fcc3540 != uVar1) {
            DAT_3fcc3540 = uVar1;
          }
          iVar3 = (uVar2 + 1) - uVar1;
          iVar4 = 1;
          if (12000 < uVar1) {
            iVar4 = 5;
          }
          DAT_3fcc3580 = iVar4 + iVar3;
          if (-1 < DAT_3fcc3580) {
            iVar3 = iVar3 - iVar4;
            DAT_3fcc3580 = (uint)(-1 < iVar3) * iVar3;
          }
          puVar7 = &DAT_3fcc3570;
          iVar3 = 0x53;
          while( true ) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
            if (iVar3 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
            iVar3 = iVar3 + -1;
          }
          memw();
          if (DAT_3fca6118 != 0) {
            fw_host_apply_frame_interval_adjustment__gh_args1(uVar1);
          }
          uVar10 = fw_esp_timer_get_time();
          if (DAT_3fcc3580 == 0) {
            DAT_3fcc3568 = 0;
            DAT_3fcc356c = 0;
          }
        }
      }
    }
  }
LAB_420344c8:
  DAT_3fcc3564 = (undefined4)((ulonglong)uVar10 >> 0x20);
  DAT_3fcc3560 = (undefined4)uVar10;
  fw_xQueueGenericSend__gh_args3(DAT_3fcc36c0,0,0);
LAB_420344d9:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42034610. 0 conflicting call view(s).
 * SHA-256 dba3171be7089d533d1914217effb9ae4f1be7fbf7575e6d740b07a855f2e24b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034610 FUN_42034610 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42034610(void)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  piVar1 = &DAT_3fcb9814;
  iVar4 = 5;
  while( true ) {
    iVar2 = piVar1[1];
    iVar3 = *piVar1;
    if (((iVar2 != 0) && (iVar3 != 0)) && (memw(), *(char *)(iVar2 + 0x2b) != '\0')) {
      *(undefined1 *)(iVar3 + 0x60) = 0;
    }
    piVar1 = piVar1 + 3;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  return;
}

/* Native entry 0x42034638. 0 conflicting call view(s).
 * SHA-256 99f8d12281246a4a6ef933b3c79ccfa7e99cd1373d8911434aec3c1da9f0c9ab */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034638 FUN_42034638 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_set_42034638(undefined4 param_1, undefined4 param_2)
{
  memw();
  DAT_3fcb4940 = param_2;
  memw();
  DAT_3fcb493c = 1;
  return;
}

/* Native entry 0x42034650. 0 conflicting call view(s).
 * SHA-256 8bd16c01c5340b6e8b5a60bd164d64357af7e4387321ee2cc34294801b878533 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034650 FUN_42034650 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_42034650(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xd8. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_acStack_d5[3];
      char acStack_d5[177];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  char *pcVar2;
  int iVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  memw();
  iVar1 = 0;
  if (DAT_3fcb48bc == '\0') {
    memw();
    DAT_3fcb48bc = '\x01';
    iVar1 = fw_vsnprintf(frame.acStack_d5 + 1,0xb0,param_1,param_2,param_3,param_4);
    if (0 < iVar1) {
      iVar1 = (uint)(iVar1 < 0xaf) * iVar1 + (uint)(iVar1 >= 0xaf) * 0xaf;
      pcVar2 = frame.acStack_d5 + iVar1;
      iVar3 = iVar1;
      do {
        if ((*pcVar2 != '\n') && (*pcVar2 != '\r')) {
          fw_link_send_now(3,0,frame.acStack_d5 + 1,iVar1);
          break;
        }
        iVar1 = iVar1 + -1;
        pcVar2 = pcVar2 + -1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    memw();
    DAT_3fcb48bc = '\0';
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4203473c. 0 conflicting call view(s).
 * SHA-256 90400045cc0fff3a5613fe23615af86301e369742188a18467cd47d77ce47552 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203473c FUN_4203473c */

void fw_sub_4203473c(ushort param_1, ushort param_2, int param_3, uint param_4)
{
  uint uVar1;
  size_t __n;
  uint uVar2;

  uVar2 = 0;
  do {
    uVar1 = param_4 - uVar2 & 0xffff;
    __n = (uVar1 < 0x100) * uVar1 + (uint)(uVar1 >= 0x100) * 0x100;
    DAT_3fcb47b8 = (undefined2)uVar2;
    DAT_3fcb47ba = (undefined2)__n;
    DAT_3fcb47b6 = (undefined2)param_4;
    DAT_3fcb47b4 = param_1 | param_2 << 8;
    memcpy(&DAT_3fcb47bc,(void *)(param_3 + uVar2),__n);
    uVar2 = uVar2 + __n & 0xffff;
    fw_link_send_wait100(0x26,0,&DAT_3fcb47b4,__n + 8 & 0xffff);
  } while (uVar2 < param_4);
  return;
}

/* Native entry 0x42034ba8. 0 conflicting call view(s).
 * SHA-256 07a628c9a1f2067741ae2fe354940662cfaf386d3f302631330c023b2ae9d866 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034ba8 FUN_42034ba8 */

/* WARNING: Removing unreachable block (ram,0x42034c6e) */
/* WARNING: Removing unreachable block (ram,0x42034cea) */

undefined4 fw_sub_42034ba8(int param_1, undefined4 param_2, int param_3)
{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  longlong lVar7;
  longlong lVar8;

  uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x54) + 4);
  DAT_3fcb4944 = 0;
  DAT_3fcb4945 = (char)param_2;
  iVar4 = fw_dwc2_host_open_periodic(uVar1,fw_set_42034638,0);
  uVar6 = 0;
  if (-1 < iVar4) {
    if (0x3f < (param_3 - 1U & 0xffff)) {
      param_3 = 0x40;
    }
    iVar5 = param_3;
    if (-1 < (char)param_2) {
      iVar5 = 0;
    }
    uVar2 = *(undefined1 *)(param_1 + 3);
    uVar3 = *(undefined1 *)(param_1 + 2);
    memw();
    DAT_3fcb493c = '\0';
    iVar5 = fw_sub_40383024(uVar1,iVar4,uVar3,param_2,param_3,uVar2,0,&DAT_3fca90ac,iVar5);
    uVar6 = 0;
    if (iVar5 == 0) {
      lVar7 = fw_esp_timer_get_time();
      memw();
      if (DAT_3fcb493c == '\0') {
        do {
          lVar8 = fw_esp_timer_get_time();
          if (lVar7 + 3000 <= lVar8) break;
          fw_vTaskDelay(1);
          memw();
        } while (DAT_3fcb493c == '\0');
      }
      memw();
      if (DAT_3fcb493c == '\0') {
        iVar5 = fw_dwc2_host_halt_periodic(uVar1,iVar4);
        if (iVar5 != 0) {
          lVar7 = fw_esp_timer_get_time();
          memw();
          if (DAT_3fcb493c == '\0') {
            do {
              lVar8 = fw_esp_timer_get_time();
              if (lVar7 + 5000 <= lVar8) break;
              fw_vTaskDelay(1);
              memw();
            } while (DAT_3fcb493c == '\0');
          }
        }
        uVar6 = 3;
      }
      else {
        memw();
        if (((DAT_3fcb4940 & 0xfffffffd) == 0xfffffff5) || (DAT_3fcb4940 == 0)) {
          uVar6 = 1;
        }
        else {
          uVar6 = 7;
          if (DAT_3fcb4940 == 0xfffffff8) {
            uVar6 = 2;
          }
        }
      }
    }
    fw_dwc2_host_close_periodic(uVar1,iVar4);
  }
  return uVar6;
}

/* Native entry 0x42034d04. 0 conflicting call view(s).
 * SHA-256 50c9fee1246f5b5252ae22e8bda58d76b653da8435cdd4dc3429cf33ecefc6bd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034d04 FUN_42034d04 */

void fw_sub_42034d04(void)
{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)fw_get_4201114c();
  GH_SLICE2(DAT_3fcb494c,2) = *(undefined2 *)(puVar1 + 6);
  GH_SLICE2(DAT_3fcb494c,0) = *(undefined2 *)(puVar1 + 4);
  DAT_3fcb4945 = 0;
  GH_SLICE2(DAT_3fcb4948,0) = CONCAT11(puVar1[1],*puVar1);
  GH_SLICE2(DAT_3fcb4948,2) = CONCAT11(puVar1[3],puVar1[2]);
  DAT_3fcb4944 = 1;
  return;
}

/* Native entry 0x42034d60. 0 conflicting call view(s).
 * SHA-256 e431ad724b98c5fcd45442c01704f78ed9551fe4eceb7a46d025f9ed9a68954d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034d60 FUN_42034d60 */

void fw_sub_42034d60(undefined4 param_1, uint param_2)
{
  char cVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;

  cVar1 = DAT_500000cc;
  cVar3 = '\0';
  uVar4 = 1;
  if (DAT_500000cc != '\0') {
    do {
      uVar5 = uVar4 + 3;
      if (param_2 < uVar5) {
        return;
      }
      uVar2 = (uint)*(ushort *)(&DAT_500000cd + uVar4);
      if (param_2 < uVar2 + uVar5) {
        return;
      }
      cVar3 = cVar3 + '\x01';
      fw_sub_4203473c(param_1,(&DAT_500000cc)[uVar4],&DAT_500000cf + uVar4,uVar2);
      uVar4 = uVar2 + uVar5 & 0xffff;
    } while (cVar1 != cVar3);
  }
  return;
}

/* Native entry 0x42034db8. 0 conflicting call view(s).
 * SHA-256 d667c6c8bdb45a2ed5d02b1e9fbd963995559b5b4457d34d2ff40239e4ff0925 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42034db8 FUN_42034db8 */

uint fw_sub_42034db8(uint param_1, short param_2, undefined1 *param_3)
{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;

  *param_3 = 0;
  if (param_1 == 0) {
    return 0;
  }
  uVar7 = (uint)DAT_3fcb83cc;
  if (uVar7 < 5) {
    return 0;
  }
  uVar3 = 0;
  while( true ) {
    uVar5 = (uint)(byte)(&DAT_3fcb83d4)[uVar3];
    uVar2 = uVar5 + uVar3 + 5;
    if (uVar7 < uVar2) {
      return 0;
    }
    if (((byte)(&DAT_3fcb83d0)[uVar3] == param_1) &&
       ((param_1 == 0xee || (*(short *)(&DAT_3fcb83d1 + uVar3) == param_2)))) break;
    uVar3 = uVar2 & 0xffff;
    if (uVar7 <= uVar3 + 4) {
      return 0;
    }
  }
  uVar7 = 0;
  if ((&DAT_3fcb83d3)[uVar3] != '\0') {
    return 0;
  }
  puVar1 = param_3;
  if ((1 < uVar5) &&
     (uVar2 = (uint)(byte)(&DAT_3fcb83d5)[uVar3],
     uVar2 = (uVar2 < uVar5) * uVar2 + (uVar2 >= uVar5) * uVar5, 3 < uVar2)) {
    puVar1 = param_3 + 0x7e;
    puVar6 = (ushort *)(&DAT_3fcb83d7 + uVar3);
    iVar9 = 0x7d;
    puVar8 = param_3;
    while( true ) {
      uVar4 = *puVar6;
      if (0x7f < uVar4) {
        uVar4 = 0x3f;
      }
      *puVar8 = (char)uVar4;
      if (uVar2 <= ((int)puVar6 - (int)(&DAT_3fcb83d3 + uVar3) & 0xffU) + 1) {
        uVar7 = (int)puVar8 - (int)(param_3 + -1) & 0xff;
        puVar1 = param_3 + uVar7;
        goto LAB_42034e9a;
      }
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
    }
    uVar7 = 0x7e;
  }
LAB_42034e9a:
  *puVar1 = 0;
  return uVar7;
}

/* Native entry 0x42035138. 0 conflicting call view(s).
 * SHA-256 bfe0f12de7d682b9e864337980bb4cfae194b0250e5a0f8d590a724811d74f1f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42035138 FUN_42035138 */

undefined4 fw_sub_42035138(int param_1, uint *param_2, undefined4 param_3, undefined4 param_4, int param_5)
{
  int iVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  size_t __n;
  undefined1 uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;

  if ((byte)param_2[2] < 2) {
    puVar2 = *(undefined1 **)(param_1 + 0x48);
    do {
      uVar9 = fw_esp_timer_get_time();
      uVar7 = (int)((ulonglong)uVar9 >> 0x20) - param_2[1];
      uVar8 = (uint)((uint)uVar9 < *param_2);
      if (0 < (int)(uVar7 - uVar8)) {
        return 0;
      }
      if ((uVar7 == uVar8) && (1999999 < (uint)uVar9 - *param_2)) {
        return 0;
      }
      *puVar2 = 0x80;
      puVar2[1] = 6;
      uVar5 = (undefined1)param_3;
      puVar2[2] = uVar5;
      puVar2[7] = 0;
      puVar2[3] = (byte)((uint)param_3 >> 8) | 3;
      uVar3 = (undefined1)param_4;
      puVar2[4] = uVar3;
      uVar4 = (undefined1)((uint)param_4 >> 8);
      puVar2[5] = uVar4;
      puVar2[6] = (char)param_5;
      iVar1 = fw_usbh_control_transfer(param_1,puVar2,&DAT_3fca98f4);
      if (iVar1 == -8) {
        uVar7 = (uint)DAT_3fcb83cc;
        if (uVar7 + 5 < 0x601) {
          DAT_3fcb83cc = (ushort)(uVar7 + 5);
          (&DAT_3fcb83d1)[uVar7] = uVar3;
          (&DAT_3fcb83d0)[uVar7] = uVar5;
          (&DAT_3fcb83d3)[uVar7] = 1;
          (&DAT_3fcb83d2)[uVar7] = uVar4;
          (&DAT_3fcb83d4)[uVar7] = 0;
        }
        return 1;
      }
      if (9 < iVar1) {
        __n = iVar1 - 8;
        if (param_5 < (int)__n) {
          return 1;
        }
        if (DAT_3fca98f5 != '\x03') {
          return 1;
        }
        uVar7 = (uint)DAT_3fcb83cc;
        if (uVar7 + 5 + __n < 0x601) {
          (&DAT_3fcb83d1)[uVar7] = uVar3;
          (&DAT_3fcb83d0)[uVar7] = uVar5;
          (&DAT_3fcb83d3)[uVar7] = 0;
          (&DAT_3fcb83d2)[uVar7] = uVar4;
          (&DAT_3fcb83d4)[uVar7] = (char)__n;
          memcpy(&DAT_3fcb83d5 + uVar7,&DAT_3fca98f4,__n);
          DAT_3fcb83cc = DAT_3fcb83cc + 5 + (short)__n;
          return 1;
        }
        return 1;
      }
      if (iVar1 != -0xe) {
        return 1;
      }
      bVar6 = (char)param_2[2] + 1;
      *(byte *)(param_2 + 2) = bVar6;
    } while (bVar6 < 2);
  }
  return 0;
}

/* Native entry 0x42035264. 0 conflicting call view(s).
 * SHA-256 dad92dccd35b5f3123824198256f0bd8a9e2a9db4ac13d2afb5b0c666abde12a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42035264 FUN_42035264 */

void fw_sub_42035264(int param_1, uint param_2, byte *param_3)
{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte bVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;

  puVar7 = &DAT_3fcb9364;
  uVar2 = 0;
  do {
    bVar6 = puVar7[0xe];
    if (bVar6 != 0) {
      pbVar8 = param_3;
      if (uVar2 != 0) {
        pbVar8 = param_3 + uVar2;
        pbVar3 = param_3;
        uVar10 = uVar2;
        do {
          uVar10 = uVar10 - 1;
          bVar1 = *pbVar3;
          pbVar3 = pbVar3 + 1;
          if (bVar1 == bVar6) goto LAB_4203529c;
        } while (uVar10 != 0);
        if (0x2f < uVar2) {
          return;
        }
      }
      *pbVar8 = bVar6;
      uVar2 = uVar2 + 1 & 0xff;
    }
LAB_4203529c:
    puVar7 = puVar7 + 1;
  } while (puVar7 != (undefined1 *)0x3fcb9367);
  if (1 < param_2) {
    uVar10 = 0;
    do {
      pbVar8 = (byte *)(param_1 + uVar10);
      uVar5 = (uint)*pbVar8;
      if (uVar5 < 2) {
        return;
      }
      uVar9 = uVar10 + uVar5;
      if ((int)param_2 < (int)uVar9) {
        return;
      }
      bVar6 = pbVar8[1];
      if ((bVar6 != 2) || (uVar5 < 9)) {
        if ((bVar6 == 4) && (uVar5 >= 9)) {
          bVar6 = pbVar8[8];
          goto LAB_420352d9;
        }
        if ((bVar6 == 0xb) && (7 < uVar5)) {
          bVar6 = pbVar8[7];
          goto LAB_420352d9;
        }
      }
      else {
        bVar6 = pbVar8[6];
LAB_420352d9:
        if (bVar6 != 0) {
          pbVar3 = param_3;
          if (uVar2 != 0) {
            pbVar3 = param_3 + uVar2;
            pbVar4 = param_3;
            uVar5 = uVar2;
            do {
              uVar5 = uVar5 - 1;
              bVar1 = *pbVar4;
              pbVar4 = pbVar4 + 1;
              if (bVar1 == bVar6) goto LAB_42035301;
            } while (uVar5 != 0);
            if (0x2f < uVar2) {
              return;
            }
          }
          *pbVar3 = bVar6;
          uVar2 = uVar2 + 1 & 0xff;
          uVar9 = *pbVar8 + uVar10;
        }
      }
LAB_42035301:
      uVar10 = uVar9 & 0xffff;
    } while (uVar10 + 2 <= param_2);
  }
  return;
}

/* Native entry 0x4203531c. 0 conflicting call view(s).
 * SHA-256 9837133a24aade5b656bfb78999bbfc2ab7c5770c3b3ef09ead9f13e284f7c58 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203531c FUN_4203531c */

int fw_sub_4203531c(int param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;

  puVar2 = *(undefined1 **)(param_1 + 0x48);
  *puVar2 = 0x80;
  puVar2[1] = 6;
  uVar3 = *(undefined4 *)(param_1 + 0xa4);
  puVar2[2] = (char)param_2;
  puVar2[3] = (char)((uint)param_2 >> 8);
  puVar2[7] = (char)((uint)param_3 >> 8);
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = (char)param_3;
  fw_usb_osal_mutex_take(uVar3);
  *(int *)(param_1 + 0x6c) = param_1 + 0x58;
  *(undefined1 **)(param_1 + 0x78) = puVar2;
  *(undefined1 **)(param_1 + 0x7c) = &DAT_3fca90f4;
  *(int *)(param_1 + 0x68) = param_1;
  *(undefined4 *)(param_1 + 0x80) = param_3;
  *(undefined4 *)(param_1 + 0x8c) = 500;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  iVar1 = fw_usbh_submit_urb(param_1 + 0x60);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x88);
  }
  fw_usb_osal_mutex_give(*(undefined4 *)(param_1 + 0xa4));
  return iVar1;
}

/* Native entry 0x4203538c. 0 conflicting call view(s).
 * SHA-256 c286282a103676410338f499d0bafba78a714b1dd03c2b2117042c198d824c1d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203538c FUN_4203538c */

int fw_sub_4203538c(
    int param_1, ushort param_2, byte param_3, undefined4 param_4,
    undefined4 param_5, ushort param_6, undefined4 param_7)
{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;

  puVar1 = *(undefined1 **)(param_1 + 0x48);
  *puVar1 = (char)param_2;
  puVar1[1] = param_3;
  uVar3 = *(undefined4 *)(param_1 + 0xa4);
  puVar1[4] = (char)param_5;
  GH_SLICE2(DAT_3fcb494c,0) = (undefined2)param_5;
  DAT_3fcb4945 = 0;
  GH_SLICE2(DAT_3fcb4948,0) = param_2 | (ushort)param_3 << 8;
  puVar1[3] = (char)((uint)param_4 >> 8);
  puVar1[5] = (char)((uint)param_5 >> 8);
  puVar1[7] = (char)(param_6 >> 8);
  DAT_3fcb4944 = 0;
  puVar1[2] = (char)param_4;
  puVar1[6] = (char)param_6;
  GH_SLICE2(DAT_3fcb4948,2) = (undefined2)param_4;
  GH_SLICE2(DAT_3fcb494c,2) = param_6;
  fw_usb_osal_mutex_take(uVar3);
  *(int *)(param_1 + 0x6c) = param_1 + 0x58;
  *(undefined1 **)(param_1 + 0x7c) = &DAT_3fca90f4;
  *(undefined1 **)(param_1 + 0x78) = puVar1;
  *(int *)(param_1 + 0x68) = param_1;
  *(uint *)(param_1 + 0x80) = (uint)param_6;
  *(undefined4 *)(param_1 + 0x8c) = param_7;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  iVar2 = fw_usbh_submit_urb(param_1 + 0x60);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x88);
  }
  fw_usb_osal_mutex_give(*(undefined4 *)(param_1 + 0xa4));
  return iVar2;
}

/* Native entry 0x42035420. 1 conflicting call view(s).
 * SHA-256 509e94f49d42e25d776abb1391c45551dde9d40011a9f601ad6548ca2e3721ef */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42035420 FUN_42035420 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42035420(int param_1, int param_2)
{
  char cVar1;
  undefined1 uVar2;

  memw();
  DAT_3fcb4971 = 0;
  cVar1 = *(char *)(param_1 + 1);
  memw();
  DAT_3fcb4970 = 0;
  uVar2 = *(undefined1 *)(param_2 + 4);
  if (cVar1 == '\0') {
    fw_dwc2_host_resume_control(uVar2,1);
    fw_vTaskDelay(0x1f);
    fw_dwc2_host_resume_control(uVar2,0);
    fw_vTaskDelay(0xb);
  }
  else {
    fw_dwc2_host_resume_control(uVar2,0);
  }
  DAT_3fcb4964 = 0;
  fw_host_set_frame_clock_blocked__gh_args0();
  return;
}

/* Native entry 0x42035478. 0 conflicting call view(s).
 * SHA-256 8d7a749cd25bd9f2f35fda9389efe411983e48c00a5a9053460e31092bff38a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42035478 FUN_42035478 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_42035478(
    char *param_1, undefined4 param_2, uint param_3, int param_4, ushort param_5,
    ushort param_6, undefined2 param_7, undefined2 param_8, ushort param_9)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  ushort uStack_30;

  uStack_30 = param_5 | param_6 << 8;
  iVar2 = 3;
  iVar1 = -0xe;
  while( true ) {
    if (*param_1 == '\0') {
      return iVar1;
    }
    uVar5 = fw_esp_timer_get_time();
    uVar3 = (uint)((uint)uVar5 < param_3);
    uVar4 = (int)((ulonglong)uVar5 >> 0x20) - param_4;
    if (0 < (int)(uVar4 - uVar3)) {
      return iVar1;
    }
    if ((uVar4 == uVar3) && (420000 < (uint)uVar5 - param_3)) {
      return iVar1;
    }
    GH_SLICE2(DAT_3fca99f4,0) = uStack_30;
    GH_SLICE2(DAT_3fca99f8,2) = param_9;
    GH_SLICE2(DAT_3fca99f4,2) = param_7;
    GH_SLICE2(DAT_3fca99f8,0) = param_8;
    fw_usb_osal_mutex_take(*(undefined4 *)(param_1 + 0xa4));
    *(char **)(param_1 + 0x6c) = param_1 + 0x58;
    param_1[0x9c] = '\0';
    param_1[0x9d] = '\0';
    param_1[0x9e] = '\0';
    param_1[0x9f] = '\0';
    *(undefined1 **)(param_1 + 0x7c) = &DAT_3fca99fc;
    param_1[0xa0] = '\0';
    param_1[0xa1] = '\0';
    param_1[0xa2] = '\0';
    param_1[0xa3] = '\0';
    *(char **)(param_1 + 0x68) = param_1;
    *(undefined4 **)(param_1 + 0x78) = &DAT_3fca99f4;
    *(uint *)(param_1 + 0x80) = (uint)param_9;
    param_1[0x8c] = 'd';
    param_1[0x8d] = '\0';
    param_1[0x8e] = '\0';
    param_1[0x8f] = '\0';
    iVar1 = fw_usbh_submit_urb(param_1 + 0x60);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x88);
    }
    fw_usb_osal_mutex_give(*(undefined4 *)(param_1 + 0xa4));
    if (iVar1 + 4U < 2) break;
    if (-1 < iVar1) {
      return iVar1;
    }
    if (iVar1 == -8) {
      return -8;
    }
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return iVar1;
    }
  }
  return iVar1;
}

/* Native entry 0x42035548. 1 conflicting call view(s).
 * SHA-256 b9ae9cccd52dd452c6f55a6cdd285c4201c7a6046177f1ee9f732dccd89e18e7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42035548 FUN_42035548 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42035548(int param_1)
{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  char *pcVar6;

  cVar2 = DAT_3fcb4976;
  if (DAT_3fcb4976 == '\0') {
    uVar5 = 1;
  }
  else {
    uVar5 = 3;
  }
  memw();
  DAT_3fcb49a0 = 1;
  iVar3 = fw_sub_42035478__gh_args1(param_1);
  if (iVar3 < 0) {
    iVar4 = 1;
    if (iVar3 != -8) {
      iVar4 = (iVar3 >> 0x1f) + 1;
    }
    DAT_3fcb4977 = -1;
    if (iVar4 == 0) goto LAB_42035591;
  }
  DAT_3fcb4977 = cVar2;
LAB_42035591:
  bVar1 = *(byte *)(*(int *)(param_1 + 0x4c) + 1);
  if (((bVar1 == 0) &&
      (pcVar6 = *(char **)(*(int *)(param_1 + 0x4c) + 0x2c0), pcVar6 != (char *)0x0)) &&
     (*pcVar6 != '\0')) {
    GH_SLICE2(DAT_3fca99f4,2) = 1;
    GH_SLICE1(DAT_3fca99f4,0) = bVar1;
    GH_SLICE1(DAT_3fca99f4,1) = uVar5;
    DAT_3fca99f8 = (uint)bVar1;
    fw_usb_osal_mutex_take(*(undefined4 *)(pcVar6 + 0xa4));
    *(char **)(pcVar6 + 0x6c) = pcVar6 + 0x58;
    *(char **)(pcVar6 + 0x68) = pcVar6;
    *(undefined1 **)(pcVar6 + 0x7c) = &DAT_3fca99fc;
    *(undefined4 **)(pcVar6 + 0x78) = &DAT_3fca99f4;
    pcVar6[0x80] = '\0';
    pcVar6[0x81] = '\0';
    pcVar6[0x82] = '\0';
    pcVar6[0x83] = '\0';
    pcVar6[0x8c] = 'd';
    pcVar6[0x8d] = '\0';
    pcVar6[0x8e] = '\0';
    pcVar6[0x8f] = '\0';
    pcVar6[0x9c] = '\0';
    pcVar6[0x9d] = '\0';
    pcVar6[0x9e] = '\0';
    pcVar6[0x9f] = '\0';
    pcVar6[0xa0] = '\0';
    pcVar6[0xa1] = '\0';
    pcVar6[0xa2] = '\0';
    pcVar6[0xa3] = '\0';
    fw_usbh_submit_urb(pcVar6 + 0x60);
    fw_usb_osal_mutex_give(*(undefined4 *)(pcVar6 + 0xa4));
  }
  return;
}

/* Native entry 0x4203569c. 0 conflicting call view(s).
 * SHA-256 0a7a5bb6530056e0ff15fd06229e089f589dcfd474c814ede86139e63f6a233c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203569c FUN_4203569c */

int fw_sub_4203569c(char *param_1)
{
  char *pcVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x4c);
  if (*(char *)(iVar2 + 1) == '\0') {
    pcVar1 = *(char **)(iVar2 + 0x2c0);
    if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
      return -3;
    }
    DAT_3fca99f4 = 0x40323;
    GH_SLICE2(DAT_3fca99f8,0) = (ushort)(byte)param_1[1];
    GH_SLICE2(DAT_3fca99f8,2) = 0;
    fw_usb_osal_mutex_take(*(undefined4 *)(pcVar1 + 0xa4));
    *(undefined4 **)(pcVar1 + 0x78) = &DAT_3fca99f4;
    pcVar1[0x80] = '\0';
    pcVar1[0x81] = '\0';
    pcVar1[0x82] = '\0';
    pcVar1[0x83] = '\0';
    *(undefined1 **)(pcVar1 + 0x7c) = &DAT_3fca99fc;
    pcVar1[0x9c] = '\0';
    pcVar1[0x9d] = '\0';
    pcVar1[0x9e] = '\0';
    pcVar1[0x9f] = '\0';
    pcVar1[0xa0] = '\0';
    pcVar1[0xa1] = '\0';
    pcVar1[0xa2] = '\0';
    pcVar1[0xa3] = '\0';
    *(char **)(pcVar1 + 0x68) = pcVar1;
    *(char **)(pcVar1 + 0x6c) = pcVar1 + 0x58;
    pcVar1[0x8c] = 'd';
    pcVar1[0x8d] = '\0';
    pcVar1[0x8e] = '\0';
    pcVar1[0x8f] = '\0';
    iVar2 = fw_usbh_submit_urb(pcVar1 + 0x60);
    if (iVar2 == 0) {
      iVar2 = *(int *)(pcVar1 + 0x88);
    }
    fw_usb_osal_mutex_give(*(undefined4 *)(pcVar1 + 0xa4));
    if (iVar2 < 0) {
      return iVar2;
    }
    fw_vTaskDelay(0x32);
  }
  else {
    iVar2 = fw_usbh_hub_set_port_feature(iVar2,param_1[1],4);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  if (*param_1 != '\0') {
    fw_vTaskDelay(0xb);
  }
  return iVar2;
}

/* Native entry 0x42035740. 0 conflicting call view(s).
 * SHA-256 45cd691319956c2f2434debc26fb7ad655f3fad8e32034bec030272f500804eb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42035740 FUN_42035740 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fw_sub_42035740(char *param_1)
{
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;

  cVar3 = '\x03';
  do {
    uVar1 = fw_sub_4203531c(param_1,0x100,0x12);
    if (uVar1 != 0x1a) goto LAB_42035875;
    iVar5 = memcmp(&DAT_3fca90f4,param_1 + 7,0x12);
    if (iVar5 == 0) {
      if ((DAT_3fcb4934 == '\0') && ((DAT_3fcb4938 == 9 || (DAT_3fcb4938 == 0xfffffff8)))) {
        puVar4 = *(undefined1 **)(param_1 + 0x48);
        *puVar4 = 0x80;
        puVar4[1] = 8;
        uVar6 = *(undefined4 *)(param_1 + 0xa4);
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
        puVar4[5] = 0;
        puVar4[6] = 1;
        puVar4[7] = 0;
        fw_usb_osal_mutex_take(uVar6);
        *(undefined1 **)(param_1 + 0x7c) = &DAT_3fca90f4;
        param_1[0x80] = '\x01';
        param_1[0x81] = '\0';
        param_1[0x82] = '\0';
        param_1[0x83] = '\0';
        *(char **)(param_1 + 0x6c) = param_1 + 0x58;
        *(undefined1 **)(param_1 + 0x78) = puVar4;
        *(char **)(param_1 + 0x68) = param_1;
        param_1[0x8c] = -0xc;
        param_1[0x8d] = '\x01';
        param_1[0x8e] = '\0';
        param_1[0x8f] = '\0';
        param_1[0x9c] = '\0';
        param_1[0x9d] = '\0';
        param_1[0x9e] = '\0';
        param_1[0x9f] = '\0';
        param_1[0xa0] = '\0';
        param_1[0xa1] = '\0';
        param_1[0xa2] = '\0';
        param_1[0xa3] = '\0';
        uVar1 = fw_usbh_submit_urb(param_1 + 0x60);
        if (uVar1 == 0) {
          uVar1 = *(uint *)(param_1 + 0x88);
        }
        fw_usb_osal_mutex_give(*(undefined4 *)(param_1 + 0xa4));
        if (DAT_3fcb4938 == uVar1) {
          if ((int)uVar1 < 0) {
            return 1;
          }
          if ((_DAT_3fca90f4 & 0xff) == (uint)DAT_3fcb4935) {
            return 1;
          }
        }
        else {
LAB_42035875:
          if (((1 < uVar1 + 0xc) && ((int)uVar1 < 0)) && (uVar1 != 0xfffffff7)) break;
        }
      }
      else {
        if (DAT_3fcb8b5c < 9) {
          return 1;
        }
        uVar1 = fw_sub_4203531c(param_1,0x200,0xff);
        if ((int)uVar1 < 0x11) goto LAB_42035875;
        if (((_DAT_3fca90f4 == _DAT_3fcb8b60) && (DAT_3fca90f8 == _DAT_3fcb8b64)) &&
           (DAT_3fca90fc == DAT_3fcb8b68)) {
          return 1;
        }
      }
    }
    cVar3 = cVar3 + -1;
  } while (cVar3 != '\0');
  uVar2 = fw_dwc2_host_port_raw(*(undefined1 *)(*(int *)(param_1 + 0x54) + 4));
  if ((*param_1 != '\0') && ((~uVar2 & 5) == 0)) {
    iVar5 = ((int)uVar1 >> 0x1f) + 1;
    if ((int)uVar1 < 0) {
      if (uVar1 == 0xfffffff2) {
        iVar5 = 1;
      }
      if ((iVar5 == 0) && (4 < uVar1 + 0xc)) {
        return 0;
      }
    }
    memw();
    DAT_3fcb4995 = 1;
    DAT_3fcb4994 = (uVar1 & 0xfffffffb) == 0xfffffff2;
  }
  return 0;
}

/* Native entry 0x420358d8. 0 conflicting call view(s).
 * SHA-256 b43f9d274212befc8c4090fe5a8f159135f873572e26ef16520631b9992da594 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420358d8 FUN_420358d8 */

uint fw_sub_420358d8(
    char *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, int param_6)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = fw_sub_4203538c(param_1,param_2,param_3,param_4,param_5,0,500);
  if ((uVar1 + 0xc < 2) || (uVar1 == 0xfffffff7)) {
    uVar1 = fw_sub_4203538c(param_1,param_2,param_3,param_4,param_5,0,500);
  }
  uVar3 = 1;
  if ((int)uVar1 < 0) {
    if ((uVar1 & 0xfffffffb) != 0xfffffff2) {
      uVar3 = -((1 < uVar1 + 0xc) - 1) | -((1 < uVar1 + 9) - 1);
    }
    uVar2 = fw_dwc2_host_port_raw(*(undefined1 *)(*(int *)(param_1 + 0x54) + 4));
    if (((*param_1 != '\0') && ((~uVar2 & 5) == 0)) && ((uVar3 & 1) != 0)) {
      if (((1 < uVar1 + 0xc) && (param_6 != 1)) && (uVar1 != 0xfffffff7)) {
        uVar1 = fw_sub_42035740(param_1);
        return uVar1;
      }
      memw();
      DAT_3fcb4995 = 1;
      DAT_3fcb4994 = (uVar1 & 0xfffffffb) == 0xfffffff2;
    }
    uVar3 = 0;
  }
  return uVar3;
}

/* Native entry 0x420359a0. 0 conflicting call view(s).
 * SHA-256 ab7319da4e0c8c357a615fc1fef918856fc712c3df1ca91a3a8a84ce317b02ea */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420359a0 FUN_420359a0 */

void fw_sub_420359a0(void)
{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)DAT_3fcb9360;
  for (iVar2 = 3; iVar2 != 0; iVar2 = iVar2 + -1) {
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  uVar1 = (uint)DAT_3fcb8b5c;
  for (iVar2 = 3; iVar2 != 0; iVar2 = iVar2 + -1) {
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  uVar1 = (uint)DAT_3fcb8b5a;
  for (iVar2 = 3; iVar2 != 0; iVar2 = iVar2 + -1) {
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  uVar1 = (uint)DAT_3fcb8b50;
  for (iVar2 = 3; iVar2 != 0; iVar2 = iVar2 + -1) {
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  uVar1 = (uint)DAT_3fcb4b4c;
  for (iVar2 = 3; iVar2 != 0; iVar2 = iVar2 + -1) {
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  uVar1 = (uint)DAT_3fcb4b4a;
  for (iVar2 = 3; iVar2 != 0; iVar2 = iVar2 + -1) {
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  uVar1 = (uint)DAT_3fcb4b48;
  for (iVar2 = 3; iVar2 != 0; iVar2 = iVar2 + -1) {
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  uVar1 = (uint)DAT_3fcb83cc;
  for (iVar2 = 3; iVar2 != 0; iVar2 = iVar2 + -1) {
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  uVar1 = (uint)DAT_3fcb4b46;
  for (iVar2 = 3; iVar2 != 0; iVar2 = iVar2 + -1) {
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  uVar1 = (uint)DAT_3fcb7fb8;
  for (iVar2 = 3; iVar2 != 0; iVar2 = iVar2 + -1) {
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}

/* Native entry 0x42035d44. 0 conflicting call view(s).
 * SHA-256 3f6ef50d0b11cf2cdfae4800a1a1b6886a89100dbcb172bb3027f804b3838234 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42035d44 FUN_42035d44 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_42035d44(uint param_1, uint param_2)
{
  undefined1 uVar1;
  byte bVar2;
  ushort uVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined *__dest;
  char cVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;

  cVar4 = DAT_500000cc;
  cVar7 = '\0';
  if (param_2 == 0 || param_1 == 0xff) {
    return 0;
  }
  if (DAT_500000cc == '\0') {
    if (3 < DAT_3fca60c2) goto LAB_42035dbc;
LAB_42035da6:
    uVar5 = 1;
  }
  else {
    uVar8 = 1;
    do {
      cVar7 = cVar7 + '\x01';
      if (param_2 < uVar8 + 3) {
        return 0;
      }
      uVar8 = uVar8 + 3 + (uint)*(ushort *)(&DAT_500000cd + uVar8);
      if (param_2 < uVar8) {
        return 0;
      }
    } while (DAT_500000cc != cVar7);
    if (3 < DAT_3fca60c2) {
LAB_42035dbc:
      uVar12 = (uint)DAT_3fca60c2;
      uVar8 = 0;
      do {
        pbVar11 = PTR_DAT_3fca60bc + uVar8;
        iVar9 = *(ushort *)(pbVar11 + 2) + 4;
        if (uVar12 < iVar9 + uVar8) break;
        if (*pbVar11 == param_1) {
          if (uVar8 < uVar12) {
            memmove(pbVar11,PTR_DAT_3fca60bc + iVar9 + uVar8,(uVar12 - uVar8) - iVar9);
            uVar12 = (uint)DAT_3fca60c2 - iVar9 & 0xffff;
            DAT_3fca60c2 = (ushort)((uint)DAT_3fca60c2 - iVar9);
          }
          else {
            uVar12 = (uint)DAT_3fca60c2;
          }
        }
        else {
          uVar12 = (uint)DAT_3fca60c2;
          uVar8 = uVar8 + iVar9 & 0xffff;
        }
        if (uVar12 <= uVar8 + 3) goto LAB_42035dd1;
      } while (uVar8 + 4 <= uVar12);
      DAT_3fca60c2 = (ushort)uVar8;
LAB_42035dd1:
      if (cVar4 == '\0') goto LAB_42035da6;
    }
    uVar5 = 1;
    cVar7 = '\0';
    iVar9 = 1;
    do {
      uVar1 = (&DAT_500000ce)[iVar9];
      uVar3 = *(ushort *)(&DAT_500000cd + iVar9);
      uVar8 = (uint)*(ushort *)(&DAT_500000cd + iVar9);
      uVar12 = uVar8 + 4;
      uVar17 = (uint)DAT_3fca60c0;
      if (uVar17 < uVar12) {
LAB_42035e72:
        uVar5 = 0;
      }
      else {
        uVar14 = (uint)DAT_3fca60c2;
        bVar2 = (&DAT_500000cc)[iVar9];
        if (3 < uVar14) {
          iVar6 = 0;
          uVar16 = 0;
          while( true ) {
            pbVar11 = PTR_DAT_3fca60bc + uVar16;
            iVar15 = *(ushort *)(pbVar11 + 2) + 4;
            uVar10 = uVar16 + iVar15 & 0xffff;
            if (uVar14 < iVar15 + uVar16) break;
            if (((*pbVar11 == 0xff) || (param_1 != *pbVar11)) || (pbVar11[1] == bVar2)) {
              iVar6 = iVar6 + iVar15;
            }
            if ((uVar14 <= uVar10 + 3) || (uVar16 = uVar10, uVar14 < uVar10 + 4)) break;
          }
          if ((uVar12 + uVar14) - iVar6 <= uVar17) {
            uVar17 = 0;
            while( true ) {
              pbVar11 = PTR_DAT_3fca60bc + uVar17;
              uVar16 = uVar14;
              if (uVar14 < uVar17 + 4) break;
              uVar10 = uVar17 + *(ushort *)(pbVar11 + 2) + 4;
              uVar13 = uVar10 & 0xffff;
              if (uVar14 < uVar10) break;
              if ((*pbVar11 == param_1) && (pbVar11[1] == bVar2)) {
                if (uVar17 < uVar14) {
                  if (uVar14 < uVar17 + 4) {
LAB_42035f72:
                    uVar14 = uVar17;
                  }
                  else {
                    iVar6 = *(ushort *)(PTR_DAT_3fca60bc + uVar17 + 2) + 4;
                    if (uVar14 < uVar17 + iVar6) goto LAB_42035f72;
                    memmove(PTR_DAT_3fca60bc + uVar17,PTR_DAT_3fca60bc + uVar17 + iVar6,
                            (uVar14 - uVar17) - iVar6);
                    uVar14 = (uint)DAT_3fca60c2 - iVar6 & 0xffff;
                  }
                  DAT_3fca60c2 = (ushort)uVar14;
                  uVar16 = uVar14;
                  if (uVar14 < 4) goto LAB_42036078;
                }
                break;
              }
              uVar17 = uVar13;
              if (uVar14 <= uVar13 + 3) break;
            }
            uVar14 = 0;
            while( true ) {
              iVar6 = *(ushort *)(PTR_DAT_3fca60bc + uVar14 + 2) + 4;
              uVar17 = uVar14 + iVar6 & 0xffff;
              if (uVar16 < uVar14 + iVar6) break;
              if (PTR_DAT_3fca60bc[uVar14] == -1) {
                if (uVar14 < uVar16) {
                  if (uVar14 + 4 <= uVar16) {
                    iVar6 = *(ushort *)(PTR_DAT_3fca60bc + uVar14 + 2) + 4;
                    if (uVar14 + iVar6 <= uVar16) {
                      memmove(PTR_DAT_3fca60bc + uVar14,PTR_DAT_3fca60bc + uVar14 + iVar6,
                              (uVar16 - uVar14) - iVar6);
                      uVar14 = (uint)DAT_3fca60c2 - iVar6 & 0xffff;
                      DAT_3fca60c2 = (ushort)((uint)DAT_3fca60c2 - iVar6);
                      goto LAB_42036078;
                    }
                  }
                  DAT_3fca60c2 = (ushort)uVar14;
                  goto LAB_42036078;
                }
                break;
              }
              if ((uVar16 <= uVar17 + 3) || (uVar14 = uVar17, uVar16 < uVar17 + 4)) break;
            }
            uVar14 = (uint)DAT_3fca60c2;
            goto LAB_42036078;
          }
          goto LAB_42035e72;
        }
        if (uVar17 < uVar12 + uVar14) goto LAB_42035e72;
LAB_42036078:
        uVar16 = (uint)DAT_3fca60c0;
        uVar17 = uVar12 + uVar14;
        while (uVar16 < uVar17) {
          if (uVar14 < 4) goto LAB_42035e72;
          uVar10 = 0;
          while( true ) {
            pbVar11 = PTR_DAT_3fca60bc + uVar10;
            if (uVar14 < uVar10 + 4) goto LAB_42035e72;
            iVar6 = *(ushort *)(pbVar11 + 2) + 4;
            uVar13 = uVar10 + iVar6;
            if (uVar14 < uVar13) goto LAB_42035e72;
            if ((param_1 != *pbVar11) && (*pbVar11 != 0xff)) break;
            uVar10 = uVar13 & 0xffff;
            if (uVar14 <= uVar10 + 3) goto LAB_42035e72;
          }
          if (uVar10 < uVar14) {
            memmove(pbVar11,PTR_DAT_3fca60bc + uVar13,(uVar14 - uVar10) - iVar6);
            uVar14 = (uint)DAT_3fca60c2 - iVar6 & 0xffff;
            uVar16 = (uint)DAT_3fca60c0;
            DAT_3fca60c2 = (ushort)((uint)DAT_3fca60c2 - iVar6);
            uVar17 = uVar12 + uVar14;
          }
        }
        PTR_DAT_3fca60bc[uVar14] = 0xff;
        PTR_DAT_3fca60bc[uVar14 + 1] = bVar2;
        PTR_DAT_3fca60bc[uVar14 + 2] = (char)uVar3;
        PTR_DAT_3fca60bc[uVar14 + 3] = uVar1;
        DAT_3fca60c2 = (short)uVar14 + (short)uVar12;
        __dest = PTR_DAT_3fca60bc + uVar14 + 4;
        memcpy(__dest,&DAT_500000cf + iVar9,uVar8);
        if ((PTR_DAT_3fca60bc + 4 <= __dest) && (__dest <= PTR_DAT_3fca60bc + DAT_3fca60c2)) {
          __dest[-4] = (char)param_1;
        }
      }
      cVar7 = cVar7 + '\x01';
      iVar9 = iVar9 + 3 + uVar8;
    } while (cVar4 != cVar7);
  }
  return uVar5;
}

/* Native entry 0x4203610c. 0 conflicting call view(s).
 * SHA-256 4e2f6f62a394f45491ab1046c4d8ef1304631315110834d07cacae9b3152c1e1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203610c FUN_4203610c */

char fw_sub_4203610c(
    char *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, uint param_6, uint *param_7, undefined4 param_8)
{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = fw_sub_4203538c(param_1,param_2,param_3,param_4,param_5,param_6 & 0xffff,param_8);
  if (param_7 != (uint *)0x0) {
    *param_7 = uVar1;
  }
  if (-1 < (int)uVar1) {
    return (-((int)(param_6 & 0xffff) < (int)(uVar1 - 8)) & 3U) + 1;
  }
  if (uVar1 == 0xfffffff8) {
    return '\x02';
  }
  if (((uVar1 & 0xfffffffb) == 0xfffffff2) || (uVar1 == 0xfffffff4)) {
    uVar2 = fw_sub_4203531c(param_1,0x100,0x12);
    iVar3 = ((int)uVar2 >> 0x1f) + 1;
    if ((int)uVar2 < 0) {
      if (uVar2 == 0xfffffff8) {
        iVar3 = 1;
      }
      if (iVar3 == 0) goto LAB_4203618a;
    }
    if ((uVar1 & 0xfffffffb) == 0xfffffff2) {
      return '\x03';
    }
    return '\0';
  }
  if ((uVar1 & 0xfffffffd) != 0xfffffff5) {
    return -1;
  }
  uVar2 = fw_sub_4203531c(param_1,0x100,0x12);
  iVar3 = ((int)uVar2 >> 0x1f) + 1;
  if (-1 < (int)uVar2) {
    return '\0';
  }
  if (uVar2 == 0xfffffff8) {
    iVar3 = 1;
  }
  if (iVar3 != 0) {
    return '\0';
  }
LAB_4203618a:
  if ((((uVar2 & 0xfffffffb) == 0xfffffff2) &&
      (uVar1 = fw_dwc2_host_port_raw(*(undefined1 *)(*(int *)(param_1 + 0x54) + 4)), *param_1 != '\0')) &&
     ((~uVar1 & 5) == 0)) {
    memw();
    DAT_3fcb4995 = 1;
    DAT_3fcb4994 = 1;
  }
  return -1;
}

/* Native entry 0x420361ec. 0 conflicting call view(s).
 * SHA-256 238a6336abc6db137afe7155e46012a3d4097d13774fe66b544e52a2f1a565f6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420361ec FUN_420361ec */

int fw_sub_420361ec(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    uint param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  iVar3 = fw_sub_4203610c(param_1,param_2,param_3,0,param_4,0x40,&frame.local_28,500);
  if ((iVar3 == 1) && ((int)(param_5 + 8 & 0xffff) < (int)frame.local_28)) {
    uVar6 = param_5 + 3 & 0xffff;
    bVar2 = false;
    iVar3 = 1;
    uVar4 = 0x40;
    while (iVar3 == 1) {
      bVar1 = (uVar4 + 8 & 0xffff) == frame.local_28;
      if (param_5 < uVar4) {
        if (!bVar1) break;
        uVar7 = param_5 + 1 & 0xffff;
        do {
          uVar5 = uVar7 & 0xffff;
          bVar1 = (&DAT_3fca90f3)[uVar7] == '\0';
          uVar7 = uVar7 + 1;
        } while (bVar1 && uVar5 < uVar4);
      }
      if (!bVar1) break;
      if (bVar2) {
        iVar3 = 5;
        goto LAB_420362b8;
      }
      iVar3 = fw_sub_4203610c(param_1,param_2,param_3,0,param_4,uVar6,&frame.local_28,500);
      if (iVar3 == 0xff) {
        iVar3 = 0xff;
        goto LAB_420362b8;
      }
      bVar2 = true;
      uVar4 = uVar6;
    }
    iVar3 = 6;
  }
LAB_420362b8:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar3;
}

/* Native entry 0x42036348. 0 conflicting call view(s).
 * SHA-256 f8200b4f90cd136e82c25ecbb39f26cb970daccf072cbfca8fb4ea3b487460d9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036348 FUN_42036348 */

bool fw_get_42036348(void)
{
  return DAT_3fcb4974 != '\0';
}

/* Native entry 0x42036358. 0 conflicting call view(s).
 * SHA-256 4b945fcd32faab89b741908f9f54e5bdd5a7cc14246be13fff46bc1b45c85094 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036358 FUN_42036358 */

void fw_sub_42036358(ushort param_1, ushort param_2)
{
  DAT_3fcb4958 = param_2 << 8 | param_1 & 0xff;
  if ((param_1 & 0xff) == 0) {
    DAT_3fcb4958 = 0;
  }
  memw();
  return;
}

/* Native entry 0x42036378. 0 conflicting call view(s).
 * SHA-256 6ead3e21596eba8596ac405a0d08bcc3dbd8f48f61b71b45d3e85d6908a719c1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036378 FUN_42036378 */

undefined * fw_set_42036378(undefined2 *param_1)
{
  *param_1 = DAT_3fcb4d60;
  return &DAT_3fcb4d64;
}

/* Native entry 0x42036398. 1 conflicting call view(s).
 * SHA-256 b915d8bae0c155eb43f25d001500df3cc6d7836deeb694a8277744baf9d43fb2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036398 FUN_42036398 */

void fw_sub_42036398(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x100. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_100[4];
      undefined4 uStack_fc;
      undefined4 uStack_f8;
      undefined4 uStack_f4;
      undefined4 uStack_f0;
      undefined4 uStack_ec;
      byte pad_1_puStack_e0[8];
      undefined1 *puStack_e0;
      undefined1 *puStack_dc;
      undefined4 uStack_d8;
      undefined1 auStack_d4[176];
      int local_24;
      undefined1 auStack_20[32];
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  frame.puStack_e0 = frame.auStack_20;
  memw();
  frame.puStack_dc = frame.auStack_100;
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.uStack_d8 = 4;
  frame.uStack_fc = param_2;
  frame.uStack_f8 = param_3;
  frame.uStack_f4 = param_4;
  frame.uStack_f0 = param_5;
  frame.uStack_ec = param_6;
  iVar1 = fw_vsnprintf__gh_args3(frame.auStack_d4,0xb0,param_1);
  if (-1 < iVar1) {
    fw_link_send_wait100(3,0,frame.auStack_d4,(uint)(iVar1 < 0xaf) * iVar1 + (uint)(iVar1 >= 0xaf) * 0xaf);
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42036410. 5 conflicting call view(s).
 * SHA-256 7e4caa1867aa79c1f5ecde3e69552f46fd1525853f83a4ea2dcf1ceac8134b36 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036410 FUN_42036410 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fw_host_send_clone_snapshot(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined1 uVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  undefined1 uVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  undefined4 uVar10;
  undefined *puVar11;
  char *pcVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  char cVar16;
  char cVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  char cVar21;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  frame.uStack_28 = 0;
  memw();
  DAT_3fcbb8e9 = 0;
  frame.uStack_2c = 0xff;
  fw_link_send_wait100(0x26,0,&frame.uStack_2c,8);
  if (DAT_3fcb8b50 != 0) {
    fw_sub_42034d60__gh_args1(DAT_3fcb8b57);
  }
  uVar20 = (uint)DAT_3fca60c2;
  iVar9 = 0;
  puVar11 = PTR_DAT_3fca60bc;
  cVar16 = DAT_3fcb8b57;
  if ((DAT_3fcbb87c == DAT_3fcb9866) && (DAT_3fcbb87a == DAT_3fcb9864)) {
    uVar14 = 0;
    while ((uVar14 + 3 < uVar20 && (uVar15 = uVar14 + 4, uVar15 <= uVar20))) {
      iVar1 = uVar14 + 2;
      iVar18 = *(ushort *)(puVar11 + iVar1) + 4;
      if (uVar20 < uVar14 + iVar18) break;
      pcVar12 = puVar11 + uVar14;
      cVar13 = *pcVar12;
      uVar14 = iVar18 + uVar14 & 0xffff;
      if ((cVar13 != -1) && (cVar13 != cVar16)) {
        fw_sub_4203473c(cVar13,pcVar12[1],puVar11 + uVar15,(uint)*(ushort *)(puVar11 + iVar1));
        uVar20 = (uint)DAT_3fca60c2;
        iVar9 = iVar9 + 1;
        cVar16 = DAT_3fcb8b57;
        puVar11 = PTR_DAT_3fca60bc;
      }
    }
  }
  cVar13 = '\0';
  cVar21 = '\0';
  do {
    if (cVar16 != cVar21) {
      if (3 < uVar20) {
LAB_42036500:
        uVar14 = 0;
        do {
          pcVar12 = puVar11 + uVar14;
          if (uVar20 < uVar14 + *(ushort *)(pcVar12 + 2) + 4) break;
          if ((*pcVar12 == cVar21) && (pcVar12[1] == '\0')) {
            if ((uVar14 + 4 <= uVar20) &&
               ((uint)*(ushort *)(puVar11 + uVar14 + 2) + uVar14 + 4 <= uVar20)) goto LAB_42036600;
LAB_42036593:
            uVar14 = 0;
            goto LAB_4203659d;
          }
          uVar14 = uVar14 + *(ushort *)(pcVar12 + 2) + 4 & 0xffff;
          if (uVar20 <= uVar14 + 3) goto LAB_42036593;
        } while (uVar14 + 4 <= uVar20);
        uVar14 = 0;
LAB_4203659d:
        do {
          pcVar12 = puVar11 + uVar14;
          if (uVar20 < uVar14 + *(ushort *)(pcVar12 + 2) + 4) goto joined_r0x42036608;
          if ((*pcVar12 == cVar21) && (pcVar12[1] == '\x01')) {
            if ((uVar14 + 4 <= uVar20) &&
               ((uint)*(ushort *)(puVar11 + uVar14 + 2) + uVar14 + 4 <= uVar20)) {
LAB_42036600:
              cVar13 = cVar13 + '\x01';
            }
            goto joined_r0x42036608;
          }
          uVar14 = uVar14 + *(ushort *)(pcVar12 + 2) + 4 & 0xffff;
          if ((uVar20 <= uVar14 + 3) || (uVar20 < uVar14 + 4)) goto joined_r0x42036608;
        } while( true );
      }
      do {
        while( true ) {
          cVar17 = cVar21 + '\x01';
          if (cVar17 == '\b') goto LAB_4203662c;
          cVar21 = cVar21 + '\x02';
          if (cVar16 != cVar17) break;
          cVar13 = cVar13 + '\x01';
          if (cVar21 == '\b') goto LAB_4203662c;
        }
        if (cVar21 == '\b') goto LAB_4203662c;
      } while (cVar16 != cVar21);
    }
LAB_42036614:
    cVar21 = cVar21 + '\x01';
    cVar13 = cVar13 + '\x01';
  } while (cVar21 != '\b');
LAB_4203662c:
  fw_sub_42036398__gh_args5("report descriptors pushed: configuration %u live, %d more (%u configurations covered of %u)"
               ,cVar16,iVar9,cVar13,DAT_3fcb8b58);
  DAT_3fcbb8e8 = 0;
  fw_sub_4201b5d4__gh_args5(0,&DAT_3fcb9364,DAT_3fcb9360,0x100,fw_snapshot_send_section_frame);
  fw_sub_4201b5d4(1,&DAT_3fcb8b60,DAT_3fcb8b5c,0x100,fw_snapshot_send_section_frame,0);
  fw_sub_4201b5d4(2,&DAT_500000cc,DAT_3fcb8b50,0x100,fw_snapshot_send_section_frame,0);
  fw_sub_4201b5d4(3,&DAT_3fcb8ad0,DAT_3fcb4b4c,0x100,fw_snapshot_send_section_frame,0);
  fw_sub_4201b5d4(4,&DAT_3fcb8a50,DAT_3fcb4b4a,0x100,fw_snapshot_send_section_frame,0);
  fw_sub_4201b5d4(5,&DAT_3fcb89d0,DAT_3fcb4b48,0x100,fw_snapshot_send_section_frame,0);
  if (DAT_3fcb4b46 != 0) {
    fw_sub_4201b5d4(7,&DAT_3fca9bfc,DAT_3fcb4b46,0x100,fw_snapshot_send_section_frame,0);
  }
  if (DAT_3fcb83cc != 0) {
    fw_sub_4201b5d4(0xd,&DAT_3fcb83d0,DAT_3fcb83cc,0x100,fw_snapshot_send_section_frame,0);
  }
  if (DAT_3fcb7fb8 != 0) {
    fw_sub_4201b5d4(0xe,&DAT_3fcb7fbc,DAT_3fcb7fb8,0x100,fw_snapshot_send_section_frame,0);
  }
  sVar3 = DAT_3fcb4b4e;
  if (CONCAT22(DAT_3fcbb87c,DAT_3fcbb87a) == DAT_3fcb7db0) {
    if (DAT_3fcb4b4e == 0) {
      DAT_3fcb4b50 = 0x3f;
      memcpy(&DAT_3fcb4b51,&DAT_3fcb7d70,0x3f);
      DAT_3fcb4b98 = sVar3;
      DAT_3fcb4b9a = 0;
      DAT_3fcb4b4e = 0x4b;
      DAT_3fcb4b90 = 0;
      DAT_3fcb4b94 = 0;
    }
    uVar5 = DAT_3fcb7d6a;
    uVar4 = DAT_3fcb7d66;
    sVar3 = DAT_3fcb7d64;
    uVar19 = (uint)DAT_3fcb7d6c;
    uVar14 = (uint)DAT_3fcb7d6a;
    uVar20 = (uint)DAT_3fcb7d68;
    uVar15 = (uint)DAT_3fcb7d66;
    memcpy(&DAT_3fcb4b51,&DAT_3fcb7d70,0x3f);
    DAT_3fcb4b90 = uVar19 | (uVar14 & 0xff) << 0x10 | (uint)(uVar5 >> 8) << 0x18;
    DAT_3fcb4b94 = uVar20 | (uVar15 & 0xff) << 0x10 | (uint)(uVar4 >> 8) << 0x18;
    DAT_3fcb4b98 = sVar3;
    fw_sub_4201b5d4(0x10,&DAT_3fcb4b50,DAT_3fcb4b4e,0x100,fw_snapshot_send_section_frame,0);
  }
  if (DAT_3fcb7db4 != 0) {
    fw_sub_4201b5d4(0x12,&DAT_3fcb7db8,DAT_3fcb7db4,0x100,fw_snapshot_send_section_frame,0);
  }
  fw_sub_4201b5d4(10,&DAT_3fcb4b44,1,0x100,fw_snapshot_send_section_frame,0);
  if (DAT_3fcb8b5a != 0) {
    fw_sub_4201b5d4(0xb,&DAT_3fcaa4fc,DAT_3fcb8b5a,0x100,fw_snapshot_send_section_frame,0);
  }
  if (DAT_3fcb4d60 != 0) {
    fw_sub_4201b5d4(0x11,&DAT_3fcb4d64,DAT_3fcb4d60,0x100,fw_snapshot_send_section_frame,0);
  }
  if (DAT_3fcb8b52 != '\0') {
    GH_SLICE3(frame.uStack_2c,0) = CONCAT12(DAT_3fcb8b56,_DAT_3fcb8b54);
    fw_sub_4201b5d4(0xf,&frame.uStack_2c,3,0x100,fw_snapshot_send_section_frame,0);
  }
  if (DAT_3fcb8b57 != '\0') {
    fw_sub_4201b5d4(0xc,&DAT_3fcb8b57,1,0x100,fw_snapshot_send_section_frame,0);
  }
  fw_sub_4201b658(fw_snapshot_send_section_frame,0);
  if (DAT_3fcb4d60 == 0) {
    fw_invoke_420174fc();
  }
  else {
    fw_invoke_420174f0();
  }
  sVar8 = DAT_3fcbb87c;
  sVar7 = DAT_3fcbb87a;
  uVar6 = DAT_3fcb8b58;
  cVar16 = DAT_3fcb8b57;
  sVar3 = DAT_3fcb8b50;
  uVar2 = DAT_3fcb4b44;
  uVar10 = fw_get_firmware_label__gh_args0_r32();
  fw_sub_42036398__gh_args8("snapshot sent vid=%04x pid=%04x speed=%u cfgs=%u active=%u (%u B) fw=%s",sVar8,sVar7
               ,uVar2,uVar6,cVar16,sVar3,uVar10);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
joined_r0x42036608:
  if (cVar21 == '\a') goto LAB_4203662c;
  cVar21 = cVar21 + '\x01';
  if (cVar16 == cVar21) goto LAB_42036614;
  goto LAB_42036500;
}

/* Native entry 0x42036914. 1 conflicting call view(s).
 * SHA-256 72df4a84f9295a831d3bb396f585dfd4c9637233c5c151bafe85c456174d2a92 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036914 FUN_42036914 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42036914(void)
{
  fw_xQueueSemaphoreTake(DAT_3fcbb8e4,0xffffffff);
  memw();
  DAT_3fcbb88e = 1;
  if (DAT_3fcbb8ea == '\0') {
    fw_host_send_clone_snapshot();
  }
  else {
    memw();
    DAT_3fcbb8e9 = 1;
  }
  fw_xQueueGenericSend__gh_args3(DAT_3fcbb8e4,0,0);
  return;
}

/* Native entry 0x42036964. 3 conflicting call view(s).
 * SHA-256 92b25410b44e67248b444815cbd4169d07e5c489840f75187ce1f32e3058893f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036964 FUN_42036964 */

uint fw_host_read_config_descriptor(int param_1, undefined4 param_2)
{
  ushort uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;

  puVar2 = *(undefined1 **)(param_1 + 0x48);
  *puVar2 = 0x80;
  puVar2[3] = 2;
  puVar2[1] = 6;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[7] = 0;
  puVar2[2] = (char)param_2;
  puVar2[6] = 0xff;
  iVar3 = fw_usbh_control_transfer(param_1,puVar2,&DAT_3fca90f4);
  uVar1 = DAT_3fca90f6;
  if ((iVar3 < 0x11) || (DAT_3fca90f5 != '\x02')) {
    fw_sub_42036398__gh_args2("config %u header fetch failed (r=%d)",param_2);
    return 0;
  }
  uVar4 = (uint)DAT_3fca90f6;
  if (0x7f7 < (uVar4 - 9 & 0xffff)) {
    fw_sub_42036398__gh_args3("config %u wTotalLength %u does not fit",param_2,uVar4);
    return 0;
  }
  if (0xff < uVar4) {
    puVar2[6] = (char)DAT_3fca90f6;
    puVar2[7] = (char)(uVar1 >> 8);
    iVar3 = fw_usbh_control_transfer(param_1,puVar2,&DAT_3fca90f4);
    if (iVar3 < 8) goto LAB_42036a05;
  }
  if ((iVar3 - 8U & 0xffff) == uVar4) {
    return uVar4;
  }
LAB_42036a05:
  fw_sub_42036398__gh_args2("config %u full read r=%d != %u",param_2);
  return 0;
}

/* Native entry 0x42036b08. 6 conflicting call view(s).
 * SHA-256 e22e53a8a8a4a99ebc5e76ce16f69e85b7c82a3841b0627892aa6ead6f969273 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42036b08 FUN_42036b08 */

/* WARNING: Removing unreachable block (ram,0x42036d75) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void fw_capture_control_requests(byte *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xa8. */
  union {
    struct __attribute__((packed)) {
      int iStack_a8;
      byte pad_1_uStack_a0[4];
      uint uStack_a0;
      uint uStack_9c;
      byte pad_1_uStack_94[4];
      uint uStack_94;
      uint uStack_90;
      byte pad_1_iStack_84[8];
      int iStack_84;
      undefined1 *puStack_80;
      byte pad_1_uStack_78[4];
      uint uStack_78;
      uint uStack_74;
      uint uStack_70;
      uint uStack_6c;
      uint uStack_68;
      uint uStack_64;
      uint uStack_60;
      byte pad_1_local_44[24];
      uint local_44;
      uint local_40;
      uint uStack_3c;
      uint uStack_38;
      uint local_34[4];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  char cVar1;
  ulonglong uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  ushort uVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  uint uVar21;
  undefined4 uVar22;
  uint *puVar23;
  byte bVar24;
  uint uVar25;
  int iVar26;
  bool bVar27;
  undefined1 uVar28;
  byte *pbVar29;
  char *pcVar30;
  byte bVar31;
  size_t sVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  byte bVar36;
  uint uVar37;
  uint uVar38;
  int iVar39;
  longlong lVar40;
  undefined8 uVar41;
  longlong lVar42;

  uVar6 = DAT_3fcbb87c;
  uVar5 = DAT_3fcbb87a;
  cVar8 = DAT_3fcbb876;
  uVar10 = 0;
  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  memw();
  uVar14 = CONCAT22(DAT_3fcbb87c,DAT_3fcbb87a);
  if (DAT_3fcb7db0 == uVar14) {
    memw();
    if (DAT_3fcbb88c != '\0') {
      memw();
      lVar42 = CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
      if (DAT_3fcb4990 == '\0') goto LAB_42039090;
    }
    memw();
    if (DAT_3fcb499c != 3) {
LAB_42036bdc:
      lVar42 = CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
      cVar1 = false;
      if (cVar8 == '\0' || uVar14 != DAT_3fcb7db0) goto LAB_42036bf2;
      goto LAB_42036cc9;
    }
    uVar10 = 0;
    lVar40 = fw_sub_420359a0__gh_args0_r64();
    lVar42 = CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
    if (lVar40 != lVar42) goto LAB_42036baa;
joined_r0x42036ba1:
    if (6 < DAT_3fcb4d60) {
      DAT_3fcb4d6a = DAT_3fcb4d62;
      lVar42 = CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
    }
    goto LAB_42039090;
  }
  memw();
  if (DAT_3fcb499c == 3) {
LAB_42036baa:
    bVar7 = param_1[0x21];
    memw();
    DAT_3fcb499c = 0;
    uVar10 = uVar10 & 0xffffcfff;
    fw_sub_420358d8(param_1,0,9,bVar7,0,1);
    uVar10 = uVar10 & 0xffffcfff;
    fw_vendor_clear_pause();
    uVar10 = uVar10 & 0xffffcfff;
    fw_out_reset_toggles_resume();
    uVar10 = uVar10 & 0xffffcfff;
    fw_host_pause_iso(0);
    memw();
    DAT_3fcb49a2 = 0;
    goto LAB_42036bdc;
  }
LAB_42036bf2:
  cVar1 = cVar8 == '\0';
  uVar10 = uVar10 & 0xffffcfff;
  memset(&DAT_3fcb7d70,0,0x3f);
  DAT_3fcb7d6c = 0;
  DAT_3fcb7d64 = 0;
  DAT_3fcb7d66 = 0;
  DAT_3fcb7d68 = 0;
  DAT_3fcb7d6a = 0;
  DAT_3fcb4b50 = 0x3f;
  uVar10 = uVar10 & 0xffffcfff;
  memcpy(&DAT_3fcb4b51,&DAT_3fcb7d70,0x3f);
  lVar42 = CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
  DAT_3fcb4b90 = 0;
  DAT_3fcb4b94 = 0;
  DAT_3fcb4b98 = 0;
  DAT_3fcb4b9a = 0;
  DAT_3fcb4b4e = 0x4b;
  DAT_3fcb4d50 = 0;
  DAT_3fcb7db0 = uVar14;
  if ((bool)cVar1) {
    uVar10 = uVar10 & 0xffffcfff;
    lVar42 = fw_sub_420359a0__gh_args0_r64();
    if (DAT_3fcb4d60 == 0) {
    }
    else if (DAT_3fcb4d51 == '\0') {
    }
    else {
      DAT_3fcb4d50 = lVar42 == CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
      if (lVar42 == CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58)) goto LAB_42036cc9;
    }
  }
  DAT_3fcb4d60 = 0;
  DAT_3fcb4d51 = '\0';
LAB_42036cc9:
  DAT_3fcb4d5c = (undefined4)((ulonglong)lVar42 >> 0x20);
  DAT_3fcb4d58 = (undefined4)lVar42;
  uVar18 = (uint)DAT_3fcb4912;
  if (uVar18 != 0) {
    puVar20 = &DAT_3fcb4914;
    bVar7 = 0;
    do {
      uVar18 = uVar18 - 1;
      if (uVar14 == *puVar20) {
        if (((uint)DAT_3fcb4910 & 1U << (bVar7 & 0x1f)) != 0) {
          frame.local_34[0] = (uint)(CONCAT24(uVar5,uVar14) >> 0x10) & 0xffffff | (uVar14 >> 8) << 0x18;
          fw_link_send_wait100(0x59,0,frame.local_34,4);
          lVar42 = CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
        }
        goto LAB_42039090;
      }
      bVar7 = bVar7 + 1;
      puVar20 = puVar20 + 1;
    } while (uVar18 != 0 && !(bool)((byte)(uVar10 >> 4) & 1));
  }
  if (uVar14 != DAT_3fcb48f0) {
    frame.local_34[0] = (uint)(CONCAT24(uVar5,uVar14) >> 0x10) & 0xffffff | (uVar14 >> 8) << 0x18;
    memw();
    memw();
    DAT_3fcb48f4 = '\0';
    memw();
    memw();
    uVar10 = uVar10 & 0xffffcfff;
    DAT_3fcb48f8 = uVar14;
    lVar40 = fw_esp_timer_get_time();
    uVar2 = (ulonglong)lVar40 >> 0x20;
    uVar18 = (uint)lVar40;
    while( true ) {
      lVar42 = CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
      memw();
      memw();
      if (DAT_3fcb48f4 != '\0') break;
      uVar10 = uVar10 & 0xffffcfff;
      uVar41 = fw_esp_timer_get_time();
      uVar25 = (uint)((uint)uVar41 < uVar18);
      uVar33 = (int)((ulonglong)uVar41 >> 0x20) - (int)uVar2;
      if ((0 < (int)(uVar33 - uVar25)) || ((uVar33 == uVar25 && (499999 < (uint)uVar41 - uVar18))))
      {
        memw();
        memw();
        goto LAB_42036df8;
      }
      uVar10 = uVar10 & 0xffffcfff;
      lVar42 = fw_esp_timer_get_time();
      if (lVar40 <= lVar42) {
        uVar10 = uVar10 & 0xffffcfff;
        fw_link_send_wait100(0x53,0,frame.local_34,4);
        lVar40 = lVar40 + 100000;
      }
      uVar10 = uVar10 & 0xffffcfff;
      fw_vTaskDelay(1);
    }
    memw();
    memw();
    DAT_3fcb48f8 = 0;
    if (DAT_3fcb48f4 != '\x01') {
      if (DAT_3fcb48f4 == '\x02') {
        DAT_3fcb48ec = uVar14;
      }
      else {
LAB_42036df8:
        lVar42 = CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
        DAT_3fcb48f8 = 0;
        if (uVar14 != DAT_3fcb48ec) goto LAB_42036e12;
      }
      DAT_3fcb48f8 = 0;
      fw_sub_42036398__gh_args3("capture: %04X:%04X kept to the requests a PC sends, as recorded",uVar6,uVar5);
      lVar42 = CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
      goto LAB_42039090;
    }
    DAT_3fcb48f0 = uVar14;
  }
LAB_42036e12:
  DAT_3fcb4d5c = (undefined4)((ulonglong)lVar42 >> 0x20);
  DAT_3fcb4d58 = (undefined4)lVar42;
  uVar10 = uVar10 & 0xffffcfff;
  uVar18 = fw_dwc2_host_port_raw(*(undefined1 *)(*(int *)(param_1 + 0x54) + 4));
  bVar7 = *param_1;
  lVar42 = CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
  if (bVar7 == 0) goto LAB_42039090;
  lVar42 = CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
  if ((~uVar18 & 5) != 0) goto LAB_42039090;
  if (DAT_3fcb8b57 != '\0') {
    uVar18 = (uint)DAT_3fcb8b5a;
    lVar42 = CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
    if (3 < uVar18) {
      uVar25 = 0;
      cVar8 = DAT_3fcb8b57;
      do {
        cVar8 = cVar8 + -1;
        frame.uStack_90 = (uint)*(ushort *)(&DAT_3fcaa4fe + uVar25);
        lVar42 = CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
        if (frame.uStack_90 < 4) break;
        lVar42 = CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
        if (uVar18 < frame.uStack_90 + uVar25) break;
        if (cVar8 == '\0') {
          frame.puStack_80 = &DAT_3fcaa4fc + uVar25;
          goto LAB_42036ea7;
        }
        uVar25 = frame.uStack_90 + uVar25 & 0xffff;
        lVar42 = CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
      } while (uVar25 + 4 <= uVar18);
    }
    goto LAB_42039090;
  }
  frame.puStack_80 = &DAT_3fcb8b60;
  frame.uStack_90 = (uint)DAT_3fcb8b5c;
LAB_42036ea7:
  lVar42 = CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
  if (frame.uStack_90 < 9) goto LAB_42039090;
  if ((bool)cVar1 != false) {
    uVar10 = uVar10 & 0xffffcfff;
    DAT_3fcb4938 = fw_sub_4203538c(param_1,0x80,8,0,0,1,500);
    DAT_3fcb4935 = DAT_3fca90f4;
  }
  uVar33 = 0;
  uVar18 = 0xffffffff;
  frame.uStack_68 = 1;
  frame.uStack_74 = 0xffffffff;
  bVar24 = 0;
  bVar11 = false;
  frame.uStack_64 = 0;
  frame.uStack_60 = 0;
  frame.uStack_6c = 0;
  frame.uStack_70 = 0;
  uVar17 = 0;
  frame.iStack_84 = -1;
  frame.uStack_78 = 0xffffffff;
  frame.uStack_94 = 0xffffffff;
  uVar25 = 0;
  do {
    pbVar29 = frame.puStack_80 + uVar33;
    uVar37 = (uint)*pbVar29;
    if ((uVar37 < 2) || (frame.uStack_90 < uVar37 + uVar33)) break;
    bVar36 = pbVar29[1];
    if (bVar36 == 4) {
      if (8 < uVar37) {
        uVar35 = (uint)pbVar29[3];
        uVar38 = (uint)pbVar29[2];
        bVar36 = pbVar29[5];
        if (uVar35 == 0) {
          uVar18 = uVar38;
          if (bVar36 == 0xff) {
            if ((frame.uStack_94 == 0xffffffff) || (frame.uStack_94 == uVar38)) {
              frame.iStack_84 = (uint)(-1 < frame.iStack_84) * frame.iStack_84;
              frame.uStack_94 = uVar38;
            }
            if (0xf < uVar38) {
              bVar11 = (bool)(bVar11 | uVar38 == 0xff);
              bVar24 = bVar7;
              goto joined_r0x42036ef1_zero;
            }
            uVar34 = 0;
LAB_42036ff9:
            frame.uStack_70 = frame.uStack_70 | 1U << 0x20 - (0x20 - (uVar38 & 0x1f)) & 0xffff;
          }
          else {
            uVar34 = (uint)(bVar36 == 3);
            if (uVar38 < 0x10) {
              frame.uStack_60 = frame.uStack_60 | 1U << 0x20 - (0x20 - (uVar38 & 0x1f)) & 0xffff;
              iVar9 = (uint)(-1 < frame.iStack_84) * frame.iStack_84;
              if (frame.uStack_94 == 0xffffffff) {
                frame.uStack_94 = uVar38;
                frame.iStack_84 = iVar9;
              }
              else {
                if (frame.uStack_94 == uVar38) {
                  frame.iStack_84 = iVar9;
                }
              }
              goto LAB_42036ff9;
            }
            iVar9 = (uint)(-1 < frame.iStack_84) * frame.iStack_84;
            if (frame.uStack_94 == 0xffffffff) {
              frame.uStack_94 = uVar38;
              frame.iStack_84 = iVar9;
            }
            else {
              if (frame.uStack_94 == uVar38) {
                frame.iStack_84 = iVar9;
              }
            }
          }
          bVar11 = (bool)(bVar11 | uVar38 == 0xff);
          bVar24 = bVar24 | bVar36 == 0xff;
          goto LAB_420370ce;
        }
        uVar18 = frame.uStack_94;
        if (uVar38 < 0x10) {
          frame.uStack_64 = frame.uStack_64 | 1U << 0x20 - (0x20 - (uVar38 & 0x1f)) & 0xffff;
          if (frame.uStack_94 == 0xffffffff) {
            uVar34 = 0;
            frame.uStack_94 = uVar38;
            frame.iStack_84 = (frame.iStack_84 < (int)uVar35) * uVar35 +
                        (uint)(frame.iStack_84 >= (int)uVar35) * frame.iStack_84;
          }
          else {
            if (frame.uStack_94 == uVar38) {
              frame.iStack_84 = (frame.iStack_84 < (int)uVar35) * uVar35 +
                          (uint)(frame.iStack_84 >= (int)uVar35) * frame.iStack_84;
            }
            uVar34 = 0;
            uVar18 = 0xffffffff;
          }
          goto LAB_42036ff9;
        }
        if (frame.uStack_94 == 0xffffffff) {
          uVar34 = 0;
          frame.iStack_84 = (frame.iStack_84 < (int)uVar35) * uVar35 +
                      (uint)(frame.iStack_84 >= (int)uVar35) * frame.iStack_84;
          bVar11 = (bool)(bVar11 | uVar38 == 0xff);
          bVar24 = bVar24 | bVar36 == 0xff;
          frame.uStack_94 = uVar38;
          goto joined_r0x42036ef1;
        }
        if (frame.uStack_94 == uVar38) {
          frame.iStack_84 = (frame.iStack_84 < (int)uVar35) * uVar35 +
                      (uint)(frame.iStack_84 >= (int)uVar35) * frame.iStack_84;
          uVar38 = frame.uStack_94;
        }
        bVar11 = (bool)(bVar11 | uVar38 == 0xff);
        uVar18 = 0xffffffff;
        bVar24 = bVar24 | bVar36 == 0xff;
      }
joined_r0x42036ef1_zero:
      uVar34 = 0;
joined_r0x42036ef1:
      if (uVar25 != 0) {
LAB_420370d0:
        puVar20 = frame.local_34;
        uVar38 = uVar25;
        bVar27 = false;
        do {
          uVar38 = uVar38 - 1;
          uVar35 = *puVar20;
          puVar20 = (uint *)((int)puVar20 + 1);
          bVar27 = (bool)(bVar27 | (byte)uVar35 == uVar18);
        } while (uVar38 != 0 && !(bool)((byte)(uVar10 >> 4) & 1));
        if (((!bVar27) && (uVar34 != 0)) && (uVar25 != 0x10)) goto LAB_42037110;
      }
    }
    else {
      uVar34 = ((int)uVar18 >> 0x1f) + 1;
      if (bVar36 != 0x21) {
        uVar34 = (uint)(bVar36 == 5 && 6 < uVar37);
        if (bVar36 == 5 && 6 < uVar37) {
          bVar36 = pbVar29[2];
          uVar38 = (uint)bVar36;
          if (frame.uStack_78 == 0xffffffff) {
            frame.uStack_78 = uVar38;
          }
          if ((((frame.uStack_74 == 0xffffffff) && (-1 < (int)uVar18)) && ((bVar36 & 0xf) != 0)) &&
             ((pbVar29[3] & 3) == 0)) {
            uVar17 = *(ushort *)(pbVar29 + 4) & 0x7ff;
            frame.uStack_74 = uVar38 & 0xf;
          }
          frame.uStack_68 = frame.uStack_68 | 1U << 0x20 - (0x20 - (uVar38 & 0xf)) & 0xffff;
          uVar34 = 0;
          frame.uStack_6c = frame.uStack_6c | 1U << 0x20 - (0x20 - ((uint)(bVar36 >> 7) << 4 | uVar38 & 0xf));
        }
        goto joined_r0x42036ef1;
      }
LAB_420370ce:
      if (uVar25 != 0) goto LAB_420370d0;
      if (uVar34 == 0) goto LAB_4203711a;
LAB_42037110:
      *(char *)((int)frame.local_34 + uVar25) = (char)uVar18;
      uVar25 = uVar25 + 1 & 0xff;
    }
LAB_4203711a:
    uVar33 = uVar37 + uVar33 & 0xffff;
  } while (uVar33 + 1 < frame.uStack_90);
  uVar18 = (uint)DAT_3fcb8b50;
  if (uVar18 != 0) {
    cVar8 = '\0';
    uVar33 = 1;
    while ((DAT_500000cc != cVar8 && (uVar33 + 3 <= uVar18))) {
      uVar38 = (uint)*(ushort *)(&DAT_500000cd + uVar33);
      uVar37 = uVar33 + 3 + uVar38;
      if (uVar18 < uVar37) break;
      bVar36 = bVar24;
      if (uVar38 != 0) {
        frame.uStack_a0 = 0;
        frame.uStack_9c = 0;
        uVar35 = 0;
        do {
          bVar16 = (&DAT_500000cf)[uVar35 + uVar33];
          uVar34 = (uint)bVar16;
          if (uVar34 == 0xfe) {
            bVar36 = bVar24;
            if (uVar35 + 1 < uVar38) {
              uVar19 = (uint)(byte)(&DAT_500000cf)[uVar35 + 1 + uVar33] + uVar35 + 3;
              goto LAB_42037268;
            }
            break;
          }
          uVar13 = uVar34 & 3;
          if (uVar13 == 3) {
            uVar19 = uVar35 + 5;
            bVar36 = bVar24;
            if (uVar38 < uVar19) break;
            uVar13 = 4;
LAB_420371e9:
            uVar21 = 0;
            uVar15 = 0;
            iVar9 = (uVar13 - 1 & 0xff) + 1;
            if ((char)uVar13 == '\0') {
              iVar9 = 1;
            }
            do {
              iVar9 = iVar9 + -1;
              uVar15 = uVar15 | (uint)(byte)(&DAT_500000cf)[uVar21 + uVar35 + 1 + uVar33] <<
                                0x20 - ((uVar21 & 3) * -8 + 0x20);
              uVar21 = uVar21 + 1;
            } while (iVar9 != 0 && !(bool)((byte)(uVar10 >> 4) & 1));
            uVar35 = uVar34 & 0xfffffffc;
            if (uVar35 == 0x80) goto LAB_4203725d;
            if (uVar35 < 0x81) {
              if (uVar35 == 4) {
LAB_42037239:
                frame.uStack_9c = uVar15;
              }
              else if (uVar35 == 8) {
                bVar27 = uVar13 != 4;
                uVar13 = uVar15;
                frame.uStack_a0 = uVar15;
                if (bVar27) goto LAB_42037243;
              }
              goto LAB_42037268;
            }
            if (uVar35 == 0xa0) {
              if ((uVar15 != 1) || (bVar36 = bVar7, 1 < frame.uStack_a0 - 0x10004)) goto LAB_4203725d;
              break;
            }
LAB_42038f71:
            uVar34 = uVar34 & 0xfffffffc;
            if (uVar34 < 0xa1) {
              if (uVar34 == 0x90) goto LAB_4203725d;
            }
            else if ((uVar34 + 0x50 & 0xec) == 0) goto LAB_4203725d;
          }
          else {
            uVar19 = uVar13 + uVar35 + 1;
            bVar36 = bVar24;
            if (uVar38 < uVar19) break;
            if ((bVar16 & 3) != 0) goto LAB_420371e9;
            uVar35 = uVar34 & 0xfffffffc;
            if (uVar35 != 0x80) {
              if (uVar35 < 0x81) {
                uVar15 = uVar13;
                if (uVar35 == 4) goto LAB_42037239;
                if (uVar35 != 8) goto LAB_42037268;
LAB_42037243:
                frame.uStack_a0 = frame.uStack_9c << 0x10 | uVar13;
              }
              else {
                if (uVar35 != 0xa0) goto LAB_42038f71;
                frame.uStack_a0 = uVar13;
              }
              goto LAB_42037268;
            }
LAB_4203725d:
            frame.uStack_a0 = 0;
          }
LAB_42037268:
          uVar35 = uVar19;
          bVar36 = bVar24;
        } while (uVar19 < uVar38);
      }
      cVar8 = cVar8 + '\x01';
      bVar24 = bVar36;
      uVar33 = uVar37;
    }
  }
  DAT_3fcb4934 = '\0';
  if (DAT_3fcb48d4 == 0) {
    iVar9 = -1;
  }
  else {
    puVar20 = &DAT_3fcb48dc;
    iVar26 = 0;
    iVar9 = -1;
    iVar39 = 1;
    if (DAT_3fcb48d4 != 0) {
      iVar39 = (byte)(DAT_3fcb48d4 - 1) + 1;
    }
    do {
      iVar39 = iVar39 + -1;
      uVar18 = *puVar20;
      puVar20 = puVar20 + 1;
      if (uVar14 == uVar18) {
        iVar9 = iVar26;
      }
      iVar26 = iVar26 + 1;
    } while (iVar39 != 0 && !(bool)((byte)(uVar10 >> 4) & 1));
  }
  uVar41 = fw_esp_timer_get_time();
  frame.iStack_a8 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
  if ((bool)cVar1 == false) {
LAB_420387a3:
    iVar9 = fw_sub_4203610c(param_1,0x80,0,0,0,2,&frame.local_44,500);
    if (iVar9 != 0xff) {
      DAT_3fcb7d7c = (undefined1)iVar9;
      if (iVar9 == 1) {
        if (frame.local_44 == 10) {
          DAT_3fcb7d7c = 1;
          DAT_3fcb7d6c = _DAT_3fca90f4;
        }
        else {
          DAT_3fcb7d7c = 0;
        }
      }
      uVar10 = (uint)DAT_3fcb4b4e;
      if (0x4a < uVar10) {
        if (DAT_3fcb4b9a == 0) {
          DAT_3fcb4b4e = 0x4b;
        }
        else {
          cVar8 = frame.puStack_80[5];
          uVar33 = 0x4b;
          bVar36 = 0;
          uVar18 = 0x4b;
          bVar16 = 0;
          do {
            if (uVar10 < uVar33 + 4) break;
            sVar32 = (byte)(&DAT_3fcb4b53)[uVar33] + 4;
            if (uVar10 < uVar33 + sVar32) break;
            if ((&DAT_3fcb4b50)[uVar33] != cVar8) {
              memmove(&DAT_3fcb4b50 + uVar18,&DAT_3fcb4b50 + uVar33,sVar32);
              uVar18 = sVar32 + uVar18 & 0xffff;
              bVar36 = bVar36 + 1;
            }
            bVar16 = bVar16 + 1;
            uVar33 = uVar33 + sVar32 & 0xffff;
          } while (bVar16 < DAT_3fcb4b9a);
          DAT_3fcb4b9a = bVar36;
          DAT_3fcb4b4e = (ushort)uVar18;
        }
      }
      puVar20 = frame.local_34;
      puVar23 = (uint *)((int)puVar20 + uVar25);
      if (uVar25 != 0) {
        do {
          bVar36 = (byte)*puVar20;
          iVar9 = fw_sub_4203610c(param_1,0x81,6,0x2100,(uint)bVar36,0xff,&frame.local_44,500);
          if (iVar9 == 0xff) goto LAB_42038390;
          if (iVar9 != 0) {
            if (iVar9 == 1) {
              if ((int)frame.local_44 < 8) goto LAB_420389e9;
              sVar32 = frame.local_44 - 8 & 0xff;
              cVar8 = '\0';
            }
            else if (iVar9 == 2) {
              sVar32 = 0;
              cVar8 = '\x01';
            }
            else {
              cVar8 = (iVar9 == 3) * '\x02';
              sVar32 = 0;
            }
            uVar10 = 0;
            uVar18 = 0xffffffff;
            do {
              pbVar29 = frame.puStack_80 + uVar10;
              uVar25 = (uint)*pbVar29;
              if ((uVar25 < 2) || (frame.uStack_90 < uVar25 + uVar10)) break;
              if (pbVar29[1] == 4) {
                if (8 < uVar25) {
                  uVar18 = (uint)pbVar29[2];
                }
              }
              else if ((pbVar29[1] == 0x21) && (bVar36 == uVar18)) {
                if (cVar8 != '\0') goto LAB_4203896f;
                if ((uVar25 != sVar32) || (iVar9 = memcmp(&DAT_3fca90f4,pbVar29,sVar32), iVar9 != 0)
                   ) goto LAB_42038979;
                goto LAB_420389e9;
              }
              uVar10 = uVar25 + uVar10 & 0xffff;
            } while (uVar10 + 1 < frame.uStack_90);
            if (cVar8 == '\0') {
LAB_42038979:
              uVar28 = frame.puStack_80[5];
            }
            else {
              if (cVar8 == '\x01') goto LAB_420389e9;
LAB_4203896f:
              uVar28 = frame.puStack_80[5];
              sVar32 = 0;
            }
            uVar17 = DAT_3fcb4b4e;
            uVar10 = (uint)DAT_3fcb4b4e;
            if (((0x4a < uVar10) && (sVar32 + uVar10 + 4 < 0x201)) && (DAT_3fcb4b9a != 0xff)) {
              (&DAT_3fcb4b50)[uVar10] = uVar28;
              (&DAT_3fcb4b51)[uVar10] = bVar36;
              (&DAT_3fcb4b52)[uVar10] = cVar8;
              (&DAT_3fcb4b53)[uVar10] = (char)sVar32;
              if (sVar32 != 0) {
                memcpy((void *)(uVar10 + 0x3fcb4b54),&DAT_3fca90f4,sVar32);
                uVar17 = DAT_3fcb4b4e;
              }
              DAT_3fcb4b4e = uVar17 + (short)sVar32 + 4;
              DAT_3fcb4b9a = DAT_3fcb4b9a + 1;
            }
          }
LAB_420389e9:
          puVar20 = (uint *)((int)puVar20 + 1);
        } while (puVar20 != puVar23);
      }
      if ((bool)cVar1 != false) {
        uVar41 = fw_esp_timer_get_time();
        iVar9 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
        if ((uint)(iVar9 - frame.iStack_a8) < 0x7d1) {
          iVar9 = 0;
          while( true ) {
            uVar28 = (&DAT_3c046a18)[iVar9];
            iVar39 = fw_sub_4203610c(param_1,2,3,0,uVar28,0,0,100);
            if (iVar39 == 0xff) break;
            if (iVar9 != 0) {
              DAT_3fcb7da4 = (char)iVar39;
              fw_sub_4203538c(param_1,2,1,0,uVar28,0,100);
              iVar9 = fw_sub_42035740(param_1);
              if (iVar9 != 0) goto LAB_42038a34;
              break;
            }
            DAT_3fcb7da3 = (char)iVar39;
            fw_sub_4203538c(param_1,2,1,0,uVar28,0,100);
            iVar9 = 1;
          }
          goto LAB_42038390;
        }
LAB_42038a34:
        uVar4 = DAT_3fcb83cc;
        uVar3 = DAT_3fcb4b46;
        if (DAT_3fcb4d50 == 0) {
          uVar17 = 0;
          if (DAT_3fcb7dad == '\x01') {
            uVar17 = DAT_3fcb7d64;
          }
          lVar42 = fw_esp_timer_get_time();
          iVar9 = FUN_42011160(param_1,0,frame.puStack_80,frame.uStack_90,&DAT_3fcb83d0,uVar4,uVar3,bVar24 ^ 1,
                               uVar17,&DAT_3fcb4d64,0x3000,&DAT_3fcb4d60,lVar42 + 2500000);
          cVar8 = '\0';
          if (((iVar9 == 0) ||
              (uVar10 = fw_dwc2_host_port_raw(*(undefined1 *)(*(int *)(param_1 + 0x54) + 4)), *param_1 == 0))
             || ((~uVar10 & 5) != 0)) {
            fw_sub_42034d04();
            iVar9 = fw_sub_42035740(param_1);
            if (iVar9 == 0) goto LAB_42038390;
          }
          else if (bVar7 != 0) {
            cVar8 = fw_get_42011154();
          }
          DAT_3fcb4d51 = cVar8;
        }
      }
      lVar42 = CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
      if (DAT_3fcb490c == uVar14) {
        DAT_3fcb490c = 0;
      }
      goto joined_r0x42036ba1;
    }
LAB_42038390:
    bVar11 = false;
    frame.iStack_a8 = -1;
    cVar1 = '\0';
  }
  else {
    uVar41 = fw_esp_timer_get_time();
    iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
    if ((uint)(iVar39 - frame.iStack_a8) < 0x7d1) {
      iVar39 = fw_sub_4203610c(param_1,0x80,0,0,0,2,&frame.local_44,500);
      if (iVar39 != 0xff) {
        if (iVar39 != 1) goto LAB_42037381;
        if (frame.local_44 == 10) {
          DAT_3fcb7dae = '\x01';
          if ((DAT_3fca90f4 >> 1 & 1) == 0) {
            DAT_3fcb7dae = '\x02';
          }
        }
        else {
          DAT_3fcb7dae = '\x02';
        }
        goto LAB_42037442;
      }
      goto LAB_42038390;
    }
LAB_42037381:
    DAT_3fcb7dae = '\0';
LAB_42037442:
    pbVar29 = &DAT_3c046a1c;
    do {
      if ((pbVar29[8] == 0) || (DAT_3fcb7d70 != '\x03')) {
        bVar36 = pbVar29[9];
        if (bVar36 == 0) {
          uVar41 = fw_esp_timer_get_time();
          iVar26 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
          iVar39 = 0;
          if ((uint)(iVar26 - frame.iStack_a8) < 0x7d1) {
            uVar22 = 500;
            if (*(short *)(pbVar29 + 6) == 0) {
              uVar22 = 100;
            }
            iVar39 = fw_sub_4203610c(param_1,pbVar29[1],pbVar29[2],*(undefined2 *)(pbVar29 + 4),0,
                                  *(short *)(pbVar29 + 6),&frame.local_44,uVar22);
            if (iVar39 == 0xff) goto LAB_42038390;
          }
          (&DAT_3fcb7d70)[*pbVar29] = (char)iVar39;
        }
        else {
          uVar41 = fw_esp_timer_get_time();
          iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
          iVar26 = 0;
          if (((uint)(iVar39 - frame.iStack_a8) < 0x7d1) &&
             (iVar26 = fw_sub_420361ec(param_1,pbVar29[1],pbVar29[2],0,bVar36), iVar26 == 0xff))
          goto LAB_42038390;
          (&DAT_3fcb7d70)[*pbVar29] = (char)iVar26;
        }
      }
      pbVar29 = pbVar29 + 10;
    } while (pbVar29 != &DAT_3c046b02);
    if (DAT_3fcb7d74 == '\x03') {
      _DAT_3fca90f4 = _DAT_3fca90f4 & 0xff00;
      uVar41 = fw_esp_timer_get_time();
      iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
      iVar26 = 0;
      if (((uint)(iVar39 - frame.iStack_a8) < 0x7d1) &&
         (iVar26 = fw_sub_4203610c(param_1,3,1,0,0,1,&frame.local_44,500), iVar26 == 0xff))
      goto LAB_42038390;
      DAT_3fcb7d75 = (undefined1)iVar26;
    }
    uVar41 = fw_esp_timer_get_time();
    iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
    if (((uint)(iVar39 - frame.iStack_a8) < 0x7d1) &&
       (iVar39 = fw_sub_4203538c(param_1,0x80,6,0x100,0,0x12,500), -1 < iVar39)) {
      uVar41 = fw_esp_timer_get_time();
      iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
      iVar26 = 0;
      if (((uint)(iVar39 - frame.iStack_a8) < 0x7d1) &&
         (iVar26 = fw_sub_4203610c(param_1,0,7,0x7f00,0,0,&frame.local_44,100), iVar26 == 0xff))
      goto LAB_42038390;
      DAT_3fcb7da8 = (char)iVar26;
    }
    uVar41 = fw_esp_timer_get_time();
    iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
    if ((uint)(iVar39 - frame.iStack_a8) < 0x7d1) {
      iVar39 = fw_sub_4203538c(param_1,0,1,1,0,0,100);
      if (iVar39 < 0) {
        iVar26 = 1;
        if (iVar39 != -8) {
          iVar26 = (iVar39 >> 0x1f) + 1;
        }
        if (iVar26 == 0) goto LAB_420375b2;
      }
      uVar41 = fw_esp_timer_get_time();
      iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
      iVar26 = 0;
      if (((uint)(iVar39 - frame.iStack_a8) < 0x7d1) &&
         (iVar26 = fw_sub_4203610c(param_1,0,7,0x7f00,0,0,&frame.local_44,100), iVar26 == 0xff))
      goto LAB_42038390;
      DAT_3fcb7da9 = (char)iVar26;
    }
LAB_420375b2:
    if (((DAT_3fcb7da8 != '\0') && (DAT_3fcb7da9 != '\0')) && (DAT_3fcb7da8 != DAT_3fcb7da9)) {
      uVar41 = fw_esp_timer_get_time();
      iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
      if (((uint)(iVar39 - frame.iStack_a8) < 0x7d1) &&
         (iVar39 = fw_sub_4203538c(param_1,0x80,6,0x100,0,0x12,500), -1 < iVar39)) {
        _DAT_3fca90f4 = _DAT_3fca90f4 & 0xff00;
        iVar39 = fw_sub_4203610c(param_1,0,7,0x7f00,0,1,&frame.local_44,100);
        if (iVar39 == 0xff) goto LAB_42038390;
        DAT_3fcb7daa = (undefined1)iVar39;
      }
    }
    bVar36 = param_1[0x18];
    if (bVar36 != 0xff) {
      uVar10 = (uint)DAT_3fcb8b5c;
      uVar41 = fw_esp_timer_get_time();
      iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
      if ((uint)(iVar39 - frame.iStack_a8) < 0x7d1) {
        iVar39 = fw_sub_4203610c(param_1,0x80,6,bVar36 | 0x200,0,0xff,&frame.local_44,500);
        if (iVar39 == 0xff) goto LAB_42038390;
        DAT_3fcb7d79 = (undefined1)iVar39;
        if ((iVar39 == 1) &&
           (((sVar32 = (uVar10 < 0xff) * uVar10 + (uint)(uVar10 >= 0xff) * 0xff,
             (sVar32 + 8 & 0xffff) != frame.local_44 || (uVar10 < 9)) ||
            (iVar39 = memcmp(&DAT_3fca90f4,&DAT_3fcb8b60,sVar32), iVar39 != 0)))) {
          DAT_3fcb7d79 = 4;
        }
      }
      else {
        DAT_3fcb7d79 = 0;
      }
    }
    uVar10 = frame.uStack_64 & frame.uStack_70 ^ frame.uStack_70;
    if (frame.uStack_64 != 0 && uVar10 != 0) {
      uVar41 = fw_esp_timer_get_time();
      iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
      if (2000 < (uint)(iVar39 - frame.iStack_a8)) goto LAB_420378a5;
      uVar18 = -(LZCOUNT(-frame.uStack_64 & frame.uStack_64) + -0x1f);
      iVar39 = fw_sub_4203610c(param_1,0x81,10,0,uVar18,1,0,500);
      if (iVar39 == 0xff) goto LAB_42038390;
      if (iVar39 != 1) goto LAB_420378a5;
      uVar37 = 0;
      uVar33 = frame.uStack_94;
      do {
        uVar41 = fw_esp_timer_get_time();
        iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
        if (2000 < (uint)(iVar39 - frame.iStack_a8)) break;
        if ((uVar10 & 1U << ((byte)uVar37 & 0x1f)) == 0) {
LAB_42037868:
          bVar27 = frame.uStack_64 != 0 && uVar10 != 0;
        }
        else {
          iVar39 = fw_sub_4203610c(param_1,0x81,10,0,uVar37,1,0,500);
          if (iVar39 == 0xff) goto LAB_42038390;
          if (iVar39 == 1) goto LAB_42037868;
          if (iVar39 != 2) break;
          DAT_3fcb7d64 = (ushort)(1U << 0x20 - (0x20 - (uVar37 & 0x1f))) | DAT_3fcb7d64;
          iVar39 = fw_sub_4203610c(param_1,0x81,10,0,uVar18,1,0,500);
          if (iVar39 == 0xff) goto LAB_42038390;
          if (iVar39 == 2) {
            DAT_3fcb7dad = '\x01';
            DAT_3fcb7d64 = (ushort)uVar10;
            uVar28 = frame.puStack_80[5];
            iVar39 = fw_sub_4203569c(param_1);
            if (iVar39 < 0) goto LAB_42038390;
            bVar36 = param_1[2];
            param_1[2] = 0;
            fw_sub_4203531c(param_1,0x100,8);
            iVar39 = fw_sub_4203538c(param_1,0,5,bVar36,0,0,500);
            param_1[2] = bVar36;
            if (iVar39 < 0) {
              iVar39 = fw_sub_42035740(param_1);
            }
            else {
              fw_vTaskDelay(3);
              iVar39 = fw_sub_420358d8(param_1,0,9,uVar28,0,1);
            }
            if (iVar39 != 0) goto LAB_420378b0;
            goto LAB_42038390;
          }
          bVar27 = iVar39 == 1;
          uVar33 = uVar18;
        }
        uVar38 = uVar37 & 0xff;
        uVar37 = uVar37 + 1;
      } while ((bool)(bVar27 & uVar38 != 0xf));
      uVar18 = uVar33;
    }
    else {
LAB_420378a5:
      uVar18 = frame.uStack_94;
    }
LAB_420378b0:
    cVar8 = DAT_3fcb7dad;
    if (frame.uStack_94 != 0xffffffff) {
      uVar41 = fw_esp_timer_get_time();
      iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
      if ((uint)(iVar39 - frame.iStack_a8) < 0x7d1) {
        iVar39 = fw_sub_4203610c(param_1,0x81,8,0,frame.uStack_94,1,&frame.local_44,500);
        if (iVar39 == 0xff) goto LAB_42038390;
      }
      else {
        iVar39 = 0;
      }
      DAT_3fcb7d76 = (undefined1)iVar39;
      uVar41 = fw_esp_timer_get_time();
      iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
      if ((uint)(iVar39 - frame.iStack_a8) < 0x7d1) {
        iVar39 = fw_sub_4203610c(param_1,0x81,0,0,frame.uStack_94,2,&frame.local_44,500);
        if (iVar39 == 0xff) goto LAB_42038390;
      }
      else {
        iVar39 = 0;
      }
      DAT_3fcb7d82 = (undefined1)iVar39;
      uVar41 = fw_esp_timer_get_time();
      iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
      if ((uint)(iVar39 - frame.iStack_a8) < 0x7d1) {
        iVar39 = fw_sub_4203610c(param_1,0x81,0,0,frame.uStack_94,1,&frame.local_44,500);
        if (iVar39 == 0xff) goto LAB_42038390;
      }
      else {
        iVar39 = 0;
      }
      DAT_3fcb7d83 = (undefined1)iVar39;
      uVar41 = fw_esp_timer_get_time();
      iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
      if ((uint)(iVar39 - frame.iStack_a8) < 0x7d1) {
        iVar39 = fw_sub_4203610c(param_1,0x81,10,0,uVar18 & 0xff,1,&frame.local_44,500);
        if (iVar39 == 0xff) goto LAB_42038390;
      }
      else {
        iVar39 = 0;
      }
      DAT_3fcb7d85 = (undefined1)iVar39;
      uVar41 = fw_esp_timer_get_time();
      iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
      if ((uint)(iVar39 - frame.iStack_a8) < 0x7d1) {
        iVar39 = fw_sub_420361ec(param_1,0x81,0,frame.uStack_94,2);
        if (iVar39 == 0xff) goto LAB_42038390;
      }
      else {
        iVar39 = 0;
      }
      DAT_3fcb7da5 = (undefined1)iVar39;
      uVar41 = fw_esp_timer_get_time();
      iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
      iVar26 = 0;
      if ((2000 < (uint)(iVar39 - frame.iStack_a8)) ||
         (iVar26 = fw_sub_420361ec(param_1,0x81,10,uVar18 & 0xff,1), iVar26 != 0xff)) {
        DAT_3fcb7da6 = (undefined1)iVar26;
        if (DAT_3fcb7d70 != '\x03') {
          uVar41 = fw_esp_timer_get_time();
          iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
          if ((uint)(iVar39 - frame.iStack_a8) < 0x7d1) {
            iVar39 = fw_sub_4203610c(param_1,0x81,0,0,frame.uStack_94,0,&frame.local_44,100);
            if (iVar39 == 0xff) goto LAB_42038390;
          }
          else {
            iVar39 = 0;
          }
          DAT_3fcb7d84 = (undefined1)iVar39;
          uVar41 = fw_esp_timer_get_time();
          iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
          iVar26 = 0;
          if (((uint)(iVar39 - frame.iStack_a8) < 0x7d1) &&
             (iVar26 = fw_sub_4203610c(param_1,0x81,10,0,uVar18 & 0xff,0,&frame.local_44,100), iVar26 == 0xff
             )) goto LAB_42038390;
          DAT_3fcb7d86 = (undefined1)iVar26;
        }
        uVar41 = fw_esp_timer_get_time();
        iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
        if ((uint)(iVar39 - frame.iStack_a8) < 0x7d1) {
          iVar39 = fw_sub_4203610c(param_1,1,3,0,frame.uStack_94,0,&frame.local_44,100);
          if (iVar39 == 0xff) goto LAB_42038390;
        }
        else {
          iVar39 = 0;
        }
        DAT_3fcb7d95 = (undefined1)iVar39;
        uVar41 = fw_esp_timer_get_time();
        iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
        iVar26 = 0;
        if ((2000 < (uint)(iVar39 - frame.iStack_a8)) ||
           (iVar26 = fw_sub_4203610c(param_1,1,1,0,frame.uStack_94,0,&frame.local_44,100), iVar26 != 0xff)) {
          DAT_3fcb7d94 = (undefined1)iVar26;
          goto LAB_42037ba0;
        }
      }
      goto LAB_42038390;
    }
LAB_42037ba0:
    uVar41 = fw_esp_timer_get_time();
    iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
    if ((uint)(iVar39 - frame.iStack_a8) < 0x7d1) {
      uVar10 = 0x80;
      if (frame.uStack_78 != 0xffffffff) {
        uVar10 = frame.uStack_78;
      }
      iVar39 = fw_sub_4203610c(param_1,0x82,0xc,0,uVar10,2,&frame.local_44,500);
      if (iVar39 == 0xff) goto LAB_42038390;
    }
    else {
      iVar39 = 0;
    }
    DAT_3fcb7d8e = (undefined1)iVar39;
    uVar10 = 0;
    do {
      uVar41 = fw_esp_timer_get_time();
      iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
      if (2000 < (uint)(iVar39 - frame.iStack_a8)) break;
      uVar18 = frame.uStack_70 >> (uVar10 & 0x1f);
      uVar33 = uVar18 & 1;
      if ((uVar18 & 1) == 0) {
        iVar39 = fw_sub_4203610c(param_1,0x81,uVar33,uVar33,uVar10,2,uVar33,500);
        if (iVar39 == 0xff) goto LAB_42038390;
        if (iVar39 != 1) {
          DAT_3fcb7d89 = (undefined1)iVar39;
          break;
        }
        DAT_3fcb7d6a = (ushort)(1U << 0x20 - (0x20 - (uVar10 & 0x1f))) | DAT_3fcb7d6a;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != 0x10);
    if (!bVar11) {
      uVar41 = fw_esp_timer_get_time();
      iVar26 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
      iVar39 = 0;
      if (((uint)(iVar26 - frame.iStack_a8) < 0x7d1) &&
         (iVar39 = fw_sub_4203610c(param_1,0x81,0,0,0xff,2,&frame.local_44,500), iVar39 == 0xff))
      goto LAB_42038390;
      DAT_3fcb7d8a = (undefined1)iVar39;
    }
    uVar18 = 0;
    uVar10 = 0;
    do {
      uVar41 = fw_esp_timer_get_time();
      iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
      if (2000 < (uint)(iVar39 - frame.iStack_a8)) break;
      if ((frame.uStack_60 & 1U << ((byte)uVar10 & 0x1f)) != 0) {
        iVar39 = fw_sub_4203610c(param_1,1,0xb,0,uVar10,0,0,100);
        if (iVar39 == 0xff) goto LAB_42038390;
        uVar33 = 1U << 0x20 - (0x20 - (uVar10 & 0x1f));
        uVar18 = uVar33 & 0xffff | uVar18;
        if (iVar39 == 2) {
          DAT_3fcb7d66 = (ushort)uVar33 | DAT_3fcb7d66;
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != 0x10);
    if (((uVar18 != 0) && (frame.uStack_60 == uVar18)) && (DAT_3fcb7d66 == uVar18)) {
      DAT_3fcb7d66 = (ushort)uVar18 | ((ushort)frame.uStack_64 | (ushort)frame.uStack_60) ^ 0xffff;
    }
    bVar11 = false;
    uVar18 = 1;
    uVar10 = 0;
    do {
      if ((frame.uStack_68 & 1U << ((byte)uVar18 & 0x1f)) == 0) {
        uVar10 = uVar18 & 0xff;
        if (bVar11 != false) {
LAB_42037e16:
          do {
            uVar18 = uVar18 + 1;
            if (uVar18 == 0x10) goto LAB_42037e6e;
            bVar11 = (bool)cVar1;
            if ((frame.uStack_68 & 1U << ((byte)uVar18 & 0x1f)) != 0) goto LAB_42037e36;
            uVar10 = uVar18 & 0xff;
          } while( true );
        }
        while( true ) {
          uVar41 = fw_esp_timer_get_time();
          iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
          if ((uint)(iVar39 - frame.iStack_a8) < 0x7d1) {
            iVar39 = fw_sub_4203610c(param_1,0x82,0,0,uVar10 | 0x80,2,0,500);
            if (iVar39 == 0xff) goto LAB_42038390;
            if (iVar39 != 1) {
              DAT_3fcb7d8b = (undefined1)iVar39;
              goto LAB_42037e16;
            }
            DAT_3fcb7d68 = (ushort)(1U << 0x20 - (0x20 - (uVar18 & 0x1f))) | DAT_3fcb7d68;
          }
          uVar18 = uVar18 + 1;
          if (uVar18 == 0x10) goto LAB_42037e6e;
          if ((frame.uStack_68 & 1U << ((byte)uVar18 & 0x1f)) != 0) break;
          uVar10 = uVar18 & 0xff;
        }
      }
LAB_42037e36:
      uVar18 = uVar18 + 1;
    } while (uVar18 != 0x10);
    if (uVar10 != 0) {
LAB_42037e6e:
      uVar41 = fw_esp_timer_get_time();
      iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
      iVar26 = 0;
      if (((uint)(iVar39 - frame.iStack_a8) < 0x7d1) &&
         (iVar26 = fw_sub_4203610c(param_1,2,1,0,uVar10 | 0x80,0,&frame.local_44,100), iVar26 == 0xff))
      goto LAB_42038390;
      DAT_3fcb7d8c = (undefined1)iVar26;
    }
    if (frame.uStack_78 != 0xffffffff) {
      uVar18 = frame.uStack_78 ^ 0xffffff80;
      uVar33 = 1U << 0x20 - (0x20 - ((uVar18 >> 7 & 1) << 4 | uVar18 & 0xf));
      uVar10 = uVar33 & frame.uStack_6c;
      if ((uVar33 & frame.uStack_6c) == 0) {
        uVar41 = fw_esp_timer_get_time();
        iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,uVar10);
        if (((uint)(iVar39 - frame.iStack_a8) < 0x7d1) &&
           (uVar10 = fw_sub_4203610c(param_1,0x82,uVar10,uVar10,uVar18 & 0xff,2,&frame.local_44,500),
           uVar10 == 0xff)) goto LAB_42038390;
        DAT_3fcb7d8d = (undefined1)uVar10;
      }
    }
    bVar36 = frame.puStack_80[7];
    uVar41 = fw_esp_timer_get_time();
    iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
    if ((uint)(iVar39 - frame.iStack_a8) < 0x7d1) {
      iVar39 = fw_sub_4203610c(param_1,0,3,1,0,0,0,100);
      if (iVar39 != 0xff) {
        if ((bVar36 & 0x20) == 0) {
          DAT_3fcb7d98 = (byte)iVar39;
          if (iVar39 != 1) goto LAB_4203803c;
        }
        else if (iVar39 != 1) goto LAB_42037ff5;
        iVar39 = fw_sub_4203610c(param_1,0x80,0,0,0,2,&frame.local_44,500);
        if (iVar39 != 0xff) {
          if ((iVar39 == 1) && (frame.local_44 == 10)) {
            DAT_3fcb7d9a = 1;
            if ((DAT_3fca90f4 >> 1 & 1) == 0) {
              DAT_3fcb7d9a = 2;
            }
          }
          goto LAB_42037ff5;
        }
      }
      goto LAB_42037f86;
    }
    if ((bVar36 & 0x20) == 0) {
      DAT_3fcb7d98 = bVar36 & 0x20;
    }
    else {
LAB_42037ff5:
      uVar41 = fw_esp_timer_get_time();
      iVar39 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
      iVar26 = 0;
      if (((uint)(iVar39 - frame.iStack_a8) < 0x7d1) &&
         (iVar26 = fw_sub_4203610c(param_1,0,3,1,1,0,&frame.local_44,100), iVar26 == 0xff))
      goto LAB_42037f86;
      DAT_3fcb7d99 = (undefined1)iVar26;
    }
LAB_4203803c:
    iVar39 = fw_sub_4203538c(param_1,0,1,1,0,0,100);
    if (DAT_3fcb7dae == '\x01') {
      uVar41 = fw_esp_timer_get_time();
      iVar26 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
      if ((uint)(iVar26 - frame.iStack_a8) < 0x7d1) {
        iVar26 = fw_sub_4203610c(param_1,0x80,0,0,0,2,&frame.local_44,500);
        if (iVar26 == 0xff) goto LAB_42037f86;
        if (((iVar26 == 1) && (frame.local_44 == 10)) && ((_DAT_3fca90f4 & 2) != 0)) {
          DAT_3fcb7dae = '\x04';
        }
      }
    }
    if (iVar9 != -1) {
      DAT_3fcb7d9b = (&DAT_3fcb48d8)[iVar9];
LAB_42038180:
      bVar11 = frame.uStack_94 != 0xffffffff && frame.iStack_84 != 0xff;
      if (frame.uStack_94 != 0xffffffff && frame.iStack_84 != 0xff) {
        uVar41 = fw_esp_timer_get_time();
        iVar9 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
        if ((uint)(iVar9 - frame.iStack_a8) < 0x7d1) {
          uVar41 = fw_esp_timer_get_time();
          iVar9 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
          if ((uint)(iVar9 - frame.iStack_a8) < 0x7d1) {
            iVar9 = fw_sub_4203610c(param_1,1,0xb,frame.iStack_84 + 1U & 0xffff,frame.uStack_94,0,&frame.local_44,100);
            if (iVar9 != 0xff) {
              DAT_3fcb7d90 = (undefined1)iVar9;
              if (iVar9 == 1) {
                if (((cVar8 != '\x01') || (0xf < (int)frame.uStack_94)) ||
                   (((uint)DAT_3fcb7d64 & 1U << ((byte)frame.uStack_94 & 0x1f)) == 0)) {
                  iVar9 = fw_sub_4203610c(param_1,0x81,10,0,frame.uStack_94,1,&frame.local_44,500);
                  if (iVar9 == 0xff) goto LAB_42038207;
                  if ((iVar9 == 1) && (frame.local_44 == 9)) {
                    DAT_3fcb7d91 = 1;
                    if ((uint)DAT_3fca90f4 != frame.iStack_84 + 1U) {
                      DAT_3fcb7d91 = 2;
                    }
                  }
                }
              }
              else if (iVar9 == 2) goto LAB_42038324;
              goto LAB_42038302;
            }
          }
          else {
            DAT_3fcb7d90 = 0;
LAB_42038302:
            iVar9 = fw_sub_420358d8(param_1,1,0xb,0,frame.uStack_94,0);
            if (iVar9 != 0) {
              if (0 < (int)frame.uStack_74) {
                uVar41 = fw_esp_timer_get_time();
                iVar9 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
                uVar10 = iVar9 - frame.iStack_a8;
                goto joined_r0x420382d9;
              }
              goto LAB_42038294;
            }
          }
LAB_42038207:
          frame.iStack_a8 = -1;
          cVar1 = '\0';
          goto LAB_42038b6e;
        }
LAB_42038324:
        if (0 < (int)frame.uStack_74) {
          uVar41 = fw_esp_timer_get_time();
          iVar9 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
          uVar10 = iVar9 - frame.iStack_a8;
joined_r0x420382d9:
          if (uVar10 < 0x7d1) goto LAB_42038346;
        }
      }
      else {
        if (0 < (int)frame.uStack_74) {
          uVar41 = fw_esp_timer_get_time();
          iVar9 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,bVar11);
          if ((uint)(iVar9 - frame.iStack_a8) < 0x7d1) {
LAB_42038346:
            fw_usb_osal_mutex_take(*(undefined4 *)(param_1 + 0xa4));
            DAT_3fcb7dab = fw_sub_42034ba8(param_1,(frame.uStack_74 | 0xffffff80) & 0xff,uVar17);
            DAT_3fcb7dac = fw_sub_42034ba8(param_1,frame.uStack_74,uVar17);
            fw_usb_osal_mutex_give(*(undefined4 *)(param_1 + 0xa4));
            iVar9 = fw_sub_42035740(param_1);
            if (iVar9 == 0) goto LAB_42038390;
          }
        }
        if (frame.uStack_94 == 0xffffffff) goto LAB_420387a3;
      }
LAB_42038294:
      if (frame.puStack_80[5] == '\0') goto LAB_420387a3;
      DAT_3fcb4934 = '\x01';
      iVar9 = fw_sub_4203610c(param_1,0,9,0,0,0,0,100);
      if (iVar9 == 0xff) goto LAB_42038390;
      bVar7 = cVar1;
      if (iVar9 == 2) {
LAB_4203879b:
        DAT_3fcb4934 = '\0';
        goto LAB_420387a3;
      }
      if (iVar9 == 1) {
        uVar41 = fw_esp_timer_get_time();
        iVar9 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
        iVar39 = 0;
        if ((2000 < (uint)(iVar9 - frame.iStack_a8)) ||
           (iVar39 = fw_sub_4203610c(param_1,0x81,0,0,frame.uStack_94,2,&frame.local_44,500), iVar39 != 0xff)) {
          DAT_3fcb7d9c = (undefined1)iVar39;
          if (uVar25 != 0) {
            uVar41 = fw_esp_timer_get_time();
            iVar9 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
            iVar39 = 0;
            if (((uint)(iVar9 - frame.iStack_a8) < 0x7d1) &&
               (iVar39 = fw_sub_4203610c(param_1,0x81,6,0x2200,frame.local_34[0] & 0xff,0xff,&frame.local_44,500),
               iVar39 == 0xff)) goto LAB_42038390;
            DAT_3fcb7d9d = (undefined1)iVar39;
          }
          uVar41 = fw_esp_timer_get_time();
          iVar9 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
          if ((uint)(iVar9 - frame.iStack_a8) < 0x7d1) {
            if (frame.uStack_78 == 0xffffffff) {
              frame.uStack_78 = 0x80;
            }
            iVar9 = fw_sub_4203610c(param_1,0x82,0xc,0,frame.uStack_78,2,&frame.local_44,500);
            if (iVar9 == 0xff) goto LAB_42038390;
          }
          else {
            iVar9 = 0;
          }
          DAT_3fcb7d9e = (undefined1)iVar9;
          uVar41 = fw_esp_timer_get_time();
          iVar9 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
          if ((uint)(iVar9 - frame.iStack_a8) < 0x7d1) {
            iVar9 = fw_sub_4203610c(param_1,0x82,0,0,0,2,&frame.local_44,500);
            if (iVar9 == 0xff) goto LAB_42038390;
          }
          else {
            iVar9 = 0;
          }
          DAT_3fcb7d9f = (undefined1)iVar9;
          uVar41 = fw_esp_timer_get_time();
          iVar9 = (int)((ulonglong)uVar41 >> 0x20);
          uVar10 = (uint)uVar41;
          if (DAT_3fcb4d50 == 0) {
            iVar39 = iVar9;
            if (uVar10 + 800000 < 800000) {
              iVar39 = iVar9 + 1;
            }
            iVar39 = FUN_42011160(param_1,1,frame.puStack_80,frame.uStack_90,&DAT_3fcb83d0,DAT_3fcb83cc,
                                  DAT_3fcb4b46,bVar24 ^ 1,0,&DAT_3fcb4d64,0x3000,&DAT_3fcb4d60,
                                  uVar10 + 800000,iVar39);
            if (iVar39 != 0) goto LAB_42038542;
LAB_42038f37:
            bVar7 = DAT_3fcb4d50;
            if (DAT_3fcb4d50 == 0) {
LAB_420385d3:
              bVar11 = false;
              bVar7 = 0;
LAB_420385e3:
              bVar7 = bVar7 & 1;
              goto LAB_420385e9;
            }
            uVar41 = fw_esp_timer_get_time();
          }
          else {
LAB_42038542:
            uVar18 = fw_dwc2_host_port_raw(*(undefined1 *)(*(int *)(param_1 + 0x54) + 4));
            if (*param_1 == 0) goto LAB_42038f37;
            if (DAT_3fcb4d50 == 0) {
              if ((uVar18 & 5) != 5) goto LAB_420385d3;
              bVar7 = fw_get_42011154();
              bVar11 = true;
              goto LAB_420385e3;
            }
            bVar11 = (uVar18 & 5) == 5;
            bVar7 = DAT_3fcb4d50;
LAB_420385e9:
            uVar41 = fw_esp_timer_get_time();
            if (bVar11) goto LAB_420385f8;
          }
          fw_sub_42034d04();
          iVar39 = fw_sub_42035740(param_1);
          if (iVar39 != 0) {
LAB_420385f8:
            iVar9 = (int)((ulonglong)uVar41 >> 0x20) - iVar9;
            if ((uint)uVar41 < uVar10) {
              iVar9 = iVar9 + -1;
            }
            iVar9 = __divdi3((uint)uVar41 - uVar10,iVar9,1000,0);
            bVar36 = param_1[0x18];
            uVar10 = (uint)DAT_3fcb8b5a;
            frame.iStack_a8 = frame.iStack_a8 + iVar9;
LAB_420386d1:
            do {
              bVar36 = bVar36 + 1;
              if (bVar36 == 0) goto LAB_42038777;
              if ((DAT_3fcb8b5c < 6) || (DAT_3fcb8b65 != bVar36)) {
                if ((1 < DAT_3fcb8b58) && (3 < uVar10)) {
                  bVar16 = 1;
                  bVar31 = 0;
                  do {
                    bVar12 = bVar16;
                    uVar18 = 0;
                    do {
                      uVar33 = (uint)*(ushort *)(&DAT_3fcaa4fe + uVar18);
                      if ((uVar33 < 4) || (uVar10 < uVar33 + uVar18)) break;
                      if (bVar31 == 0) {
                        if ((5 < uVar33) && ((&DAT_3fcaa501)[uVar18] == bVar36)) goto LAB_420386d1;
                        break;
                      }
                      uVar18 = uVar33 + uVar18 & 0xffff;
                      bVar31 = bVar31 - 1;
                    } while (uVar18 + 4 <= uVar10);
                    bVar16 = bVar12 + 1;
                    bVar31 = bVar12;
                  } while (bVar16 < DAT_3fcb8b58);
                }
                uVar41 = fw_esp_timer_get_time();
                iVar9 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
                if ((uint)(iVar9 - frame.iStack_a8) < 0x7d1) {
                  iVar9 = fw_sub_4203610c(param_1,0,9,bVar36,0,0,&frame.local_44,100);
                  if (iVar9 == 0xff) break;
                  DAT_3fcb7da0 = (undefined1)iVar9;
                  if (iVar9 == 1) {
                    iVar9 = fw_sub_4203610c(param_1,0x80,8,0,0,1,&frame.local_44,500);
                    if (iVar9 == 0xff) break;
                    if ((iVar9 == 1) && (frame.local_44 == 9)) {
                      DAT_3fcb7da1 = 1;
                      if (DAT_3fca90f4 != bVar36) {
                        DAT_3fcb7da1 = 2;
                      }
                    }
                  }
                }
                else {
                  DAT_3fcb7da0 = 0;
                }
                goto LAB_42038777;
              }
            } while( true );
          }
        }
      }
      else {
LAB_42038777:
        iVar9 = fw_sub_420358d8(param_1,0,9,frame.puStack_80[5],0,1);
        if (iVar9 != 0) goto LAB_4203879b;
      }
      goto LAB_42038390;
    }
    if ((iVar39 < 0) || (DAT_3fcb7d70 == '\x03')) goto LAB_42038180;
    uVar41 = fw_esp_timer_get_time();
    iVar9 = __divdi3((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),1000,0);
    if (2000 < (uint)(iVar9 - frame.iStack_a8)) goto LAB_42038180;
    _DAT_3fca90f4 = _DAT_3fca90f4 & 0xff00;
    iVar9 = fw_sub_4203610c(param_1,0,1,1,0,1,&frame.local_44,100);
    if (iVar9 == 0xff) {
      memw();
      if (DAT_3fcb4995 == '\0') {
LAB_42037f86:
        frame.iStack_a8 = -1;
        bVar11 = false;
      }
      else {
        cVar1 = DAT_3fcb4995;
        if ((frame.local_44 & 0xfffffffb) == 0xfffffff2) {
          frame.iStack_a8 = 3;
          bVar11 = false;
        }
        else {
          frame.iStack_a8 = 0;
          bVar11 = false;
        }
      }
    }
    else {
      DAT_3fcb7d9b = (undefined1)iVar9;
      if ((iVar9 == 1) || (iVar39 = fw_sub_42035740(param_1), iVar39 != 0)) goto LAB_42038180;
      memw();
      if (DAT_3fcb4995 == '\0') goto LAB_42037f86;
      bVar11 = false;
      frame.iStack_a8 = iVar9;
      cVar1 = DAT_3fcb4995;
    }
  }
LAB_42038b6e:
  memw();
  if (((DAT_3fcb4995 != '\0') ||
      (uVar10 = fw_dwc2_host_port_raw(*(undefined1 *)(*(int *)(param_1 + 0x54) + 4)), *param_1 == 0)) ||
     ((~uVar10 & 5) != 0)) {
    memw();
    pcVar30 = "EP0 stopped answering";
    if (DAT_3fcb4995 == '\0') {
      pcVar30 = "the device left";
    }
    if (DAT_3fcb4945 == '\0') {
      fw_sub_42036398__gh_args7("capture: %s after %02X %02X %04X %04X %04X",pcVar30,DAT_3fcb4948 & 0xff,
                   GH_SLICE1(DAT_3fcb4948,1),GH_SLICE2(DAT_3fcb4948,2),DAT_3fcb494c & 0xffff,DAT_3fcb494c >> 0x10)
      ;
    }
    else {
      fw_sub_42036398__gh_args2("capture: %s after a bare token to endpoint %02X",pcVar30);
    }
  }
  cVar8 = DAT_3fcb4945;
  frame.uStack_3c = DAT_3fcb494c;
  frame.local_40 = DAT_3fcb4948;
  uVar10 = fw_dwc2_host_port_raw(*(undefined1 *)(*(int *)(param_1 + 0x54) + 4));
  if ((*param_1 == 0) || (bVar7 = 0, (~uVar10 & 5) != 0)) {
    bVar7 = DAT_3fcb4944 ^ 1;
  }
  DAT_3fcb4d60 = 0;
  DAT_3fcb4d51 = '\0';
  if ((cVar1 != '\0') && (memw(), DAT_3fcb4995 == '\0')) {
    fw_sub_4203538c(param_1,0,1,1,0,0,100);
  }
  if ((bVar11) && (memw(), DAT_3fcb4995 == '\0')) {
    fw_sub_420358d8(param_1,1,0xb,0,frame.uStack_94 & 0xff,0);
  }
  if ((DAT_3fcb4934 != '\0') && (memw(), DAT_3fcb4995 == '\0')) {
    fw_sub_420358d8(param_1,0,9,frame.puStack_80[5],0,1);
  }
  DAT_3fcb4934 = '\0';
  memset(&DAT_3fcb7d70,0,0x3f);
  DAT_3fcb7d64 = 0;
  DAT_3fcb7d66 = 0;
  DAT_3fcb7d68 = 0;
  DAT_3fcb7d6a = 0;
  DAT_3fcb4b50 = 0x3f;
  memcpy(&DAT_3fcb4b51,&DAT_3fcb7d70,0x3f);
  bVar24 = DAT_3fcb48d4;
  lVar42 = CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
  DAT_3fcb4b9a = 0;
  DAT_3fcb4b90 = 0;
  DAT_3fcb4b94 = 0;
  DAT_3fcb4b98 = 0;
  DAT_3fcb4b4e = 0x4b;
  if (frame.iStack_a8 != -1) {
    uVar10 = (uint)DAT_3fcb48d3;
    DAT_3fcb48d3 = DAT_3fcb48d3 + 1 & 3;
    (&DAT_3fcb48dc)[uVar10] = uVar14;
    (&DAT_3fcb48d8)[uVar10] = (char)frame.iStack_a8;
    lVar42 = CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
    if (bVar24 < 4) {
      DAT_3fcb48d4 = bVar24 + 1;
      lVar42 = CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
    }
    goto LAB_42039090;
  }
  memw();
  if ((DAT_3fcb4995 == '\0') || (DAT_3fcb4994 == '\0')) {
    memw();
    if (DAT_3fcb4995 == '\0') goto LAB_42038d85;
    DAT_3fcb490c = 0;
    (&DAT_3fcb4914)[DAT_3fcb4911] = uVar14;
LAB_42038e5a:
    lVar42 = CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
    DAT_3fcb4910 = (byte)(0xfffffffefffffffe >> 0x20 - (DAT_3fcb4911 & 0x1f)) & DAT_3fcb4910;
    DAT_3fcb4911 = DAT_3fcb4911 + 1 & 7;
    if (DAT_3fcb4912 < 8) {
      DAT_3fcb4912 = DAT_3fcb4912 + 1;
      lVar42 = CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
    }
  }
  else {
    memw();
    if (DAT_3fcb4995 == '\0') {
LAB_42038d85:
      if (DAT_3fcb490c != uVar14) {
        DAT_3fcb4909 = 0;
      }
      DAT_3fcb4909 = DAT_3fcb4909 + 1;
      if ((((DAT_3fcb490c != uVar14) || (bVar7 == 0)) || (DAT_3fcb4908 == 0)) ||
         (DAT_3fcb48fc != cVar8)) {
        DAT_3fcb48fc = cVar8;
        DAT_3fcb4908 = bVar7;
LAB_42038e02:
        DAT_3fcb4904 = frame.uStack_3c;
        DAT_3fcb4900 = frame.local_40;
        DAT_3fcb490c = uVar14;
        if (DAT_3fcb4909 < 3) goto LAB_42039090;
        DAT_3fcb490c = 0;
        (&DAT_3fcb4914)[DAT_3fcb4911] = uVar14;
        goto LAB_42038e5a;
      }
      if (DAT_3fcb48fc == '\0') {
        if ((frame.local_40 != DAT_3fcb4900) || (frame.uStack_3c != DAT_3fcb4904)) {
          cVar8 = '\x01';
        }
        DAT_3fcb4908 = 1;
        DAT_3fcb48fc = '\0';
        if (cVar8 != '\0') goto LAB_42038e02;
      }
      else {
        DAT_3fcb48fc = cVar8;
      }
      DAT_3fcb4904 = frame.uStack_3c;
      DAT_3fcb4900 = frame.local_40;
      DAT_3fcb4908 = 1;
      DAT_3fcb490c = 0;
      (&DAT_3fcb4914)[DAT_3fcb4911] = uVar14;
    }
    else {
      DAT_3fcb490c = 0;
      (&DAT_3fcb4914)[DAT_3fcb4911] = uVar14;
    }
    DAT_3fcb4910 = (byte)(1U << 0x20 - (0x20 - (DAT_3fcb4911 & 0x1f))) | DAT_3fcb4910;
    DAT_3fcb4911 = DAT_3fcb4911 + 1 & 7;
    if (DAT_3fcb4912 < 8) {
      DAT_3fcb4912 = DAT_3fcb4912 + 1;
    }
    if (DAT_3fcb48f0 == uVar14) {
      DAT_3fcb48f0 = 0;
    }
    frame.uStack_38 = (uint)(CONCAT44(uVar14,uVar14) >> 0x10) & 0xffffff | (uVar14 >> 8) << 0x18;
    fw_link_send_wait100(0x59,0,&frame.uStack_38,4);
    fw_sub_42036398__gh_args3("capture: %04X:%04X kept to the requests a PC sends from now on",uVar6,uVar5);
    lVar42 = CONCAT44(DAT_3fcb4d5c,DAT_3fcb4d58);
  }
LAB_42039090:
  DAT_3fcb4d5c = (undefined4)((ulonglong)lVar42 >> 0x20);
  DAT_3fcb4d58 = (undefined4)lVar42;
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420390a8. 2 conflicting call view(s).
 * SHA-256 034b7259eebff3d587e8b212d3db9c5d432b493cea06fc93a3dc36c53875c8b3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420390a8 FUN_420390a8 */

void fw_host_gamepad_restart(undefined4 param_1)
{
  int iVar1;
  undefined8 uVar2;

  iVar1 = fw_sub_4200e0c8(param_1,&DAT_3fcb7db8,&DAT_3fcb7db4);
  fw_sub_42036398__gh_args2("the pad\'s metadata: %u bytes",DAT_3fcb7db4);
  if (iVar1 < 0) {
    fw_sub_42036398__gh_args2("the pad took no restart (%d); presented as it is",iVar1);
    memw();
    DAT_3fcb499c = 0;
  }
  else {
    uVar2 = fw_esp_timer_get_time();
    DAT_3fcb4998 = __divdi3((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),1000,0);
    memw();
    memw();
    DAT_3fcb499c = 2;
  }
  return;
}

/* Native entry 0x42039334. 4 conflicting call view(s).
 * SHA-256 9d8d74d66991b8d7afd114454bdbadc573770284655ee5dca22a5485b2aa19c1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42039334 FUN_42039334 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_host_collect_config_reports(void)
{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;

  uVar10 = (uint)DAT_3fcb8b58;
  if ((DAT_3fcb9866 != DAT_3fcbb87c) || (DAT_3fcb9864 != DAT_3fcbb87a)) {
    DAT_3fcb9866 = DAT_3fcbb87c;
    DAT_3fca60c2 = 0;
    DAT_3fcb9864 = DAT_3fcbb87a;
    memw();
    DAT_3fcbb869 = '\0';
  }
  memw();
  if ((DAT_3fcbb876 == '\0') ||
     ((memw(), DAT_3fcbb87c == DAT_3fcbb872 && (memw(), DAT_3fcbb870 == DAT_3fcbb87a)))) {
    memw();
    if (DAT_3fcbb876 == '\0') {
      if ((1 < uVar10) && (memw(), DAT_3fcbb869 == '\0')) {
        memw();
        DAT_3fcbb872 = DAT_3fcbb87c;
        memw();
        DAT_3fcbb870 = DAT_3fcbb87a;
        memw();
        DAT_3fcbb874 = (byte)(1U << 0x20 - (0x20 - (DAT_3fcb8b57 & 7)));
        fw_sub_42035d44((uint)DAT_3fcb8b57,DAT_3fcb8b50);
LAB_420394b0:
        memw();
        uVar3 = DAT_3fcbb874 & 1;
        uVar11 = (uint)DAT_3fcb8b5a;
        if ((DAT_3fcbb874 & 1) == 0) {
          uVar6 = (uint)DAT_3fcb8b5c;
          uVar12 = uVar3;
          if (uVar6 == 0) goto LAB_42039570;
          if (uVar6 == 1) goto LAB_42039570;
          puVar9 = &DAT_3fcb8b60;
          goto LAB_42039526;
        }
        uVar12 = 0;
        uVar8 = 0;
LAB_420395c2:
        uVar3 = uVar8 + 1 & 0xff;
        if ((uVar3 < uVar10) && (uVar3 != 8)) {
          memw();
          uVar12 = uVar12 + 1;
          bVar1 = DAT_3fcbb874 >> (uVar12 & 0x1f);
          if ((bVar1 & 1) != 0) goto LAB_420395c0;
          if (3 < uVar11) {
            uVar4 = bVar1 & 1;
LAB_420394e1:
            uVar6 = (uint)*(ushort *)(&DAT_3fcaa4fe + uVar4);
            uVar7 = uVar6 + uVar4 & 0xffff;
            if ((uVar6 < 4) || (uVar11 < uVar6 + uVar4)) goto LAB_4203956e;
            if (uVar8 != 0) goto LAB_42039510;
            puVar9 = &DAT_3fcaa4fc + uVar4;
LAB_42039526:
            iVar2 = 0;
            uVar8 = 0;
            do {
              pbVar5 = puVar9 + uVar8;
              uVar7 = (uint)*pbVar5;
              uVar4 = uVar7 + uVar8;
              uVar8 = uVar4 & 0xffff;
              if ((uVar7 < 2) || (uVar6 < uVar4)) break;
              if ((pbVar5[1] == 4) && (8 < uVar7)) {
                if ((pbVar5[3] == 0) && (pbVar5[5] == 3)) {
                  iVar2 = iVar2 + 1;
                }
              }
            } while (uVar8 + 1 < uVar6);
            if (iVar2 != 0) {
              memw();
              DAT_3fcbb876 = '\x01';
              memw();
              DAT_3fcbb875 = (byte)uVar3;
              fw_sub_42036398__gh_args2("pre-capturing configuration %u of %u",uVar12);
              memw();
              DAT_3fcbb88d = (byte)uVar3;
              goto LAB_42039607;
            }
          }
          goto LAB_42039570;
        }
        goto LAB_42039488;
      }
    }
    else {
      if (DAT_3fcbb876 == '\x01') {
        memw();
        memw();
        DAT_3fcbb874 = 1U << 0x20 - (0x20 - (DAT_3fcbb875 & 7)) | DAT_3fcbb874;
        memw();
        memw();
        iVar2 = fw_sub_42035d44(DAT_3fcbb875,DAT_3fcb8b50);
        if (iVar2 == 0) {
          memw();
          fw_sub_42036398__gh_args2("configuration %u report descriptors did not fit the pre-capture budget",
                       DAT_3fcbb875);
        }
        if (uVar10 != 0) goto LAB_420394b0;
LAB_42039488:
        if (DAT_3fcb8b57 != 0) {
          memw();
          DAT_3fcbb876 = '\x02';
          memw();
          DAT_3fcbb88d = 0;
LAB_42039607:
          uVar13 = fw_esp_timer_get_time();
          DAT_3fcbb86c = __divdi3((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),1000,0);
          memw();
          if (DAT_3fcbb880 != 0) {
            fw_xQueueGenericSend__gh_args3(DAT_3fcbb880,0,0);
          }
          return 1;
        }
      }
      DAT_3fcbb876 = '\0';
      memw();
      memw();
      DAT_3fcbb869 = '\x01';
    }
  }
  else {
    fw_sub_42036398__gh_args1("device changed during pre-capture; abandoned");
    memw();
    DAT_3fcbb876 = '\0';
    memw();
    DAT_3fcbb88d = 0;
  }
  return 0;
LAB_420395c0:
  uVar8 = uVar3;
  goto LAB_420395c2;
LAB_42039510:
  uVar8 = uVar8 - 1 & 0xff;
  uVar4 = uVar7;
  if (uVar11 < uVar7 + 4) goto LAB_4203956e;
  goto LAB_420394e1;
LAB_4203956e:
LAB_42039570:
  memw();
  DAT_3fcbb874 = (byte)(1U << 0x20 - (0x20 - (uVar12 & 0x1f))) | DAT_3fcbb874;
  memw();
  uVar8 = uVar3;
  goto LAB_420395c2;
}

/* Native entry 0x4203963c. 6 conflicting call view(s).
 * SHA-256 1b01eab72403cf05319db67f0ae2eeb8b58af3eb05715c738e012025cc3db051 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203963c FUN_4203963c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_bind_configuration_reports(void)
{
  char cVar1;
  int iVar2;

  cVar1 = DAT_3fcb4995;
  if (DAT_3fcb937d == '\0') {
    return;
  }
  if (DAT_3fcb937c != '\0') {
    return;
  }
  memw();
  memw();
  memw();
  DAT_3fcb937c = 1;
  if (DAT_3fcb4992 != '\0') {
LAB_4203969a:
    memw();
    DAT_3fcb937c = 1;
    DAT_3fcb4992 = 1;
    return;
  }
  memw();
  if (DAT_3fcb4995 == '\0') {
    if (DAT_3fcbb88c == '\0') goto LAB_420396a9;
LAB_420396ac:
    if (((DAT_3fcbb87c == DAT_3fcbb88a) && (DAT_3fcbb888 == DAT_3fcbb87a)) &&
       (memw(), DAT_3fcb4990 == '\0')) {
      if ((DAT_3fcbb88c != '\0') || (DAT_3fcbb877 != '\0')) {
        memw();
        DAT_3fcbb88c = '\0';
        memw();
        DAT_3fcbb877 = '\0';
        fw_xQueueSemaphoreTake(DAT_3fcbb8e4,0xffffffff);
        memw();
        if (DAT_3fcb8b50 != 0) {
          fw_sub_42034d60__gh_args1(DAT_3fcbb88d);
        }
        memw();
        fw_sub_42035d44(DAT_3fcbb88d,DAT_3fcb8b50);
        DAT_3fcbb88e = 1;
        fw_xQueueGenericSend__gh_args3(DAT_3fcbb8e4,0,0);
        memw();
        fw_sub_42036398__gh_args3("configuration %u bound; %u B of report descriptors pushed, clone left up",
                     DAT_3fcbb88d,DAT_3fcb8b50);
        goto LAB_420397cb;
      }
    }
    else {
      memw();
      if (DAT_3fcb4995 != '\0') {
        memw();
        DAT_3fcb4992 = 1;
        fw_sub_42036398__gh_args1(
                    "device changed during the restart (%04x:%04x -> %04x:%04x); re-cloning it instead"
                    );
        memw();
        DAT_3fcbb88c = 0;
        memw();
        DAT_3fcbb877 = 0;
        memw();
        DAT_3fcb4990 = 0;
        memw();
        DAT_3fcbb88d = 0;
        memw();
        DAT_3fcbb869 = 0;
        DAT_3fca60c2 = 0;
        fw_link_send_wait100__gh_args3(0x12,0,0);
        return;
      }
      fw_sub_42036398__gh_args1(
                  "device changed during the restart (%04x:%04x -> %04x:%04x); re-cloning it instead"
                  );
      memw();
      DAT_3fcbb88c = cVar1;
      memw();
      DAT_3fcbb877 = cVar1;
      memw();
      DAT_3fcb4990 = cVar1;
      memw();
      DAT_3fcbb88d = cVar1;
      memw();
      DAT_3fcbb869 = cVar1;
      DAT_3fca60c2 = 0;
      fw_link_send_wait100(0x12,0,0,0);
    }
  }
  else {
    if (DAT_3fcbb88c != '\0') goto LAB_420396ac;
    memw();
    if (DAT_3fcbb876 == '\0') goto LAB_4203969a;
LAB_420396a9:
    if (DAT_3fcbb877 != '\0') goto LAB_420396ac;
  }
  iVar2 = fw_host_collect_config_reports();
  if (iVar2 != 0) {
    return;
  }
  fw_sub_42036914();
LAB_420397cb:
  memw();
  memw();
  DAT_3fcb4b3c = DAT_3fcb4b38;
  memw();
  fw_host_pipe_submit_event1(DAT_3fcb4b38);
  return;
}

/* Native entry 0x4203983c. 2 conflicting call view(s).
 * SHA-256 73a1019b0c45dec6a9bd3afd00e3aaf048d9126393241565e98b590dbf958584 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203983c FUN_4203983c */

/* WARNING: Removing unreachable block (ram,0x420399cf) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_walk_configurations(void)
{
  byte bVar1;
  char *pcVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 *puStack_24;

  do {
    do {
      iVar4 = fw_xQueueSemaphoreTake(DAT_3fcbb880,0xffffffff);
      bVar3 = DAT_3fcbb88d;
      pcVar2 = DAT_3fcb4b38;
    } while (iVar4 != 1);
    memw();
    if ((DAT_3fcbb876 == '\0') || (memw(), DAT_3fcbb868 != '\0')) goto LAB_42039864;
    memw();
    memw();
    if (DAT_3fcb8b58 <= DAT_3fcbb88d) goto LAB_42039864;
    if (DAT_3fcbb88d != 0) {
      uVar8 = (uint)DAT_3fcb8b5a;
      if (3 < uVar8) {
        uVar5 = 0;
        bVar1 = DAT_3fcbb88d;
        do {
          bVar1 = bVar1 - 1;
          uVar7 = (uint)*(ushort *)(&DAT_3fcaa4fe + uVar5);
          uVar6 = uVar5 + uVar7 & 0xffff;
          if ((uVar7 < 4) || (uVar8 < uVar7 + uVar5)) break;
          if (bVar1 == 0) {
            if ((DAT_3fcb4b38 != (char *)0x0) && (*DAT_3fcb4b38__ptr != '\0')) {
              puStack_24 = &DAT_3fcaa4fc + uVar5;
              goto LAB_4203992a;
            }
            break;
          }
          uVar5 = uVar6;
        } while (uVar6 + 4 <= uVar8);
      }
      goto LAB_42039864;
    }
    uVar7 = (uint)DAT_3fcb8b5c;
    if (((uVar7 == 0) || (DAT_3fcb4b38 == (char *)0x0)) ||
       (puStack_24 = &DAT_3fcb8b60, *DAT_3fcb4b38__ptr == '\0')) goto LAB_42039864;
LAB_4203992a:
    memw();
    DAT_3fcb49a2 = 1;
    memw();
    DAT_3fcb49a1 = 0;
    fw_sub_42031308();
    fw_out_pause_discard();
    fw_host_pause_iso(1);
    memw();
    DAT_3fcbb878 = 1;
    iVar4 = fw_usbh_request_configuration(pcVar2,puStack_24,uVar7,1,4000);
    memw();
    DAT_3fcbb878 = 0;
    if (((iVar4 < 0) && (*pcVar2 != '\0')) &&
       (fw_sub_42036398__gh_args3_r32("configuration %u not selected in place for the walk (%d)",bVar3,iVar4),
       *pcVar2 != '\0')) {
LAB_42039864:
      memw();
      DAT_3fcbb868 = 1;
      lVar9 = fw_esp_timer_get_time();
      memw();
      if (DAT_3fcb4b34 != '\0') {
        do {
          lVar10 = fw_esp_timer_get_time();
          if (lVar9 + 600000 <= lVar10) break;
          fw_vTaskDelay(1);
          memw();
        } while (DAT_3fcb4b34 != '\0');
      }
      memw();
      if ((DAT_3fcbb876 == '\0') && (memw(), DAT_3fcb4991 == '\0')) {
        memw();
        DAT_3fcbb88c = 1;
      }
      memw();
      DAT_3fcb4991 = '\0';
      memw();
      fw_sub_42036398__gh_args2("restarting the host stack into configuration index %u",DAT_3fcbb88d);
      fw_host_block_frame_interval_updates();
      fw_usbh_deinitialize(0);
      fw_vTaskDelay(0x32);
      fw_usbh_initialize(0,&SOC_DPORT_USB_BASE,fw_usb_host_event_callback);
      fw_sub_420336f8();
      memw();
      DAT_3fcbb868 = '\0';
    }
  } while( true );
}

/* Native entry 0x42039ac0. 2 conflicting call view(s).
 * SHA-256 bd58b6e736ffc49faa3fe9c2df4356f13351bd4c4eed3efcb6136e9eee9528ab */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42039ac0 FUN_42039ac0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_check_resume_frames(char *param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;

  fw_host_set_frame_clock_blocked(0);
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    uVar1 = fw_dwc2_host_port_raw(*(undefined1 *)(*(int *)(param_1 + 0x54) + 4));
    if ((uVar1 & 4) == 0) {
      fw_host_request_recovery__gh_args1("resume from suspend failed");
    }
    else {
      iVar2 = fw_host_get_frame__gh_args2(uVar1,uVar1 & 4);
      fw_vTaskDelay(4);
      iVar3 = fw_host_get_frame();
      if (iVar2 == iVar3) {
        fw_host_request_recovery("no frames after the resume",0);
      }
      else if (param_2 != 0) {
        memw();
        DAT_3fcb49a2 = 0;
        fw_sub_42030e50(DAT_3fcb4964);
        DAT_3fcb4964 = 0;
        fw_out_resume();
        fw_host_pause_iso(0);
      }
    }
  }
  return;
}

/* Native entry 0x42039b9c. 1 conflicting call view(s).
 * SHA-256 d03180ed5f3cd428ba587043de12600066dc8d8e2cafe594cfcbc533df9b1850 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42039b9c FUN_42039b9c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42039b9c(char *param_1, int param_2, uint param_3, int param_4)
{
  byte *pbVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  undefined4 uVar10;

  uVar3 = (uint)*(byte *)(param_2 + 0x97);
  iVar5 = *(int *)(param_1 + 0x28);
  memw();
  uVar2 = *(ushort *)(param_1 + 0x2c);
  memw();
  if (iVar5 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x28) != iVar5) {
    return;
  }
  if (uVar2 <= uVar3) {
    return;
  }
  iVar5 = iVar5 + uVar3 * 0x20;
  uVar4 = (uint)*(byte *)(iVar5 + 0x1c);
  if (uVar4 == 0) {
    return;
  }
  uVar4 = uVar4 * 0x10 - 0x10 >> 4;
  iVar5 = *(int *)(iVar5 + 0x18);
  while (pbVar1 = (byte *)(iVar5 + 3), iVar5 = iVar5 + 0x10, *pbVar1 != param_3) {
    if (uVar4 == 0) {
      return;
    }
    uVar4 = uVar4 - 1;
  }
  memw();
  if (DAT_3fcb980c != '\0') {
    return;
  }
  if (DAT_3fcb937d == '\0') {
    return;
  }
  if (*param_1 == '\0') {
    return;
  }
  iVar5 = 0;
  if (0 < DAT_3fcb9810) {
    piVar6 = &DAT_3fcb9814;
    iVar7 = 0;
    iVar5 = DAT_3fcb9810;
    do {
      iVar5 = iVar5 + -1;
      iVar9 = *piVar6;
      piVar6 = piVar6 + 3;
      if (param_2 == iVar9) {
        iVar5 = (&DAT_3fcb9818)[iVar7 * 3];
        if (iVar5 != 0) {
          fw_sub_42030804(iVar5);
        }
        goto LAB_42039c3c;
      }
      iVar7 = iVar7 + 1;
    } while (iVar5 != 0);
    iVar5 = 0;
  }
LAB_42039c3c:
  if ((*(int *)(param_2 + 4) != 0) && (*(int *)(param_2 + 8) != 0)) {
    fw_out_unregister(param_1,*(undefined1 *)(*(int *)(param_2 + 8) + 2));
  }
  fw_pick_interrupt_endpoints(param_1,uVar3,param_3,param_2 + 4,param_2 + 8);
  *(undefined1 *)(param_2 + 0x1c) = 0;
  *(undefined1 *)(param_2 + 0x60) = 0;
  uVar10 = 0;
  (&DAT_3fcb970c)[uVar3] = (char)param_3;
  if (*(int *)(param_2 + 4) != 0) {
    uVar10 = *(undefined4 *)(param_2 + 8);
  }
  fw_vendor_rebuild_hid_remainder(param_1,uVar3,param_3,*(int *)(param_2 + 4),uVar10);
  memw();
  if (DAT_3fcb980c != '\0') {
    return;
  }
  if (DAT_3fcb937d == '\0') {
    return;
  }
  if (*param_1 == '\0') {
    return;
  }
  iVar7 = *(int *)(param_2 + 4);
  if (iVar7 != 0) {
    if (*(int *)(param_2 + 8) != 0) {
      fw_out_register__gh_args1(param_1);
      iVar7 = *(int *)(param_2 + 4);
      if (iVar7 == 0) goto LAB_42039cd5;
    }
    if ((ushort)((*(ushort *)(iVar7 + 4) & 0x7ff) - 1) < 0x40) {
      if (iVar5 == 0) {
        if (5 < DAT_3fcb9810) {
          return;
        }
        iVar5 = fw_hid_initialize_endpoint(param_2,*(undefined2 *)(&DAT_3fcb950c + uVar3 * 2));
        if (iVar5 == 0) {
          return;
        }
      }
      else {
        fw_host_configure_stream(iVar5,iVar7,*(undefined2 *)(&DAT_3fcb950c + uVar3 * 2));
      }
      bVar8 = 0;
      if (param_4 != 0) {
        memw();
        bVar8 = DAT_3fcb49a2 ^ 1;
      }
      fw_sub_420307cc(iVar5,bVar8);
      return;
    }
  }
LAB_42039cd5:
  if (iVar5 != 0) {
    fw_leaf_4203197c_publish_and_clear(iVar5,iVar7);
  }
  return;
}

/* Native entry 0x42039d4c. 8 conflicting call view(s).
 * SHA-256 1596499911bd87091500adc2c2abfad30f33edca6ab7bce4271a0ecef52b2588 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42039d4c FUN_42039d4c */

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_host_restore_configuration_after_reset(uint param_1, undefined4 param_2, int param_3, uint param_4)
{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  int iVar4;
  /* gh_abi.at_42039d4c_extraout_a3 is an unresolved call output. */
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 *puStack_24;

  memw();
  if (((DAT_3fcbb868 == '\0') && (memw(), DAT_3fcbb88c == '\0')) &&
     ((DAT_3fcbb880 == 0 || (iVar4 = fw_uxQueueMessagesWaiting__gh_args0(), iVar4 == 0)))) {
    pcVar3 = DAT_3fcb4b3c;
    if (DAT_3fcb8b57 == param_1) {
      memw();
      if (DAT_3fcb4996 != '\0') {
        return;
      }
      memw();
      if (DAT_3fcb4b3c == (char *)0x0) {
        return;
      }
      if (*DAT_3fcb4b3c__ptr == '\0') {
        return;
      }
      if ((param_3 != 0) && (memw(), DAT_3fcb49a2 == '\0')) {
        return;
      }
      uVar12 = fw_esp_timer_get_time();
      iVar8 = (int)((ulonglong)uVar12 >> 0x20);
      uVar5 = (uint)uVar12;
      memw();
      iVar4 = iVar8;
      if (DAT_3fcb49a2 == '\0') {
        while (iVar4 = fw_out_pending_through__gh_args1_r32(param_2), iVar4 != 0) {
          uVar12 = fw_esp_timer_get_time();
          uVar7 = (uint)((uint)uVar12 < uVar5);
          uVar9 = (int)((ulonglong)uVar12 >> 0x20) - iVar8;
          if ((0 < (int)(uVar9 - uVar7)) || ((uVar9 == uVar7 && (49999 < (uint)uVar12 - uVar5))))
          break;
          fw_vTaskDelay(1);
        }
        memw();
        DAT_3fcb49a2 = '\x01';
        memw();
        DAT_3fcb49a1 = 0;
        fw_sub_42031308();
        fw_out_pause_discard();
        fw_host_pause_iso(1);
        iVar4 = gh_abi.at_42039d4c_extraout_a3;
      }
      if (param_4 == 0) {
        cVar1 = pcVar3[0x21];
        memw();
        DAT_3fcb49a0 = 1;
        iVar4 = fw_sub_42035478(pcVar3,iVar4,uVar5,iVar8,0,9,cVar1,0,0);
        if (*pcVar3 == '\0') {
          return;
        }
        if (iVar4 < 0) {
          fw_host_request_recovery("SET_CONFIGURATION failed after a bus reset",0);
          return;
        }
      }
      else if (*pcVar3 == '\0') {
        return;
      }
      memw();
      if (DAT_3fcb499c == 3) {
        memw();
        DAT_3fcb499c = 1;
      }
      fw_sub_42031488(1);
      fw_sub_42034610();
      uVar5 = 0;
      do {
        if ((&DAT_3fcb970c)[uVar5] != '\0') {
          iVar8 = *(int *)(pcVar3 + 0x28);
          memw();
          uVar2 = *(ushort *)(pcVar3 + 0x2c);
          memw();
          iVar4 = iVar8 + (uVar5 & 0xffff) * 0x20;
          if (((((iVar8 != 0) && (*(int *)(pcVar3 + 0x28) == iVar8)) &&
               ((uVar5 & 0xffff) < (uint)uVar2)) &&
              ((*(char *)(iVar4 + 0x1c) != '\0' && (*(char *)(*(int *)(iVar4 + 0x18) + 5) == '\x03')
               ))) && (*(int *)(iVar4 + 0x14) != 0)) {
            fw_sub_42039b9c__gh_args3(pcVar3,*(int *)(iVar4 + 0x14),0);
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 != 0x100);
      fw_vendor_restore_configuration(pcVar3);
      fw_out_reset_toggles_resume();
      fw_host_pause_iso(0);
      memw();
      DAT_3fcb49a2 = '\0';
      memw();
      DAT_3fcb49a1 = 1;
      fw_sub_420314dc(pcVar3);
      return;
    }
    if (param_3 == 0) {
      memw();
      if (param_1 < DAT_3fcb8b58) {
        if (param_1 == 0) {
          uVar10 = (uint)DAT_3fcb8b5c;
          if (((uVar10 != 0) && (DAT_3fcb4b3c != (char *)0x0)) &&
             (puStack_24 = &DAT_3fcb8b60, *DAT_3fcb4b3c__ptr != '\0')) {
LAB_42039e55:
            memw();
            if (DAT_3fcb4996 == '\0') {
              uVar12 = fw_esp_timer_get_time();
              while (iVar4 = fw_out_pending_through__gh_args1_r32(param_2), iVar4 != 0) {
                uVar11 = fw_esp_timer_get_time();
                uVar5 = (uint)((uint)uVar11 < (uint)uVar12);
                uVar7 = (int)((ulonglong)uVar11 >> 0x20) - (int)((ulonglong)uVar12 >> 0x20);
                if ((0 < (int)(uVar7 - uVar5)) ||
                   ((uVar7 == uVar5 && (49999 < (uint)uVar11 - (uint)uVar12)))) break;
                fw_vTaskDelay(1);
              }
              memw();
              DAT_3fcb49a2 = '\x01';
              memw();
              DAT_3fcb49a1 = 0;
              fw_sub_42031308();
              fw_out_pause_discard();
              fw_host_pause_iso(1);
              memw();
              DAT_3fcb49a0 = 1;
              memw();
              memw();
              DAT_3fcbb878 = 1;
              DAT_3fcbb88a = DAT_3fcbb87c;
              memw();
              DAT_3fcbb877 = 1;
              DAT_3fcbb888 = DAT_3fcbb87a;
              DAT_3fcbb88d = (byte)param_1;
              uVar12 = fw_usbh_request_configuration(pcVar3,puStack_24,uVar10,(param_4 ^ 1) & 0xff,4000);
              memw();
              DAT_3fcbb878 = 0;
              if ((-1 < (int)uVar12) && (DAT_3fcb937d != '\0')) {
                memw();
                DAT_3fcb4b3c = pcVar3;
                fw_host_pipe_submit_event1__gh_args3(pcVar3,(int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
                fw_sub_42036398__gh_args2("configuration %u selected in place",param_1);
                return;
              }
              cVar1 = *pcVar3;
              memw();
              DAT_3fcbb877 = 0;
              if (cVar1 == '\0') {
                DAT_3fcbb877 = 0;
                DAT_3fcbb878 = 0;
                return;
              }
              fw_sub_42036398__gh_args2("configuration %u not selected in place (%d); the device is enumerated again"
                           ,param_1);
            }
          }
        }
        else {
          uVar5 = (uint)DAT_3fcb8b5a;
          if (3 < uVar5) {
            uVar9 = 0;
            uVar7 = param_1;
            do {
              uVar7 = uVar7 - 1 & 0xff;
              uVar10 = (uint)*(ushort *)(&DAT_3fcaa4fe + uVar9);
              uVar6 = uVar10 + uVar9 & 0xffff;
              if ((uVar10 < 4) || (uVar5 < uVar10 + uVar9)) break;
              if (uVar7 == 0) {
                if ((DAT_3fcb4b3c != (char *)0x0) && (*DAT_3fcb4b3c__ptr != '\0')) {
                  puStack_24 = &DAT_3fcaa4fc + uVar9;
                  goto LAB_42039e55;
                }
                break;
              }
              uVar9 = uVar6;
            } while (uVar6 + 4 <= uVar5);
          }
        }
      }
    }
    else {
      memw();
      if (DAT_3fcb4b3c == (char *)0x0) {
        return;
      }
    }
  }
  else {
    memw();
    if (DAT_3fcbb88d == param_1) {
      memw();
      if (DAT_3fcb4996 == '\0') {
        memw();
        return;
      }
      return;
    }
    if (param_3 != 0) {
      return;
    }
  }
  if (DAT_3fcbb880 != 0) {
    memw();
    DAT_3fcbb868 = '\x01';
    memw();
    DAT_3fcbb88d = (byte)param_1;
    uVar12 = fw_esp_timer_get_time();
    DAT_3fcbb884 = __divdi3((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),1000,0);
    memw();
    DAT_3fcbb88a = DAT_3fcbb87c;
    DAT_3fcbb888 = DAT_3fcbb87a;
    fw_xQueueGenericSend__gh_args3(DAT_3fcbb880,0,0);
  }
  return;
}

