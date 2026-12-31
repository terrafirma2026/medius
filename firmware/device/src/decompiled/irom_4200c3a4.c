/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4200c3a4. 0 conflicting call view(s).
 * SHA-256 ee325e95f722c53e82409b70b1730a06a25feb9aca5971ece39b7e09da83a38c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c3a4 FUN_4200c3a4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4200c3a4(uint param_1, char *param_2)
{
  char cVar1;

  if (param_2 != (char *)0x0) {
    while ((cVar1 = *param_2, cVar1 != '\0' && (param_1 + 1 < 0x60))) {
      memw();
      *(char *)(param_1 + 0x50000048) = cVar1;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  memw();
  *(undefined1 *)(param_1 + 0x50000048) = 0;
  return;
}

/* Native entry 0x4200c3d4. 2 conflicting call view(s).
 * SHA-256 c2be41e0cc4ed6029c94a768d520e0513b4048f3f273a8372fe698b6b43fb8e3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c3d4 FUN_4200c3d4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4200c3d4(uint *param_1, undefined4 param_2)
{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;

  uVar1 = *param_1 >> 0x10;
  uVar3 = *param_1 & 0xffff;
  if ((1 < uVar1) && ((uVar1 - 2) * -0x55555555 < 0x55555556)) {
    pcVar4 = ",";
    if (uVar1 == 2) {
      pcVar4 = " unfed=";
    }
    uVar2 = fw_sub_4200c3a4__gh_args2_r32(uVar3,pcVar4);
    uVar3 = fw_sub_4200c3a4__gh_args2_r32(uVar2,param_2);
  }
  *param_1 = (uVar1 + 1) * 0x10000 | uVar3;
  return;
}

/* Native entry 0x4200c418. 0 conflicting call view(s).
 * SHA-256 18b35d37ba8aa3d94e07261a27e68947a816b0ad351a40b26aa72c6f061e61f4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c418 FUN_4200c418 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

char * fw_fault_kind_description(uint param_1)
{
  char *pcVar1;

  pcVar1 = "abort";
  if (param_1 != 4) {
    if (param_1 < 5) {
      pcVar1 = "debug";
      if ((param_1 != 1) && (pcVar1 = "?", param_1 == 3)) {
        pcVar1 = "task-wdt";
      }
    }
    else {
      pcVar1 = "?";
      if (param_1 == 5) {
        pcVar1 = "fault";
      }
    }
  }
  return pcVar1;
}

/* Native entry 0x4200c444. 0 conflicting call view(s).
 * SHA-256 396e9868c87010e5c6f93cb0122232959add39033b42041138b6c52fcd7e9f02 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c444 FUN_4200c444 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fw_sub_4200c444(void)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  iVar1 = _DAT_50000008 + _DAT_50000014 + _DAT_5000001c + _DAT_50000010 * 5 + _DAT_5000000c * 3 +
          _DAT_50000018 * 7 + _DAT_5000003c * 0xd + _DAT_50000020 * 0xb;
  iVar2 = 0;
  iVar5 = 5;
  while( true ) {
    iVar3 = iVar2 + 8;
    memw();
    iVar4 = iVar2 + 0x11;
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + iVar4 * *(int *)(&DAT_50000004 + iVar3 * 4);
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  return iVar1;
}

/* Native entry 0x4200c588. 0 conflicting call view(s).
 * SHA-256 ad5ef90c3312450055cc193f647e2d3a951e6e5a2dc923769319ab4774f6069b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c588 FUN_4200c588 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fw_sub_4200c588(undefined4 *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  memw();
  _DAT_50000000 = 0;
  memw();
  _DAT_50000008 = DAT_3fcc7160;
  if (param_1 == (undefined4 *)0x0) {
    memw();
    _DAT_50000010 = 0xff;
    _DAT_5000000c = 0;
  }
  else {
    _DAT_5000000c = param_1[1] + 1;
    memw();
    _DAT_50000010 = *param_1;
  }
  memw();
  memw();
  _DAT_50000020 = 0;
  memw();
  _DAT_5000001c = 0;
  memw();
  _DAT_50000018 = 0;
  memw();
  _DAT_50000014 = 0;
  memw();
  _DAT_5000003c = 0;
  iVar1 = 0;
  iVar5 = 5;
  while( true ) {
    memw();
    *(undefined4 *)(&DAT_50000004 + (iVar1 + 8) * 4) = 0;
    iVar1 = iVar1 + 1;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
  }
  if ((param_1 != (undefined4 *)0x0) && (iVar1 = param_1[7], iVar1 != 0)) {
    _DAT_50000014 = *(undefined4 *)(iVar1 + 4);
    memw();
    memw();
    if ((_DAT_5000000c - 4U < 2) || (_DAT_5000000c == 1)) {
      _DAT_50000018 = *(undefined4 *)(iVar1 + 0xc);
      memw();
      _DAT_5000001c = *(undefined4 *)(iVar1 + 0x54);
      memw();
      _DAT_50000020 = *(undefined4 *)(iVar1 + 0x50);
      memw();
      uVar4 = *(uint *)(iVar1 + 4);
      uVar3 = *(uint *)(iVar1 + 0x10);
      memw();
      _DAT_5000003c = 0;
      while ((((uVar3 + 0xc0377ff0 < 0x77ff0 && ((uVar3 & 0xf) == 0)) &&
              (uVar2 = *(uint *)(uVar3 - 0x10) & 0x3fffffff | 0x40000000,
              (byte)(-((0xfffff < uVar2 + 0xc0000000) + -1) |
                    -((0xffffff < uVar2 + 0xbe000000) + -1)) == 1)) && (uVar2 != uVar4))) {
        iVar1 = _DAT_5000003c + 8;
        uVar3 = *(uint *)(uVar3 - 0xc);
        _DAT_5000003c = _DAT_5000003c + 1;
        memw();
        *(uint *)(&DAT_50000004 + iVar1 * 4) = uVar2;
        memw();
        if (_DAT_5000003c == 6) break;
        uVar4 = uVar2;
      }
    }
  }
  memw();
  iVar1 = 0;
  iVar5 = 0x60;
  if (_DAT_50000040 == 0x54574454) {
    memw();
    _DAT_50000044 = 0x54574456;
  }
  else {
    do {
      memw();
      *(undefined1 *)(iVar1 + 0x50000048) = 0;
      iVar1 = iVar1 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    _DAT_50000044 = 0;
    memw();
  }
  _DAT_50000040 = 0;
  memw();
  _DAT_50000004 = fw_sub_4200c444();
  memw();
  memw();
  _DAT_50000000 = 0xc0debeef;
  fw_esp_panic_handler(param_1);
  return;
}

/* Native entry 0x4200c714. 7 conflicting call view(s).
 * SHA-256 6d8c2d3123b8f76f77b189bf5f89a686a020456323b3fb91d149076bf9e5a89a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c714 FUN_4200c714 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_format_saved_fault(int param_1, uint param_2)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;

  uVar10 = 0;
  iVar2 = fw_esp_app_get_description();
  if (iVar2 != 0) {
    uVar10 = uVar10 & 0xffffcfff;
    memcpy(&DAT_3fcc7160,(void *)(iVar2 + 0x90),4);
  }
  iVar2 = _DAT_50000004;
  if (param_1 != 0) {
    uVar4 = 1;
    if (param_2 != 0) {
      uVar4 = (uint)(param_1 == 0);
    }
    if ((uVar4 == 0) && (memw(), _DAT_50000000 == -0x3f214111)) {
      memw();
      uVar10 = uVar10 & 0xffffcfff;
      iVar3 = fw_sub_4200c444();
      iVar9 = _DAT_50000044;
      if ((iVar2 == iVar3) && (memw(), _DAT_5000003c < 7)) {
        memw();
        memw();
        memw();
        pcVar6 = "";
        if ((_DAT_50000008 != DAT_3fcc7160) && (memw(), _DAT_50000008 != 0)) {
          pcVar6 = " (PREVIOUS IMAGE: addresses are not this one\'s)";
        }
        memw();
        memw();
        pcVar8 = "";
        if ((DAT_3fcc7160 != _DAT_50000008) && (memw(), _DAT_50000008 != 0)) {
          pcVar8 = " (prev image)";
        }
        _DAT_50000000 = uVar4;
        if (_DAT_5000000c == 2) {
          memw();
          memw();
          uVar10 = uVar10 & 0xffffcfff;
          uVar4 = fw_snprintf(param_1,param_2,"PANIC was: int watchdog, core=%u pc=0x%08x%s",
                               _DAT_50000010,_DAT_50000014,pcVar8);
          if ((0 < (int)uVar4 && iVar9 == 0x54574456) && (uVar4 < param_2)) {
            uVar10 = uVar10 & 0xffffcfff;
            fw_snprintf__gh_args5(param_1 + uVar4,param_2 - uVar4,",%.*s",0x60,0x50000048);
          }
        }
        else if (_DAT_50000044 == 0x54574456) {
          memw();
          uVar10 = uVar10 & 0xffffcfff;
          fw_snprintf__gh_args7(param_1,param_2,"PANIC was: task watchdog, core=%u%s,%.*s",_DAT_50000010,
                       pcVar8,0x60,0x50000048);
        }
        else {
          uVar4 = _DAT_5000000c - 4;
          bVar1 = _DAT_5000000c == 1;
          uVar10 = uVar10 & 0xffffcfff;
          uVar5 = fw_fault_kind_description__gh_args0();
          if ((uVar4 < 2 || bVar1) && (memw(), _DAT_50000020 < 0x40)) {
            memw();
            memw();
            memw();
            memw();
            memw();
            uVar10 = uVar10 & 0xffffcfff;
            uVar4 = fw_snprintf__gh_args10(param_1,param_2,
                                 "PANIC was: %s core=%u pc=0x%08x a0=0x%08x vaddr=0x%08x cause=%u%s"
                                 ,uVar5,_DAT_50000010,_DAT_50000014,_DAT_50000018,_DAT_5000001c,
                                 _DAT_50000020,pcVar6);
            uVar7 = 0;
            for (; ((memw(), uVar7 < _DAT_5000003c && (0 < (int)uVar4)) && (uVar4 < param_2));
                uVar4 = uVar4 + iVar2) {
              memw();
              uVar10 = uVar10 & 0xffffcfff;
              iVar2 = fw_snprintf__gh_args4(param_1 + uVar4,param_2 - uVar4," <-0x%08x",
                                   *(undefined4 *)(&DAT_50000004 + (uVar7 + 8) * 4));
              uVar7 = uVar7 + 1;
            }
          }
          else {
            memw();
            memw();
            memw();
            pcVar8 = "";
            if (0x3f < _DAT_50000020) {
              pcVar8 = " (no exception frame: watchdog or abort)";
            }
            uVar10 = uVar10 & 0xffffcfff;
            uVar4 = fw_snprintf__gh_args8(param_1,param_2,"PANIC was: %s core=%u pc=0x%08x%s%s",uVar5,
                                 _DAT_50000010,_DAT_50000014,pcVar8,pcVar6);
            uVar7 = 0;
            for (; ((memw(), uVar7 < _DAT_5000003c && (0 < (int)uVar4)) && (uVar4 < param_2));
                uVar4 = uVar4 + iVar2) {
              memw();
              uVar10 = uVar10 & 0xffffcfff;
              iVar2 = fw_snprintf__gh_args4(param_1 + uVar4,param_2 - uVar4," <-0x%08x",
                                   *(undefined4 *)(&DAT_50000004 + (uVar7 + 8) * 4));
              uVar7 = uVar7 + 1;
            }
          }
        }
        iVar2 = 0;
        iVar9 = 0x5f;
        while( true ) {
          memw();
          *(undefined1 *)(iVar2 + 0x50000048) = 0;
          iVar2 = iVar2 + 1;
          if (iVar9 == 0 || (bool)((byte)(uVar10 >> 4) & 1)) break;
          iVar9 = iVar9 + -1;
        }
        memw();
        _DAT_50000044 = 0;
        return 1;
      }
    }
  }
  return 0;
}

/* Native entry 0x4200c920. 0 conflicting call view(s).
 * SHA-256 a7a1b05617eed05e70c992e51c28fc6b5705c648514320929dc2a31c9401a413 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c920 FUN_4200c920 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4200c920(byte *param_1)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;

  uVar2 = 0;
  if (((*param_1 & 0x80) != 0) && (uVar2 = 0, param_1[6] != 0 || param_1[7] != 0)) {
    if (param_1[0x10] != 0) {
      return 0;
    }
    uVar6 = (uint)*(ushort *)(param_1 + 0xc);
    uVar2 = 0;
    if ((uVar6 != 0) && (bVar1 = param_1[0x11], bVar1 != 0)) {
      pbVar9 = (byte *)(*(int *)(param_1 + 8) + (param_1[0xf] >> 3 & 1) + (param_1[0xf] >> 5 & 1));
      uVar10 = 0xffffffff;
      bVar5 = 0;
      do {
        while (uVar3 = (uint)*pbVar9, -1 < (char)*pbVar9) {
LAB_4200c976:
          bVar5 = bVar5 + 1;
          uVar10 = (uVar10 < uVar3) * uVar10 + (uVar10 >= uVar3) * uVar3;
          pbVar9 = pbVar9 + param_1[0x13];
          if (bVar1 == bVar5) goto LAB_4200c9a5;
        }
        if (DAT_3fcd1ba0 == 0) {
          uVar7 = 0x800000;
          if (uVar3 != 0x80) {
            uVar4 = (-(uVar3 - 0x80) ^ 0xffffffff) & 0xff;
            uVar8 = 0;
            while( true ) {
              uVar3 = uVar8 * 0x112b9 + (int)((ulonglong)uVar7 * 0x112b9 >> 0x20);
              uVar7 = (uint)(CONCAT44(uVar3,uVar7 * 0x112b9) >> 0x10);
              uVar8 = uVar3 >> 0x10;
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
            }
          }
          goto LAB_4200c976;
        }
        bVar5 = bVar5 + 1;
        uVar3 = *(uint *)((uVar3 + 0x3fffff80) * 4 + DAT_3fcd1ba0);
        uVar10 = (uVar10 < uVar3) * uVar10 + (uVar10 >= uVar3) * uVar3;
        pbVar9 = pbVar9 + param_1[0x13];
      } while (bVar1 != bVar5);
LAB_4200c9a5:
      if (uVar10 < 0x12) {
        uVar2 = ((uVar6 < 0x40) * uVar6 + (uint)(uVar6 >= 0x40) * 0x40 + 3 >> 2 & 0x3f) << 2;
      }
    }
  }
  return uVar2;
}

/* Native entry 0x4200c9f4. 6 conflicting call view(s).
 * SHA-256 690cbca2b49c63301f5e1801527ebf3aeb2108f3da2ae7adc919c4bf3204d754 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200c9f4 FUN_4200c9f4 */

/* WARNING: Removing unreachable block (ram,0x4200d6b8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4200c9f4(void *param_1, uint param_2, undefined1 param_3, char *param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x120. */
  union {
    struct __attribute__((packed)) {
      uint local_120;
      uint uStack_11c;
      int iStack_118;
      undefined1 *puStack_114;
      byte pad_1_uStack_10c[4];
      uint uStack_10c;
      byte pad_1_uStack_100[8];
      uint uStack_100;
      byte pad_1_auStack_a6[86];
      ushort auStack_a6[65];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  bool bVar5;
  ulonglong uVar6;
  void *pvVar7;
  byte *pbVar8;
  ushort uVar9;
  ushort uVar10;
  undefined2 uVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  undefined1 *puVar15;
  ushort *puVar16;
  ushort uVar17;
  uint uVar18;
  ushort *puVar19;
  char *pcVar20;
  int iVar21;
  byte *pbVar22;
  int iVar23;
  uint uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  ushort *puVar30;
  uint uVar31;
  char *pcVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  uint uVar37;
  int iVar38;
  int iVar39;
  byte bVar40;
  byte bVar41;
  byte *pbVar42;
  short *psVar43;
  uint uVar44;
  int iVar45;
  uint uVar46;
  char cVar47;
  uint *puVar48;
  uint uVar49;
  ulonglong uVar50;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar49 = 0;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
  DAT_3fcd1ba4 = DAT_3fcd1bbc;
  DAT_3fcd1b80 = 0;
  DAT_3fcd1b6c = 0;
  DAT_3fcd1b68 = 0;
  DAT_3fcd1b6e = 0;
  DAT_3fcd1bd8 = 0;
  _DAT_3fcd1ba8 = 0;
  DAT_3fcd1bac = (char *)0x0;
  DAT_3fcd1bb0 = 0;
  _DAT_3fcd1bb4 = 0;
  uVar49 = uVar49 & 0xffffcfff;
  DAT_3fcd1bd4 = param_3;
  fw_vPortExitCritical(&DAT_3fcb84dc);
  uVar49 = uVar49 & 0xffffcfff;
  fw___atomic_fetch_add_4__gh_args3(&DAT_3fcd1b60,1,0);
  if (param_1 == (void *)0x0 || param_2 == 0) {
    fw_heap_caps_free(param_4);
    if (DAT_3fcd1bc0 != '\0') {
      fw_heap_caps_free(DAT_3fcd1bc4);
      DAT_3fcd1bc4 = (char *)0x0;
      DAT_3fcd1bc2 = 0;
      DAT_3fcd1bc0 = '\0';
    }
    goto LAB_4200ceb5;
  }
  uVar49 = uVar49 & 0xffffcfff;
  uVar12 = fw_esp_random();
  DAT_3fcb84d8 = uVar12 | 1;
  uVar12 = 1;
  if ((6 < param_2) && (-1 < (char)(*(byte *)((int)param_1 + 1) - 1))) {
    uVar12 = (uint)*(byte *)((int)param_1 + 1);
  }
  uVar17 = (ushort)param_2;
  if (param_4 == (char *)0x0) {
    if (param_2 <= DAT_3fcd1bc2) {
      uVar9 = DAT_3fcd1bb8;
      uVar10 = DAT_3fcd1bc2;
      if (uVar12 <= DAT_3fcd1bb8) goto joined_r0x4200ce15;
    }
    DAT_3fcd1bc0 = '\0';
    uVar49 = uVar49 & 0xffffcfff;
    fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
    DAT_3fcd1ba4 = (byte *)0x0;
    uVar49 = uVar49 & 0xffffcfff;
    fw_vPortExitCritical(&DAT_3fcb84dc);
    uVar49 = uVar49 & 0xffffcfff;
    fw_heap_caps_free(DAT_3fcd1bc4);
    uVar49 = uVar49 & 0xffffcfff;
    fw_heap_caps_free(DAT_3fcd1bbc);
    iVar36 = uVar12 * 0x14 + param_2 + 0x308;
    uVar49 = uVar49 & 0xffffcfff;
    uVar31 = fw_heap_caps_get_free_size(0x800);
    if ((uint)(DAT_3fcd1b04 + 0x2000 + iVar36) < uVar31) {
      uVar49 = uVar49 & 0xffffcfff;
      uVar31 = fw_heap_caps_get_free_size(0x808);
      if (uVar31 <= (uint)(DAT_3fcd1b04 + 0x800 + iVar36)) goto LAB_4200cde0;
      uVar26 = 0x804;
    }
    else {
LAB_4200cde0:
      uVar26 = 0x404;
    }
    uVar49 = uVar49 & 0xffffcfff;
    DAT_3fcd1bc4 = (char *)fw_heap_caps_malloc(param_2,uVar26);
    if (DAT_3fcd1bc4 == (char *)0x0) {
      pcVar32 = (char *)0x0;
      DAT_3fcd1bbc = (byte *)0x0;
    }
    else {
      uVar49 = uVar49 & 0xffffcfff;
      DAT_3fcd1bbc = (byte *)fw_heap_caps_malloc(uVar12 * 0x14,0x804);
      uVar9 = (ushort)uVar12;
      uVar10 = uVar17;
      if (DAT_3fcd1bbc != (byte *)0x0) goto joined_r0x4200ce15;
      pcVar32 = DAT_3fcd1bc4;
    }
    fw_heap_caps_free(pcVar32);
    DAT_3fcd1bc4 = (char *)0x0;
    DAT_3fcd1bb8 = 0;
    DAT_3fcd1bc2 = 0;
    goto LAB_4200ceb5;
  }
  uVar49 = uVar49 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
  DAT_3fcd1ba4 = (byte *)0x0;
  uVar49 = uVar49 & 0xffffcfff;
  fw_vPortExitCritical(&DAT_3fcb84dc);
  uVar49 = uVar49 & 0xffffcfff;
  fw_heap_caps_free(DAT_3fcd1bc4);
  DAT_3fcd1bc0 = '\x01';
  DAT_3fcd1bc4 = param_4;
  if (DAT_3fcd1bb8 < uVar12) {
    uVar49 = uVar49 & 0xffffcfff;
    DAT_3fcd1bc2 = uVar17;
    fw_heap_caps_free__gh_args0();
    uVar49 = uVar49 & 0xffffcfff;
    DAT_3fcd1bbc = (byte *)fw_heap_caps_malloc(uVar12 * 0x14,0x804);
    uVar9 = (ushort)uVar12;
    uVar10 = DAT_3fcd1bc2;
    if (DAT_3fcd1bbc == (byte *)0x0) {
      DAT_3fcd1bb8 = 0;
      goto LAB_4200cf3d;
    }
  }
  else {
    DAT_3fcd1bc2 = uVar17;
    uVar9 = DAT_3fcd1bb8;
    uVar10 = uVar17;
    if (DAT_3fcd1bbc == (byte *)0x0) {
LAB_4200cf3d:
      fw_heap_caps_free(DAT_3fcd1bc4);
      DAT_3fcd1bc4 = (char *)0x0;
      DAT_3fcd1bc2 = 0;
      goto LAB_4200ceb5;
    }
  }
joined_r0x4200ce15:
  DAT_3fcd1bc2 = uVar10;
  DAT_3fcd1bb8 = uVar9;
  if (DAT_3fcd1b94 == (void *)0x0) {
    uVar49 = uVar49 & 0xffffcfff;
    DAT_3fcd1b94 = (void *)fw_heap_caps_malloc(0x100,0x804);
  }
  if (DAT_3fcd1b90 == (uint *)0x0) {
    uVar49 = uVar49 & 0xffffcfff;
    DAT_3fcd1b90 = (uint *)fw_heap_caps_malloc(0x208,0x804);
  }
  if (DAT_3fcd1ba0 == (uint *)0x0) {
    uVar49 = uVar49 & 0xffffcfff;
    puVar13 = (uint *)fw_heap_caps_malloc(0x200,0x804);
    DAT_3fcd1ba0 = puVar13;
    if (puVar13 != (uint *)0x0) {
      bVar40 = 0x80;
      while( true ) {
        while( true ) {
          uVar31 = 0x800000;
          uVar12 = 0;
          iVar36 = (byte)(bVar40 + 0x7f) + 1;
          if (0x80 < bVar40) break;
          bVar40 = bVar40 + 1;
          *puVar13 = 0x80;
          puVar13 = puVar13 + 1;
        }
        do {
          uVar24 = uVar12 * 0x112b9 + (int)((ulonglong)uVar31 * 0x112b9 >> 0x20);
          uVar31 = (uint)(CONCAT44(uVar24,uVar31 * 0x112b9) >> 0x10);
          uVar12 = uVar24 >> 0x10;
          iVar36 = iVar36 + -1;
        } while (iVar36 != 0);
        bVar40 = bVar40 + 1;
        *puVar13 = uVar24;
        if (bVar40 == 0) break;
        puVar13 = puVar13 + 1;
      }
    }
  }
  if (param_4 == (char *)0x0) {
    uVar49 = uVar49 & 0xffffcfff;
    memcpy(DAT_3fcd1bc4,param_1,param_2);
  }
  pcVar32 = DAT_3fcd1bc4;
  pbVar8 = DAT_3fcd1bbc;
  if (((((param_2 < 7) || (*DAT_3fcd1bc4__ptr != '\x06')) || (DAT_3fcd1bb8 < (byte)DAT_3fcd1bc4__ptr[1])) ||
      ((0x10 < (byte)DAT_3fcd1bc4__ptr[2] || (0x10 < (byte)DAT_3fcd1bc4__ptr[3])))) ||
     (uVar12 = (uint)(byte)DAT_3fcd1bc4__ptr[2] + (uint)(byte)DAT_3fcd1bc4__ptr[3] + 7, param_2 < uVar12))
  goto LAB_4200ceb5;
  if ((byte)DAT_3fcd1bc4__ptr[1] == 0) {
    uVar31 = 0;
  }
  else {
    frame.uStack_10c = 0;
    pbVar22 = DAT_3fcd1bbc;
    do {
      if (param_2 < uVar12 + 0xf) goto LAB_4200ceb5;
      pcVar20 = pcVar32 + uVar12;
      uVar49 = uVar49 & 0xffffcfff;
      memcpy(pbVar22,pcVar20,8);
      bVar40 = pcVar20[8];
      pbVar22[0xe] = bVar40;
      bVar41 = pcVar20[9];
      uVar35 = (uint)bVar41;
      pbVar22[0xf] = bVar41;
      pbVar22[0x10] = pcVar20[10];
      *(undefined2 *)(pbVar22 + 0xc) = *(undefined2 *)(pcVar20 + 0xb);
      uVar24 = (uint)(byte)pcVar20[0xd];
      pbVar22[0x11] = pcVar20[0xd];
      iVar36 = 2;
      bVar1 = pcVar20[0xe];
      uVar31 = (uint)bVar1;
      if ((bVar41 & 8) == 0) {
        iVar36 = 1;
      }
      iVar36 = iVar36 + (bVar41 >> 5 & 1) + (bVar41 >> 1 & 1) + (uVar35 & 1) + (bVar41 >> 2 & 1) +
                        ((uVar35 & 0x40) >> 6);
      *(char **)(pbVar22 + 8) = pcVar20 + 0xf;
      pbVar22[0x12] = bVar1;
      pbVar22[0x13] = (byte)iVar36;
      uVar12 = uVar24 * iVar36 + uVar12 + 0xf;
      if ((((1 < bVar40 || (uVar24 < uVar31 || uVar24 == 0)) || (param_2 < uVar12)) ||
          (((bVar41 & 0x10) != 0 && ((uVar31 == 0 || param_2 < uVar12 || (uVar24 == uVar31)))))) ||
         (((uVar35 & 0x48) == 0x40 || ((char)bVar41 < '\0')))) goto LAB_4200ceb5;
      if ((bVar41 & 0x48) != 0) {
        pbVar42 = (byte *)(pcVar20 + 0xe);
        uVar31 = 0;
LAB_4200cc30:
        pbVar42 = pbVar42 + iVar36;
        if ((bVar41 & 8) == 0) {
          if ((bVar41 & 0x40) != 0) goto LAB_4200cc42;
          for (uVar31 = uVar31 + 1;
              (uVar31 = uVar31 & 0xff, uVar31 < uVar24 && ((uVar31 + 1 & 0xff) < uVar24));
              uVar31 = uVar31 + 2) {
          }
          goto LAB_4200cc55;
        }
        while( true ) {
          if (0xf9 < pbVar42[1 - iVar36]) goto LAB_4200ceb5;
          if ((bVar41 & 0x40) != 0) break;
          uVar31 = uVar31 + 1 & 0xff;
          pbVar42 = pbVar42 + iVar36;
          if (uVar24 <= uVar31) goto LAB_4200cc55;
        }
LAB_4200cc42:
        if (*pbVar42 < 0xfa) goto LAB_4200cc4b;
        goto LAB_4200ceb5;
      }
LAB_4200cc55:
      pbVar22 = pbVar22 + 0x14;
      uVar31 = (uint)(byte)pcVar32[1];
      frame.uStack_10c = frame.uStack_10c + 1 & 0xffff;
    } while (frame.uStack_10c < uVar31);
  }
  puVar13 = DAT_3fcd1b90;
  iVar36 = DAT_3fcd1b84;
  if (param_2 != uVar12) goto LAB_4200ceb5;
  cVar2 = pcVar32[4];
  uVar26 = *(undefined4 *)(pcVar32 + 2);
  cVar3 = pcVar32[5];
  cVar4 = pcVar32[6];
  if (DAT_3fcd1b94 != (void *)0x0) {
    uVar49 = uVar49 & 0xffffcfff;
    memset(DAT_3fcd1b94,0,0x100);
    pvVar7 = DAT_3fcd1b94;
    puVar13 = DAT_3fcd1b90;
    iVar36 = DAT_3fcd1b84;
    if (uVar31 == 0) {
      if (DAT_3fcd1b90 == (uint *)0x0) goto LAB_4200d917;
      DAT_3fcd1b90__ptr[0x80] = 0xffffffff;
      puVar13[0x81] = 0xffffffff;
LAB_4200d8d6:
      fw_heap_caps_free(iVar36);
      fw_heap_caps_free(DAT_3fcd1b7c);
    }
    else {
      uVar12 = 1;
      pbVar22 = pbVar8;
      while( true ) {
        uVar24 = (uint)pbVar22[0xe] * -0x3d4d51c3 ^ *(int *)pbVar22 * -0x61c8864f ^
                 *(int *)(pbVar22 + 4) * -0x7a143589;
        uVar24 = (uVar24 ^ uVar24 >> 0xf) * 0x27d4eb2f >> 0x18;
        pcVar20 = (char *)((int)pvVar7 + uVar24);
        cVar47 = *pcVar20;
        while (cVar47 != '\0') {
          uVar24 = uVar24 + 1;
          pcVar20 = (char *)((int)pvVar7 + (uVar24 & 0xff));
          cVar47 = *pcVar20;
        }
        *pcVar20 = (char)uVar12;
        puVar13 = DAT_3fcd1b90;
        iVar36 = DAT_3fcd1b84;
        pbVar22 = pbVar22 + 0x14;
        if (uVar31 == uVar12) break;
        uVar12 = uVar12 + 1 & 0xff;
      }
      if (DAT_3fcd1b90 != (uint *)0x0) {
        DAT_3fcd1b90__ptr[0x80] = 0xffffffff;
        puVar13[0x81] = 0xffffffff;
        goto LAB_4200cfd9;
      }
LAB_4200d917:
      uVar49 = uVar49 & 0xffffcfff;
      fw_heap_caps_free(DAT_3fcd1b84);
      uVar49 = uVar49 & 0xffffcfff;
      fw_heap_caps_free(DAT_3fcd1b7c);
      if (uVar31 != 0) goto LAB_4200d033;
    }
    DAT_3fcd1b84 = 0;
    DAT_3fcd1b7c = 0;
    fw_heap_caps_free(DAT_3fcd1b78);
    fw_heap_caps_free(DAT_3fcd1b74);
    fw_heap_caps_free(DAT_3fcd1b70);
    DAT_3fcd1b70 = 0;
    DAT_3fcd1b74 = 0;
    DAT_3fcd1b78 = (undefined1 *)0x0;
    goto LAB_4200d21a;
  }
  if (DAT_3fcd1b90 == (uint *)0x0) goto LAB_4200d917;
  DAT_3fcd1b90__ptr[0x80] = 0xffffffff;
  puVar13[0x81] = 0xffffffff;
  if (uVar31 == 0) goto LAB_4200d8d6;
LAB_4200cfd9:
  uVar12 = 0;
  pbVar22 = pbVar8;
  puVar48 = puVar13;
  do {
    bVar40 = pbVar22[0xe];
    *puVar48 = (uint)pbVar22[1] << 8 | (uint)pbVar22[3] << 0x10 | (uint)*pbVar22;
    bVar41 = *pbVar22;
    uVar24 = bVar40 & 1;
    if (bVar41 == 0x80) {
      if ((((pbVar22[1] == 0) && (*(short *)(pbVar22 + 2) == 0)) && (*(short *)(pbVar22 + 4) == 0))
         && (psVar43 = (short *)((int)puVar13 + uVar24 * 2 + 0x200), *psVar43 < 0)) {
        *psVar43 = (short)uVar12;
        bVar41 = *pbVar22;
        goto LAB_4200d005;
      }
    }
    else {
LAB_4200d005:
      if (((bVar41 == 0) && (pbVar22[1] == 5)) &&
         (*(short *)((int)puVar13 + uVar24 * 2 + 0x204) < 0)) {
        *(short *)((int)puVar13 + uVar24 * 2 + 0x204) = (short)uVar12;
      }
    }
    uVar12 = uVar12 + 1 & 0xffff;
    pbVar22 = pbVar22 + 0x14;
    puVar48 = puVar48 + 1;
  } while ((uVar12 < uVar31) && (uVar12 != 0x80));
  uVar49 = uVar49 & 0xffffcfff;
  fw_heap_caps_free(iVar36);
  uVar49 = uVar49 & 0xffffcfff;
  fw_heap_caps_free(DAT_3fcd1b7c);
LAB_4200d033:
  DAT_3fcd1b84 = 0;
  DAT_3fcd1b7c = 0;
  frame.local_120 = 0;
  pbVar22 = pbVar8;
  do {
    uVar49 = uVar49 & 0xffffcfff;
    iVar36 = fw_sub_4200c920(pbVar22);
    pbVar22 = pbVar22 + 0x14;
    frame.local_120 = frame.local_120 + iVar36;
  } while (pbVar8 + uVar31 * 0x14 != pbVar22);
  if (frame.local_120 != 0) {
    iVar36 = uVar31 * 0xc + frame.local_120;
    uVar49 = uVar49 & 0xffffcfff;
    uVar12 = fw_heap_caps_get_free_size(0x800);
    if ((uint)(DAT_3fcd1b04 + 0x2000 + iVar36) < uVar12) {
      uVar49 = uVar49 & 0xffffcfff;
      uVar12 = fw_heap_caps_get_free_size(0x808);
      if (uVar12 <= (uint)(DAT_3fcd1b04 + 0x800 + iVar36)) goto LAB_4200d07d;
      uVar12 = 0x800;
    }
    else {
LAB_4200d07d:
      uVar12 = 0x400;
    }
    uVar49 = uVar49 & 0xffffcfff;
    iVar36 = fw_heap_caps_calloc__gh_args2(uVar31,0xc);
    if (iVar36 != 0) {
      uVar49 = uVar49 & 0xffffcfff;
      iVar14 = fw_heap_caps_malloc(frame.local_120,uVar12 | 4);
      if (iVar14 != 0) {
        iVar21 = 0;
        iVar29 = iVar36;
        pbVar22 = pbVar8;
        do {
          uVar49 = uVar49 & 0xffffcfff;
          iVar23 = fw_sub_4200c920(pbVar22);
          iVar38 = iVar14 + iVar21;
          if (iVar23 == 0) {
            iVar38 = 0;
          }
          *(char *)(iVar29 + 6) = (char)iVar23;
          *(int *)(iVar29 + 8) = iVar38;
          iVar29 = iVar29 + 0xc;
          iVar21 = iVar21 + iVar23;
          pbVar22 = pbVar22 + 0x14;
        } while (uVar31 * 0xc + iVar36 != iVar29);
        DAT_3fcd1b7c = iVar14;
        DAT_3fcd1b84 = iVar36;
        goto LAB_4200d14f;
      }
    }
    uVar49 = uVar49 & 0xffffcfff;
    fw_heap_caps_free(iVar36);
  }
LAB_4200d14f:
  uVar49 = uVar49 & 0xffffcfff;
  fw_heap_caps_free(DAT_3fcd1b78);
  uVar49 = uVar49 & 0xffffcfff;
  fw_heap_caps_free(DAT_3fcd1b74);
  uVar49 = uVar49 & 0xffffcfff;
  fw_heap_caps_free(DAT_3fcd1b70);
  DAT_3fcd1b70 = 0;
  uVar12 = ((uint)(pbVar8 + uVar31 * 0x14 + (-0x14 - (int)pbVar8)) >> 2) * 0x33333334 >> 2;
  DAT_3fcd1b74 = 0;
  DAT_3fcd1b78 = (undefined1 *)0x0;
  frame.uStack_10c = 0;
  pbVar22 = pbVar8;
  while( true ) {
    if ((((pbVar22[0xe] == 0) && ((*pbVar22 & 0x80) != 0)) && (pbVar22[6] != 0 || pbVar22[7] != 0))
       && ((pbVar22[0xf] & 0x40) == 0)) {
      uVar24 = 1;
      if (pbVar22[0x10] == 2) {
        uVar24 = pbVar22[0xf] & 0x40;
      }
      frame.uStack_10c = frame.uStack_10c + uVar24 & 0xffff;
    }
    pbVar22 = pbVar22 + 0x14;
    if (uVar12 == 0 || (bool)((byte)(uVar49 >> 4) & 1)) break;
    uVar12 = uVar12 - 1;
  }
  if (frame.uStack_10c < 0x100) {
    if (frame.uStack_10c == 0) goto LAB_4200d21a;
  }
  else {
    frame.uStack_10c = 0xff;
  }
  uVar49 = uVar49 & 0xffffcfff;
  iVar36 = fw_heap_caps_get_total_size__gh_args1(0x400);
  uVar49 = uVar49 & 0xffffcfff;
  uVar12 = fw_heap_caps_get_free_size(0x800);
  uVar49 = uVar49 & 0xffffcfff;
  uVar24 = fw_heap_caps_get_largest_free_block(0x800);
  uVar49 = uVar49 & 0xffffcfff;
  iVar14 = fw_sub_4204dc4c();
  if (iVar36 == 0) {
    iVar29 = frame.uStack_10c * 0xa8 + uVar31;
    uVar35 = iVar14 + DAT_3fcd1b04 + iVar29;
    if (uVar35 + 0x2000 <= uVar12) {
      if (uVar35 <= uVar24) {
        uVar49 = uVar49 & 0xffffcfff;
        iVar14 = fw_sub_4204dc4c();
        uVar49 = uVar49 & 0xffffcfff;
        uVar12 = fw_heap_caps_get_free_size(0x808);
        iVar36 = 2;
        if ((uint)(DAT_3fcd1b04 + 0x800 + iVar29 + iVar14) < uVar12) goto LAB_4200d2e4;
      }
    }
  }
  else {
    iVar36 = 1;
LAB_4200d2e4:
    uVar49 = uVar49 & 0xffffcfff;
    puVar15 = (undefined1 *)fw_heap_caps_malloc(uVar31,0x804);
    if (puVar15 == (undefined1 *)0x0) {
LAB_4200d482:
      frame.iStack_118 = 0;
    }
    else {
      uVar49 = uVar49 & 0xffffcfff;
      frame.iStack_118 = fw_heap_caps_calloc(1,frame.uStack_10c * 8,0x804);
      if (frame.iStack_118 == 0) goto LAB_4200d482;
      uVar25 = 0x804;
      if (iVar36 == 1) {
        uVar25 = 0x404;
      }
      uVar49 = uVar49 & 0xffffcfff;
      iVar36 = fw_heap_caps_malloc(frame.uStack_10c * 0xa0,uVar25);
      if (iVar36 != 0) {
        frame.uStack_100 = 0;
        pbVar22 = pbVar8;
        frame.puStack_114 = puVar15;
LAB_4200d354:
        if (((frame.uStack_100 < frame.uStack_10c) && (pbVar22[0xe] == 0)) &&
           ((((*pbVar22 & 0x80) != 0 &&
             ((pbVar22[6] != 0 || pbVar22[7] != 0 &&
              (uVar12 = pbVar22[0xf] & 0x40, (pbVar22[0xf] & 0x40) == 0)))) && (pbVar22[0x10] != 2))
           )) {
          *frame.puStack_114 = (char)frame.uStack_100;
          uVar24 = (uint)pbVar22[0x11];
          iVar14 = frame.uStack_100 * 8 + frame.iStack_118;
          if (uVar24 < 0x41) {
            bVar5 = false;
            goto LAB_4200d3a2;
          }
          *(undefined1 *)(iVar14 + 1) = 0xff;
          iVar29 = iVar14;
LAB_4200d81b:
          iVar14 = iVar29 + 4;
          uVar24 = (uint)pbVar22[0x11];
          bVar5 = true;
          if (uVar24 < 0x41) {
LAB_4200d3a2:
            uVar27 = 0x80;
            uVar35 = 0x80;
            while( true ) {
              uVar18 = uVar35 + 1 & 0xff;
              uVar46 = uVar18 + 0x7f & 0xff;
              uVar37 = 0x800000;
              uVar44 = 0;
              while( true ) {
                uVar33 = uVar44 * 0x112b9 + (int)((ulonglong)uVar37 * 0x112b9 >> 0x20);
                uVar37 = (uint)(CONCAT44(uVar33,uVar37 * 0x112b9) >> 0x10);
                uVar44 = uVar33 >> 0x10;
                if (uVar46 == 0 || (bool)((byte)(uVar49 >> 4) & 1)) break;
                uVar46 = uVar46 - 1;
              }
              if (2000 < uVar33) break;
              if (uVar18 == 0xff) goto LAB_4200d420;
              uVar37 = uVar35 + 0x80 & 0xff;
              uVar44 = 0x800000;
              uVar35 = 0;
              while( true ) {
                uVar27 = uVar35 * 0x112b9 + (int)((ulonglong)uVar44 * 0x112b9 >> 0x20);
                uVar44 = (uint)(CONCAT44(uVar27,uVar44 * 0x112b9) >> 0x10);
                uVar35 = uVar27 >> 0x10;
                if (uVar37 == 0 || (bool)((byte)(uVar49 >> 4) & 1)) break;
                uVar37 = uVar37 - 1;
              }
              uVar35 = uVar18;
            }
            if ((-1 < (int)(2000 - uVar27)) && ((2000 - uVar27) * 2 < uVar33 - uVar27)) {
              uVar18 = uVar35;
            }
LAB_4200d420:
            bVar40 = pbVar22[0xf];
            uVar27 = (uint)bVar40;
            uVar35 = uVar27 & 0x10;
            if ((bVar40 & 0x10) == 0) {
LAB_4200d435:
              uVar27 = uVar27 & 0x20;
              frame.local_120 = uVar24;
              if (((bVar40 & 0x20) != 0) && (uVar27 = 0x20, 5 < (int)(uVar24 - uVar35))) {
                frame.uStack_11c = uVar35;
                goto LAB_4200d451;
              }
            }
            else {
              uVar35 = (uint)pbVar22[0x12];
              if ((uVar35 == 0) || (uVar24 <= uVar35)) {
                uVar35 = uVar12;
                goto LAB_4200d435;
              }
              frame.local_120 = uVar24 - uVar35 & 0xff;
              uVar35 = frame.local_120;
              if (bVar5) goto LAB_4200d435;
              uVar27 = uVar27 & 0x20;
              if ((bVar40 & 0x20) == 0) {
                uVar35 = 0;
                goto LAB_4200d519;
              }
              if (frame.local_120 < 6) {
                uVar35 = 0;
                uVar27 = 0x20;
                goto LAB_4200d519;
              }
              frame.uStack_11c = 0;
LAB_4200d451:
              uVar27 = bVar40 >> 3 & 1;
              uVar44 = frame.uStack_11c;
              uVar35 = frame.local_120;
              while (uVar44 < uVar35) {
                uVar37 = uVar44 + uVar35 >> 1;
                iVar29 = 0;
                if (uVar37 < uVar24) {
                  iVar29 = *(int *)(pbVar22 + 8) +
                           (uint)pbVar22[0x13] * ((int)(uVar44 + uVar35) >> 1);
                }
                if (*(byte *)(iVar29 + uVar27) < uVar18) {
                  uVar44 = uVar37 + 1 & 0xff;
                }
                else {
                  uVar35 = uVar37;
                }
              }
              uVar35 = uVar44;
              do {
                if (frame.uStack_11c == uVar35) {
LAB_4200d506:
                  uVar44 = uVar44 + 1 & 0xff;
                }
                else {
                  uVar37 = uVar35 - 1 & 0xff;
                  if (frame.local_120 != uVar44) {
                    iVar29 = 0;
                    if (uVar37 < uVar24) {
                      iVar29 = *(int *)(pbVar22 + 8) + (uint)pbVar22[0x13] * (uVar35 - 1 & 0xff);
                    }
                    iVar21 = 0;
                    if (uVar44 < uVar24) {
                      iVar21 = *(int *)(pbVar22 + 8) + pbVar22[0x13] * uVar44;
                    }
                    if ((int)(*(byte *)(iVar21 + uVar27) - uVar18) <
                        (int)(uVar18 - *(byte *)(iVar29 + uVar27))) goto LAB_4200d506;
                  }
                  uVar35 = uVar37;
                }
              } while ((int)(uVar44 - uVar35) < 5);
              uVar27 = 0x20;
              frame.local_120 = uVar44;
            }
            if (uVar35 < frame.local_120) {
LAB_4200d519:
              puVar16 = frame.auStack_a6 + 1;
              puVar19 = frame.auStack_a6;
              uVar44 = (frame.local_120 - 1) - uVar35 & 0xff;
              uVar37 = 0;
              do {
                while( true ) {
                  iVar29 = 0;
                  if ((uVar35 & 0xff) < uVar24) {
                    iVar29 = *(int *)(pbVar22 + 8) + pbVar22[0x13] * uVar35;
                  }
                  bVar41 = *(byte *)(iVar29 + (bVar40 >> 3 & 1) + (uVar27 >> 5));
                  uVar46 = (uint)bVar41;
                  uVar18 = uVar37;
                  if ((char)bVar41 < '\0') break;
LAB_4200d5b0:
                  uVar17 = (ushort)uVar46;
                  frame.local_120 = uVar37 + 1 & 0xff;
                  uVar33 = uVar37 - 1 & 0xff;
                  if (uVar37 == 0) goto LAB_4200d83d;
                  puVar30 = puVar19;
                  while (uVar46 < *puVar30) {
                    puVar30[1] = *puVar30;
                    uVar18 = uVar18 - 1;
                    puVar30 = puVar30 + -1;
                    if (uVar33 == 0 || (bool)((byte)(uVar49 >> 4) & 1)) {
                      uVar18 = 0;
                      goto LAB_4200d57d;
                    }
                    uVar33 = uVar33 - 1;
                  }
LAB_4200d57d:
                  frame.auStack_a6[uVar18 + 1] = uVar17;
                  if ((uVar37 == uVar44) || (uVar37 = uVar37 + 1, uVar37 == 0x40))
                  goto LAB_4200d5e6;
                  puVar19 = puVar19 + 1;
                  uVar35 = uVar35 + 1;
                }
                uVar28 = 0x800000;
                uVar33 = 0;
                if (uVar46 == 0x80) goto LAB_4200d5b0;
                uVar34 = (-(uVar46 - 0x80) ^ 0xffffffff) & 0xff;
                while( true ) {
                  uVar46 = uVar33 * 0x112b9 + (int)((ulonglong)uVar28 * 0x112b9 >> 0x20);
                  uVar28 = (uint)(CONCAT44(uVar46,uVar28 * 0x112b9) >> 0x10);
                  uVar33 = uVar46 >> 0x10;
                  if (uVar34 == 0 || (bool)((byte)(uVar49 >> 4) & 1)) break;
                  uVar34 = uVar34 - 1;
                }
                if (uVar46 < 0x10000) {
                  uVar46 = uVar46 & 0xffff;
                  goto LAB_4200d5b0;
                }
                frame.local_120 = uVar37 + 1 & 0xff;
                uVar17 = 0xffff;
                if (uVar37 != 0) goto LAB_4200d57d;
LAB_4200d83d:
                frame.auStack_a6[1] = uVar17;
                if (uVar44 == 0) goto LAB_4200d5e6;
                puVar19 = puVar19 + 1;
                uVar35 = uVar35 + 1;
                uVar37 = 1;
              } while( true );
            }
            goto LAB_4200d86c;
          }
          *(undefined1 *)(iVar29 + 5) = 0xff;
          goto LAB_4200d82f;
        }
        *frame.puStack_114 = 0xff;
        iVar14 = 0;
        goto LAB_4200d339;
      }
    }
    fw_heap_caps_free(puVar15);
    fw_heap_caps_free(frame.iStack_118);
  }
LAB_4200d21a:
  uVar11 = (undefined2)uVar31;
  fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
  DAT_3fcd1b80 = 0;
  if (DAT_3fcd1b84 != 0) {
    DAT_3fcd1b80 = uVar11;
  }
  _DAT_3fcd1ba8 = CONCAT22(DAT_3fcd1ba8_2,uVar11);
  if (DAT_3fcd1b78 == (undefined1 *)0x0) {
    uVar11 = 0;
  }
  DAT_3fcd1ba4 = pbVar8;
  _DAT_3fcd1bb4 = CONCAT31(DAT_3fcd1bb4_1,cVar4);
  uVar25 = 0;
  DAT_3fcd1b6e = uVar11;
  DAT_3fcd1bac = pcVar32 + 7;
  DAT_3fcd1bb0 = uVar26;
  if (cVar2 != -1) {
    uVar25 = fw_sub_403804c8__gh_args0();
  }
  uVar26 = 0;
  DAT_3fcd1b98 = uVar25;
  if (cVar3 != -1) {
    uVar26 = fw_sub_403804c8__gh_args0();
  }
  DAT_3fcd1b9c = uVar26;
  fw_vPortExitCritical(&DAT_3fcb84dc);
LAB_4200ceb5:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
LAB_4200cc4b:
  uVar31 = uVar31 + 1 & 0xff;
  if (uVar24 <= uVar31) goto LAB_4200cc55;
  goto LAB_4200cc30;
LAB_4200d5e6:
  uVar24 = frame.local_120 * 2 - 2 >> 1;
  iVar29 = 0;
  puVar19 = puVar16;
  while( true ) {
    uVar17 = *puVar19;
    puVar19 = puVar19 + 1;
    iVar29 = iVar29 + (uint)uVar17;
    if (uVar24 == 0 || (bool)((byte)(uVar49 >> 4) & 1)) break;
    uVar24 = uVar24 - 1;
  }
  if (frame.local_120 != 1) {
    uVar6 = 0;
    uVar27 = 0;
    iVar21 = 0;
    iVar23 = 0;
    uVar24 = frame.local_120 - 1;
    uVar35 = 1;
    frame.uStack_11c = uVar12;
    do {
      uVar27 = uVar27 + *puVar16;
      if (((uVar35 & 0xff) != 1) && (1 < (int)uVar24)) {
        if (*puVar16 + 4 < (uint)puVar16[1]) {
          uVar44 = iVar29 - uVar27;
          iVar39 = uVar35 * uVar24;
          iVar45 = (int)((ulonglong)((longlong)iVar39 * 10) >> 0x20);
          iVar38 = ((iVar23 * uVar44 + (int)((ulonglong)uVar44 * (ulonglong)uVar35 >> 0x20)) -
                   (iVar21 * uVar27 + (int)((ulonglong)uVar27 * (ulonglong)uVar24 >> 0x20))) -
                   (uint)(uVar44 * uVar35 < uVar27 * uVar24);
          uVar44 = uVar44 * uVar35 - uVar27 * uVar24;
          if ((iVar45 <= iVar38) && ((iVar45 != iVar38 || ((uint)(iVar39 * 10) <= uVar44)))) {
            uVar49 = uVar49 & 0xffffcfff;
            uVar50 = __udivdi3(uVar44 * uVar44,
                               iVar38 * uVar44 * 2 +
                               (int)((ulonglong)uVar44 * (ulonglong)uVar44 >> 0x20),iVar39,
                               iVar23 * uVar24 + iVar21 * uVar35 +
                               (int)((ulonglong)uVar35 * (ulonglong)uVar24 >> 0x20));
            if (uVar6 < uVar50) {
              frame.uStack_11c = uVar35 & 0xff;
              uVar6 = uVar50;
            }
          }
        }
      }
      uVar44 = uVar35 + 1;
      puVar16 = puVar16 + 1;
      iVar23 = (uint)(uVar44 < uVar35) + iVar23;
      iVar21 = (uint)(uVar24 - 1 < uVar24) + iVar21 + -1;
      uVar24 = uVar24 - 1;
      uVar35 = uVar44;
    } while ((uVar44 & 0xff) < frame.local_120);
    if (frame.uStack_11c != 0) {
      uVar27 = (uint)frame.auStack_a6[frame.uStack_11c + 1];
      uVar44 = frame.auStack_a6[frame.uStack_11c] + uVar27 >> 1;
      uVar37 = 0x80;
      uVar24 = uVar44 & 0xff;
      uVar35 = 0x80;
      if (0x7f < uVar44) {
        while( true ) {
          uVar24 = uVar35 + 1 & 0xff;
          uVar33 = uVar24 + 0x7f & 0xff;
          uVar46 = 0x800000;
          uVar18 = 0;
          while( true ) {
            uVar28 = uVar18 * 0x112b9 + (int)((ulonglong)uVar46 * 0x112b9 >> 0x20);
            uVar46 = (uint)(CONCAT44(uVar28,uVar46 * 0x112b9) >> 0x10);
            uVar18 = uVar28 >> 0x10;
            if (uVar33 == 0 || (bool)((byte)(uVar49 >> 4) & 1)) break;
            uVar33 = uVar33 - 1;
          }
          if (uVar44 < uVar28) {
            if ((-1 < (int)(uVar44 - uVar37)) && ((uVar44 - uVar37) * 2 < uVar28 - uVar37)) {
              uVar24 = uVar35;
            }
            if (uVar27 < 0x80) goto LAB_4200d864;
            goto LAB_4200d793;
          }
          if (uVar24 == 0xff) break;
          uVar46 = uVar35 + 0x80 & 0xff;
          uVar18 = 0x800000;
          uVar35 = 0;
          while( true ) {
            uVar37 = uVar35 * 0x112b9 + (int)((ulonglong)uVar18 * 0x112b9 >> 0x20);
            uVar18 = (uint)(CONCAT44(uVar37,uVar18 * 0x112b9) >> 0x10);
            uVar35 = uVar37 >> 0x10;
            if (uVar46 == 0 || (bool)((byte)(uVar49 >> 4) & 1)) break;
            uVar46 = uVar46 - 1;
          }
          uVar35 = uVar24;
        }
      }
      uVar35 = uVar27 & 0xff;
      if (0x7f < uVar27) {
LAB_4200d793:
        uVar37 = 0x80;
        uVar44 = 0x80;
        while( true ) {
          uVar35 = uVar44 + 1 & 0xff;
          uVar33 = uVar35 + 0x7f & 0xff;
          uVar46 = 0x800000;
          uVar18 = 0;
          while( true ) {
            uVar28 = uVar18 * 0x112b9 + (int)((ulonglong)uVar46 * 0x112b9 >> 0x20);
            uVar46 = (uint)(CONCAT44(uVar28,uVar46 * 0x112b9) >> 0x10);
            uVar18 = uVar28 >> 0x10;
            if (uVar33 == 0 || (bool)((byte)(uVar49 >> 4) & 1)) break;
            uVar33 = uVar33 - 1;
          }
          if (uVar27 < uVar28) break;
          if (uVar35 == 0xff) goto LAB_4200d808;
          uVar46 = uVar44 + 0x80 & 0xff;
          uVar18 = 0x800000;
          uVar44 = 0;
          while( true ) {
            uVar37 = uVar44 * 0x112b9 + (int)((ulonglong)uVar18 * 0x112b9 >> 0x20);
            uVar18 = (uint)(CONCAT44(uVar37,uVar18 * 0x112b9) >> 0x10);
            uVar44 = uVar37 >> 0x10;
            if (uVar46 == 0 || (bool)((byte)(uVar49 >> 4) & 1)) break;
            uVar46 = uVar46 - 1;
          }
          uVar44 = uVar35;
        }
        if ((-1 < (int)(uVar27 - uVar37)) && ((uVar27 - uVar37) * 2 < uVar28 - uVar37)) {
          uVar35 = uVar44;
        }
      }
LAB_4200d808:
      uVar27 = uVar35;
      if (uVar35 <= uVar24) {
LAB_4200d864:
        uVar24 = uVar27 - 1 & 0xff;
      }
      cVar47 = (uVar24 < 0xfd) * (char)uVar24 + (uVar24 >= 0xfd) * -3;
      goto LAB_4200d811;
    }
  }
LAB_4200d86c:
  cVar47 = -1;
LAB_4200d811:
  *(char *)(iVar14 + 1) = cVar47;
  iVar29 = iVar14;
  if (bVar5) goto LAB_4200d82f;
  goto LAB_4200d81b;
LAB_4200d82f:
  iVar14 = 1;
LAB_4200d339:
  pbVar22 = pbVar22 + 0x14;
  frame.uStack_100 = iVar14 + frame.uStack_100 & 0xffff;
  frame.puStack_114 = frame.puStack_114 + 1;
  if (puVar15 + uVar31 == frame.puStack_114) goto LAB_4200d88b;
  goto LAB_4200d354;
LAB_4200d88b:
  DAT_3fcd1b70 = iVar36;
  DAT_3fcd1b74 = frame.iStack_118;
  DAT_3fcd1b78 = puVar15;
  goto LAB_4200d21a;
}

/* Native entry 0x4200dc98. 0 conflicting call view(s).
 * SHA-256 d3aa34840c0c1d1b31d2bb170c605e0d8c442f011f40d2309016d6efba6a853d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dc98 FUN_4200dc98 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4200dc98(undefined4 param_1, undefined2 param_2, undefined1 param_3)
{
  fw_sub_4200c9f4(param_1,param_2,param_3,0);
  return;
}

/* Native entry 0x4200dcb0. 0 conflicting call view(s).
 * SHA-256 dc3c94bf73f47080c886fdba4e0079b40425f7a273a237ab541ac0df3fd3f085 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dcb0 FUN_4200dcb0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4200dcb0(undefined4 param_1, undefined2 param_2, undefined1 param_3)
{
  fw_sub_4200c9f4(param_1,param_2,param_3,param_1);
  return;
}

/* Native entry 0x4200dcc8. 0 conflicting call view(s).
 * SHA-256 0f16fb3e50043db094480b9386de1c53dc1abe3d71c9835b5e2788f8b24a7500 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dcc8 FUN_4200dcc8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4200dcc8(byte param_1)
{
  uint uVar1;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb84dc,0xffffffff);
  uVar1 = (uint)param_1;
  DAT_3fcd1bca = param_1 ^ 1;
  memw();
  if (uVar1 == 0) {
    memw();
    DAT_3fcd1bc9 = param_1;
    DAT_3fcd1bd8 = param_1;
    DAT_3fcd1c10 = uVar1;
    DAT_3fcd1c40 = uVar1;
    DAT_3fcd1c44 = uVar1;
    GH_SLICE1(DAT_3fcd1c48,1) = param_1;
    GH_SLICE1(DAT_3fcd1c4e,1) = param_1;
    DAT_3fcd1c50 = param_1;
    fw_vPortExitCritical(&DAT_3fcb84dc);
    memw();
    if (DAT_3fcd1bc8 != '\0') {
      do {
        FUN_40000600(1);
        memw();
      } while (DAT_3fcd1bc8 != '\0');
      return;
    }
  }
  else {
    fw_vPortExitCritical(&DAT_3fcb84dc);
  }
  return;
}

/* Native entry 0x4200dde4. 0 conflicting call view(s).
 * SHA-256 c3649a8659718e83ba704f7ca1206ca4c9c24191fe0b1585b34de6f889bd5401 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dde4 FUN_4200dde4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4200dde4(undefined4 param_1, int param_2)
{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;

  uVar8 = 0;
  iVar1 = fw_get_403a1f94();
  uVar8 = uVar8 & 0xffffcfff;
  fw_dwc2_get_user_params(param_1,param_2);
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0x100;
  uVar4 = 1;
  *(undefined2 *)(param_2 + 4) = *(undefined2 *)(iVar1 + 0x1c);
  uVar5 = (uint)*(byte *)(iVar1 + 0x25);
  puVar2 = (undefined2 *)(param_2 + 8);
  uVar3 = -uVar5;
  iVar7 = 3;
  while( true ) {
    uVar3 = uVar3 & 0xff;
    uVar6 = 0x10;
    if ((uVar5 < uVar4) && (uVar6 = 0, uVar3 < *(byte *)(iVar1 + 0x24))) {
      uVar6 = *(undefined2 *)(uVar3 * 2 + iVar1 + 0x1e);
    }
    *puVar2 = uVar6;
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 + 1 & 0xff;
    puVar2 = puVar2 + 1;
    if (iVar7 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
    iVar7 = iVar7 + -1;
  }
  fw_sub_4202fcb4(0,uVar5,iVar1 + 0x22,*(undefined1 *)(iVar1 + 0x24));
  return;
}

/* Native entry 0x4200df08. 0 conflicting call view(s).
 * SHA-256 a4e0aa046c9b1965e87469101dd22f92b56f00b5b1874d44d5d33f5d731bba56 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200df08 FUN_4200df08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4200df08(int param_1)
{
  int iVar1;
  int iVar2;

  iVar1 = DAT_3fcd35e4;
  if ((param_1 == 0) || (DAT_3fcd35e4 != param_1)) {
    fw_usb_osal_thread_delete(param_1);
  }
  else {
    iVar2 = fw_xTaskGetCoreID(0);
    fw_vTaskDelete(iVar1);
    DAT_3fcd35e4 = 0;
    DAT_3fcb8540 = iVar2 == 0;
  }
  return;
}

/* Native entry 0x4200df5c. 0 conflicting call view(s).
 * SHA-256 2c8782661d5b2b2ba2b2ec2b3abbb30f1649feac9376ea9c991a6b3f8a5a543a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200df5c FUN_4200df5c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4200df5c(void)
{
  if (DAT_3fcd3aa0 != 0) {
    fw_xQueueGenericSend(DAT_3fcd3aa0,0,0,0);
  }
  return;
}

/* Native entry 0x4200df74. 0 conflicting call view(s).
 * SHA-256 f8ed99af3186ced5a41f8f83142d4f5a2eddd61dcbced00399f39d44cb3c7ebd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200df74 FUN_4200df74 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4200df74(uint param_1)
{
  undefined2 *puVar1;

  if (param_1 != 0xffffffff) {
    puVar1 = (undefined2 *)(&DAT_3fcd3af8 + (param_1 & 0xffff) * 2);
    if ((int)param_1 < (int)(uint)DAT_3fcd3af8) {
      while (param_1 = param_1 + 1, (int)param_1 < (int)(uint)DAT_3fcd3af8) {
        puVar1[1] = puVar1[2];
        puVar1[9] = puVar1[10];
        puVar1 = puVar1 + 1;
      }
      DAT_3fcd3af8 = DAT_3fcd3af8 - 1;
    }
  }
  return;
}

/* Native entry 0x4200dfa8. 0 conflicting call view(s).
 * SHA-256 9169e1fd052503194afd335113d9157957c75acaa5a88e46f2e66e0a612ac303 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dfa8 FUN_4200dfa8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_4200dfa8(uint param_1, uint param_2)
{
  int iVar1;
  undefined1 *puVar2;

  puVar2 = &DAT_3fcd3af8;
  iVar1 = 0;
  while( true ) {
    if ((int)(uint)DAT_3fcd3af8 <= iVar1) {
      return -1;
    }
    if ((*(ushort *)(puVar2 + 2) == param_1) && (*(ushort *)(puVar2 + 0x12) == param_2)) break;
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 2;
  }
  return iVar1;
}

/* Native entry 0x4200dfd0. 0 conflicting call view(s).
 * SHA-256 6b24a0510869b6ecb17d7b6c0e0d951db0f4831ca544bb920da69b8a917edef0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200dfd0 FUN_4200dfd0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4200dfd0(undefined4 param_1, undefined4 param_2)
{
  int iVar1;

  iVar1 = fw_sub_4200dfa8(param_1,param_2);
  if (iVar1 == -1) {
    if (DAT_3fcd3af8 != 8) goto LAB_4200dfe9;
    iVar1 = 0;
  }
  fw_sub_4200df74(iVar1);
LAB_4200dfe9:
  (&DAT_3fcd3afa)[DAT_3fcd3af8] = (short)param_1;
  (&DAT_3fcd3b0a)[DAT_3fcd3af8] = (short)param_2;
  DAT_3fcd3af8 = DAT_3fcd3af8 + 1;
  return;
}

/* Native entry 0x4200e008. 4 conflicting call view(s).
 * SHA-256 e6a732767a34ac853c2706c79c0b859d8282b565213c8bacf7dba3bb3529f18e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e008 FUN_4200e008 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_store_drop_device(char param_1, uint param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x68. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_64[4];
      undefined4 local_64;
      int local_60;
      uint uStack_5c;
      undefined1 auStack_58[16];
      char cStack_48;
      byte abStack_47[8];
      char cStack_3f;
      byte pad_1_auStack_34[10];
      undefined1 auStack_34[16];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar13 = 0;
  iVar2 = fw_nvs_open("mbase",1,&frame.local_64);
  bVar7 = 0;
  if (iVar2 != 0) goto LAB_4200e1f9;
  uVar13 = uVar13 & 0xffffcfff;
  frame.local_60 = iVar2;
  iVar2 = fw_nvs_entry_find(&DAT_3c052152,"mbase",0xff,&frame.local_60);
  bVar1 = false;
  uVar9 = 0;
  uVar3 = 0;
  uVar6 = 0;
  while (iVar2 == 0) {
    uVar13 = uVar13 & 0xffffcfff;
    iVar2 = fw_nvs_entry_info(frame.local_60,frame.auStack_58);
    puVar11 = frame.auStack_58;
    if ((iVar2 == 0) && (frame.cStack_48 != '\0')) {
      uVar8 = 0;
      iVar2 = 7;
      while( true ) {
        uVar12 = (uint)(byte)puVar11[0x11];
        uVar10 = uVar12 - 0x30;
        if (9 < (uVar10 & 0xff)) {
          if (5 < (uVar12 - 0x61 & 0xff)) goto LAB_4200e173;
          uVar10 = uVar12 - 0x57;
        }
        uVar8 = uVar8 << 4 | uVar10;
        puVar11 = puVar11 + 1;
        if (iVar2 == 0 || (bool)((byte)(uVar13 >> 4) & 1)) break;
        iVar2 = iVar2 + -1;
      }
      if (frame.cStack_3f == '\0') {
        uVar13 = uVar13 & 0xffffcfff;
        iVar2 = fw_leaf_420283a4_is_code__gh_args0();
        if (iVar2 != 0) {
          uVar12 = uVar8 & 0xffff;
          uVar10 = uVar8 >> 0x10;
          if (((!(param_3 == uVar12 && param_1 == '\x01')) || (param_2 != uVar10)) &&
             ((DAT_3fcd3b1e == '\0' || ((DAT_3fcd3b1c != uVar10 || (DAT_3fcd3b1a != uVar12)))))) {
            uVar13 = uVar13 & 0xffffcfff;
            iVar2 = fw_sub_4200dfa8(uVar10,uVar8 & 0xffff);
            if (iVar2 == -1) {
              uVar13 = uVar13 & 0xffffcfff;
              fw_snprintf(frame.auStack_34,0x10,"%c%04x%04x",0x75,uVar10,uVar8 & 0xffff);
              frame.uStack_5c = 0;
              uVar13 = uVar13 & 0xffffcfff;
              fw_nvs_get_u32(frame.local_64,frame.auStack_34,&frame.uStack_5c);
              if ((!bVar1) || (frame.uStack_5c < uVar9)) {
                bVar1 = true;
                uVar6 = uVar10;
                uVar3 = uVar12;
                uVar9 = frame.uStack_5c;
              }
            }
          }
        }
      }
    }
LAB_4200e173:
    uVar13 = uVar13 & 0xffffcfff;
    iVar2 = fw_nvs_entry_next(&frame.local_60);
  }
  fw_nvs_release_iterator__gh_args0();
  if (bVar1) {
    if (((DAT_3fcd3b24 != '\0') && (DAT_3fcd3b22 == uVar6)) && (DAT_3fcd3b20 == uVar3)) {
      DAT_3fcd3b24 = '\0';
    }
    bVar7 = 1;
    for (iVar2 = 0; iVar2 != 6; iVar2 = iVar2 + 1) {
      fw_snprintf(frame.auStack_34,0x10,"%c%04x%04x","bmpoku"[iVar2],uVar6,uVar3);
      iVar4 = fw_nvs_erase_key(frame.local_64,frame.auStack_34);
      bVar7 = bVar7 & (iVar4 == 0 || iVar4 == 0x1102);
    }
    iVar2 = fw_nvs_commit(frame.local_64);
    bVar7 = bVar7 & iVar2 == 0;
    if (bVar7 == 0) {
      uVar5 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(2,"bstore","W (%lu) %s: full: could not drop %04x:%04x\n",uVar5,"bstore",uVar6,
                   uVar3);
      goto LAB_4200e22b;
    }
    uVar5 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(2,"bstore","W (%lu) %s: full: dropped what was learned of %04x:%04x\n",uVar5,
                 "bstore",uVar6,uVar3);
  }
  else {
LAB_4200e22b:
    bVar7 = 0;
  }
  fw_nvs_close(frame.local_64);
LAB_4200e1f9:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return bVar7;
}

/* Native entry 0x4200e234. 1 conflicting call view(s).
 * SHA-256 c55079da77595389363eb54b9344fd934ed5b1ad2a728add62655b03db066f87 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e234 FUN_4200e234 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_sub_4200e234(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4,
    undefined2 *param_5, uint param_6)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_3c[4];
      undefined4 uStack_3c;
      uint local_38;
      undefined1 auStack_34[16];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  int iVar2;

  bVar1 = DAT_3fcd3b2c;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((((DAT_3fcd3b2c != 0) && (param_4 != 0)) && (param_5 != (undefined2 *)0x0 && param_4 != 0)) &&
     (iVar2 = fw_nvs_open("mbase",0,&frame.uStack_3c), iVar2 == 0)) {
    fw_snprintf(frame.auStack_34,0x10,"%c%04x%04x",param_1,param_2,param_3);
    frame.local_38 = param_6 & 0xffff;
    iVar2 = fw_nvs_get_blob__gh_args3(frame.uStack_3c,frame.auStack_34,param_4);
    fw_nvs_close(frame.uStack_3c);
    if (iVar2 == 0) {
      *param_5 = (short)frame.local_38;
      goto LAB_4200e25a;
    }
  }
  bVar1 = 0;
LAB_4200e25a:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return bVar1;
}

/* Native entry 0x4200e2d0. 1 conflicting call view(s).
 * SHA-256 1468283dea50dce58c4bf6d37e5f8cd4cf7d468b6122bc6768373b4eb256bce7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e2d0 FUN_4200e2d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_store_open_device_record(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, void *param_4,
    size_t param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_7c[4];
      undefined4 local_7c;
      size_t sStack_78;
      undefined1 auStack_74[16];
      undefined1 auStack_64[64];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  bVar1 = DAT_3fcd3b2c;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if ((DAT_3fcd3b2c != 0) && ((param_5 - 1 & 0xffff) < 0x40 && param_4 != (void *)0x0)) {
    iVar2 = fw_nvs_open("mbase",1,&frame.local_7c);
    if (iVar2 == 0) {
      fw_snprintf(frame.auStack_74,0x10,"%c%04x%04x",param_1,param_2,param_3);
      frame.sStack_78 = 0x40;
      iVar2 = fw_nvs_get_blob(frame.local_7c,frame.auStack_74,frame.auStack_64,&frame.sStack_78);
      if (((iVar2 != 0) || (frame.sStack_78 != param_5)) ||
         (iVar2 = memcmp(frame.auStack_64,param_4,frame.sStack_78), iVar2 != 0)) {
        fw_rewrite_lock();
        iVar2 = 9;
        do {
          iVar4 = fw_nvs_set_blob(frame.local_7c,frame.auStack_74,param_4,param_5);
          if (iVar4 != 0x1105) {
            fw_sub_4200df5c();
            if ((iVar4 != 0) || (iVar4 = fw_nvs_commit(frame.local_7c), iVar4 != 0)) goto LAB_4200e3b6;
            iVar2 = fw_leaf_420283a4_is_code(param_1);
            if (iVar2 != 0) {
              fw_rewrite_lock();
              fw_sub_4200dfd0(param_2,param_3);
              fw_sub_4200df5c();
            }
            goto LAB_4200e386;
          }
          iVar2 = iVar2 + -1;
        } while ((iVar2 != 0) && (iVar5 = fw_store_drop_device(1,param_2,param_3), iVar5 != 0));
        fw_sub_4200df5c();
LAB_4200e3b6:
        uVar3 = fw_esp_log_timestamp();
        fw_esp_log__gh_args8(2,"bstore","W (%lu) %s: persist FAILED for %04x:%04x: %d (not durable)\n",uVar3
                     ,"bstore",param_2,param_3,iVar4);
        bVar1 = 0;
      }
LAB_4200e386:
      fw_nvs_close(frame.local_7c);
      goto LAB_4200e333;
    }
    uVar3 = fw_esp_log_timestamp();
    fw_esp_log(2,"bstore","W (%lu) %s: nvs_open w failed %d\n",uVar3,"bstore",iVar2);
  }
  bVar1 = 0;
LAB_4200e333:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return bVar1;
}

/* Native entry 0x4200e420. 2 conflicting call view(s).
 * SHA-256 1200af6cfacf81dc34bf53534cc914cb0c1a485dda4bca935a2ade2547a156d8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e420 FUN_4200e420 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_store_initialize_nvs(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x58. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_54[4];
      undefined4 local_54;
      int local_50;
      uint local_4c;
      undefined1 auStack_48[16];
      char cStack_38;
      byte abStack_37[8];
      char cStack_2f;
      byte pad_1_local_24[10];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar8 = 0;
  DAT_3fcd3aa0 = fw_xQueueCreateMutexStatic(1,&DAT_3fcd3aa4);
  uVar8 = uVar8 & 0xffffcfff;
  iVar1 = fw_nvs_flash_init();
  if ((iVar1 == 0x110d) || (iVar1 == 0x1110 || iVar1 == 0x110d)) {
    uVar8 = uVar8 & 0xffffcfff;
    uVar2 = fw_nvs_flash_erase();
    uVar8 = uVar8 & 0xffffcfff;
    uVar3 = fw_esp_log_timestamp();
    uVar8 = uVar8 & 0xffffcfff;
    fw_esp_log__gh_args7(2,"bstore","W (%lu) %s: nvs wiped (init=%d erase=%d)\n",uVar3,"bstore",iVar1,uVar2)
    ;
    uVar8 = uVar8 & 0xffffcfff;
    iVar1 = fw_nvs_flash_init();
  }
  DAT_3fcd3b2c = iVar1 == 0;
  if (iVar1 != 0) {
    uVar8 = uVar8 & 0xffffcfff;
    uVar2 = fw_esp_log_timestamp();
    uVar8 = uVar8 & 0xffffcfff;
    fw_esp_log(2,"bstore","W (%lu) %s: nvs init %d -> persistence disabled\n",uVar2,"bstore",iVar1
                );
    if (DAT_3fcd3b2c == '\0') goto LAB_4200e4f5;
  }
  uVar8 = uVar8 & 0xffffcfff;
  iVar1 = fw_nvs_open("mbase",0,&frame.local_54);
  if (iVar1 == 0) {
    uVar8 = uVar8 & 0xffffcfff;
    frame.local_50 = iVar1;
    uVar4 = fw_nvs_entry_find(&DAT_3c052152,"mbase",4,&frame.local_50);
    while (uVar4 == 0) {
      uVar8 = uVar8 & 0xffffcfff;
      frame.local_4c = uVar4;
      iVar1 = fw_nvs_entry_info(frame.local_50,frame.auStack_48);
      puVar6 = frame.auStack_48;
      if ((iVar1 == 0) && (frame.cStack_38 != '\0')) {
        uVar4 = 0;
        iVar1 = 7;
        while( true ) {
          uVar7 = (uint)(byte)puVar6[0x11];
          uVar5 = uVar7 - 0x30;
          if (9 < (uVar5 & 0xff)) {
            if (5 < (uVar7 - 0x61 & 0xff)) goto LAB_4200e58a;
            uVar5 = uVar7 - 0x57;
          }
          uVar4 = uVar4 << 4 | uVar5;
          puVar6 = puVar6 + 1;
          if (iVar1 == 0 || (bool)((byte)(uVar8 >> 4) & 1)) break;
          iVar1 = iVar1 + -1;
        }
        if ((frame.cStack_2f == '\0') && (frame.cStack_38 == 'u')) {
          uVar8 = uVar8 & 0xffffcfff;
          iVar1 = fw_nvs_get_u32(frame.local_54,&frame.cStack_38,&frame.local_4c);
          if ((iVar1 == 0) && (DAT_3fcd3b28 < frame.local_4c)) {
            DAT_3fcd3b28 = frame.local_4c;
            DAT_3fcd3b22 = (undefined2)(uVar4 >> 0x10);
            DAT_3fcd3b20 = (undefined2)uVar4;
            DAT_3fcd3b24 = 1;
          }
        }
      }
LAB_4200e58a:
      uVar8 = uVar8 & 0xffffcfff;
      uVar4 = fw_nvs_entry_next(&frame.local_50);
    }
    fw_nvs_release_iterator__gh_args0();
    fw_nvs_close(frame.local_54);
  }
LAB_4200e4f5:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4200e59c. 0 conflicting call view(s).
 * SHA-256 f2a83e8fab3332eaf57c3791191ff11874c0f20ada241f22964401b565de42c8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e59c FUN_4200e59c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4200e59c(undefined2 param_1, undefined2 param_2)
{
  fw_rewrite_lock();
  DAT_3fcd3b1e = 1;
  DAT_3fcd3b1a = param_2;
  DAT_3fcd3b1c = param_1;
  fw_sub_4200dfd0(param_1,param_2);
  fw_sub_4200df5c();
  return;
}

/* Native entry 0x4200e5e4. 2 conflicting call view(s).
 * SHA-256 aaa9debdaa9482667f7c76f5765ec0931773a00e38900b17adf340eee007ec46 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e5e4 FUN_4200e5e4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_store_persist_stamp(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_3c[4];
      undefined4 local_3c;
      int iStack_38;
      undefined1 auStack_34[16];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if (DAT_3fcd3b2c != '\0') {
    fw_rewrite_lock();
    sVar3 = DAT_3fcd3b0a;
    sVar2 = DAT_3fcd3afa;
    if (DAT_3fcd3af8 != '\0') {
      if (((DAT_3fcd3b24 == '\0') || (DAT_3fcd3b22 != DAT_3fcd3afa)) ||
         (DAT_3fcd3b20 != DAT_3fcd3b0a)) {
        fw_sub_4200df5c();
        iVar4 = fw_nvs_open("mbase",1,&frame.local_3c);
        if (iVar4 == 0) {
          bVar1 = false;
          for (iVar4 = 0; uVar6 = frame.local_3c, iVar4 != 5; iVar4 = iVar4 + 1) {
            if (bVar1) goto LAB_4200e6a5;
            fw_snprintf(frame.auStack_34,0x10,"%c%04x%04x","bmpok"[iVar4],sVar2,sVar3);
            iVar5 = fw_nvs_find_key(frame.local_3c,frame.auStack_34,&frame.iStack_38);
            if (iVar5 == 0) {
              bVar1 = true;
            }
          }
          if (bVar1) {
LAB_4200e6a5:
            fw_snprintf(frame.auStack_34,0x10,"%c%04x%04x",0x75,sVar2,sVar3);
            frame.iStack_38 = 0;
            iVar4 = fw_nvs_get_u32(uVar6,frame.auStack_34,&frame.iStack_38);
            if (((iVar4 != 0) || (DAT_3fcd3b28 != frame.iStack_38)) || (frame.iStack_38 == 0)) {
              fw_rewrite_lock();
              iVar4 = 9;
              do {
                iVar5 = fw_nvs_set_u32(uVar6,frame.auStack_34,DAT_3fcd3b28 + 1);
                if (iVar5 != 0x1105) {
                  fw_sub_4200df5c();
                  if ((iVar5 != 0) || (iVar5 = fw_nvs_commit(uVar6), iVar5 != 0)) goto LAB_4200e6fb;
                  fw_rewrite_lock();
                  DAT_3fcd3b28 = DAT_3fcd3b28 + 1;
                  DAT_3fcd3b22 = sVar2;
                  DAT_3fcd3b20 = sVar3;
                  DAT_3fcd3b24 = '\x01';
                  fw_sub_4200df5c();
                  goto LAB_4200e71f;
                }
                iVar4 = iVar4 + -1;
              } while ((iVar4 != 0) && (iVar7 = fw_store_drop_device(1,sVar2,sVar3), iVar7 != 0));
              fw_sub_4200df5c();
LAB_4200e6fb:
              uVar6 = fw_esp_log_timestamp();
              fw_esp_log__gh_args8(2,"bstore","W (%lu) %s: stamp persist FAILED for %04x:%04x: %d\n",uVar6,
                           "bstore",sVar2,sVar3,iVar5);
            }
          }
LAB_4200e71f:
          fw_nvs_close(frame.local_3c);
        }
      }
      else {
        fw_sub_4200df5c();
      }
      fw_rewrite_lock();
      fw_sub_4200dfa8(sVar2,sVar3);
      fw_sub_4200df74__gh_args0();
    }
    fw_sub_4200df5c();
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4200e77c. 0 conflicting call view(s).
 * SHA-256 cab22d7484b25d8ebe8b937dc6979ef83b1efd677026f4e9584f33fffbc82476 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e77c FUN_4200e77c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_store_nvs_erase(void)
{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;

  bVar1 = false;
  if (DAT_3fcd3b2c != '\0') {
    fw_rewrite_lock();
    iVar2 = fw_nvs_flash_erase();
    fw_sub_4200df5c();
    uVar3 = fw_esp_log_timestamp();
    fw_esp_log(2,"bstore","W (%lu) %s: nvs erased (%d)\n",uVar3,"bstore",iVar2);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}

/* Native entry 0x4200e7b8. 0 conflicting call view(s).
 * SHA-256 fc2fe263e1494ccc4772e1bafa3573079deae29ebb1e49ac8e19390fa17e9b7c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e7b8 FUN_4200e7b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_sub_4200e7b8(int param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_cStack_29[7];
      char cStack_29;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  byte bVar2;

  bVar2 = DAT_3fcd3b2c;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((((DAT_3fcd3b2c != 0) && (param_1 != 0)) && (param_2 != 0 && param_1 != 0)) &&
     (iVar1 = fw_nvs_open("mbase",0,&frame.uStack_28), iVar1 == 0)) {
    frame.cStack_29 = '\0';
    iVar1 = fw_nvs_get_u8(frame.uStack_28,param_1,&frame.cStack_29);
    fw_nvs_close(frame.uStack_28);
    if (iVar1 == 0) {
      *(bool *)param_2 = frame.cStack_29 != '\0';
      goto LAB_4200e7d6;
    }
  }
  bVar2 = 0;
LAB_4200e7d6:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return bVar2;
}

/* Native entry 0x4200e834. 1 conflicting call view(s).
 * SHA-256 0f9972a827015ade3188e7cc7bd77ce168678897c1be5d14b42513ce3d046d82 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e834 FUN_4200e834 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_store_persist_flag(int param_1, char param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_cStack_29[7];
      char cStack_29;
      undefined4 local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_1 != 0 && DAT_3fcd3b2c == '\x01') {
    iVar2 = fw_nvs_open("mbase",1,&frame.local_28);
    if (iVar2 == 0) {
      frame.cStack_29 = -1;
      iVar2 = fw_nvs_get_u8(frame.local_28,param_1,&frame.cStack_29);
      if ((iVar2 == 0) && (frame.cStack_29 == param_2)) {
        fw_nvs_close(frame.local_28);
        uVar1 = 1;
      }
      else {
        fw_rewrite_lock();
        iVar2 = 9;
        do {
          iVar4 = fw_nvs_set_u8(frame.local_28,param_1,param_2);
          if (iVar4 != 0x1105) {
            fw_sub_4200df5c();
            if ((iVar4 != 0) || (iVar4 = fw_nvs_commit(frame.local_28), iVar4 != 0)) goto LAB_4200e8f5;
            uVar1 = 1;
            goto LAB_4200e911;
          }
          iVar2 = iVar2 + -1;
        } while ((iVar2 != 0) && (iVar5 = fw_store_drop_device(0,0,0), iVar5 != 0));
        fw_sub_4200df5c();
LAB_4200e8f5:
        uVar3 = fw_esp_log_timestamp();
        fw_esp_log__gh_args7(2,"bstore","W (%lu) %s: flag \'%s\' persist FAILED: %d\n",uVar3,"bstore",
                     param_1,iVar4);
        uVar1 = 0;
LAB_4200e911:
        fw_nvs_close(frame.local_28);
      }
      goto LAB_4200e897;
    }
    uVar3 = fw_esp_log_timestamp();
    fw_esp_log(2,"bstore","W (%lu) %s: nvs_open w failed %d\n",uVar3,"bstore",iVar2);
  }
  uVar1 = 0;
LAB_4200e897:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4200e94c. 0 conflicting call view(s).
 * SHA-256 e58b60fae7dcc76474f2307dd7f37b99aed60f28e677d32a95342b4459ad643b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e94c FUN_4200e94c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_sub_4200e94c(int param_1, undefined2 *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2a[6];
      undefined2 uStack_2a;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  byte bVar2;

  bVar2 = DAT_3fcd3b2c;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((((DAT_3fcd3b2c != 0) && (param_1 != 0)) && (param_2 != (undefined2 *)0x0 && param_1 != 0)) &&
     (iVar1 = fw_nvs_open("mbase",0,&frame.uStack_28), iVar1 == 0)) {
    frame.uStack_2a = 0;
    iVar1 = fw_nvs_get_u16(frame.uStack_28,param_1,&frame.uStack_2a);
    fw_nvs_close(frame.uStack_28);
    if (iVar1 == 0) {
      *param_2 = frame.uStack_2a;
      goto LAB_4200e969;
    }
  }
  bVar2 = 0;
LAB_4200e969:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return bVar2;
}

/* Native entry 0x4200e9c4. 1 conflicting call view(s).
 * SHA-256 ae1d7bae9b3920517d5f877822fa38eac12dbcd0f17ad18fe59b1a92af3a2214 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200e9c4 FUN_4200e9c4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_store_persist_u16(int param_1, short param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_sStack_2a[6];
      short sStack_2a;
      undefined4 local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_1 != 0 && DAT_3fcd3b2c == '\x01') {
    iVar2 = fw_nvs_open("mbase",1,&frame.local_28);
    if (iVar2 == 0) {
      frame.sStack_2a = 0;
      iVar2 = fw_nvs_get_u16(frame.local_28,param_1,&frame.sStack_2a);
      if ((iVar2 == 0) && (frame.sStack_2a == param_2)) {
        fw_nvs_close(frame.local_28);
        uVar1 = 1;
      }
      else {
        fw_rewrite_lock();
        iVar2 = 9;
        do {
          iVar4 = fw_nvs_set_u16(frame.local_28,param_1,param_2);
          if (iVar4 != 0x1105) {
            fw_sub_4200df5c();
            if ((iVar4 != 0) || (iVar4 = fw_nvs_commit(frame.local_28), iVar4 != 0)) goto LAB_4200ea84;
            uVar1 = 1;
            goto LAB_4200eaa3;
          }
          iVar2 = iVar2 + -1;
        } while ((iVar2 != 0) && (iVar5 = fw_store_drop_device(0,0,0), iVar5 != 0));
        fw_sub_4200df5c();
LAB_4200ea84:
        uVar3 = fw_esp_log_timestamp();
        fw_esp_log__gh_args7(2,"bstore","W (%lu) %s: u16 \'%s\' persist FAILED: %d\n",uVar3,"bstore",param_1
                     ,iVar4);
        uVar1 = 0;
LAB_4200eaa3:
        fw_nvs_close(frame.local_28);
      }
      goto LAB_4200ea27;
    }
    uVar3 = fw_esp_log_timestamp();
    fw_esp_log(2,"bstore","W (%lu) %s: nvs_open w failed %d\n",uVar3,"bstore",iVar2);
  }
  uVar1 = 0;
LAB_4200ea27:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4200eae0. 1 conflicting call view(s).
 * SHA-256 163fdcfe5cf33cd5d653b9b6bb7855c68012c66ce936d2e55fe8eb7ec484d521 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200eae0 FUN_4200eae0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool fw_sub_4200eae0(int param_1, int param_2, int param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      undefined4 uStack_2c;
      int local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((((DAT_3fcd3b2c == '\0') || (param_1 == 0 || param_2 == 0)) || (param_3 == 0)) ||
     (iVar2 = fw_nvs_open("mbase",0,&frame.uStack_2c), iVar2 != 0)) {
    bVar1 = false;
  }
  else {
    frame.local_28 = param_3;
    iVar2 = fw_nvs_get_str__gh_args3(frame.uStack_2c,param_1,param_2);
    fw_nvs_close(frame.uStack_2c);
    bVar1 = iVar2 == 0;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return bVar1;
}

/* Native entry 0x4200eb5c. 1 conflicting call view(s).
 * SHA-256 74ae11361f29e28791708e34b8e2b331c0673e1740a6b1f8e642a64a7c0c9b52 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200eb5c FUN_4200eb5c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_store_persist_string(int param_1, char *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x70. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_6c[4];
      undefined4 local_6c;
      undefined4 uStack_68;
      char acStack_64[64];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;

  bVar5 = DAT_3fcd3b2c;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((DAT_3fcd3b2c != 0) && (param_1 != 0 && param_2 != (char *)0x0)) {
    iVar1 = fw_nvs_open("mbase",1,&frame.local_6c);
    if (iVar1 == 0) {
      frame.uStack_68 = 0x40;
      iVar1 = fw_nvs_get_str(frame.local_6c,param_1,frame.acStack_64,&frame.uStack_68);
      if ((iVar1 != 0) || (iVar1 = strcmp(frame.acStack_64,param_2), iVar1 != 0)) {
        fw_rewrite_lock();
        iVar1 = 9;
        do {
          iVar3 = fw_nvs_set_str(frame.local_6c,param_1,param_2);
          if (iVar3 != 0x1105) {
            fw_sub_4200df5c();
            if ((iVar3 != 0) || (iVar3 = fw_nvs_commit(frame.local_6c), iVar3 != 0)) goto LAB_4200ec1f;
            goto LAB_4200ebf6;
          }
          iVar1 = iVar1 + -1;
        } while ((iVar1 != 0) && (iVar4 = fw_store_drop_device(0,0,0), iVar4 != 0));
        fw_sub_4200df5c();
LAB_4200ec1f:
        uVar2 = fw_esp_log_timestamp();
        fw_esp_log__gh_args7(2,"bstore","W (%lu) %s: str \'%s\' persist FAILED: %d\n",uVar2,"bstore",param_1
                     ,iVar3);
        bVar5 = 0;
      }
LAB_4200ebf6:
      fw_nvs_close(frame.local_6c);
      goto LAB_4200ebbb;
    }
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log(2,"bstore","W (%lu) %s: nvs_open w failed %d\n",uVar2,"bstore",iVar1);
  }
  bVar5 = 0;
LAB_4200ebbb:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return bVar5;
}

/* Native entry 0x4200ec74. 0 conflicting call view(s).
 * SHA-256 0955b40b71d798a719773d800e4b4a86196b5f9a2f1ac10ef689c876169a09b0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ec74 FUN_4200ec74 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4200ec74(
    undefined2 param_1, undefined2 param_2, undefined4 param_3, undefined4 param_4,
    undefined2 param_5)
{
  undefined4 uVar1;

  uVar1 = fw_sub_4200e234(0x62,param_1,param_2,param_3,param_4,param_5);
  return uVar1;
}

/* Native entry 0x4200ecb0. 0 conflicting call view(s).
 * SHA-256 a1f0db61ae84c708cd37bbf2dd77e7a1d47224aea23ce0b8f87a4a8381a4a120 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ecb0 FUN_4200ecb0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4200ecb0(
    undefined2 param_1, undefined2 param_2, undefined4 param_3, undefined4 param_4,
    undefined2 param_5)
{
  undefined4 uVar1;

  uVar1 = fw_sub_4200e234(0x6d,param_1,param_2,param_3,param_4,param_5);
  return uVar1;
}

/* Native entry 0x4200ecec. 1 conflicting call view(s).
 * SHA-256 234e92c48d7add70be37cfbad3a29e9ac74e9ca20017c1062e005c95d10e9c89 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ecec FUN_4200ecec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_sub_4200ecec(
    undefined2 param_1, undefined2 param_2, int param_3, undefined2 *param_4,
    uint param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_3c[4];
      undefined4 uStack_3c;
      uint local_38;
      undefined1 auStack_34[16];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  int iVar2;

  bVar1 = DAT_3fcd3b2c;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (((DAT_3fcd3b2c != 0) && (param_3 != 0)) && (param_4 != (undefined2 *)0x0 && param_3 != 0)) {
    *param_4 = 0;
    iVar2 = fw_nvs_open("mbase",0,&frame.uStack_3c);
    if (iVar2 == 0x1102) goto LAB_4200ed12;
    if (iVar2 == 0) {
      fw_snprintf(frame.auStack_34,0x10,"%c%04x%04x",0x78,param_1,param_2);
      frame.local_38 = param_5 & 0xffff;
      iVar2 = fw_nvs_get_blob__gh_args3(frame.uStack_3c,frame.auStack_34,param_3);
      fw_nvs_close(frame.uStack_3c);
      if (iVar2 == 0x1102) goto LAB_4200ed12;
      if (iVar2 == 0) {
        *param_4 = (short)frame.local_38;
        goto LAB_4200ed12;
      }
    }
  }
  bVar1 = 0;
LAB_4200ed12:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return bVar1;
}

/* Native entry 0x4200ed94. 1 conflicting call view(s).
 * SHA-256 dfa7bbfddee6bffd1ae7dfea959fb26a2aa16f82e46fd7155f3e188667c9f4a6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ed94 FUN_4200ed94 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte fw_store_persist_patches(undefined2 param_1, undefined2 param_2, void *param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_3c[4];
      undefined4 local_3c;
      uint uStack_38;
      undefined1 auStack_34[16];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  int iVar5;

  bVar4 = DAT_3fcd3b2c;
  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  param_4 = param_4 & 0xffff;
  if (((DAT_3fcd3b2c == 0) || (param_3 == (void *)0x0 && param_4 != 0)) ||
     (iVar1 = fw_nvs_open("mbase",1,&frame.local_3c), iVar1 != 0)) {
    bVar4 = 0;
    goto LAB_4200edbb;
  }
  fw_snprintf(frame.auStack_34,0x10,"%c%04x%04x",0x78,param_1,param_2);
  frame.uStack_38 = 0x4b0;
  iVar1 = fw_nvs_get_blob(frame.local_3c,frame.auStack_34,&DAT_3fcd35f0,&frame.uStack_38);
  if (((param_4 - 1 & 0xffff) < 0x4b0) && (iVar1 == 0)) {
    if ((param_4 == frame.uStack_38) && (iVar1 = memcmp(&DAT_3fcd35f0,param_3,param_4), iVar1 == 0))
    goto LAB_4200ee49;
LAB_4200ee60:
    fw_rewrite_lock();
    iVar5 = 9;
    do {
      iVar1 = fw_nvs_set_blob(frame.local_3c,frame.auStack_34,param_3,param_4);
      if (iVar1 != 0x1105) {
        fw_sub_4200df5c();
        if (iVar1 == 0) goto LAB_4200eed8;
        goto LAB_4200ee81;
      }
      iVar5 = iVar5 + -1;
    } while ((iVar5 != 0) && (iVar3 = fw_store_drop_device(1,param_1,param_2), iVar3 != 0));
    fw_sub_4200df5c();
LAB_4200ee81:
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args8(2,"bstore","W (%lu) %s: patches persist FAILED for %04x:%04x: %d\n",uVar2,"bstore",
                 param_1,param_2,iVar1);
    bVar4 = 0;
  }
  else {
    if (param_4 != 0) goto LAB_4200ee60;
    if (iVar1 != 0x1102) {
      iVar1 = fw_nvs_erase_key(frame.local_3c,frame.auStack_34);
      if ((iVar1 == 0) || (iVar1 == 0x1102)) {
LAB_4200eed8:
        iVar1 = fw_nvs_commit(frame.local_3c);
        if (iVar1 == 0) goto LAB_4200ee49;
      }
      goto LAB_4200ee81;
    }
  }
LAB_4200ee49:
  fw_nvs_close(frame.local_3c);
LAB_4200edbb:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return bVar4;
}

/* Native entry 0x4200eeec. 0 conflicting call view(s).
 * SHA-256 417c6afc148c87fd30473db93eb1effed87a5c17a9b4da2bbab458c3b6dcd760 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200eeec FUN_4200eeec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_4200eeec(undefined2 param_1, undefined2 param_2, undefined2 *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      short sStack_28;
      undefined2 uStack_26;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_3 != (undefined2 *)0x0) {
    frame.sStack_28 = 0;
    iVar1 = fw_sub_4200e234(0x70,param_1,param_2,&frame.uStack_26,&frame.sStack_28,2);
    if ((iVar1 != 0) && (frame.sStack_28 == 2)) {
      *param_3 = frame.uStack_26;
      goto LAB_4200ef08;
    }
  }
  iVar1 = 0;
LAB_4200ef08:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4200ef4c. 0 conflicting call view(s).
 * SHA-256 203f6b2cf60ac175abb608aca78d046b463806727ceffff0476d55d3e4e83463 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ef4c FUN_4200ef4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4200ef4c(undefined2 param_1, undefined2 param_2, undefined4 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_26[2];
      undefined1 uStack_26;
      undefined1 uStack_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  frame.uStack_26 = (undefined1)param_3;
  memw();
  frame.uStack_25 = (undefined1)((uint)param_3 >> 8);
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar1 = fw_store_open_device_record(0x70,param_1,param_2,&frame.uStack_26,2);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4200ef94. 0 conflicting call view(s).
 * SHA-256 0f48ee225589c2f758256b7f5436caab4abb4701d9ee9405b5d2ead4c22c0ec8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200ef94 FUN_4200ef94 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_4200ef94(undefined2 param_1, undefined2 param_2, undefined2 *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      short sStack_28;
      undefined2 uStack_26;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_3 != (undefined2 *)0x0) {
    frame.sStack_28 = 0;
    iVar1 = fw_sub_4200e234(0x6f,param_1,param_2,&frame.uStack_26,&frame.sStack_28,2);
    if ((iVar1 != 0) && (frame.sStack_28 == 2)) {
      *param_3 = frame.uStack_26;
      goto LAB_4200efb0;
    }
  }
  iVar1 = 0;
LAB_4200efb0:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4200eff4. 0 conflicting call view(s).
 * SHA-256 420cbc9bd14685950e8d794af34c513d027b2356560b90f11b10a36402e126e5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200eff4 FUN_4200eff4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4200eff4(undefined2 param_1, undefined2 param_2, undefined4 param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_26[2];
      undefined1 uStack_26;
      undefined1 uStack_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  frame.uStack_26 = (undefined1)param_3;
  memw();
  frame.uStack_25 = (undefined1)((uint)param_3 >> 8);
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar1 = fw_store_open_device_record(0x6f,param_1,param_2,&frame.uStack_26,2);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4200f03c. 0 conflicting call view(s).
 * SHA-256 72acad8ad0f45b52ddf1ee945502463b21812923ae0c19abc6a1b53a23931489 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f03c FUN_4200f03c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined2 fw_sub_4200f03c(undefined2 param_1, undefined2 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_cStack_27[1];
      char cStack_27;
      short local_26;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined2 uVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.cStack_27 = '\0';
  frame.local_26 = 0;
  iVar2 = fw_sub_4200e234(0x67,param_1,param_2,&frame.cStack_27,&frame.local_26,1);
  uVar1 = 0;
  if (((iVar2 != 0) && (frame.local_26 == 1)) && (frame.cStack_27 != '\0')) {
    uVar1 = 1;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4200f09c. 0 conflicting call view(s).
 * SHA-256 86ed07e0c28c7cdc085edf73c04a7a7c2fbdbb7af3c44da106de576645b461ba */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f09c FUN_4200f09c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4200f09c(undefined2 param_1, undefined2 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_25[3];
      undefined1 uStack_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.uStack_25 = 1;
  uVar1 = fw_store_open_device_record(0x67,param_1,param_2,&frame.uStack_25,1);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4200f0e0. 0 conflicting call view(s).
 * SHA-256 9383dcf14f2a6cc392cbcd04f99e1c1b43570896b0c4b2b8c08ced50f83c495a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f0e0 FUN_4200f0e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined2 fw_sub_4200f0e0(undefined2 param_1, undefined2 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_cStack_27[1];
      char cStack_27;
      short local_26;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined2 uVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.cStack_27 = '\0';
  frame.local_26 = 0;
  iVar2 = fw_sub_4200e234(0x65,param_1,param_2,&frame.cStack_27,&frame.local_26,1);
  uVar1 = 0;
  if (((iVar2 != 0) && (frame.local_26 == 1)) && (frame.cStack_27 == '\x02')) {
    uVar1 = 1;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4200f140. 0 conflicting call view(s).
 * SHA-256 c6cd600c692678dbeb4d9eb40818e4059b0fbfcbbb94d4f3680c524e2b849f4a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f140 FUN_4200f140 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4200f140(undefined2 param_1, undefined2 param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_25[3];
      undefined1 uStack_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.uStack_25 = 2;
  uVar1 = fw_store_open_device_record(0x65,param_1,param_2,&frame.uStack_25,1);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4200f184. 0 conflicting call view(s).
 * SHA-256 ba22dfbdf24c890138864375dcfe41d71fb67b82cfbb8ad00c565c619365859f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f184 FUN_4200f184 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_4200f184(undefined2 param_1, undefined2 param_2, undefined1 *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_27[1];
      undefined1 local_27;
      short local_26;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.local_27 = 0;
  frame.local_26 = 0;
  if (((param_3 == (undefined1 *)0x0) ||
      (iVar1 = fw_sub_4200e234(0x6b,param_1,param_2,&frame.local_27,&frame.local_26,1), iVar1 == 0)) ||
     (frame.local_26 != 1)) {
    iVar1 = 0;
  }
  else {
    *param_3 = frame.local_27;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x4200f1ec. 0 conflicting call view(s).
 * SHA-256 cd86cc18251cd845ed0437626483a4cfe181066b503a67e48946d9e2b4f900af */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f1ec FUN_4200f1ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4200f1ec(undefined2 param_1, undefined2 param_2, undefined1 param_3)
{
  undefined4 uVar1;
  undefined1 local_24 [36];

  local_24[0] = param_3;
  uVar1 = fw_store_open_device_record(0x6b,param_1,param_2,local_24,1);
  return uVar1;
}

/* Native entry 0x4200f20c. 0 conflicting call view(s).
 * SHA-256 2ad0d8bcae30971ffdc1cb1a8d8abfb9685713d9fbd3ed5e9c062d1d09401a92 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f20c FUN_4200f20c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4200f20c(int *param_1, uint param_2)
{
  size_t __n;
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_1[2];
  uVar3 = uVar2 - 1 & param_1[4];
  uVar1 = (uVar2 < param_2) * uVar2 + (uVar2 >= param_2) * param_2;
  uVar2 = uVar2 - uVar3;
  __n = (uVar1 < uVar2) * uVar1 + (uVar1 >= uVar2) * uVar2;
  memcpy((void *)param_1[1],(void *)(*param_1 + uVar3),__n);
  if (uVar2 < uVar1) {
    memcpy((void *)(param_1[1] + __n),(void *)*param_1,uVar1 - __n);
  }
  return;
}

/* Native entry 0x4200f244. 1 conflicting call view(s).
 * SHA-256 0eb4bd2b9a8a0f08377ab8cf3940ffd642da986f3cc09e0a8ab176992b1368a1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f244 FUN_4200f244 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4200f244(byte *param_1, uint param_2, undefined1 *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2c[4];
      byte local_2c;
      byte bStack_2b;
      byte bStack_2a;
      byte bStack_29;
      byte bStack_28;
      byte bStack_27;
      char cStack_26;
      byte bStack_25;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  size_t __n;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  byte *pbVar12;
  uint uVar13;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  memset(param_3,0,0x60);
  bVar1 = *param_1;
  if (bVar1 == 0) {
    uVar4 = 0;
    if (2 < param_2) {
      *param_3 = 1;
      *(undefined2 *)(param_3 + 2) = *(undefined2 *)(param_1 + 1);
      uVar4 = 3;
    }
    goto LAB_4200f285;
  }
  if ((bVar1 & 1) == 0) {
    uVar6 = 1;
  }
  else {
    uVar4 = 0;
    if (param_2 < 5) goto LAB_4200f285;
    param_3[4] = 1;
    *(undefined2 *)(param_3 + 8) = *(undefined2 *)(param_1 + 1);
    *(undefined2 *)(param_3 + 10) = *(undefined2 *)(param_1 + 3);
    uVar6 = 5;
  }
  if ((bVar1 & 2) != 0) {
    uVar4 = fw_leaf_42028408_fits_span(param_2,uVar6,2);
    if (uVar4 != 1) goto LAB_4200f285;
    pbVar12 = param_1 + uVar6;
    param_3[5] = 1;
    uVar6 = uVar6 + 2;
    *(undefined2 *)(param_3 + 0xc) = *(undefined2 *)pbVar12;
  }
  if ((bVar1 & 8) != 0) {
    uVar4 = fw_leaf_42028408_fits_span(param_2,uVar6,2);
    if (uVar4 != 1) goto LAB_4200f285;
    pbVar12 = param_1 + uVar6;
    param_3[6] = 1;
    uVar6 = uVar6 + 2;
    *(undefined2 *)(param_3 + 0xe) = *(undefined2 *)pbVar12;
  }
  if ((bVar1 & 4) == 0) {
LAB_4200f3b2:
    if ((bVar1 & 0x10) != 0) {
      uVar4 = fw_leaf_42028408_fits_span(param_2,uVar6,1);
      if (uVar4 != 1) goto LAB_4200f285;
      bVar8 = param_1[uVar6];
      if (7 < (byte)(bVar8 - 1)) goto LAB_4200f458;
      uVar7 = uVar6 + 1;
      bVar11 = 0;
      uVar6 = uVar7;
      do {
        uVar4 = fw_leaf_42028408_fits_span(param_2,uVar6,4);
        if (uVar4 != 1) goto LAB_4200f285;
        uVar3 = *(ushort *)(param_1 + uVar6 + 2);
        uVar10 = uVar6 + 4 & 0xffff;
        uVar4 = fw_leaf_42028408_fits_span(param_2,uVar10,(uint)uVar3);
        if (uVar4 != 1) goto LAB_4200f285;
        uVar10 = uVar3 + uVar10;
        bVar11 = bVar11 + 1;
        uVar6 = uVar10 & 0xffff;
      } while (bVar8 != bVar11);
      param_3[0x42] = bVar8;
      *(byte **)(param_3 + 0x48) = param_1 + uVar7;
      *(short *)(param_3 + 0x58) = (short)uVar10 - (short)uVar7;
    }
    if ((bVar1 & 0x20) != 0) {
      uVar4 = fw_leaf_42028408_fits_span(param_2,uVar6,1);
      if (uVar4 != 1) goto LAB_4200f285;
      uVar10 = uVar6 + 1;
      bVar8 = param_1[uVar6];
      uVar7 = uVar10 & 0xffff;
      bVar11 = 0;
      uVar6 = uVar7;
      if (bVar8 == 0) goto LAB_4200f458;
      do {
        uVar4 = fw_leaf_42028408_fits_span(param_2,uVar6,9);
        if (uVar4 != 1) goto LAB_4200f285;
        uVar9 = 0;
        if ((param_1[uVar6 + 1] & 0x80) == 0) {
          uVar9 = (uint)*(ushort *)(param_1 + uVar6 + 1 + 6);
        }
        uVar13 = uVar6 + 9 & 0xffff;
        uVar4 = fw_leaf_42028408_fits_span(param_2,uVar13,uVar9);
        if (uVar4 != 1) goto LAB_4200f285;
        uVar13 = uVar13 + uVar9;
        bVar11 = bVar11 + 1;
        uVar6 = uVar13 & 0xffff;
      } while (bVar8 != bVar11);
      param_3[0x43] = bVar8;
      *(byte **)(param_3 + 0x4c) = param_1 + uVar7;
      *(short *)(param_3 + 0x5a) = (short)uVar13 - (short)uVar10;
    }
    if ((bVar1 & 0x40) != 0) {
      uVar4 = fw_leaf_42028408_fits_span(param_2,uVar6,1);
      if (uVar4 != 1) goto LAB_4200f285;
      bVar8 = param_1[uVar6];
      if (0xf < (byte)(bVar8 - 1)) goto LAB_4200f458;
      uVar10 = uVar6 + 1;
      uVar7 = uVar10 & 0xffff;
      bVar11 = 0;
      uVar6 = uVar7;
      do {
        uVar4 = fw_leaf_42028408_fits_span(param_2,uVar6,1);
        if (uVar4 != 1) goto LAB_4200f285;
        if ((7 < (param_1[uVar6] - 3 & 0xff)) ||
           (bVar2 = "usbd_ep0"[param_1[uVar6] + 6], bVar2 == 0)) goto LAB_4200f458;
        uVar4 = fw_leaf_42028408_fits_span__gh_args2(param_2,uVar6);
        if (uVar4 != 1) goto LAB_4200f285;
        bVar11 = bVar11 + 1;
        uVar4 = uVar6 + bVar2;
        uVar6 = uVar4 & 0xffff;
      } while (bVar8 != bVar11);
      param_3[0x44] = bVar8;
      *(byte **)(param_3 + 0x50) = param_1 + uVar7;
      *(short *)(param_3 + 0x5c) = (short)uVar4 - (short)uVar10;
    }
    if ((char)bVar1 < '\0') {
      uVar4 = fw_leaf_42028408_fits_span(param_2,uVar6,1);
      if (uVar4 != 1) goto LAB_4200f285;
      bVar1 = param_1[uVar6];
      if (0xf < (byte)(bVar1 - 1)) goto LAB_4200f458;
      uVar10 = uVar6 + 1;
      uVar7 = uVar10 & 0xffff;
      bVar8 = 0;
      uVar6 = uVar7;
      do {
        uVar4 = fw_leaf_42028408_fits_span(param_2,uVar6,4);
        if (uVar4 != 1) goto LAB_4200f285;
        pbVar12 = param_1 + uVar6;
        iVar5 = fw_sub_420283c4(*pbVar12,*(undefined2 *)(pbVar12 + 1));
        if ((iVar5 == -1) || (1 < pbVar12[3])) goto LAB_4200f458;
        uVar9 = 4;
        if (pbVar12[3] == 1) {
          uVar9 = iVar5 + 4U & 0xffff;
        }
        uVar4 = fw_leaf_42028408_fits_span(param_2,uVar6,uVar9);
        if (uVar4 != 1) goto LAB_4200f285;
        memset(&frame.local_2c,0,8);
        bVar11 = pbVar12[3];
        if (1 < bVar11) goto LAB_4200f458;
        bVar2 = *pbVar12;
        __n = fw_sub_420283c4(bVar2,*(undefined2 *)(pbVar12 + 1));
        if (__n == 0xffffffff) goto LAB_4200f458;
        if (bVar11 == 0) {
          __n = 0;
        }
        else if ((int)uVar9 <= (int)(__n + 3)) goto LAB_4200f458;
        frame.bStack_2b = pbVar12[1];
        frame.local_2c = bVar2;
        frame.bStack_2a = bVar11;
        memcpy(&frame.bStack_29,pbVar12 + 4,__n);
        if (__n != 0) {
          if (frame.local_2c == 0x11) {
            if (1 < frame.bStack_29) goto LAB_4200f458;
          }
          else {
            if ((__n == 5) && (frame.bStack_29 != 0)) {
              if (3 < frame.bStack_29) goto LAB_4200f458;
              uVar13 = (uint)frame.bStack_28;
              uVar4 = (uint)frame.bStack_27;
              if (((uVar4 < uVar13) || (9 < uVar4)) || (7 < (byte)(frame.cStack_26 - 1U)))
              goto LAB_4200f458;
              if (frame.bStack_29 == 2) {
                if (uVar13 < 2 || uVar4 <= uVar13) goto LAB_4200f458;
                uVar4 = uVar4 - 9;
              }
              else {
                if (frame.bStack_29 != 3) goto LAB_4200f6c3;
                uVar4 = (uint)frame.bStack_25;
              }
              if (uVar4 == 0) goto LAB_4200f458;
            }
LAB_4200f6c3:
            if ((frame.bStack_2b == 10) && (2 < frame.bStack_29)) goto LAB_4200f458;
          }
        }
        uVar9 = uVar9 + uVar6;
        bVar8 = bVar8 + 1;
        uVar6 = uVar9 & 0xffff;
      } while (bVar1 != bVar8);
      param_3[0x45] = bVar1;
      *(byte **)(param_3 + 0x54) = param_1 + uVar7;
      *(short *)(param_3 + 0x5e) = (short)uVar9 - (short)uVar10;
    }
    uVar4 = uVar6;
  }
  else {
    uVar4 = fw_leaf_42028408_fits_span(param_2,uVar6,1);
    if (uVar4 != 1) goto LAB_4200f285;
    bVar8 = param_1[uVar6];
    uVar10 = (uint)bVar8;
    uVar7 = uVar10 - 1 & 0xff;
    if (uVar7 < 8) {
      uVar9 = uVar6 + 1;
      uVar4 = fw_leaf_42028408_fits_span(param_2,uVar9,uVar10 << 2);
      if (uVar4 != 1) goto LAB_4200f285;
      param_3[0x10] = bVar8;
      pbVar12 = param_3 + 0x12;
      iVar5 = (uVar10 - 1 & 0xff) + 1;
      do {
        *pbVar12 = param_1[uVar9];
        *(undefined2 *)(pbVar12 + 2) = *(undefined2 *)(param_1 + (uVar9 + 1 & 0xffff));
        pbVar12[4] = param_1[uVar9 + 3 & 0xffff];
        uVar9 = uVar9 + 4 & 0xffff;
        pbVar12 = pbVar12 + 6;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      uVar6 = uVar7 * 4 + uVar6 + 5;
      goto LAB_4200f3b2;
    }
LAB_4200f458:
    uVar4 = 0xffffffff;
  }
LAB_4200f285:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar4;
}

/* Native entry 0x4200f6e8. 0 conflicting call view(s).
 * SHA-256 9d1badd5b270525595ed7384d7892d8883f434202ebfe0632b2e039bb2a09c56 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f6e8 FUN_4200f6e8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_sub_4200f6e8(int *param_1, void *param_2, uint param_3)
{
  size_t __n;
  uint uVar1;
  uint uVar2;

  uVar2 = param_1[2];
  if ((param_3 - 1 < (uVar2 + param_1[3]) - param_1[5]) && (param_3 <= uVar2)) {
    uVar1 = uVar2 - 1 & param_1[5];
    uVar2 = uVar2 - uVar1;
    __n = (param_3 < uVar2) * param_3 + (param_3 >= uVar2) * uVar2;
    memcpy((void *)(*param_1 + uVar1),param_2,__n);
    if (uVar2 < param_3) {
      memcpy((void *)*param_1,(void *)((int)param_2 + __n),param_3 - __n);
    }
    param_1[5] = param_1[5] + param_3;
  }
  else {
    param_3 = 0;
  }
  return param_3;
}

/* Native entry 0x4200f744. 0 conflicting call view(s).
 * SHA-256 484e1c893506bca11bbaa3eea8103849a2327afb94dcbdebba33969aa73497bb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f744 FUN_4200f744 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_4200f744(int param_1, undefined4 param_2)
{
  int iVar1;
  uint uVar2;

  uVar2 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10);
  iVar1 = 0;
  if (uVar2 != 0) {
    iVar1 = (uVar2 < 0x40) * uVar2 + (uint)(uVar2 >= 0x40) * 0x40;
    fw_sub_4200f20c(param_1,iVar1);
    iVar1 = fw_sub_4200f244(*(undefined4 *)(param_1 + 4),iVar1,param_2);
    if ((iVar1 == 0) && (0x40 < uVar2)) {
      iVar1 = (uVar2 < 0x200) * uVar2 + (uint)(uVar2 >= 0x200) * 0x200;
      fw_sub_4200f20c(param_1,iVar1);
      iVar1 = fw_sub_4200f244(*(undefined4 *)(param_1 + 4),iVar1,param_2);
    }
    if ((iVar1 != -1) && (iVar1 == 0)) {
      iVar1 = -(uint)*(byte *)(param_1 + 0x18);
    }
  }
  return iVar1;
}

/* Native entry 0x4200f798. 0 conflicting call view(s).
 * SHA-256 8e3fb2c10f0e0fe954dc5cdf06a6cc5ee6ccb4e653a568a49f37b77665345522 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f798 FUN_4200f798 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_sub_4200f798(int param_1, undefined4 param_2)
{
  int iVar1;
  int iVar2;

  iVar1 = fw_sub_4200f744(param_1,param_2);
  iVar2 = iVar1;
  if (0 < iVar1) {
    iVar2 = 1;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iVar1;
  }
  return iVar2;
}

/* Native entry 0x4200f7b8. 0 conflicting call view(s).
 * SHA-256 46e3f9e4c73e7fb3ede2f17cee3c445fbb54b64888caa05fb3b8183c26b73d42 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f7b8 FUN_4200f7b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_4200f7b8(int param_1)
{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;

  *(undefined4 *)(param_1 + 0x184) = 0;
  pbVar2 = (byte *)(param_1 + 6);
  for (bVar1 = 0; (bVar1 != 0x20 && (bVar1 < *(byte *)(param_1 + 0x180))); bVar1 = bVar1 + 1) {
    uVar3 = 0x29007;
    if (*pbVar2 != 0xff) {
      uVar3 = 1U << 0x20 - (0x20 - (*pbVar2 & 0x1f));
    }
    *(uint *)(param_1 + 0x184) = *(uint *)(param_1 + 0x184) | uVar3;
    pbVar2 = pbVar2 + 0xc;
  }
  return;
}

/* Native entry 0x4200f7fc. 0 conflicting call view(s).
 * SHA-256 2632568d0ee4d0fafb652d0f7adf79aa2f75cf1bff0925dcc2941cc50cb43200 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f7fc FUN_4200f7fc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_invoke_4200f7fc(void *param_1)
{
  memset(param_1,0,0x194);
  return;
}

/* Native entry 0x4200f810. 0 conflicting call view(s).
 * SHA-256 6151e1d3217e162ad1ddac2c9f30efc742aa4b7032bc4d3ad3870a16c56db603 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200f810 FUN_4200f810 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4200f810(uint *param_1, byte *param_2, short param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_38;
      uint uStack_34;
      uint *local_30[3];
      uint *apuStack_24[9];
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  ushort uVar5;
  byte bVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  uint **ppuVar10;
  bool bVar11;
  ushort uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  uint *puVar17;

  memw();
  memw();
  frame.apuStack_24[0] = DAT_3fcc68c8;
  if ((param_3 - 6U & 0xfffb) == 0) {
    uVar7 = 0;
    if (param_3 == 10) {
      uVar7 = *(uint *)(param_2 + 6);
    }
    bVar1 = *param_2;
    bVar6 = param_2[3];
    if (bVar1 == 0xff) {
      uVar5 = 0xffff;
LAB_4200f9c6:
      uVar9 = 1;
    }
    else {
      uVar5 = *(ushort *)(param_2 + 1);
      if (bVar1 == 0xc) {
        if ((uVar5 != 0xffff) && (0x19 < uVar5)) {
          uVar12 = uVar5 - 0x20;
          uVar8 = 0x1f;
LAB_4200f987:
          uVar9 = -((uVar8 < uVar12) - 1);
          goto LAB_4200f8b9;
        }
        goto LAB_4200f9c6;
      }
      if (bVar1 < 0xd) {
        uVar9 = 1;
        if (bVar1 != 2) {
          if (bVar1 < 3) {
            if (bVar1 == 0) {
              uVar12 = uVar5 - 0x10;
              uVar8 = 0xffee;
            }
            else {
              uVar12 = uVar5 - 0x100;
              uVar8 = 0xfefe;
            }
            uVar9 = (uint)(uVar8 < uVar12);
          }
          else if (bVar1 == 3) {
            uVar9 = 3;
            if (3 < uVar5) {
LAB_4200f924:
              uVar9 = 0;
            }
          }
          else {
            if (bVar1 != 10) goto LAB_4200f924;
            uVar9 = ((9 < uVar5) - 1) * -4;
          }
        }
      }
      else {
        if (bVar1 == 0xf) {
          uVar9 = 1;
          if (0xfffc < (ushort)(uVar5 - 2)) goto LAB_4200f8b9;
LAB_4200f931:
          uVar8 = 5;
        }
        else {
          if (bVar1 < 0x10) goto LAB_4200f931;
          if (bVar1 != 0x10) {
            if (bVar1 != 0x11) goto LAB_4200f924;
            uVar9 = 1;
            if (uVar5 != 0xffff) {
              uVar12 = uVar5 - 1;
              uVar8 = 0x3e;
              goto LAB_4200f987;
            }
            goto LAB_4200f8b9;
          }
          uVar8 = 0xb;
        }
        uVar9 = ((uVar8 < uVar5) - 1) * -2;
      }
    }
LAB_4200f8b9:
    if (((uVar9 != 0) && (bVar6 < 3)) && ((param_3 != 10 || ((uVar7 != 0 && (uVar9 - 2 < 2)))))) {
      bVar2 = param_2[5];
      if (uVar9 - 3 < 2) {
        bVar6 = 1;
      }
      if ((bVar2 & 1) == 0) {
        uVar9 = 0;
        bVar11 = (bool)(bVar2 & 1);
        while( true ) {
          bVar2 = (byte)param_1[0x60];
          uVar14 = (uint)bVar2;
          if (uVar9 == 0x20 || uVar9 >= uVar14) break;
          puVar17 = param_1 + uVar9 * 3;
          if ((((*(byte *)((int)puVar17 + 6) == bVar1) && ((ushort)puVar17[1] == uVar5)) &&
              (*(byte *)((int)puVar17 + 7) == bVar6)) &&
             ((uVar7 == 0 || (-1 < (int)(uVar7 ^ *puVar17))))) {
            frame.local_30[0] = param_1 + 0x62;
            frame.local_30[1] = param_1 + 99;
            uVar13 = 1U << 0x20 - (0x20 - (uVar9 & 0x1f));
            ppuVar10 = frame.local_30;
            frame.local_30[2] = param_1 + 100;
            do {
              puVar17 = *ppuVar10;
              ppuVar10 = ppuVar10 + 1;
              uVar15 = *puVar17;
              *puVar17 = uVar15 >> 1 & -uVar13 | uVar13 - 1 & uVar15;
            } while (frame.apuStack_24 != ppuVar10);
            puVar17 = param_1 + uVar9 * 3;
            uVar13 = uVar9;
            while( true ) {
              uVar15 = uVar13 & 0xff;
              uVar13 = uVar13 + 1;
              if (((int)uVar14 <= (int)uVar13) || (uVar15 == 0x1f)) break;
              *puVar17 = puVar17[3];
              puVar17[1] = puVar17[4];
              puVar17[2] = puVar17[5];
              puVar17 = puVar17 + 3;
            }
            *(byte *)(param_1 + 0x60) = bVar2 - 1;
            bVar11 = uVar9 != 0x20 && uVar9 < uVar14;
          }
          else {
            uVar9 = uVar9 + 1 & 0xff;
          }
        }
        if (bVar11 == false) goto LAB_4200f832;
LAB_4200f90e:
        fw_sub_4200f7b8(param_1);
        uVar4 = 1;
        goto LAB_4200f834;
      }
      bVar3 = param_2[4];
      if (((bVar3 < 6) && (bVar2 < 8)) && ((param_3 == 10) == (bool)-((1 < uVar9 - 2) + -1))) {
        if (uVar9 != 3) {
          if ((bVar2 & 4) != 0) goto LAB_4200f832;
          bVar16 = bVar2 & 4;
          if ((bVar2 & 6) != 0) {
            bVar16 = 1;
          }
          if (bVar16 != 0) {
            bVar16 = 1;
            if (uVar9 != 4) {
              bVar16 = bVar2 & 4;
            }
            if (bVar16 != 0) goto LAB_4200f832;
          }
        }
        uVar14 = (uint)(byte)param_1[0x60];
        puVar17 = param_1;
        for (uVar9 = 0; uVar14 != uVar9; uVar9 = uVar9 + 1 & 0xff) {
          if (uVar9 == 0x20) goto LAB_4200f832;
          if (((*(byte *)((int)puVar17 + 6) == bVar1) && ((ushort)puVar17[1] == uVar5)) &&
             ((*(byte *)((int)puVar17 + 7) == bVar6 && (-1 < (int)(uVar7 ^ *puVar17)))))
          goto LAB_4200fae9;
          puVar17 = puVar17 + 3;
        }
        if (uVar14 != 0x20) {
LAB_4200fae9:
          if (uVar14 == uVar9) {
            *(char *)(param_1 + 0x60) = (char)uVar9 + '\x01';
          }
          else {
            puVar17 = param_1 + uVar9 * 3;
            if (((*puVar17 == uVar7) && ((byte)puVar17[2] == bVar3)) &&
               (*(byte *)((int)puVar17 + 9) == (bVar2 & 6))) goto LAB_4200f832;
          }
          puVar17 = param_1 + uVar9 * 3;
          if (*puVar17 == uVar7) {
            if ((bVar2 & 2) == 0) goto LAB_4200fb2a;
          }
          else {
            fw_leaf_420284b8_set_bit(param_1 + 0x62,uVar9,0);
            fw_leaf_420284b8_set_bit(param_1 + 99,uVar9,0);
LAB_4200fb2a:
            fw_leaf_420284b8_set_bit(param_1 + 100,uVar9,0);
          }
          frame.uStack_38 = CONCAT13(bVar6,CONCAT12(bVar1,uVar5));
          frame.uStack_34 = (uint)(CONCAT11(bVar2,bVar3) & 0x6ff);
          *puVar17 = uVar7;
          puVar17[1] = frame.uStack_38;
          puVar17[2] = frame.uStack_34;
          goto LAB_4200f90e;
        }
      }
    }
  }
LAB_4200f832:
  uVar4 = 0;
LAB_4200f834:
  memw();
  memw();
  if (frame.apuStack_24[0] != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar4;
}

/* Native entry 0x4200fbc0. 0 conflicting call view(s).
 * SHA-256 25e6b7f6e69dcfe3f1198f2bacefeefce4097325015eb960148e7628eb94ecea */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200fbc0 FUN_4200fbc0 */

uint fw_sub_4200fbc0(
    uint *param_1, char param_2, short param_3, uint param_4, int param_5,
    uint *param_6)
{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;

  *param_6 = 0;
  uVar1 = 0;
  uVar4 = 0;
  puVar2 = param_1;
  do {
    uVar6 = (uint)((uVar1 & 0xff) < (uint)(byte)param_1[0x60] && uVar1 != 0x20);
    if (uVar6 == 0) {
      return uVar4;
    }
    if (((*(char *)((int)puVar2 + 6) == param_2) && ((short)puVar2[1] == param_3)) &&
       (uVar5 = *puVar2, uVar5 != 0)) {
      uVar3 = param_1[99] >> (uVar1 & 0x1f);
      iVar10 = (int)param_4 >> 0x1f;
      uVar7 = uVar3 & 1;
      uVar9 = param_4;
      if ((int)uVar5 < 0) {
        iVar10 = -iVar10;
        if (param_4 != 0) {
          iVar10 = iVar10 + -1;
        }
        uVar9 = -param_4;
      }
      uVar11 = uVar5;
      if ((int)uVar5 < 1) {
        uVar11 = -uVar5;
      }
      if ((uVar3 & param_2 != '\x03') == 0) {
        if (param_2 != '\x03') {
          uVar3 = 1;
          if ((iVar10 < 0) || ((iVar10 == 0 && (uVar9 < uVar11)))) goto LAB_4200fc71;
          goto LAB_4200fcf3;
        }
        if ((iVar10 < 0) || ((iVar10 == 0 && (uVar9 < uVar11)))) {
          uVar6 = 0;
          uVar9 = 0;
        }
        else {
          uVar9 = uVar6;
          if (uVar7 != 0) {
            uVar9 = *(byte *)((int)puVar2 + 9) >> 2 & 1 ^ 1;
          }
          if ((*(byte *)((int)puVar2 + 9) & 2) != 0) {
            *param_6 = uVar5;
          }
        }
      }
      else {
        iVar12 = (int)((ulonglong)uVar11 * 0xf >> 0x20);
        iVar10 = (int)(CONCAT44(iVar10,uVar9) >> 0x1c);
        uVar3 = 1;
        if ((iVar10 < iVar12) || ((iVar12 == iVar10 && (uVar9 << 4 < uVar11 * 0xf)))) {
LAB_4200fc71:
          uVar3 = 0;
        }
LAB_4200fcf3:
        uVar9 = param_1[0x62] >> (uVar1 & 0x1f) & 1 & (uVar3 ^ uVar7);
        uVar7 = 0;
        uVar8 = 0;
        if (uVar9 != 0) {
          if ((*(char *)((int)puVar2 + 7) == '\0') ||
             ((*(char *)((int)puVar2 + 7) == '\x01') == uVar3)) {
            uVar8 = 0;
            uVar7 = 0;
            if ((uVar3 != 0) && (uVar9 = uVar3, (*(byte *)((int)puVar2 + 9) & 2) != 0)) {
              *param_6 = uVar5;
              uVar8 = 1;
              uVar7 = uVar3;
            }
          }
          else {
            uVar9 = 0;
          }
        }
        if ((uVar3 != 1) || (uVar7 != 0)) {
          fw_leaf_420284b8_set_bit(param_1 + 100,uVar1,uVar8);
          uVar6 = uVar3;
        }
      }
      fw_leaf_420284b8_set_bit(param_1 + 99,uVar1,uVar6);
      fw_leaf_420284b8_set_bit(param_1 + 0x62,uVar1,1);
      if ((uVar4 < 4) && (uVar9 != 0)) {
        *(char *)(param_5 + uVar4) = (char)puVar2[2];
        uVar4 = uVar4 + 1 & 0xff;
      }
    }
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 3;
  } while( true );
}

/* Native entry 0x4200fd60. 0 conflicting call view(s).
 * SHA-256 81bc89397dc34dc638f1f0c890b22b7ed2bbf1961d19cc5f04b5cb58f37be446 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200fd60 FUN_4200fd60 */

void fw_sub_4200fd60(int param_1, uint param_2)
{
  uint uVar1;
  byte *pbVar2;

  pbVar2 = (byte *)(param_1 + 6);
  for (uVar1 = 0; ((uVar1 & 0xff) < (uint)*(byte *)(param_1 + 0x180) && (uVar1 != 0x20));
      uVar1 = uVar1 + 1) {
    if ((*pbVar2 < 0x20) && ((param_2 & 1U << (*pbVar2 & 0x1f)) != 0)) {
      fw_leaf_420284b8_set_bit(param_1 + 0x188,uVar1,0);
      fw_leaf_420284b8_set_bit(param_1 + 0x18c,uVar1,0);
      fw_leaf_420284b8_set_bit(param_1 + 400,uVar1,0);
    }
    pbVar2 = pbVar2 + 0xc;
  }
  return;
}

/* Native entry 0x4200fdb4. 0 conflicting call view(s).
 * SHA-256 b2d1e8aae28c18a45febac8f18acc98a42acc16284b46ba00033353e9b01ca1e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200fdb4 FUN_4200fdb4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined8 fw_sub_4200fdb4(undefined4 param_1, undefined4 *param_2, uint *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x80. */
  union {
    struct __attribute__((packed)) {
      uint local_80;
      uint uStack_7c;
      uint local_78;
      uint uStack_74;
      undefined1 auStack_70[12];
      undefined1 auStack_64[64];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  memw();
  uVar4 = 0;
  uVar2 = *(ushort *)(param_2 + 1);
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.local_78 = 0;
  frame.uStack_74 = 0;
  *param_3 = 0;
  param_3[1] = 0;
  uVar5 = 0;
  if ((uVar2 != 0) && (uVar3 = (uint)*(ushort *)((int)param_2 + 6), uVar3 < 0x40)) {
    if (*(char *)((int)param_2 + 10) == '\0') {
      memset(frame.auStack_64 + 1,0,0x3f);
      frame.auStack_64[0] = *(undefined1 *)((int)param_2 + 9);
      uVar4 = uVar2 + uVar3;
      uVar5 = 0x40;
      if (uVar4 < 0x40) {
        uVar5 = uVar4 & 0xffff;
      }
      memcpy(frame.auStack_64 + uVar3,(void *)*param_2,uVar5 - uVar3);
      fw_sub_42013878(param_1,*(undefined1 *)(param_2 + 2),frame.auStack_64,uVar5,&frame.local_80,param_3);
      if (*(short *)((int)param_2 + 6) != 0) {
        fw_sub_42013878(param_1,*(undefined1 *)(param_2 + 2),frame.auStack_64,*(short *)((int)param_2 + 6),
                     &frame.local_78,frame.auStack_70);
      }
      *param_3 = *param_3 & (frame.local_78 ^ 0xffffffff);
      param_3[1] = param_3[1] & (frame.uStack_74 ^ 0xffffffff);
      uVar5 = frame.uStack_7c & (frame.uStack_74 ^ 0xffffffff);
      uVar4 = frame.local_80 & (frame.local_78 ^ 0xffffffff);
    }
    else {
      uVar4 = fw_sub_42013834(param_1,*(undefined1 *)(param_2 + 2));
      uVar4 = uVar4 & 0x3e;
      uVar5 = 0;
      frame.uStack_7c = 0;
      bVar1 = *(byte *)*param_2;
      param_3[1] = 0;
      *param_3 = (uint)bVar1 * 2 & uVar4;
      frame.local_80 = uVar4;
    }
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return CONCAT44(uVar5,uVar4);
}

/* Native entry 0x4200feb8. 0 conflicting call view(s).
 * SHA-256 3049e00ccfbf531c80c88a907d68cfdb9bbae7700680ec100c4c927608f5ecbb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200feb8 FUN_4200feb8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 fw_sub_4200feb8(int param_1, uint param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x278. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_274[4];
      ushort auStack_274[40];
      undefined1 auStack_224[4];
      uint uStack_220;
      byte pad_1_abStack_214[8];
      bool abStack_214[4];
      uint uStack_210;
      uint uStack_20c;
      uint uStack_208;
      uint uStack_204;
      uint uStack_200;
      ushort uStack_1fc;
      char cStack_1fa;
      byte pad_1_auStack_1f8[1];
      uint auStack_1f8[24];
      byte bStack_198;
      byte pad_1_auStack_196[1];
      ushort auStack_196[3];
      undefined1 auStack_190[314];
      ushort uStack_56;
      ushort uStack_54;
      ushort uStack_52;
      bool bStack_50;
      byte pad_1_local_4e[1];
      byte local_4e;
      byte bStack_4d;
      char local_4c[40];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  ushort uVar9;
  uint uVar10;
  uint *__dest;
  uint uVar11;
  uint *__src;
  byte *pbVar12;
  uint uVar13;
  ushort uVar14;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memset(frame.auStack_274,0,0x50);
  memset(frame.auStack_224,0,0x1d8);
  uVar2 = 0;
  do {
    do {
      frame.local_4e = 0;
      frame.bStack_4d = 0;
LAB_4200ff08:
      do {
        while( true ) {
          if (frame.abStack_214[0] != false) {
            uVar8 = 0;
            goto LAB_4200ff55;
          }
          uVar8 = 0;
          if (param_2 <= frame.uStack_220) goto LAB_4200ff55;
          pbVar12 = (byte *)(param_1 + frame.uStack_220);
          bVar3 = *pbVar12;
          uVar11 = (uint)bVar3;
          uVar4 = frame.uStack_220 + 1;
          if (uVar11 != 0xfe) break;
          if (param_2 <= uVar4) goto LAB_4200ff55;
          frame.uStack_220 = (uint)*(byte *)(param_1 + uVar4) + frame.uStack_220 + 3;
        }
        uVar6 = uVar11 & 3;
        if (uVar6 == 3) {
          uVar6 = 4;
        }
        uVar4 = uVar6 + uVar4;
        if (param_2 < uVar4) goto LAB_4200ff55;
        uVar10 = 0;
        for (uVar13 = 0; (uVar13 & 0xff) < uVar6; uVar13 = uVar13 + 1) {
          pbVar1 = pbVar12 + 1;
          pbVar12 = pbVar12 + 1;
          uVar10 = uVar10 | (uint)*pbVar1 << 0x20 - ((uVar13 & 3) * -8 + 0x20);
        }
        uVar13 = (uint)(char)uVar10;
        uVar9 = (ushort)uVar10;
        if (uVar6 == 1) {
LAB_4200ffef:
          frame.uStack_220 = uVar4;
LAB_4200fff1:
          uVar14 = frame.uStack_1fc;
          frame.uStack_220 = uVar4;
        }
        else {
          if (uVar6 == 2) {
            uVar13 = (uint)(short)uVar9;
            goto LAB_4200ffef;
          }
          frame.uStack_220 = uVar4;
          uVar14 = (ushort)(uVar10 >> 0x10);
          uVar13 = uVar10;
          if (uVar6 != 4) goto LAB_4200fff1;
        }
        uVar11 = uVar11 & 0xfffffffc;
        if (uVar11 == 0x74) {
          frame.uStack_20c = uVar10;
          goto LAB_4200ff08;
        }
        if (uVar11 < 0x75) {
          if (uVar11 == 0x14) {
            frame.uStack_204 = uVar13;
            goto LAB_4200ff08;
          }
          if (uVar11 < 0x15) {
            if (uVar11 == 4) {
              frame.uStack_1fc = uVar9;
              goto LAB_4200ff08;
            }
            if (uVar11 == 8) {
              uVar4 = (uint)frame.local_4e;
              if (uVar4 < 0x28) {
                frame.local_4e = frame.local_4e + 1;
                *(ushort *)(frame.auStack_224 + uVar4 * 8 + 0x8e) = uVar14;
                frame.auStack_196[uVar4 * 4 + 1] = uVar9;
                frame.auStack_196[uVar4 * 4 + 2] = uVar9;
                frame.auStack_190[uVar4 * 8] = uVar6 == 4;
              }
              goto LAB_4200ff08;
            }
          }
          else {
            if (uVar11 == 0x24) {
              frame.uStack_210 = uVar10;
              frame.uStack_200 = uVar13;
              goto LAB_4200ff08;
            }
            if ((uVar11 - 0x18 & 0xec) == 0) {
              if (uVar11 == 0x18) {
                frame.bStack_50 = uVar6 == 4;
                frame.uStack_56 = uVar14;
                frame.uStack_54 = uVar9;
                bVar3 = 1;
              }
              else {
                frame.uStack_52 = uVar9;
                bVar3 = 2;
              }
              frame.bStack_4d = frame.bStack_4d | bVar3;
              if (frame.bStack_4d == 3) {
                if ((frame.uStack_54 <= frame.uStack_52) && (uVar4 = (uint)frame.local_4e, uVar4 < 0x28)) {
                  frame.local_4e = frame.local_4e + 1;
                  *(ushort *)(frame.auStack_224 + uVar4 * 8 + 0x8e) = frame.uStack_56;
                  iVar5 = (uVar4 + 0x10) * 8;
                  *(ushort *)(frame.abStack_214 + iVar5) = frame.uStack_54;
                  *(ushort *)(frame.abStack_214 + iVar5 + 2) = frame.uStack_52;
                  frame.auStack_190[uVar4 * 8] = frame.bStack_50;
                }
                frame.bStack_4d = 0;
              }
              goto LAB_4200ff08;
            }
          }
        }
        else {
          if (uVar11 == 0xa4) {
            uVar4 = (uint)frame.bStack_198;
            if (uVar4 < 4) {
              frame.bStack_198 = frame.bStack_198 + 1;
              __src = &frame.uStack_210;
              __dest = frame.auStack_1f8 + uVar4 * 6;
LAB_42010192:
              memcpy(__dest,__src,0x18);
            }
            else {
LAB_42010177:
              frame.abStack_214[0] = true;
            }
            goto LAB_4200ff08;
          }
          if (uVar11 < 0xa5) {
            if (uVar11 == 0x84) {
              frame.abStack_214[0] = 0xfe < uVar10 - 1;
              frame.cStack_1fa = (char)uVar10;
              goto LAB_4200ff08;
            }
            if (uVar11 == 0x94) {
              frame.uStack_208 = uVar10;
              goto LAB_4200ff08;
            }
          }
          else if (uVar11 == 0xb4) {
            if (frame.bStack_198 == 0) goto LAB_42010177;
            frame.bStack_198 = frame.bStack_198 - 1;
            __src = frame.auStack_1f8 + (uint)frame.bStack_198 * 6;
            __dest = &frame.uStack_210;
            goto LAB_42010192;
          }
        }
      } while ((bVar3 >> 2 & 3) != 0);
      uVar4 = (uint)frame.local_4e;
      puVar7 = frame.auStack_224 + uVar4 * 8;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        if (puVar7[0x8c] == '\0') {
          if (*(ushort *)(puVar7 + 0x86) == frame.uStack_1fc) break;
          *(ushort *)(puVar7 + 0x86) = frame.uStack_1fc;
        }
        puVar7 = puVar7 + -8;
      }
    } while (uVar11 != 0x90);
    uVar4 = 0;
    while (uVar11 = uVar4 & 0xff, uVar11 < uVar2) {
      if (frame.local_4c[uVar4] == frame.cStack_1fa) {
        if (uVar11 != 0x28) goto LAB_4200ff99;
        goto LAB_4200ff53;
      }
      uVar4 = uVar4 + 1;
    }
    if (uVar11 == 0x28) goto LAB_4200ff53;
    if (uVar2 == uVar11) {
      frame.local_4c[uVar2] = frame.cStack_1fa;
      uVar2 = uVar2 + 1 & 0xff;
      frame.auStack_274[uVar11] = (ushort)(frame.cStack_1fa != '\0') << 3;
    }
LAB_4200ff99:
    iVar5 = (int)((ulonglong)frame.uStack_20c * (ulonglong)frame.uStack_208 >> 0x20);
    uVar11 = frame.uStack_20c * frame.uStack_208 + (uint)frame.auStack_274[uVar4];
    if (uVar11 < frame.auStack_274[uVar4]) {
      iVar5 = iVar5 + 1;
    }
    if ((iVar5 != 0) || (param_3 << 3 < uVar11)) {
LAB_4200ff53:
      uVar8 = 1;
LAB_4200ff55:
      memw();
      memw();
      if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
        fw___stack_chk_fail();
      }
      return uVar8;
    }
    frame.auStack_274[uVar4] = (ushort)uVar11;
  } while( true );
}

/* Native entry 0x420101ec. 0 conflicting call view(s).
 * SHA-256 dc83ab2abb5abc1de0d710d293b1b7366a20bd75384df2d42028ff7e856d136e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420101ec FUN_420101ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_420101ec(void *param_1, char param_2)
{
  if (param_2 != '\0') {
    memset(param_1,0,0x1e0);
  }
  fw_invoke_420134e8(param_1);
  *(undefined1 *)((int)param_1 + 0x150) = 0;
  *(undefined4 *)((int)param_1 + 0x1d8) = 0;
  return;
}

/* Native entry 0x42010218. 1 conflicting call view(s).
 * SHA-256 966dfe2087e0aa230e6c22a9535022765abaa0eac0801ebe61056ee826903f45 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010218 FUN_42010218 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42010218(
    int param_1, undefined1 param_2, char param_3, ushort param_4,
    undefined4 param_5, undefined2 param_6)
{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;

  if (*(byte *)(param_1 + 0x150) < 6) {
    iVar3 = fw_sub_420134fc(param_1,param_2,param_5,param_6);
    if (iVar3 != 0) {
      bVar1 = *(byte *)(param_1 + 0x150);
      *(byte *)(param_1 + 0x150) = bVar1 + 1;
      iVar3 = param_1 + (uint)bVar1 * 5;
      *(undefined1 *)(iVar3 + 0x132) = param_2;
      *(char *)(iVar3 + 0x133) = param_3;
      *(char *)(iVar3 + 0x134) = (param_4 < 0x40) * (char)param_4 + (param_4 >= 0x40) * '@';
      uVar2 = 0;
      if (param_3 != '\0') {
        uVar2 = fw_sub_4200feb8__gh_args2(param_5,param_6);
      }
      param_1 = param_1 + (uint)bVar1 * 5;
      *(undefined1 *)(param_1 + 0x135) = uVar2;
      *(undefined1 *)(param_1 + 0x136) = 0;
    }
  }
  return;
}

/* Native entry 0x42010298. 0 conflicting call view(s).
 * SHA-256 7c3879ffa0c34fd685989127ad88247eb68c9b86682c885a9ae434a3ccc50059 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010298 FUN_42010298 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42010298(int param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x60. */
  union {
    struct __attribute__((packed)) {
      int local_60[4];
      int iStack_50;
      int iStack_4c;
      int iStack_48;
      int iStack_44;
      int iStack_40;
      int iStack_3c;
      int iStack_38;
      int iStack_34;
      int iStack_30;
      int iStack_2c;
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;

  piVar1 = frame.local_60;
  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar5 = 0;
  uVar6 = fw_sub_42013800(param_1);
  frame.local_60[0] = param_1 + 0x160;
  frame.local_60[1] = param_1 + 0x168;
  frame.local_60[2] = param_1 + 0x170;
  frame.local_60[3] = param_1 + 0x1a0;
  frame.iStack_50 = param_1 + 0x1a8;
  frame.iStack_4c = param_1 + 0x1b0;
  frame.iStack_48 = param_1 + 0x1b8;
  frame.iStack_44 = param_1 + 0x1c0;
  frame.iStack_40 = param_1 + 0x1c8;
  frame.iStack_3c = param_1 + 0x1d0;
  frame.iStack_38 = param_1 + 0x178;
  frame.iStack_34 = param_1 + 0x180;
  frame.iStack_30 = param_1 + 0x188;
  frame.iStack_2c = param_1 + 400;
  *(undefined8 *)(param_1 + 0x158) = uVar6;
  frame.iStack_28 = param_1 + 0x198;
  iVar4 = 0xe;
  while( true ) {
    puVar2 = (uint *)*piVar1;
    uVar3 = *(uint *)(param_1 + 0x15c);
    *puVar2 = *puVar2 & *(uint *)(param_1 + 0x158);
    puVar2[1] = puVar2[1] & uVar3;
    piVar1 = piVar1 + 1;
    if (iVar4 == 0 || (bool)((byte)(uVar5 >> 4) & 1)) break;
    iVar4 = iVar4 + -1;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x4201035c. 1 conflicting call view(s).
 * SHA-256 1d810a7aa181355b3a8d10eca5e1094b7b73ba6247dd8024499018b51e0d022f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201035c FUN_4201035c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_4201035c(
    int param_1, char param_2, undefined1 *param_3, ushort param_4,
    undefined4 *param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_30[12];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  longlong lVar10;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_2 != '\0') {
    pcVar6 = (char *)(param_1 + 0x133);
    uVar3 = 0;
    while ((uVar3 & 0xff) < (uint)*(byte *)(param_1 + 0x150)) {
      cVar5 = *pcVar6;
      pcVar6 = pcVar6 + 5;
      if (cVar5 == param_2) {
        iVar7 = param_1 + uVar3 * 5;
        cVar5 = *(char *)(iVar7 + 0x136);
        uVar1 = *(undefined1 *)(iVar7 + 0x132);
        uVar2 = fw_sub_420286a0__gh_args1(param_1);
        bVar4 = 0;
        if ((uVar2 != 0) &&
           (bVar4 = 1, *(char *)((LZCOUNT(-uVar2 & uVar2) + -0x1f) * -4 + param_1 + 3) == '\0')) {
          bVar4 = 0;
        }
        *(undefined1 *)(param_1 + uVar3 * 5 + 0x136) = 0;
        if ((param_4 == 0) || (bVar4 == 0)) {
          uVar9 = 0;
        }
        else {
          uVar9 = *param_3;
        }
        param_5[2] = 0;
        *param_5 = param_3;
        *(undefined1 *)(param_5 + 2) = uVar1;
        param_5[1] = 0;
        *(ushort *)(param_5 + 1) = param_4;
        *(undefined1 *)((int)param_5 + 9) = uVar9;
        *(byte *)((int)param_5 + 10) = bVar4 & param_4 == 1;
        if (cVar5 == '\0') {
          lVar10 = fw_sub_4200fdb4(param_1,param_5,frame.auStack_30);
          uVar8 = 1;
          if (lVar10 != 0) goto LAB_42010456;
        }
        iVar7 = param_1 + uVar3 * 5;
        cVar5 = '\0';
        if (*(char *)(iVar7 + 0x135) != '\0') {
          cVar5 = -((param_4 < *(byte *)(iVar7 + 0x134)) + -1);
        }
        *(char *)(param_1 + uVar3 * 5 + 0x136) = cVar5;
        break;
      }
      uVar3 = uVar3 + 1;
    }
  }
  uVar8 = 0;
LAB_42010456:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar8;
}

/* Native entry 0x42010488. 1 conflicting call view(s).
 * SHA-256 5db93183cc201bd3f108dff477f361edf6c333e25d54d94f9031d962c56a4037 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010488 FUN_42010488 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_sub_42010488(
    int param_1, undefined1 param_2, char param_3, short param_4, undefined4 param_5,
    undefined2 param_6, undefined4 *param_7)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_30[12];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  longlong lVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  bVar1 = false;
  if (param_3 == '\0') {
    uVar2 = fw_sub_420286a0__gh_args1(param_1);
    bVar1 = false;
    if (uVar2 != 0) {
      bVar1 = *(char *)((LZCOUNT(-uVar2 & uVar2) + -0x1f) * -4 + param_1 + 3) != '\0';
    }
  }
  param_7[2] = 0;
  *param_7 = param_5;
  *(undefined2 *)(param_7 + 1) = param_6;
  *(short *)((int)param_7 + 6) = param_4;
  *(undefined1 *)(param_7 + 2) = param_2;
  *(char *)((int)param_7 + 9) = param_3;
  *(bool *)((int)param_7 + 10) = bVar1;
  uVar3 = 0;
  if (param_4 == 0 || (bool)(bVar1 ^ 1)) {
    lVar4 = fw_sub_4200fdb4(param_1,param_7,frame.auStack_30);
    uVar3 = 1;
    if (lVar4 == 0) {
      uVar3 = 0;
    }
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar3;
}

/* Native entry 0x42010534. 0 conflicting call view(s).
 * SHA-256 46b93792fee24f522b840bd3c650a23566a266f0daaf8a4b9e1a36ba7974fbe9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010534 FUN_42010534 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined8 fw_sub_42010534(int param_1, int param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      uint local_30;
      uint uStack_2c;
      byte pad_1_iStack_24[4];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  undefined8 uVar9;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  uVar9 = fw_sub_4200fdb4(param_1,param_2,&frame.local_30);
  uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
  uVar5 = *(uint *)(param_1 + 0x160);
  uVar6 = *(uint *)(param_1 + 0x164);
  uVar2 = fw_sub_420286a0(param_1,*(undefined1 *)(param_2 + 8));
  uVar1 = *(ushort *)(param_1 + 0x1d8);
  uVar8 = uVar2 & uVar1 ^ uVar1;
  if (*(char *)(param_2 + 10) != '\0') {
    uVar8 = uVar2 | uVar1;
  }
  *(ushort *)(param_1 + 0x1d8) = uVar8;
  uVar7 = frame.local_30 | (uint)uVar9 & uVar5 ^ uVar5;
  uVar4 = frame.uStack_2c | uVar3 & uVar6 ^ uVar6;
  *(uint *)(param_1 + 0x168) = *(uint *)(param_1 + 0x168) | (uint)uVar9;
  *(uint *)(param_1 + 0x16c) = *(uint *)(param_1 + 0x16c) | uVar3;
  *(uint *)(param_1 + 0x164) = uVar4;
  *(uint *)(param_1 + 0x170) = *(uint *)(param_1 + 0x170) & uVar7;
  *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & uVar4;
  *(uint *)(param_1 + 0x160) = uVar7;
  fw_leaf_420286d8_merge_bits(param_1);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return CONCAT44(uVar4 ^ uVar6,uVar7 ^ uVar5);
}

/* Native entry 0x420105e4. 0 conflicting call view(s).
 * SHA-256 d73bc472663b9b260573b029c2f61f43d2fd0577f113a721b66a36e261647a3d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420105e4 FUN_420105e4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_420105e4(int param_1, undefined4 param_2, uint param_3, uint param_4)
{
  *(uint *)(param_1 + 0x170) =
       *(uint *)(param_1 + 0x170) |
       (*(uint *)(param_1 + 0x178) | *(uint *)(param_1 + 0x180)) & param_3 ^ param_3;
  *(uint *)(param_1 + 0x174) =
       *(uint *)(param_1 + 0x174) |
       (*(uint *)(param_1 + 0x17c) | *(uint *)(param_1 + 0x184)) & param_4 ^ param_4;
  fw_leaf_420286d8_merge_bits(param_1);
  return;
}

/* Native entry 0x42010620. 0 conflicting call view(s).
 * SHA-256 f3d11887c2b9046bac338d7e2d4ff3dc5594d1278560a53b733efa4788395d9c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42010620 FUN_42010620 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_sub_42010620(int param_1)
{
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  fw_leaf_420286d8_merge_bits(param_1);
  return;
}

