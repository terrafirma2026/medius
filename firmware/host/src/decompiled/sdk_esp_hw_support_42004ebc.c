/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42004ebc. 0 conflicting call view(s).
 * SHA-256 ab2febe1f9ae1e3a61dccd000427c2299e143068fe765747af8f15e88d4ec4c9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004ebc FUN_42004ebc */

uint fw_esp_rtc_get_time_us(void)
{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  longlong lVar15;

  uVar14 = 0;
  fw_xPortInIsrContext();
  uVar14 = uVar14 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(&DAT_3fca5bcc,0xffffffff);
  memw();
  uVar9 = DAT_60008054;
  if (uVar9 != 0) {
    if (DAT_3fca5bc9 == '\0') goto LAB_42004f1e;
    uVar1 = DAT_600ffffc;
    uVar7 = 0;
    puVar10 = &DAT_600fffe8;
    iVar13 = 4;
    while( true ) {
      uVar7 = uVar7 * 0x1f ^ *puVar10;
      puVar10 = puVar10 + 1;
      if (iVar13 == 0 || (bool)((byte)(uVar14 >> 4) & 1)) break;
      iVar13 = iVar13 + -1;
    }
    if (uVar1 == uVar7) goto LAB_42004f1e;
  }
  uVar14 = uVar14 & 0xffffcfff;
  memset(&DAT_600fffe8,0,0x18);
LAB_42004f1e:
  DAT_3fca5bc9 = 0;
  uVar14 = uVar14 & 0xffffcfff;
  lVar15 = fw_rtc_time_get();
  uVar2 = DAT_600ffff0;
  uVar3 = DAT_600ffff4;
  uVar4 = lVar15 - CONCAT44(uVar3,uVar2);
  uVar8 = (uint)(uVar4 >> 0x20);
  uVar12 = uVar8 * uVar9;
  uVar11 = (uint)((ulonglong)uVar9 * (uVar4 & 0xffffffff) >> 0x20);
  uVar1 = (uint)(CONCAT44(uVar11,uVar9 * (int)uVar4) >> 0x13);
  uVar7 = DAT_600fffe8;
  uVar5 = uVar12 * 0x2000 + uVar1;
  iVar13 = DAT_600fffec;
  uVar6 = uVar5 + uVar7;
  DAT_600ffff0 = (int)lVar15;
  DAT_600fffe8 = uVar6;
  DAT_600fffec = (int)(((ulonglong)uVar8 * (ulonglong)uVar9 & 0xffffffff00000000 | (ulonglong)uVar12
                       ) >> 0x13) + (uVar11 >> 0x13) + (uint)(uVar5 < uVar1) + iVar13 +
                 (uint)(uVar6 < uVar7);
  DAT_600ffff4 = (int)((ulonglong)lVar15 >> 0x20);
  puVar10 = &DAT_600fffe8;
  uVar9 = 0;
  iVar13 = 4;
  while( true ) {
    uVar9 = uVar9 * 0x1f ^ *puVar10;
    puVar10 = puVar10 + 1;
    if (iVar13 == 0 || (bool)((byte)(uVar14 >> 4) & 1)) break;
    iVar13 = iVar13 + -1;
  }
  DAT_600ffffc = uVar9;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca5bcc);
  return uVar6;
}

/* Native entry 0x42004fac. 0 conflicting call view(s).
 * SHA-256 5d654711ca39cf2ea9918be30ae93f210b01d27ef2ec4a1f6abaeff946641238 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004fac FUN_42004fac */

void fw_esp_clk_slowclk_cal_set(undefined4 param_1)
{
  fw_esp_rtc_get_time_us();
  memw();
  DAT_60008054 = param_1;
  return;
}

/* Native entry 0x42004fbc. 0 conflicting call view(s).
 * SHA-256 0e6f1200e52ca8c90fd8980c8fd27328657609a3d1478d5b3e21a2cd3e0af0d7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004fbc FUN_42004fbc */

uint fw_is_vect_desc_usable(uint *param_1, uint param_2, undefined4 param_3, uint param_4, byte param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte local_30[4];
      int iStack_2c;
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar2 = *param_1;
  memw();
  uVar1 = uVar2 >> 0x11 & 0x1f;
  memw();
  frame.local_24 = DAT_3fcb3174;
  fw_esp_cpu_intr_get_desc(param_3,uVar1,frame.local_30);
  uVar2 = 0;
  if (((param_5 & param_1[3] != 0) == 0) && ((frame.uStack_28 & 2) == 0)) {
    uVar2 = frame.uStack_28 & param_4 == 0xffffffff;
    if ((frame.uStack_28 & param_4 == 0xffffffff) == 0) {
      if ((param_2 & 1U << (frame.local_30[0] & 0x1f)) != 0) {
        if ((param_2 & 0x200) == 0) {
          if (frame.iStack_2c == 1) goto LAB_42005084;
        }
        else if (frame.iStack_2c == 0) goto LAB_42005084;
        uVar3 = (uint)(short)*param_1;
        if ((uVar3 & 1) == 0) {
          if ((uVar3 & 8) == 0) {
            if ((uVar3 & 0xc) != 4) {
              uVar2 = rsr_prid();
              uVar2 = fw_xt_int_has_handler(uVar1,uVar2 >> 0xd & 1);
              uVar2 = (uVar2 ^ 1) & 0xff;
              goto LAB_42005084;
            }
            iVar4 = 4;
            uVar1 = uVar2;
          }
          else {
            if ((uVar3 & 4) == 0) goto LAB_42005084;
            iVar4 = 0xc;
            uVar1 = 1;
          }
          if (((((param_2 & 0x1100) != 0) && ((param_2 >> 10 & 1) == (uVar3 >> 1 & 1))) &&
              (uVar1 == (param_2 >> 0xc & 1))) && (uVar2 = 1, iVar4 == 0xc)) {
            uVar2 = (uint)((*param_1 >> 0x11 & 0x1f) == param_4);
          }
        }
      }
    }
    else {
      uVar2 = frame.uStack_28 & 2;
    }
  }
LAB_42005084:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x420050a0. 0 conflicting call view(s).
 * SHA-256 0e37f79006c2d35e4a12d2871d18c32af9dc5529087c9908cce7bff7d8d78850 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420050a0 FUN_420050a0 */

void fw_get_desc_for_int(uint param_1, uint param_2)
{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;

  for (puVar1 = DAT_3fcb3390; puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[4]) {
    if ((param_2 == (*puVar1 >> 0x10 & 1)) && (param_1 == (*puVar1 >> 0x11 & 0x1f))) {
      return;
    }
  }
  puVar1 = (uint *)fw_heap_caps_malloc(0x14,0x804);
  if (puVar1 != (uint *)0x0) {
    memset(puVar1,0,0x14);
    *puVar1 = *puVar1 & 0xffc0ffff | (param_1 & 0x1f) << 0x11 | (param_2 & 1) << 0x10;
    puVar4 = DAT_3fcb3390;
    if (DAT_3fcb3390 != (uint *)0x0) {
      puVar3 = DAT_3fcb3390;
      puVar5 = (uint *)0x0;
      while( true ) {
        puVar4 = puVar3;
        uVar2 = *puVar4;
        if (((param_2 & 1) < (uVar2 >> 0x10 & 1)) ||
           ((((uVar2 ^ *puVar1) & 0x10000) == 0 && ((param_1 & 0x1f) <= (uVar2 >> 0x11 & 0x1f)))))
        break;
        puVar3 = (uint *)puVar4[4];
        if (puVar3 == (uint *)0x0) goto LAB_4200514a;
        puVar5 = puVar4;
      }
      if (puVar5 != (uint *)0x0) {
        puVar3 = puVar4;
        puVar4 = puVar5;
LAB_4200514a:
        puVar4[4] = (uint)puVar1;
        puVar1[4] = (uint)puVar3;
        return;
      }
    }
    puVar1[4] = (uint)puVar4;
    DAT_3fcb3390 = puVar1;
  }
  return;
}

/* Native entry 0x42005150. 5 conflicting call view(s).
 * SHA-256 c4c6794ae39dc9ffec30437a44ece53b434ea5c1362221a4310d613c7894abdb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005150 FUN_42005150 */

undefined4 fw_esp_intr_alloc_info(uint *param_1, undefined4 *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x90. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_iStack_8c[4];
      int iStack_8c;
      uint uStack_88;
      byte pad_1_uStack_7c[8];
      uint uStack_7c;
      byte pad_1_uStack_74[4];
      uint uStack_74;
      byte pad_1_uStack_6c[4];
      uint uStack_6c;
      uint uStack_68;
      byte pad_1_iStack_60[4];
      int iStack_60;
      byte pad_1_aiStack_44[24];
      int aiStack_44[3];
      uint local_38[5];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  char *__s2;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  ushort uVar18;
  uint uVar19;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (param_1 == (uint *)0x0) goto LAB_42005168;
  uVar12 = param_1[2];
  uVar10 = param_1[1];
  uVar13 = param_1[3];
  uVar9 = *param_1;
  uVar11 = param_1[4];
  if ((uVar10 & 0x100) == 0) {
    if ((uVar10 >> 4 & 0xf) == 0) goto LAB_4200519d;
    if ((uVar11 != 0) || (frame.uStack_74 = (uint)(uVar12 != 0 && uVar13 == 0), frame.uStack_74 != 0))
    goto LAB_42005168;
    goto LAB_420051da;
  }
  if (((uVar10 & 0x2f0) == 0) && ((uVar11 != 0 && (-1 < (int)uVar9)))) {
LAB_4200519d:
    if ((uVar12 == 0) || (uVar13 != 0)) {
      frame.uStack_74 = (uint)(uVar11 != 0);
      uVar14 = uVar10 >> 10 & 1;
      if ((frame.uStack_74 & uVar14) != 0) {
        if (((0x6ffff < uVar11 + 0xbfc90000) && (0x1fff < uVar11 + 0x9ff02000)) &&
           (0x5ffff < uVar11 + 0xc0000000)) goto LAB_42005168;
        frame.uStack_74 = frame.uStack_74 & uVar14;
      }
LAB_420051da:
      __s2 = (char *)param_1[7];
      puVar8 = (undefined4 *)param_1[6];
      uVar14 = (uint)puVar8 | (uint)__s2;
      if ((uVar10 & 0x1100) == 0) {
        if (uVar14 != 0) goto LAB_42005168;
        frame.uStack_6c = uVar10 & 0xfe;
        if ((uVar10 & 0xfe) == 0) {
          uVar10 = uVar10 | 0xe;
          frame.uStack_68 = frame.uStack_6c;
        }
        else {
          frame.uStack_6c = 0;
          frame.uStack_68 = uVar14;
        }
      }
      else if (uVar14 == 0) {
        frame.uStack_68 = uVar10 & 0xfe;
        if ((uVar10 & 0xfe) == 0) {
LAB_42005252:
          uVar10 = uVar10 | 2;
          frame.uStack_6c = 1;
        }
        else {
          frame.uStack_6c = 1;
          frame.uStack_68 = uVar14;
        }
      }
      else {
        if ((puVar8 != (undefined4 *)0x0) && (__s2 != (char *)0x0)) {
          uVar1 = fw_esp_log_timestamp();
          fw_esp_log__gh_args5(1,"intr_alloc",
                       "E (%lu) %s: Invalid arguments: both shared_handle and name are set\n",uVar1,
                       "intr_alloc");
          goto LAB_42005168;
        }
        if ((uVar10 >> 1 & 0x7f) == 0) {
          frame.uStack_68 = 1;
          goto LAB_42005252;
        }
        frame.uStack_6c = 1;
        frame.uStack_68 = 1;
      }
      uVar14 = param_1[5];
      frame.uStack_88 = 6;
      if (((uVar9 != 0xffffffff) && (frame.uStack_88 = 0xf, uVar9 != 0xfffffffe)) &&
         ((frame.uStack_88 = 0x10, uVar9 != 0xfffffffd &&
          (((frame.uStack_88 = 7, uVar9 != 0xfffffffc && (frame.uStack_88 = 0x1d, uVar9 != 0xfffffffb)) &&
           (frame.uStack_88 = 0xffffffff, uVar9 == 0xfffffffa)))))) {
        frame.uStack_88 = 0xb;
      }
      puVar2 = (undefined4 *)fw_heap_caps_malloc(8,0x804);
      if (puVar2 == (undefined4 *)0x0) {
LAB_420055b8:
        uVar1 = 0x101;
        goto LAB_42005759;
      }
      fw_xPortEnterCriticalTimeout(&DAT_3fca5bd4,0xffffffff);
      uVar3 = rsr_prid();
      uVar3 = uVar3 >> 0xd & 1;
      if (puVar8 == (undefined4 *)0x0) {
        frame.iStack_8c = 0;
        if (__s2 != (char *)0x0) {
          if (DAT_3fcb3390 == (uint *)0x0) {
            frame.iStack_8c = 1;
          }
          else {
            puVar7 = DAT_3fcb3390;
            do {
              if (((char *)puVar7[3] != (char *)0x0) &&
                 (iVar4 = strcmp((char *)puVar7[3],__s2), iVar4 == 0)) {
                frame.uStack_88 = *puVar7 >> 0x11 & 0x1f;
                uVar3 = *puVar7 >> 0x10 & 1;
                frame.iStack_8c = 0;
                goto LAB_42005315;
              }
              puVar7 = (uint *)puVar7[4];
            } while (puVar7 != (uint *)0x0);
            frame.iStack_8c = 1;
          }
        }
LAB_42005315:
        uVar15 = rsr_prid();
        if (uVar3 == (uVar15 >> 0xd & 1)) {
          memset(frame.local_38,0,0x14);
          uVar15 = uVar10 | 0xe;
          if ((uVar10 & 0xfe) != 0) {
            uVar15 = uVar10;
          }
          if (DAT_3fcb3390 == (uint *)0x0) {
            if (frame.uStack_88 != 0xffffffff) goto LAB_420053f4;
LAB_42005429:
            frame.uStack_7c = 0xffffffff;
            frame.iStack_60 = 0x7fffffff;
            iVar4 = 9;
            uVar19 = 0;
            puVar7 = DAT_3fcb3390;
LAB_42005465:
            for (; puVar7 != (uint *)0x0; puVar7 = (uint *)puVar7[4]) {
              if ((uVar3 == (*puVar7 >> 0x10 & 1)) && (uVar19 == (*puVar7 >> 0x11 & 0x1f)))
              goto LAB_42005480;
            }
            frame.local_38[0] = frame.local_38[0] & 0xffc1ffff | (uVar19 & 0x1f) << 0x11;
            puVar7 = frame.local_38;
LAB_42005480:
            fw_esp_cpu_intr_get_desc(uVar3,uVar19,frame.aiStack_44);
            iVar5 = fw_is_vect_desc_usable(puVar7,uVar15,uVar3,0xffffffff,frame.iStack_8c);
            if (iVar5 != 0) {
              if ((uVar15 & 0x1100) == 0) {
LAB_420054cd:
                if (frame.aiStack_44[0] < iVar4) {
                  iVar4 = frame.aiStack_44[0];
                  frame.uStack_7c = uVar19;
                }
              }
              else if ((*puVar7 & 4) == 0) {
                if (frame.uStack_7c == 0xffffffff) goto LAB_420054cd;
              }
              else {
                uVar16 = puVar7[2];
                if (uVar16 == 0) {
                  iVar5 = 0;
                }
                else {
                  iVar5 = 0;
                  do {
                    uVar16 = *(uint *)(uVar16 + 0x14);
                    iVar5 = iVar5 + 1;
                  } while (uVar16 != 0);
                }
                if ((iVar5 < frame.iStack_60) || (frame.aiStack_44[0] < iVar4)) {
                  iVar4 = frame.aiStack_44[0];
                  frame.uStack_7c = uVar19;
                  frame.iStack_60 = iVar5;
                }
              }
            }
            uVar19 = uVar19 + 1;
            if (uVar19 != 0x20) {
              puVar7 = DAT_3fcb3390;
              goto LAB_42005465;
            }
            if (frame.uStack_7c != 0xffffffff) {
LAB_42005542:
              puVar6 = (ushort *)fw_get_desc_for_int__gh_args2_r32(frame.uStack_7c,uVar3);
              if (puVar6 != (ushort *)0x0) {
                if (frame.uStack_6c == 0) {
                  *puVar6 = 8;
                  if (frame.uStack_74 == 0) {
                    if ((uVar10 & 0x200) == 0) {
                      uVar11 = 1U << 0x20 - (0x20 - (frame.uStack_7c & 0x1f));
                      uVar18 = 8;
                    }
                    else {
                      if (0x1f < frame.uStack_7c) goto LAB_42005384;
LAB_42005686:
                      uVar11 = 1U << 0x20 - (0x20 - (frame.uStack_7c & 0x1f));
                      xthal_set_intclear(uVar11);
                      uVar18 = *puVar6;
                    }
                  }
                  else {
                    if (0x1f < frame.uStack_7c) goto LAB_42005384;
                    fw_xt_set_interrupt_handler(frame.uStack_7c,uVar11,uVar14);
                    if ((uVar10 & 0x200) != 0) goto LAB_42005686;
                    uVar18 = *puVar6;
                    uVar11 = 1U << 0x20 - (0x20 - (frame.uStack_7c & 0x1f));
                  }
                  puVar6[2] = (ushort)uVar9;
LAB_4200569e:
                  uVar12 = *(uint *)(&DAT_3fcb3388 + uVar3 * 4);
                  if ((uVar10 & 0x400) == 0) {
                    uVar18 = uVar18 & 0xfffd;
                    uVar12 = uVar12 | uVar11;
                  }
                  else {
                    uVar18 = uVar18 | 2;
                    uVar12 = uVar11 & uVar12 ^ uVar12;
                  }
                  *(uint *)(&DAT_3fcb3388 + uVar3 * 4) = uVar12;
                  *puVar6 = uVar18;
                  if (-1 < (int)uVar9) {
                    intr_matrix_set(uVar3,uVar9,frame.uStack_7c);
                  }
                  uVar1 = *(undefined4 *)(puVar6 + 4);
                  *puVar2 = puVar6;
                  puVar2[1] = uVar1;
                  fw_xt_ints_on(uVar11);
                  if ((uVar10 & 0x800) != 0) {
                    fw_esp_intr_disable(puVar2);
                  }
                  fw_vPortExitCritical(&DAT_3fca5bd4);
                  if (param_2 == (undefined4 *)0x0) {
                    fw_free(puVar2);
                  }
                  else {
                    *param_2 = puVar2;
                  }
                  uVar1 = 0;
                  goto LAB_42005759;
                }
                if (frame.iStack_8c == 0) {
                  puVar7 = (uint *)fw_heap_caps_malloc(0x18,0x804);
                  if (puVar7 != (uint *)0x0) {
LAB_420055be:
                    memset(puVar7,0,0x18);
                    uVar15 = *(uint *)(puVar6 + 4);
                    puVar7[1] = uVar12;
                    puVar7[3] = uVar11;
                    puVar7[2] = uVar13;
                    puVar7[5] = uVar15;
                    puVar7[4] = uVar14;
                    *puVar7 = (uVar9 & 0xffff) * 2 | *puVar7 & 0xfffe0000;
                    *(uint **)(puVar6 + 4) = puVar7;
                    if ((uVar10 & 0x1000) == 0) {
                      uVar18 = *puVar6 | 4;
                    }
                    else {
                      uVar18 = *puVar6 | 0xc;
                    }
                    *puVar6 = uVar18;
                    if (0x1f < frame.uStack_7c) {
LAB_42005384:
                    /* WARNING: Subroutine does not return */
                      fw___assert_func__gh_args3(0,0,0);
                    }
                    fw_xt_set_interrupt_handler(frame.uStack_7c,fw_shared_intr_isr,puVar6);
                    uVar18 = *puVar6;
                    uVar11 = 1U << 0x20 - (0x20 - (frame.uStack_7c & 0x1f));
                    goto LAB_4200569e;
                  }
                }
                else {
                  if (*(int *)(puVar6 + 6) != 0) goto LAB_42005384;
                  iVar4 = fw_strdup(__s2);
                  *(int *)(puVar6 + 6) = iVar4;
                  if (iVar4 != 0) {
                    puVar7 = (uint *)fw_heap_caps_malloc(0x18,0x804);
                    if (puVar7 != (uint *)0x0) goto LAB_420055be;
                    if (*(int *)(puVar6 + 6) == 0) goto LAB_42005384;
                    fw_free__gh_args0();
                    puVar6[6] = 0;
                    puVar6[7] = 0;
                  }
                }
              }
              fw_vPortExitCritical(&DAT_3fca5bd4);
              fw_free(puVar2);
              goto LAB_420055b8;
            }
          }
          else {
            puVar7 = DAT_3fcb3390;
            do {
              if ((*puVar7 & 4) == 0) {
                if ((uVar9 == (int)(short)(ushort)puVar7[1]) &&
                   (uVar19 = *puVar7, uVar3 == (uVar19 >> 0x10 & 1))) {
LAB_4200573c:
                  if (((frame.uStack_88 != 0xffffffff) && (frame.uStack_88 != (uVar19 >> 0x11 & 0x1f))) ||
                     (iVar4 = fw_is_vect_desc_usable(puVar7,uVar15,uVar3,frame.uStack_88,frame.iStack_8c), iVar4 == 0))
                  goto LAB_42005504;
                  frame.uStack_7c = *puVar7 >> 0x11 & 0x1f;
                  goto LAB_42005542;
                }
              }
              else {
                uVar19 = *puVar7;
                if (uVar3 == (uVar19 >> 0x10 & 1)) {
                  puVar17 = (uint *)puVar7[2];
                  if (puVar17 == (uint *)0x0) goto LAB_42005384;
                  do {
                    if (uVar9 == (int)(*puVar17 << 0xf) >> 0x10) goto LAB_4200573c;
                    puVar17 = (uint *)puVar17[5];
                  } while (puVar17 != (uint *)0x0);
                }
              }
              puVar7 = (uint *)puVar7[4];
            } while (puVar7 != (uint *)0x0);
            puVar7 = DAT_3fcb3390;
            if (frame.uStack_88 == 0xffffffff) goto LAB_42005429;
            do {
              if ((uVar3 == (*puVar7 >> 0x10 & 1)) && (frame.uStack_88 == (*puVar7 >> 0x11 & 0x1f)))
              goto LAB_4200540e;
              puVar17 = puVar7 + 4;
              puVar7 = (uint *)*puVar17;
            } while ((uint *)*puVar17 != (uint *)0x0);
LAB_420053f4:
            frame.local_38[0] = frame.local_38[0] & 0xffc1ffff | (frame.uStack_88 & 0x1f) << 0x11;
            puVar7 = frame.local_38;
LAB_4200540e:
            iVar4 = fw_is_vect_desc_usable(puVar7,uVar15,uVar3,frame.uStack_88,frame.iStack_8c);
            if (iVar4 != 0) {
              frame.uStack_7c = *puVar7 >> 0x11 & 0x1f;
              goto LAB_42005542;
            }
          }
LAB_42005504:
          fw_vPortExitCritical(&DAT_3fca5bd4);
          fw_free(puVar2);
          uVar1 = fw_esp_log_timestamp();
          fw_esp_log__gh_args7(1,"intr_alloc",
                       "E (%lu) %s: No free interrupt inputs for %s interrupt (flags 0x%X)\n",uVar1,
                       "intr_alloc",(&PTR_s_WIFI_MAC_3c0521e0)[uVar9],uVar10);
          uVar1 = 0x105;
          if (frame.uStack_68 == 0) goto LAB_42005759;
          goto LAB_42005168;
        }
      }
      else if ((uint *)*puVar8 != (uint *)0x0) {
        uVar3 = *(uint *)*puVar8;
        frame.iStack_8c = 0;
        frame.uStack_88 = uVar3 >> 0x11 & 0x1f;
        uVar3 = uVar3 >> 0x10 & 1;
        goto LAB_42005315;
      }
      fw_vPortExitCritical(&DAT_3fca5bd4);
      fw_free(puVar2);
      uVar1 = 0x103;
      goto LAB_42005759;
    }
  }
LAB_42005168:
  uVar1 = 0x102;
LAB_42005759:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x42005774. 0 conflicting call view(s).
 * SHA-256 05e69856c512debcdf5022d4272b0a55443ceaaf748d4cd49d5dac44c221f5ab */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005774 FUN_42005774 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_intr_alloc_intrstatus(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6, undefined4 param_7)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_44[4];
      undefined4 local_44;
      undefined4 uStack_40;
      undefined4 uStack_3c;
      undefined4 uStack_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  memw();
  frame.uStack_28 = 0;
  frame.uStack_2c = 0;
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  frame.local_44 = param_1;
  frame.uStack_40 = param_2;
  frame.uStack_3c = param_3;
  frame.uStack_38 = param_4;
  frame.uStack_34 = param_5;
  frame.uStack_30 = param_6;
  uVar1 = fw_esp_intr_alloc_info(&frame.local_44,param_7);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x420057c0. 0 conflicting call view(s).
 * SHA-256 baf9054aef2569755ddb2bcc5d09f4817032cfccedd04c7b4a7701ee58744470 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420057c0 FUN_420057c0 */

undefined4 fw_esp_intr_alloc(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x48. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_44[4];
      undefined4 uStack_44;
      undefined4 uStack_40;
      undefined4 uStack_3c;
      undefined4 uStack_38;
      undefined4 uStack_34;
      undefined4 uStack_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  frame.uStack_28 = 0;
  frame.uStack_3c = 0;
  frame.uStack_38 = 0;
  frame.uStack_2c = 0;
  frame.uStack_44 = param_1;
  frame.uStack_40 = param_2;
  frame.uStack_34 = param_3;
  frame.uStack_30 = param_4;
  uVar1 = fw_esp_intr_alloc_info(&frame.uStack_44,param_5);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x42005808. 3 conflicting call view(s).
 * SHA-256 ce294b80e353621eb949539a92114026eb90dcf5b7dba1234dbabb6debeba2d8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005808 FUN_42005808 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_intr_free_for_current_cpu(undefined4 *param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;

  fw_xPortEnterCriticalTimeout(&DAT_3fca5bd4,0xffffffff);
  fw_esp_intr_disable(param_1);
  puVar4 = (uint *)*param_1;
  if ((*puVar4 & 4) == 0) {
    if ((*puVar4 & 8) == 0) goto LAB_420058c5;
  }
  else {
    if (puVar4[2] == 0) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
    uVar3 = 0;
    uVar2 = puVar4[2];
    while (uVar1 = *(uint *)(uVar2 + 0x14), param_1[1] != uVar2) {
      if (uVar1 == 0) goto LAB_42005868;
      uVar3 = uVar2;
      uVar2 = uVar1;
    }
    if (uVar3 == 0) {
      puVar4[2] = uVar1;
    }
    else {
      *(uint *)(uVar3 + 0x14) = uVar1;
    }
    fw_free__gh_args0();
    puVar4 = (uint *)*param_1;
    if (puVar4[2] == 0) {
      if (puVar4[3] != 0) {
        fw_free__gh_args0();
        puVar4 = (uint *)*param_1;
        puVar4[3] = 0;
      }
    }
    else {
LAB_42005868:
      if (((*puVar4 & 8) == 0) || ((*puVar4 & 4) != 0)) goto LAB_420058c5;
    }
  }
  uVar3 = *puVar4 >> 0x11 & 0x1f;
  fw_xt_set_interrupt_handler(uVar3,0,uVar3);
  puVar4 = (uint *)*param_1;
  *(ushort *)puVar4 = (ushort)*puVar4 & 0xfff2;
  uVar3 = *(uint *)(&DAT_3fcb3388 + (*puVar4 >> 0x10 & 1) * 4);
  *(ushort *)(puVar4 + 1) = 0xff9d;
  *(uint *)(&DAT_3fcb3388 + (*puVar4 >> 0x10 & 1) * 4) =
       (uint)(0xfffffffefffffffe >> 0x20 - (*puVar4 >> 0x11 & 0x1f)) & uVar3;
LAB_420058c5:
  fw_vPortExitCritical(&DAT_3fca5bd4);
  fw_free(param_1);
  return;
}

/* Native entry 0x420058d8. 0 conflicting call view(s).
 * SHA-256 535f761be51718fdbdeaf6165d550ca2dc11eb1622a557fad94352b6fe2b5986 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420058d8 FUN_420058d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_intr_free_for_other_cpu(undefined4 param_1)
{
  fw_intr_free_for_current_cpu(param_1);
  return;
}

/* Native entry 0x420058e4. 0 conflicting call view(s).
 * SHA-256 958f48811caff0c0abc65754e7282a4fb1c729d20b21efb7b036b12774387fe2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420058e4 FUN_420058e4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_intr_free(undefined4 *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = 0x102;
  }
  else {
    iVar1 = fw_xTaskGetCoreID(0);
    uVar2 = *(uint *)*param_1 >> 0x10 & 1;
    if ((iVar1 == 0x7fffffff) || (uVar3 = rsr_prid(), uVar2 != (uVar3 >> 0xd & 1))) {
      iVar1 = fw_esp_ipc_call_blocking(uVar2,fw_intr_free_for_other_cpu,param_1);
      iVar1 = -(uint)(iVar1 != 0);
    }
    else {
      fw_intr_free_for_current_cpu(param_1);
      iVar1 = 0;
    }
  }
  return iVar1;
}

/* Native entry 0x42005934. 0 conflicting call view(s).
 * SHA-256 797fe50b3a6b1fc88dcdb532f92678448a4dc27b83855f4e60e7ce48a5f3ec37 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005934 FUN_42005934 */

int fw_rtc_isr_register(uint param_1, uint param_2, uint param_3, uint param_4)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;

  fw_xPortEnterCriticalTimeout(&DAT_3fca6a24,0xffffffff);
  if (DAT_3fcb33a0 == 0) {
    memw();
    DAT_60008040 = 0;
    memw();
    DAT_6000804c = 0xffffffff;
    iVar1 = fw_esp_intr_alloc(0x27,0x400,fw_rtc_isr,0,&DAT_3fcb33a0);
    if (iVar1 != 0) {
      fw_vPortExitCritical(&DAT_3fca6a24);
      return iVar1;
    }
    DAT_3fca6a30 = fw_esp_intr_get_cpu(DAT_3fcb33a0);
    fw_vPortExitCritical(&DAT_3fca6a24);
  }
  else {
    fw_vPortExitCritical(&DAT_3fca6a24);
  }
  puVar2 = (uint *)fw_heap_caps_malloc(0x14,0x800);
  if (puVar2 == (uint *)0x0) {
    iVar1 = 0x101;
  }
  else {
    *puVar2 = param_3;
    puVar2[3] = param_4;
    puVar2[1] = param_1;
    puVar2[2] = param_2;
    fw_xPortEnterCriticalTimeout(&DAT_3fca6a24,0xffffffff);
    uVar3 = DAT_3fca6a38 | param_3;
    puVar2[4] = (uint)DAT_3fca6a2c;
    DAT_3fca6a38 = param_3 & DAT_3fca6a38 ^ DAT_3fca6a38;
    if ((param_4 & 1) != 0) {
      DAT_3fca6a38 = uVar3;
    }
    DAT_3fca6a2c = puVar2;
    fw_vPortExitCritical(&DAT_3fca6a24);
    iVar1 = 0;
  }
  return iVar1;
}

/* Native entry 0x42005a00. 1 conflicting call view(s).
 * SHA-256 6a3b202d6343a388fde3fa7b3d0847f53080003aec7b0b84a5c3e545bdb9ae85 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005a00 FUN_42005a00 */

undefined8 fw_esp_gpio_reserve(void)
{
  undefined8 uVar1;

  uVar1 = fw___atomic_fetch_or_8__gh_args1(&DAT_3fca5be8);
  return uVar1;
}

/* Native entry 0x42005a18. 1 conflicting call view(s).
 * SHA-256 5dcd357f7a423f59178e3ef76cfd8576945ea25e777e7670205388f591011ffc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005a18 FUN_42005a18 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined8 fw_esp_gpio_revoke(void)
{
  undefined8 uVar1;

  uVar1 = fw___atomic_fetch_and_8__gh_args1(&DAT_3fca5be8);
  return uVar1;
}

/* Native entry 0x42005a38. 1 conflicting call view(s).
 * SHA-256 3824a799637158badb242f5eaa54e38f815399e979b2ad0a2ec4eb1ef0c826c3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005a38 FUN_42005a38 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_clk_tree_rc_fast_d256_get_freq_hz(int param_1)
{
  int iVar1;

  iVar1 = 0x10b07;
  if ((param_1 != 1) &&
     ((param_1 == 2 || ((iVar1 = 0, param_1 == 0 && (iVar1 = DAT_3fcb33c0, DAT_3fcb33c0 == 0)))))) {
    fw_rtc_clk_cal(1,100);
    iVar1 = fw_rtc_clk_freq_to_period__gh_args0();
    DAT_3fcb33c0 = iVar1;
  }
  return iVar1;
}

/* Native entry 0x42005a6c. 1 conflicting call view(s).
 * SHA-256 570a606587a5dd715147c7f63c56aba7c38954cae7bfce70ee7e27d82ebf4d5a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005a6c FUN_42005a6c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_clk_tree_xtal32k_get_freq_hz(int param_1)
{
  int iVar1;

  iVar1 = 0x8000;
  if ((param_1 != 1) &&
     ((param_1 == 2 || ((iVar1 = 0, param_1 == 0 && (iVar1 = DAT_3fcb33c4, DAT_3fcb33c4 == 0)))))) {
    fw_rtc_clk_cal(2,100);
    DAT_3fcb33c4 = fw_rtc_clk_freq_to_period__gh_args0();
    iVar1 = DAT_3fcb33c4;
  }
  return iVar1;
}

/* Native entry 0x42005aa8. 1 conflicting call view(s).
 * SHA-256 120e0627c86ce24ca9c8140e2b916578bd09deca304fde5d6fc2dfd0ab322cb6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005aa8 FUN_42005aa8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_clk_tree_lp_slow_get_freq_hz(int param_1)
{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 1) {
    uVar1 = fw_clk_hal_lp_slow_get_freq_hz();
  }
  else if (param_1 == 2) {
    iVar2 = fw_rtc_clk_cal(0xffffffff,0x400);
    if (iVar2 != 0) {
      fw_esp_clk_slowclk_cal_set__gh_args0();
    }
    uVar1 = fw_rtc_clk_freq_to_period(iVar2);
  }
  else {
    uVar1 = 0;
    if (param_1 == 0) {
      memw();
      uVar1 = DAT_60008054;
      uVar1 = fw_rtc_clk_freq_to_period(uVar1);
    }
  }
  return uVar1;
}

/* Native entry 0x42005af8. 2 conflicting call view(s).
 * SHA-256 49f6fd6fe57f8441536a9f73f802d820348059a9163246fae9a85278845fa56c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005af8 FUN_42005af8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_esp_clk_tree_rc_fast_get_freq_hz(int param_1)
{
  uint uVar1;

  uVar1 = 17500000;
  if (param_1 != 1) {
    if (param_1 == 0) {
      if (DAT_3fcb33c0 == 0) {
        fw_rtc_clk_cal(1,100);
        DAT_3fcb33c0 = fw_rtc_clk_freq_to_period__gh_args0();
      }
    }
    else {
      if (param_1 != 2) {
        return 0;
      }
      fw_rtc_clk_cal(1,100);
      DAT_3fcb33c0 = fw_rtc_clk_freq_to_period__gh_args0();
    }
    uVar1 = DAT_3fcb33c0 << 8;
  }
  return uVar1;
}

/* Native entry 0x42005b4c. 0 conflicting call view(s).
 * SHA-256 67e23937956e430c97b760e2dca08836a0e1797e989465242c486f08641ce8c4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005b4c FUN_42005b4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_esp_clk_tree_lp_fast_get_freq_hz(int param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;

  memw();
  uVar3 = DAT_60008074;
  if ((uVar3 & 0x20000000) == 0) {
    iVar2 = fw_clk_hal_xtal_get_freq_mhz();
    uVar3 = (uint)(iVar2 * 1000000) >> 1;
  }
  else {
    uVar3 = 17500000;
    if (param_1 != 1) {
      uVar3 = fw_esp_clk_tree_rc_fast_d256_get_freq_hz(param_1);
      uVar3 = uVar3 << 8;
    }
    memw();
    uVar1 = DAT_60008074;
    uVar3 = uVar3 / ((uVar1 >> 0xc & 7) + 1);
  }
  return uVar3;
}

/* Native entry 0x42005b90. 0 conflicting call view(s).
 * SHA-256 19ef437a2764b8c96337d96a2b944dfb914ec381e51c805b77413bc70d9fb279 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005b90 FUN_42005b90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_sleep_config_gpio_isolate(void)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if (2 < DAT_3fca5bc0) {
    uVar1 = fw_esp_log_timestamp();
    ets_printf("I (%lu) %s: Configure to isolate all GPIO pins in sleep state\n",uVar1,"sleep_gpio")
    ;
  }
  uVar3 = 0;
  do {
    uVar4 = (0x3fffeU << 0x20 - (0x20 - ((uVar3 ^ 0xffffffff) & 0x1f))) +
            (0xfc3fffffU >> (uVar3 & 0x1f));
    if ((uVar3 & 0x20) != 0) {
      uVar4 = 0x1ffff >> (uVar3 & 0x1f);
    }
    if ((uVar4 & 1) != 0) {
      fw_gpio_sleep_set_direction(uVar3,0);
      fw_gpio_sleep_set_pull_mode(uVar3,3);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0x31);
  uVar1 = fw_esp_mspi_get_io(0);
  fw_gpio_sleep_set_pull_mode(uVar1,0);
  uVar1 = fw_esp_mspi_get_io(1);
  fw_gpio_sleep_set_pull_mode(uVar1,0);
  uVar1 = fw_esp_mspi_get_io(2);
  fw_gpio_sleep_set_pull_mode(uVar1,0);
  uVar1 = fw_esp_mspi_get_io(4);
  fw_gpio_sleep_set_pull_mode(uVar1,0);
  uVar1 = fw_esp_mspi_get_io(5);
  fw_gpio_sleep_set_pull_mode(uVar1,0);
  iVar2 = fw_bootloader_flash_is_octal_mode_enabled();
  if (iVar2 != 0) {
    uVar1 = fw_esp_mspi_get_io(6);
    fw_gpio_sleep_set_pull_mode(uVar1,0);
    uVar1 = fw_esp_mspi_get_io(7);
    fw_gpio_sleep_set_pull_mode(uVar1,0);
    uVar1 = fw_esp_mspi_get_io(8);
    fw_gpio_sleep_set_pull_mode(uVar1,0);
    uVar1 = fw_esp_mspi_get_io(9);
    fw_gpio_sleep_set_pull_mode(uVar1,0);
    uVar1 = fw_esp_mspi_get_io(10);
    fw_gpio_sleep_set_pull_mode(uVar1,0);
  }
  return;
}

/* Native entry 0x42005c68. 0 conflicting call view(s).
 * SHA-256 3132a4f833ed54e94e9f766c4e6e7e37b01c7dd67f397fb2234698b9bc45b580 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005c68 FUN_42005c68 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_sleep_enable_gpio_switch(char param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_2c[4];
      uint uStack_2c;
      uint uStack_28;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;

  if (2 < DAT_3fca5bc0) {
    uVar1 = fw_esp_log_timestamp();
    pcVar5 = "Disable";
    if (param_1 != '\0') {
      pcVar5 = "Enable";
    }
    ets_printf("I (%lu) %s: %s automatic switching of GPIO sleep configuration\n",uVar1,"sleep_gpio"
               ,pcVar5);
  }
  uVar2 = fw_esp_mspi_get_io(3);
  if (uVar2 < 0x31) {
    uVar4 = uVar2 & 0x20;
    uVar3 = (0x3fffeU << 0x20 - (0x20 - ((uVar2 ^ 0xffffffff) & 0x1f))) +
            (0xfc3fffffU >> (uVar2 & 0x1f));
    if (uVar4 != 0) {
      uVar3 = 0x1ffff >> (uVar2 & 0x1f);
    }
    frame.uStack_2c = 0x1800;
    frame.uStack_28 = 0;
    if ((uVar3 & 1) != 0) {
      uVar2 = 1U << 0x20 - (0x20 - (uVar2 & 0x1f));
      frame.uStack_2c = 0;
      if (uVar4 != 0) {
        frame.uStack_2c = uVar2;
      }
      frame.uStack_2c = frame.uStack_2c | 0x1800;
      frame.uStack_28 = 0;
      if (uVar4 == 0) {
        frame.uStack_28 = uVar2;
      }
    }
  }
  else {
    frame.uStack_2c = 0x1800;
    frame.uStack_28 = 0;
  }
  uVar2 = 0;
  do {
    uVar4 = uVar2 ^ 0xffffffff;
    uVar3 = (0x3fffeU << 0x20 - (0x20 - (uVar4 & 0x1f))) + (0xfc3fffffU >> (uVar2 & 0x1f));
    if ((uVar2 & 0x20) != 0) {
      uVar3 = 0x1ffff >> (uVar2 & 0x1f);
    }
    if ((uVar3 & 1) != 0) {
      if (param_1 == '\0') {
LAB_42005d92:
        fw_gpio_sleep_sel_dis(uVar2);
      }
      else {
        do {
          uVar3 = (frame.uStack_2c * 2 << 0x20 - (0x20 - (uVar4 & 0x1f))) + (frame.uStack_28 >> (uVar2 & 0x1f));
          if ((uVar2 & 0x20) != 0) {
            uVar3 = frame.uStack_2c >> (uVar2 & 0x1f);
          }
          if ((uVar3 & 1) != 0) goto LAB_42005d92;
          fw_gpio_sleep_sel_en(uVar2);
          uVar2 = uVar2 + 1;
          uVar4 = uVar2 ^ 0xffffffff;
          uVar3 = (0x3fffeU << 0x20 - (0x20 - (uVar4 & 0x1f))) + (0xfc3fffffU >> (uVar2 & 0x1f));
          if ((uVar2 & 0x20) != 0) {
            uVar3 = 0x1ffff >> (uVar2 & 0x1f);
          }
          if (uVar2 == 0x31) {
            return;
          }
        } while ((uVar3 & 1) != 0);
      }
    }
    uVar2 = uVar2 + 1;
    if (uVar2 == 0x31) {
      return;
    }
  } while( true );
}

/* Native entry 0x42005da4. 0 conflicting call view(s).
 * SHA-256 d1b0c867ff4353999d10bdc1a9a0f46ac146557ef06be8d1fb426325f6d8b04f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005da4 FUN_42005da4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_esp_sleep_startup_init(void)
{
  int iVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  memw();
  uVar7 = DAT_6000803c;
  iVar5 = fw_esp_reset_reason();
  if ((iVar5 == 8) && ((uVar7 >> 0xf & 7) != 0)) {
    memw();
    uVar7 = DAT_600080e0;
    memw();
    uVar6 = DAT_600080e0;
    memw();
    DAT_600080e0 = uVar6 & 0xffc00000;
    uVar7 = uVar7 & 0x3fffff;
    iVar5 = 1;
    if (uVar7 != 0) {
      do {
        bVar2 = (&UNK_3c0529c3)[iVar5];
        bVar4 = 1;
        if ((uVar7 & 1U << (bVar2 & 0x1f)) != 0) {
          memw();
          uVar6 = DAT_600080d8;
          uVar9 = *(uint *)(&DAT_3c05251c + (char)bVar2 * 0x38);
          uVar7 = 1U << 0x20 - (0x20 - ((int)(char)bVar2 & 0x1fU)) & uVar7 ^ uVar7;
          bVar4 = 1;
          memw();
          DAT_600080d8 = uVar9 & uVar6 ^ uVar6;
          if (uVar7 == 0) {
            bVar4 = 0;
          }
        }
        bVar3 = iVar5 != 0x31;
        iVar5 = iVar5 + 1;
      } while ((bool)(bVar4 & bVar3));
    }
    iVar5 = 0;
    uVar7 = 0x3fffff;
    iVar8 = 0x16;
    while( true ) {
      if (0x15 < (uint)(int)(char)(&DAT_3c0529c4)[iVar5]) {
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      iVar1 = ((int)(char)(&DAT_3c0529c4)[iVar5] + 8U) * 4;
      memw();
      if ((*(uint *)(&DAT_60008408 + iVar1) & 0x400) != 0) {
        memw();
        uVar6 = *(uint *)(&DAT_60008408 + iVar1);
        memw();
        *(uint *)(&DAT_60008408 + iVar1) = uVar6 & 0xfffffbff;
        memw();
        uVar6 = *(uint *)(&DAT_60008408 + iVar1);
        memw();
        *(uint *)(&DAT_60008408 + iVar1) = uVar6 & 0xfffffc7f;
        memw();
        uVar6 = DAT_600080dc;
        uVar9 = (&DAT_3c05236c)[iVar5];
        memw();
        DAT_600080dc = uVar9 & uVar6 ^ uVar6;
      }
      iVar8 = iVar8 + -1;
      if (iVar8 == 0) break;
      uVar7 = uVar7 & uVar7 - 1;
      if (uVar7 == 0) {
        iVar5 = 0x1f;
      }
      else {
        iVar5 = -(LZCOUNT(-uVar7 & uVar7) + -0x1f);
      }
    }
  }
  fw_esp_sleep_config_gpio_isolate();
  fw_esp_sleep_enable_gpio_switch(1);
  return 0;
}

/* Native entry 0x42005ef8. 0 conflicting call view(s).
 * SHA-256 e8aa8c0c7f37dc3ecc1cddf4fc7a7cd5bde1a79d9174a41d3a1ef0f608cfe5d4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005ef8 FUN_42005ef8 */

void fw_esp_brownout_init(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_29[7];
      undefined1 auStack_29[5];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  memcpy(frame.auStack_29,&DAT_3c0465cc,5);
  fw_brownout_hal_config(frame.auStack_29);
  memw();
  uVar1 = DAT_6000804c;
  memw();
  DAT_6000804c = uVar1 | 0x200;
  fw_rtc_isr_register(fw_rtc_brownout_isr_handler,0,0x200,1);
  memw();
  uVar1 = DAT_60008040;
  memw();
  DAT_60008040 = uVar1 | 0x200;
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42005f68. 0 conflicting call view(s).
 * SHA-256 55f109d8fdc460202618a671adce1ddcf7caa13750a0ba8990305eb5c6636f13 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005f68 FUN_42005f68 */

void fw_esp_chip_info(undefined4 *param_1)
{
  undefined2 uVar1;

  memset(param_1,0,0xc);
  *param_1 = 9;
  uVar1 = fw_efuse_hal_chip_revision();
  *(undefined1 *)((int)param_1 + 10) = 2;
  *(undefined2 *)(param_1 + 2) = uVar1;
  param_1[1] = 0x12;
  return;
}

/* Native entry 0x42005f90. 0 conflicting call view(s).
 * SHA-256 5c4cb998ee640c9d2df22a7af22435cf8aff36f8960e7576b183196c6e893cf5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005f90 FUN_42005f90 */

void fw_sar_periph_ctrl_init(void)
{
  uint uVar1;

  memw();
  uVar1 = DAT_60008904;
  memw();
  DAT_60008904 = uVar1 | (uint)f_hci_le_set_ext_adv_param_cmd_handler;
  memw();
  uVar1 = DAT_6000883c;
  memw();
  DAT_6000883c = uVar1 & 0x9fffffff;
  return;
}

/* Native entry 0x42005fbc. 0 conflicting call view(s).
 * SHA-256 44aab179675294034527516d0c8d0977d48767c7f6fb59be180c0b29a1affb81 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005fbc FUN_42005fbc */

undefined4 fw_esp_mprot_set_split_addr(int param_1, int param_2, uint param_3, uint param_4)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xb0. */
  union {
    struct __attribute__((packed)) {
      uint local_b0[7];
      uint local_94[7];
      uint local_78[7];
      uint local_5c[4];
      uint uStack_4c;
      uint uStack_48;
      uint uStack_44;
      uint local_40[4];
      uint uStack_30;
      uint uStack_2c;
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined4 uVar7;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (param_1 == 2) {
    uVar7 = 2;
    if (param_2 == 8) {
      if ((param_3 + 0xc0378000 < 0x68000) && (uVar7 = 3, (param_3 & 0xff) == 0)) {
        memcpy(frame.local_40,&DAT_3c0465d4,0x1c);
        iVar5 = 0;
        puVar6 = frame.local_5c;
        puVar1 = frame.local_40;
        do {
          memcpy(frame.local_5c,&DAT_3c0465f0,0x1c);
          if (param_3 <= *puVar6 - 0x6f0000) {
            frame.local_40[iVar5] = 2;
            break;
          }
          *puVar1 = 0;
          iVar5 = iVar5 + 1;
          puVar6 = puVar6 + 1;
          puVar1 = puVar1 + 1;
        } while (iVar5 != 7);
        memw();
        DAT_600c10d0 = (frame.local_40[1] & 3) << 2 | frame.local_40[0] & 3 | (frame.local_40[2] & 3) << 4 |
                       (frame.local_40[3] & 3) << 6 | (frame.uStack_30 & 3) << 8 | (frame.uStack_2c & 3) << 10 |
                       (frame.uStack_28 & 3) << 0xc | ((param_3 & 0x3ffffff) >> 8 & 0xff) << 0xe;
        uVar7 = 0;
      }
    }
    else {
      uVar2 = 0xd002;
      if (param_2 != 0x10) goto LAB_420064c0;
      if ((param_3 + 0xc0378000 < 0x68000) && (uVar7 = 3, (param_3 & 0xff) == 0)) {
        memcpy(frame.local_5c,&DAT_3c0465d4,0x1c);
        iVar5 = 0;
        puVar6 = frame.local_40;
        puVar1 = frame.local_5c;
        do {
          memcpy(frame.local_40,&DAT_3c0465f0,0x1c);
          if (param_3 <= *puVar6 - 0x6f0000) {
            frame.local_5c[iVar5] = 2;
            break;
          }
          *puVar1 = 0;
          iVar5 = iVar5 + 1;
          puVar6 = puVar6 + 1;
          puVar1 = puVar1 + 1;
        } while (iVar5 != 7);
        memw();
        DAT_600c10d4 = (frame.local_5c[1] & 3) << 2 | frame.local_5c[0] & 3 | (frame.local_5c[2] & 3) << 4 |
                       (frame.local_5c[3] & 3) << 6 | (frame.uStack_4c & 3) << 8 | (frame.uStack_48 & 3) << 10 |
                       (frame.uStack_44 & 3) << 0xc | ((param_3 & 0x3ffffff) >> 8 & 0xff) << 0xe;
        uVar7 = 0;
      }
    }
  }
  else if (param_1 == 4) {
    uVar2 = 0xd002;
    if (param_2 != 1) goto LAB_420064c0;
    if (DAT_3fca5c0c == 0) {
LAB_420064bd:
      uVar2 = 0xd008;
      goto LAB_420064c0;
    }
    if (param_4 != DAT_3fca5c10) {
      if (DAT_3fca5c0c == 1) goto LAB_420064bd;
      uVar2 = 0xd008;
      if (param_4 != DAT_3fca5c14) goto LAB_420064c0;
    }
    uVar7 = 2;
    if (((param_3 + 0x9ff02000 < 0x2000) && (uVar7 = 3, (param_3 & 3) == 0)) &&
       (uVar7 = 7, param_4 < 2)) {
      puVar6 = &DAT_600c1148;
      if (param_4 != 0) {
        puVar6 = &DAT_600c11f4;
      }
      memw();
      uVar4 = *puVar6;
      memw();
      *puVar6 = uVar4 & 0xfffff800;
      memw();
      uVar4 = *puVar6;
      memw();
      *puVar6 = param_3 >> 2 & (uVar4 ^ 0x7ff) & 0x7ff ^ uVar4;
      uVar7 = 0;
    }
  }
  else {
    uVar2 = 0xd001;
    if (param_1 != 1) goto LAB_420064c0;
    if (param_2 == 2) {
      if (param_3 + 0xbfc88000 < 0x68000) {
        uVar7 = 3;
        if ((param_3 & 0xff) == 0) {
          memcpy(frame.local_40,&DAT_3c0465d4,0x1c);
          puVar1 = frame.local_94;
          iVar5 = 0;
          puVar6 = frame.local_40;
          do {
            memcpy(frame.local_94,&DAT_3c0465f0,0x1c);
            if (param_3 <= *puVar1) {
              frame.local_40[iVar5] = 2;
              break;
            }
            *puVar6 = 0;
            iVar5 = iVar5 + 1;
            puVar1 = puVar1 + 1;
            puVar6 = puVar6 + 1;
          } while (iVar5 != 7);
          memw();
          DAT_600c10c8 = (frame.local_40[1] & 3) << 2 | frame.local_40[0] & 3 | (frame.local_40[2] & 3) << 4 |
                         (frame.local_40[3] & 3) << 6 | (frame.uStack_30 & 3) << 8 | (frame.uStack_2c & 3) << 10 |
                         (frame.uStack_28 & 3) << 0xc | ((param_3 & 0x3ffffff) >> 8 & 0xff) << 0xe;
          uVar7 = 0;
        }
      }
      else {
        uVar7 = 2;
      }
    }
    else if (param_2 == 4) {
      uVar7 = 2;
      if ((param_3 + 0xbfc88000 < 0x68000) && (uVar7 = 3, (param_3 & 0xff) == 0)) {
        memcpy(frame.local_40,&DAT_3c0465d4,0x1c);
        puVar1 = frame.local_78;
        iVar5 = 0;
        puVar6 = frame.local_40;
        do {
          memcpy(frame.local_78,&DAT_3c0465f0,0x1c);
          if (param_3 <= *puVar1) {
            frame.local_40[iVar5] = 2;
            break;
          }
          *puVar6 = 0;
          iVar5 = iVar5 + 1;
          puVar1 = puVar1 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar5 != 7);
        memw();
        DAT_600c10cc = (frame.local_40[1] & 3) << 2 | frame.local_40[0] & 3 | (frame.local_40[2] & 3) << 4 |
                       (frame.local_40[3] & 3) << 6 | (frame.uStack_30 & 3) << 8 | (frame.uStack_2c & 3) << 10 |
                       (frame.uStack_28 & 3) << 0xc | ((param_3 & 0x3ffffff) >> 8 & 0xff) << 0xe;
        uVar7 = 0;
      }
    }
    else {
      uVar2 = 0xd002;
      if (param_2 != 1) goto LAB_420064c0;
      uVar7 = 2;
      if ((param_3 + 0xbfc88000 < 0x68000) && (uVar7 = 3, (param_3 & 0xff) == 0)) {
        memcpy(frame.local_40,&DAT_3c0465d4,0x1c);
        puVar3 = frame.local_b0;
        iVar5 = 0;
        puVar6 = frame.local_40;
        puVar1 = puVar3;
        do {
          puVar1 = memcpy(puVar1,&DAT_3c0465f0,0x1c);
          if (param_3 <= *puVar3) {
            frame.local_40[iVar5] = 2;
            break;
          }
          *puVar6 = 0;
          iVar5 = iVar5 + 1;
          puVar3 = puVar3 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar5 != 7);
        memw();
        DAT_600c10c4 = (frame.local_40[1] & 3) << 2 | frame.local_40[0] & 3 | (frame.local_40[2] & 3) << 4 |
                       (frame.local_40[3] & 3) << 6 | (frame.uStack_30 & 3) << 8 | (frame.uStack_2c & 3) << 10 |
                       (frame.uStack_28 & 3) << 0xc | ((param_3 & 0x3ffffff) >> 8 & 0xff) << 0xe;
        uVar7 = 0;
      }
    }
  }
  uVar2 = fw_esp_mprot_ll_err_to_esp_err(uVar7);
LAB_420064c0:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x420064d8. 0 conflicting call view(s).
 * SHA-256 77811c32bd7472072ef5c3e895991b5957835ae2f710a78172999923ff0daa21 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420064d8 FUN_420064d8 */

undefined4 fw_esp_mprot_set_pms_lock(int param_1, int param_2)
{
  undefined4 uVar1;

  if (param_1 == 2) {
    memw();
    DAT_600c10fc = 1;
    return 0;
  }
  if (param_1 != 4) {
    if (param_1 == 1) {
      memw();
      DAT_600c10d8 = 1;
      return 0;
    }
    return 0xd001;
  }
  if (DAT_3fca5c0c == 0) {
    return 0xd008;
  }
  if (DAT_3fca5c10 != param_2) {
    if (DAT_3fca5c0c == 1) {
      return 0xd008;
    }
    if (param_2 != DAT_3fca5c14) {
      return 0xd008;
    }
  }
  if (param_2 == 0) {
    memw();
    DAT_600c1124 = 1;
  }
  else {
    uVar1 = 7;
    if (param_2 != 1) goto LAB_42006544;
    memw();
    DAT_600c11d0 = 1;
  }
  uVar1 = 0;
LAB_42006544:
  uVar1 = fw_esp_mprot_ll_err_to_esp_err(uVar1);
  return uVar1;
}

/* Native entry 0x42006554. 0 conflicting call view(s).
 * SHA-256 730d81bead3f2dd61fb423c6c4a1643fa5e095e46e6e6ab54a0a2c15f74da1a6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42006554 FUN_42006554 */

undefined4 fw_esp_mprot_set_pms_area(uint param_1, uint param_2, uint param_3)
{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = param_2 & 2;
  if (param_1 == 0x40) {
    memw();
    uVar5 = DAT_600c1100;
    uVar1 = param_2 & 1;
    if (uVar4 != 0) {
      uVar1 = param_2 & 1 | 2;
    }
    memw();
    DAT_600c1100 = uVar1 << 4 | uVar5 & 0xffffffcf;
  }
  else {
    uVar5 = param_2 & 4;
    if (param_1 < 0x41) {
      if (param_1 == 8) {
        uVar1 = param_2 & 1;
        if (uVar4 != 0) {
          uVar1 = param_2 & 1 | 2;
        }
        memw();
        uVar4 = DAT_600c10e0;
        if (uVar5 != 0) {
          uVar1 = uVar1 | 4;
        }
        memw();
        DAT_600c10e0 = uVar1 << 9 | uVar4 & 0xfffff1ff;
      }
      else if (param_1 < 9) {
        if (param_1 == 2) {
          uVar1 = param_2 & 1;
          if (uVar4 != 0) {
            uVar1 = param_2 & 1 | 2;
          }
          memw();
          uVar4 = DAT_600c10e0;
          if (uVar5 != 0) {
            uVar1 = uVar1 | 4;
          }
          memw();
          DAT_600c10e0 = uVar1 << 3 | uVar4 & 0xffffffc7;
        }
        else if (param_1 == 4) {
          uVar1 = param_2 & 1;
          if (uVar4 != 0) {
            uVar1 = param_2 & 1 | 2;
          }
          memw();
          uVar4 = DAT_600c10e0;
          if (uVar5 != 0) {
            uVar1 = uVar1 | 4;
          }
          memw();
          DAT_600c10e0 = uVar1 << 6 | uVar4 & 0xfffffe3f;
        }
        else {
          if (param_1 != 1) {
            return 0x106;
          }
          uVar1 = param_2 & 1;
          if (uVar4 != 0) {
            uVar1 = param_2 & 1 | 2;
          }
          memw();
          uVar4 = DAT_600c10e0;
          if (uVar5 != 0) {
            uVar1 = uVar1 | 4;
          }
          memw();
          DAT_600c10e0 = uVar4 & 0xfffffff8 | uVar1;
        }
      }
      else if (param_1 == 0x10) {
        memw();
        uVar5 = DAT_600c1100;
        uVar1 = param_2 & 1;
        if (uVar4 != 0) {
          uVar1 = param_2 & 1 | 2;
        }
        memw();
        DAT_600c1100 = uVar5 & 0xfffffffc | uVar1;
      }
      else {
        if (param_1 != 0x20) {
          return 0x106;
        }
        memw();
        uVar5 = DAT_600c1100;
        uVar1 = param_2 & 1;
        if (uVar4 != 0) {
          uVar1 = param_2 & 1 | 2;
        }
        memw();
        DAT_600c1100 = uVar1 << 2 | uVar5 & 0xfffffff3;
      }
    }
    else {
      if (param_1 == 0x200) {
        if (DAT_3fca5c0c == 0) {
          return 0xd008;
        }
        if (param_3 != DAT_3fca5c10) {
          if (DAT_3fca5c0c == 1) {
            return 0xd008;
          }
          if (param_3 != DAT_3fca5c14) {
            return 0xd008;
          }
        }
        uVar3 = 7;
        if (param_3 < 2) {
          puVar2 = &DAT_600c114c;
          if (param_3 != 0) {
            puVar2 = &DAT_600c11f8;
          }
          memw();
          uVar1 = *puVar2;
          uVar4 = (uint)(uVar4 != 0) | (param_2 & 1) * 2;
          memw();
          *puVar2 = uVar1 & 0xffffffc7;
          memw();
          uVar1 = *puVar2;
          if (uVar5 != 0) {
            uVar4 = uVar4 | 4;
          }
          memw();
          *puVar2 = (uVar4 << 3 ^ uVar1) & 0x38 ^ uVar1;
          uVar3 = 0;
        }
LAB_420067e4:
        uVar3 = fw_esp_mprot_ll_err_to_esp_err(uVar3);
        return uVar3;
      }
      if (param_1 < 0x201) {
        if (param_1 != 0x80) {
          if (param_1 != 0x100) {
            return 0x106;
          }
          if (DAT_3fca5c0c == 0) {
            return 0xd008;
          }
          if (param_3 != DAT_3fca5c10) {
            if (DAT_3fca5c0c == 1) {
              return 0xd008;
            }
            if (param_3 != DAT_3fca5c14) {
              return 0xd008;
            }
          }
          uVar3 = 7;
          if (param_3 < 2) {
            puVar2 = &DAT_600c114c;
            if (param_3 != 0) {
              puVar2 = &DAT_600c11f8;
            }
            memw();
            uVar1 = *puVar2;
            uVar4 = (uint)(uVar4 != 0) | (param_2 & 1) * 2;
            memw();
            *puVar2 = uVar1 & 0xfffffff8;
            memw();
            uVar1 = *puVar2;
            if (uVar5 != 0) {
              uVar4 = uVar4 | 4;
            }
            memw();
            *puVar2 = (uVar1 ^ uVar4) & 7 ^ uVar1;
            uVar3 = 0;
          }
          goto LAB_420067e4;
        }
        memw();
        uVar5 = DAT_600c1100;
        uVar1 = param_2 & 1;
        if (uVar4 != 0) {
          uVar1 = param_2 & 1 | 2;
        }
        memw();
        DAT_600c1100 = uVar1 << 6 | uVar5 & 0xffffff3f;
      }
      else if (param_1 == 0x400) {
        uVar1 = param_2 & 1;
        if (uVar4 != 0) {
          uVar1 = param_2 & 1 | 2;
        }
        memw();
        uVar4 = DAT_600c10e0;
        if (uVar5 != 0) {
          uVar1 = uVar1 | 4;
        }
        memw();
        DAT_600c10e0 = uVar1 << 0xc | uVar4 & 0xffff8fff;
      }
      else {
        if (param_1 != 0x800) {
          return 0x106;
        }
        uVar1 = param_2 & 1;
        if (uVar4 != 0) {
          uVar1 = param_2 & 1 | 2;
        }
        memw();
        uVar4 = DAT_600c10e0;
        if (uVar5 != 0) {
          uVar1 = uVar1 | 4;
        }
        memw();
        DAT_600c10e0 = uVar1 << 0xf | uVar4 & 0xfffc7fff;
      }
    }
  }
  return 0;
}

/* Native entry 0x4200684c. 0 conflicting call view(s).
 * SHA-256 fcbb0e8ec4f71963b0232f0c5309734a61c565513f3bb97d85fa407e3a432c9a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200684c FUN_4200684c */

/* WARNING: Type propagation algorithm not settling */

int fw_esp_mprot_get_pms_area(uint param_1, uint *param_2, uint param_3)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (param_2 == (uint *)0x0) {
    return 0x102;
  }
  if (param_1 == 0x40) {
    memw();
    uVar3 = DAT_600c1100;
    *param_2 = 0;
    uVar4 = uVar3 >> 5;
    uVar3 = uVar3 & 0x10;
  }
  else {
    if (0x40 < param_1) {
      if (param_1 == 0x200) {
        if (DAT_3fca5c0c == 0) {
          return 0xd008;
        }
        if (param_3 != DAT_3fca5c10) {
          if (DAT_3fca5c0c == 1) {
            return 0xd008;
          }
          if (param_3 != DAT_3fca5c14) {
            return 0xd008;
          }
        }
        if (1 < param_3) {
LAB_420069e7:
          iVar1 = fw_esp_mprot_ll_err_to_esp_err(7);
          if (iVar1 == 0) {
            *param_2 = 0;
            return 0;
          }
          return iVar1;
        }
        if (param_3 == 0) {
          memw();
          uVar3 = DAT_600c114c;
          uVar3 = uVar3 >> 3 & 7;
        }
        else {
          memw();
          uVar3 = DAT_600c11f8;
          uVar3 = uVar3 >> 3 & 7;
        }
      }
      else {
        if (0x200 < param_1) {
          if (param_1 == 0x400) {
            memw();
            uVar4 = DAT_600c10e0;
            uVar3 = uVar4 >> 0xc & 1;
            uVar2 = uVar4 >> 0xd & 1;
            uVar4 = uVar4 >> 0xe & 1;
          }
          else {
            if (param_1 != 0x800) {
              return 0xd001;
            }
            memw();
            uVar4 = DAT_600c10e0;
            uVar3 = uVar4 >> 0xf & 1;
            uVar2 = uVar4 >> 0x10 & 1;
            uVar4 = uVar4 >> 0x11 & 1;
          }
          goto code_r0x42006a27;
        }
        if (param_1 == 0x80) {
          memw();
          uVar3 = DAT_600c1100;
          *param_2 = 0;
          uVar4 = uVar3 >> 7;
          uVar3 = uVar3 & 0x40;
          goto joined_r0x42006971_scale;
        }
        if (param_1 != 0x100) {
          return 0xd001;
        }
        if (DAT_3fca5c0c == 0) {
          return 0xd008;
        }
        if (param_3 != DAT_3fca5c10) {
          if (DAT_3fca5c0c == 1) {
            return 0xd008;
          }
          if (param_3 != DAT_3fca5c14) {
            return 0xd008;
          }
        }
        if (1 < param_3) goto LAB_420069e7;
        if (param_3 == 0) {
          memw();
          uVar3 = DAT_600c114c;
          uVar3 = uVar3 & 7;
        }
        else {
          memw();
          uVar3 = DAT_600c11f8;
          uVar3 = uVar3 >> 6 & 7;
        }
      }
      iVar1 = fw_esp_mprot_ll_err_to_esp_err(0);
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar2 = uVar3 & 1;
      uVar4 = uVar3 >> 2;
      uVar3 = uVar3 & 2;
code_r0x42006a27:
      uVar3 = uVar2 * 2 | (uint)(uVar3 != 0);
      if (uVar4 != 0) {
        uVar3 = uVar3 | 4;
      }
      *param_2 = uVar3;
      return 0;
    }
    if (param_1 == 8) {
      memw();
      uVar4 = DAT_600c10e0;
      uVar3 = uVar4 >> 9 & 1;
      uVar2 = uVar4 >> 10 & 1;
      uVar4 = uVar4 >> 0xb & 1;
      goto code_r0x42006a27;
    }
    if (param_1 < 9) {
      if (param_1 == 2) {
        memw();
        uVar4 = DAT_600c10e0;
        uVar3 = uVar4 >> 3 & 1;
        uVar2 = uVar4 >> 4 & 1;
        uVar4 = uVar4 >> 5 & 1;
      }
      else if (param_1 == 4) {
        memw();
        uVar4 = DAT_600c10e0;
        uVar3 = uVar4 >> 6 & 1;
        uVar2 = uVar4 >> 7 & 1;
        uVar4 = uVar4 >> 8 & 1;
      }
      else {
        if (param_1 != 1) {
          return 0xd001;
        }
        memw();
        uVar4 = DAT_600c10e0;
        uVar3 = uVar4 & 1;
        uVar2 = uVar4 >> 1 & 1;
        uVar4 = uVar4 >> 2 & 1;
      }
      goto code_r0x42006a27;
    }
    if (param_1 == 0x10) {
      memw();
      uVar3 = DAT_600c1100;
      *param_2 = 0;
      uVar4 = uVar3 & 2;
      uVar3 = uVar3 & 1;
      goto joined_r0x42006971;
    }
    if (param_1 != 0x20) {
      return 0xd001;
    }
    memw();
    uVar3 = DAT_600c1100;
    *param_2 = 0;
    uVar4 = uVar3 >> 3;
    uVar3 = uVar3 & 4;
  }
joined_r0x42006971_scale:
  uVar4 = (uVar4 & 1) * 2;
joined_r0x42006971:
  if (uVar3 == 0) {
    if (uVar4 == 0) {
      return 0;
    }
    *param_2 = 2;
    return 0;
  }
  *param_2 = 1;
  if (uVar4 == 0) {
    return 0;
  }
  *param_2 = 3;
  return 0;
}

/* Native entry 0x42006a80. 0 conflicting call view(s).
 * SHA-256 ab8aab810aa71d99696feb6ba16ee423a6085aa9575f6ab6103328901969e028 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42006a80 FUN_42006a80 */

undefined4 fw_esp_mprot_set_monitor_lock(int param_1, int param_2)
{
  undefined4 uVar1;

  if (DAT_3fca5c0c == 0) {
    return 0xd008;
  }
  if (param_2 != DAT_3fca5c10) {
    if (DAT_3fca5c0c == 1) {
      return 0xd008;
    }
    if (param_2 != DAT_3fca5c14) {
      return 0xd008;
    }
  }
  if (param_1 == 2) {
    if (param_2 == 0) {
      memw();
      DAT_600c1104 = 1;
    }
    else {
      if (param_2 != 1) goto LAB_42006af5;
      memw();
      DAT_600c1114 = 1;
    }
  }
  else if (param_1 == 4) {
    if (param_2 == 0) {
      memw();
      DAT_600c119c = 1;
    }
    else {
      if (param_2 != 1) goto LAB_42006af5;
      memw();
      DAT_600c1248 = 1;
    }
  }
  else {
    if (param_1 != 1) {
      return 0xd001;
    }
    if (param_2 == 0) {
      memw();
      DAT_600c10e4 = 1;
    }
    else {
      if (param_2 != 1) {
LAB_42006af5:
        uVar1 = 7;
        goto LAB_42006b17;
      }
      memw();
      DAT_600c10f0 = 1;
    }
  }
  uVar1 = 0;
LAB_42006b17:
  uVar1 = fw_esp_mprot_ll_err_to_esp_err(uVar1);
  return uVar1;
}

/* Native entry 0x42006b28. 0 conflicting call view(s).
 * SHA-256 d9150677877606f4e63ce6c41e5888569be6a85de9fe59ef47d40df6e17ecee8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42006b28 FUN_42006b28 */

undefined4 fw_esp_mprot_get_monitor_lock(int param_1, int param_2, int param_3)
{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;

  if (param_2 == 0) {
    return 0x102;
  }
  if (DAT_3fca5c0c == 0) {
    return 0xd008;
  }
  if (param_3 != DAT_3fca5c10) {
    if (DAT_3fca5c0c == 1) {
      return 0xd008;
    }
    if (param_3 != DAT_3fca5c14) {
      return 0xd008;
    }
  }
  if (param_1 == 2) {
    if (param_3 == 0) {
      memw();
      iVar1 = DAT_600c1104;
      bVar2 = iVar1 == 1;
    }
    else {
      if (param_3 != 1) goto LAB_42006bc1;
      memw();
      iVar1 = DAT_600c1114;
      bVar2 = iVar1 == 1;
    }
  }
  else if (param_1 == 4) {
    if (param_3 == 0) {
      memw();
      iVar1 = DAT_600c119c;
      bVar2 = iVar1 == 1;
    }
    else {
      if (param_3 != 1) goto LAB_42006bc1;
      memw();
      iVar1 = DAT_600c1248;
      bVar2 = iVar1 == 1;
    }
  }
  else {
    if (param_1 != 1) {
      return 0xd001;
    }
    if (param_3 == 0) {
      memw();
      iVar1 = DAT_600c10e4;
      bVar2 = iVar1 == 1;
    }
    else {
      if (param_3 != 1) {
LAB_42006bc1:
        uVar3 = 7;
        goto LAB_42006bf5;
      }
      memw();
      iVar1 = DAT_600c10f0;
      bVar2 = iVar1 == 1;
    }
  }
  *(bool *)param_2 = bVar2;
  uVar3 = 0;
LAB_42006bf5:
  uVar3 = fw_esp_mprot_ll_err_to_esp_err(uVar3);
  return uVar3;
}

/* Native entry 0x42006c0c. 0 conflicting call view(s).
 * SHA-256 305f3ef9cf4228b2aeddfb47c978d1f6740e5b786b9e7a75031ca673ec253da7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42006c0c FUN_42006c0c */

undefined4 fw_esp_mprot_set_monitor_en(int param_1, char param_2, int param_3)
{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;

  if (DAT_3fca5c0c == 0) {
    return 0xd008;
  }
  if (param_3 != DAT_3fca5c10) {
    if (DAT_3fca5c0c == 1) {
      return 0xd008;
    }
    if (param_3 != DAT_3fca5c14) {
      return 0xd008;
    }
  }
  if (param_1 == 2) {
    if (param_3 == 0) {
      if (param_2 == '\0') {
        memw();
        uVar1 = DAT_600c1108;
        memw();
        DAT_600c1108 = uVar1 & 0xfffffffd;
      }
      else {
        memw();
        uVar1 = DAT_600c1108;
        memw();
        DAT_600c1108 = uVar1 | 2;
      }
    }
    else {
      if (param_3 != 1) goto LAB_42006cd2;
      if (param_2 == '\0') {
        memw();
        uVar1 = DAT_600c1118;
        memw();
        DAT_600c1118 = uVar1 & 0xfffffffd;
      }
      else {
        memw();
        uVar1 = DAT_600c1118;
        memw();
        DAT_600c1118 = uVar1 | 2;
      }
    }
  }
  else {
    if (param_1 == 4) {
      if (param_3 == 0) {
        puVar2 = &DAT_600c11a0;
        memw();
        uVar1 = DAT_600c11a0;
      }
      else {
        if (param_3 != 1) {
LAB_42006cd2:
          uVar3 = 7;
          goto LAB_42006d0c;
        }
        puVar2 = &DAT_600c124c;
        memw();
        uVar1 = DAT_600c124c;
      }
    }
    else {
      if (param_1 != 1) {
        return 0xd001;
      }
      if (param_3 == 0) {
        puVar2 = &DAT_600c10e8;
        memw();
        uVar1 = DAT_600c10e8;
      }
      else {
        if (param_3 != 1) goto LAB_42006cd2;
        puVar2 = &DAT_600c10f4;
        memw();
        uVar1 = DAT_600c10f4;
      }
    }
    if (param_2 == '\0') {
      memw();
      *puVar2 = uVar1 & 0xfffffffd;
    }
    else {
      memw();
      *puVar2 = uVar1 | 2;
    }
  }
  uVar3 = 0;
LAB_42006d0c:
  uVar3 = fw_esp_mprot_ll_err_to_esp_err(uVar3);
  return uVar3;
}

/* Native entry 0x42006d1c. 0 conflicting call view(s).
 * SHA-256 d35ea76cf789ee5c17b36e0da5ba1dae5de9cf12813af1194df5bbd71ff71f8a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42006d1c FUN_42006d1c */

undefined4 fw_esp_mprot_get_monitor_en(int param_1, byte *param_2, int param_3)
{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;

  if (param_2 == (byte *)0x0) {
    return 0x102;
  }
  if (DAT_3fca5c0c == 0) {
    return 0xd008;
  }
  if (param_3 != DAT_3fca5c10) {
    if (DAT_3fca5c0c == 1) {
      return 0xd008;
    }
    if (param_3 != DAT_3fca5c14) {
      return 0xd008;
    }
  }
  if (param_1 == 2) {
    if (param_3 == 0) {
      memw();
      uVar1 = DAT_600c1108;
      bVar2 = (byte)(uVar1 >> 1) & 1;
    }
    else {
      if (param_3 != 1) goto LAB_42006da3;
      memw();
      uVar1 = DAT_600c1118;
      bVar2 = (byte)(uVar1 >> 1) & 1;
    }
  }
  else if (param_1 == 4) {
    if (param_3 == 0) {
      memw();
      uVar1 = DAT_600c11a0;
      bVar2 = (byte)(uVar1 >> 1) & 1;
    }
    else {
      if (param_3 != 1) goto LAB_42006da3;
      memw();
      uVar1 = DAT_600c124c;
      bVar2 = (byte)(uVar1 >> 1) & 1;
    }
  }
  else {
    if (param_1 != 1) {
      return 0xd001;
    }
    if (param_3 == 0) {
      memw();
      uVar1 = DAT_600c10e8;
      bVar2 = (byte)(uVar1 >> 1) & 1;
    }
    else {
      if (param_3 != 1) {
LAB_42006da3:
        uVar3 = 7;
        goto LAB_42006dca;
      }
      memw();
      uVar1 = DAT_600c10f4;
      bVar2 = (byte)(uVar1 >> 1) & 1;
    }
  }
  *param_2 = bVar2;
  uVar3 = 0;
LAB_42006dca:
  uVar3 = fw_esp_mprot_ll_err_to_esp_err(uVar3);
  return uVar3;
}

/* Native entry 0x42006de4. 0 conflicting call view(s).
 * SHA-256 dd82dbaddf72cf7a0343b556aa2cdc727d198048dfd0683059def4d4c01f6cf2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42006de4 FUN_42006de4 */

int fw_esp_mprot_monitor_clear_intr(int param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  if (DAT_3fca5c0c == 0) {
    return 0xd008;
  }
  if (param_2 != DAT_3fca5c10) {
    if (DAT_3fca5c0c == 1) {
      return 0xd008;
    }
    if (param_2 != DAT_3fca5c14) {
      return 0xd008;
    }
  }
  if (param_1 == 2) {
    if (param_2 == 0) {
      memw();
      uVar1 = DAT_600c1108;
      memw();
      DAT_600c1108 = uVar1 | 1;
      iVar2 = fw_esp_mprot_ll_err_to_esp_err(0);
      if (iVar2 != 0) {
        return iVar2;
      }
      memw();
      uVar1 = DAT_600c1108;
      memw();
      DAT_600c1108 = uVar1 & 0xfffffffe;
    }
    else {
      if (param_2 != 1) goto LAB_42006f58;
      memw();
      uVar1 = DAT_600c1118;
      memw();
      DAT_600c1118 = uVar1 | 1;
      iVar2 = fw_esp_mprot_ll_err_to_esp_err(0);
      if (iVar2 != 0) {
        return iVar2;
      }
      memw();
      uVar1 = DAT_600c1118;
      memw();
      DAT_600c1118 = uVar1 & 0xfffffffe;
    }
  }
  else if (param_1 == 4) {
    if (param_2 == 0) {
      memw();
      uVar1 = DAT_600c11a0;
      memw();
      DAT_600c11a0 = uVar1 | 1;
      iVar2 = fw_esp_mprot_ll_err_to_esp_err(0);
      if (iVar2 != 0) {
        return iVar2;
      }
      memw();
      uVar1 = DAT_600c11a0;
      memw();
      DAT_600c11a0 = uVar1 & 0xfffffffe;
    }
    else {
      if (param_2 != 1) {
LAB_42006f58:
        iVar2 = fw_esp_mprot_ll_err_to_esp_err(7);
        uVar3 = 7;
        if (iVar2 != 0) {
          return iVar2;
        }
        goto LAB_42006f80;
      }
      memw();
      uVar1 = DAT_600c124c;
      memw();
      DAT_600c124c = uVar1 | 1;
      iVar2 = fw_esp_mprot_ll_err_to_esp_err(0);
      if (iVar2 != 0) {
        return iVar2;
      }
      memw();
      uVar1 = DAT_600c124c;
      memw();
      DAT_600c124c = uVar1 & 0xfffffffe;
    }
  }
  else {
    if (param_1 != 1) {
      return 0xd001;
    }
    if (param_2 == 0) {
      memw();
      uVar1 = DAT_600c10e8;
      memw();
      DAT_600c10e8 = uVar1 | 1;
      iVar2 = fw_esp_mprot_ll_err_to_esp_err(0);
      if (iVar2 != 0) {
        return iVar2;
      }
      memw();
      uVar1 = DAT_600c10e8;
      memw();
      DAT_600c10e8 = uVar1 & 0xfffffffe;
    }
    else {
      if (param_2 != 1) goto LAB_42006f58;
      memw();
      uVar1 = DAT_600c10f4;
      memw();
      DAT_600c10f4 = uVar1 | 1;
      iVar2 = fw_esp_mprot_ll_err_to_esp_err(0);
      if (iVar2 != 0) {
        return iVar2;
      }
      memw();
      uVar1 = DAT_600c10f4;
      memw();
      DAT_600c10f4 = uVar1 & 0xfffffffe;
    }
  }
  uVar3 = 0;
LAB_42006f80:
  iVar2 = fw_esp_mprot_ll_err_to_esp_err(uVar3);
  return iVar2;
}

/* Native entry 0x42006f90. 0 conflicting call view(s).
 * SHA-256 3a083939a2814ed6c89b9327831966ab79cdf87ca9b7fa15f265e6929c2fcd5c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42006f90 FUN_42006f90 */

int fw_esp_mprot_is_conf_locked_any(byte *param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar2 = DAT_3fca5c0c;
  if (param_1 == (byte *)0x0) {
    return 0x102;
  }
  uVar4 = DAT_3fca5c08;
  if ((DAT_3fca5c08 & 1) != 0) {
    memw();
    iVar1 = DAT_600c10c0;
    memw();
    iVar3 = DAT_600c10d8;
    *param_1 = (iVar1 == 1 || iVar3 == 1) | *param_1;
    if (uVar2 == 0) {
      return 0xd008;
    }
    if (DAT_3fca5c10 != 0) {
      if (uVar2 == 1) {
        return 0xd008;
      }
      if (DAT_3fca5c14 != 0) {
        return 0xd008;
      }
    }
    memw();
    iVar1 = DAT_600c10e4;
    iVar3 = fw_esp_mprot_ll_err_to_esp_err(0);
    uVar2 = DAT_3fca5c0c;
    if (iVar3 != 0) {
      return iVar3;
    }
    *param_1 = iVar1 == 1 | *param_1;
    if (uVar2 < 2) {
      uVar4 = DAT_3fca5c08;
    }
    else {
      if ((DAT_3fca5c10 != 1) && (DAT_3fca5c14 != 1)) {
        return 0xd008;
      }
      memw();
      iVar1 = DAT_600c10f0;
      iVar3 = fw_esp_mprot_ll_err_to_esp_err(0);
      uVar4 = DAT_3fca5c08;
      if (iVar3 != 0) {
        return iVar3;
      }
      *param_1 = iVar1 == 1 | *param_1;
    }
  }
  uVar2 = DAT_3fca5c0c;
  if ((uVar4 & 2) != 0) {
    memw();
    iVar1 = DAT_600c10c0;
    memw();
    iVar3 = DAT_600c10fc;
    *param_1 = (iVar1 == 1 || iVar3 == 1) | *param_1;
    if (uVar2 == 0) {
      return 0xd008;
    }
    if (DAT_3fca5c10 != 0) {
      if (uVar2 == 1) {
        return 0xd008;
      }
      if (DAT_3fca5c14 != 0) {
        return 0xd008;
      }
    }
    memw();
    iVar1 = DAT_600c1104;
    iVar3 = fw_esp_mprot_ll_err_to_esp_err(0);
    uVar2 = DAT_3fca5c0c;
    if (iVar3 != 0) {
      return iVar3;
    }
    *param_1 = iVar1 == 1 | *param_1;
    if (uVar2 < 2) {
      uVar4 = DAT_3fca5c08;
    }
    else {
      if ((DAT_3fca5c10 != 1) && (DAT_3fca5c14 != 1)) {
        return 0xd008;
      }
      memw();
      iVar1 = DAT_600c1114;
      iVar3 = fw_esp_mprot_ll_err_to_esp_err(0);
      uVar4 = DAT_3fca5c08;
      if (iVar3 != 0) {
        return iVar3;
      }
      *param_1 = iVar1 == 1 | *param_1;
    }
  }
  if ((uVar4 & 4) == 0) {
    return 0;
  }
  if ((DAT_3fca5c0c != 0) && ((DAT_3fca5c10 == 0 || ((DAT_3fca5c0c != 1 && (DAT_3fca5c14 == 0))))))
  {
    memw();
    iVar1 = DAT_600c1124;
    iVar3 = fw_esp_mprot_ll_err_to_esp_err(0);
    uVar2 = DAT_3fca5c0c;
    if (iVar3 != 0) {
      return iVar3;
    }
    *param_1 = iVar1 == 1 | *param_1;
    if ((uVar2 != 0) && ((DAT_3fca5c10 == 0 || ((uVar2 != 1 && (DAT_3fca5c14 == 0)))))) {
      memw();
      iVar1 = DAT_600c119c;
      iVar3 = fw_esp_mprot_ll_err_to_esp_err(0);
      uVar2 = DAT_3fca5c0c;
      if (iVar3 != 0) {
        return iVar3;
      }
      *param_1 = iVar1 == 1 | *param_1;
      if (uVar2 < 2) {
        return 0;
      }
      if ((DAT_3fca5c10 == 1) || (DAT_3fca5c14 == 1)) {
        memw();
        iVar1 = DAT_600c11d0;
        iVar3 = fw_esp_mprot_ll_err_to_esp_err(0);
        uVar2 = DAT_3fca5c0c;
        if (iVar3 != 0) {
          return iVar3;
        }
        *param_1 = iVar1 == 1 | *param_1;
        if ((uVar2 != 0) && ((DAT_3fca5c10 == 1 || ((uVar2 != 1 && (DAT_3fca5c14 == 1)))))) {
          memw();
          iVar1 = DAT_600c1248;
          iVar3 = fw_esp_mprot_ll_err_to_esp_err(0);
          if (iVar3 == 0) {
            *param_1 = iVar1 == 1 | *param_1;
            return 0;
          }
          return iVar3;
        }
      }
    }
  }
  return 0xd008;
}

/* Native entry 0x420071f0. 0 conflicting call view(s).
 * SHA-256 e08b70c38f924af270d47b6c1eeaddb7d4a720531cabb6e40b4dc06ba929b4fa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420071f0 FUN_420071f0 */

int fw_esp_mprot_set_prot(char *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0xb8. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_b4[4];
      uint uStack_b4;
      uint uStack_b0;
      byte pad_1_local_9a[18];
      char local_9a;
      char local_99;
      uint local_98;
      uint local_94[7];
      uint local_78[7];
      uint local_5c[4];
      uint uStack_4c;
      uint uStack_48;
      uint uStack_44;
      undefined1 auStack_40[28];
      uint local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint *puVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  rer(DAT_3fcb3174);
  if ((DAT_3fcb3174 & 1) == 0) {
    if (param_1 == (char *)0x0) {
      iVar14 = 0x102;
      goto LAB_42007d74;
    }
    uVar18 = *(uint *)(param_1 + 8);
    if (uVar18 == 0) {
      iVar14 = 0x101;
      goto LAB_42007d74;
    }
    uVar11 = *(uint *)(param_1 + 0xc);
    if ((1 < uVar11 - 1) || (DAT_3fca5c0c == 0)) {
LAB_42007ce8:
      iVar14 = 0xd008;
      goto LAB_42007d74;
    }
    pcVar4 = param_1 + uVar11 * 4;
    pcVar8 = param_1;
    do {
      iVar14 = *(int *)(pcVar8 + 0x10);
      pcVar7 = pcVar8;
      if (DAT_3fca5c10 == iVar14) {
        pcVar7 = pcVar8 + 4;
        if (pcVar7 == pcVar4) break;
        iVar14 = *(int *)(pcVar8 + 0x14);
        if (iVar14 != DAT_3fca5c10) goto LAB_420072b1;
      }
      else {
LAB_420072b1:
        pcVar8 = pcVar7;
        if (DAT_3fca5c0c == 1) goto LAB_42007ce8;
        do {
          if (DAT_3fca5c14 != iVar14) goto LAB_42007ce8;
          pcVar7 = pcVar8 + 4;
          if (pcVar7 == pcVar4) goto LAB_420072cd;
          iVar14 = *(int *)(pcVar8 + 0x14);
          pcVar8 = pcVar7;
        } while (iVar14 != DAT_3fca5c10);
      }
      pcVar8 = pcVar7 + 4;
    } while (pcVar8 != pcVar4);
LAB_420072cd:
    uVar9 = uVar18 & 1;
    uVar12 = uVar18 & 2;
    uVar10 = uVar18 & 4;
    if ((uVar18 & 1) == 0) {
      if (uVar12 != 0) {
LAB_420072e5:
        pcVar8 = param_1;
        do {
          iVar14 = fw_esp_mprot_set_monitor_en(2,0,*(undefined4 *)(pcVar8 + 0x10));
          if (iVar14 != 0) goto LAB_42007d74;
          pcVar8 = pcVar8 + 4;
        } while (pcVar8 != pcVar4);
        if (uVar10 != 0) goto LAB_420072f1;
        if (*param_1 != '\0') {
          if (uVar9 != 0) goto LAB_4200731e;
          goto LAB_4200734d;
        }
        goto LAB_42007d00;
      }
      if (uVar10 != 0) {
LAB_420072f1:
        pcVar8 = param_1;
        do {
          iVar14 = fw_esp_mprot_set_monitor_en(4,0,*(undefined4 *)(pcVar8 + 0x10));
          if (iVar14 != 0) goto LAB_42007d74;
          pcVar8 = pcVar8 + 4;
        } while (pcVar8 != pcVar4);
        if (*param_1 != '\0') {
          if (uVar9 != 0) goto LAB_4200731e;
          if (uVar12 != 0) goto LAB_4200734d;
          goto LAB_420073cc;
        }
        goto LAB_42007475;
      }
    }
    else {
      pcVar8 = param_1;
      do {
        iVar14 = fw_esp_mprot_set_monitor_en(1,0,*(undefined4 *)(pcVar8 + 0x10));
        if (iVar14 != 0) goto LAB_42007d74;
        pcVar8 = pcVar8 + 4;
      } while (pcVar8 != pcVar4);
      if (uVar12 != 0) goto LAB_420072e5;
      if (uVar10 != 0) goto LAB_420072f1;
      if (*param_1 == '\0') goto LAB_42007d00;
LAB_4200731e:
      pcVar8 = param_1;
      do {
        iVar6 = *(int *)(pcVar8 + 0x10);
        fw_esp_intr_disable_source(0x19);
        if (iVar6 == 0) {
          uVar16 = 0x55;
          uVar15 = 0;
        }
        else if (iVar6 == 1) {
          uVar16 = 0x59;
          uVar15 = 0;
        }
        else {
          uVar16 = 99;
          uVar15 = 0xffffffff;
        }
        iVar14 = fw_esp_mprot_ll_err_to_esp_err(uVar15);
        if (iVar14 != 0) goto LAB_42007d74;
        intr_matrix_set(iVar6,uVar16,0x19);
        pcVar8 = pcVar8 + 4;
        fw_esp_intr_enable_source(0x19);
      } while (pcVar8 != pcVar4);
      if (uVar12 != 0) {
LAB_4200734d:
        pcVar8 = param_1;
        do {
          iVar6 = *(int *)(pcVar8 + 0x10);
          fw_esp_intr_disable_source(0x19);
          if (iVar6 == 0) {
            uVar16 = 0x56;
            uVar15 = 0;
          }
          else if (iVar6 == 1) {
            uVar16 = 0x5a;
            uVar15 = 0;
          }
          else {
            uVar16 = 99;
            uVar15 = 7;
          }
          iVar14 = fw_esp_mprot_ll_err_to_esp_err(uVar15);
          if (iVar14 != 0) goto LAB_42007d74;
          intr_matrix_set(iVar6,uVar16,0x19);
          pcVar8 = pcVar8 + 4;
          fw_esp_intr_enable_source(0x19);
        } while (pcVar8 != pcVar4);
      }
      if (uVar10 == 0) {
LAB_42007d00:
        frame.uStack_b4 = *(uint *)(param_1 + 4);
        if (frame.uStack_b4 == 0) {
          frame.uStack_b4 = 0x40395b00;
        }
        uVar15 = 2;
        if ((frame.uStack_b4 + 0xbfc88000 < 0x68000) && (uVar15 = 3, (frame.uStack_b4 & 0xff) == 0)) {
          puVar1 = memcpy(frame.auStack_40,&DAT_3c0465d4,0x1c);
          puVar5 = frame.local_94;
          iVar14 = 0;
          puVar2 = puVar1;
          do {
            memcpy(frame.local_94,&DAT_3c0465f0,0x1c);
            if (frame.uStack_b4 <= *puVar5) {
              puVar1[iVar14] = 2;
              break;
            }
            *puVar2 = 0;
            iVar14 = iVar14 + 1;
            puVar5 = puVar5 + 1;
            puVar2 = puVar2 + 1;
          } while (iVar14 != 7);
          uVar13 = puVar1[1];
          uVar21 = puVar1[2];
          uVar19 = *puVar1;
          uVar18 = puVar1[3];
          uVar17 = puVar1[4];
          uVar20 = puVar1[5];
          uVar22 = puVar1[6];
          uVar15 = 0;
          memw();
          DAT_600c10cc = (uVar13 & 3) << 2 | uVar19 & 3 | (uVar21 & 3) << 4 | (uVar18 & 3) << 6 |
                         (uVar17 & 3) << 8 | (uVar20 & 3) << 10 | (uVar22 & 3) << 0xc |
                         ((frame.uStack_b4 & 0x3ffffff) >> 8 & 0xff) << 0xe;
        }
        iVar14 = fw_esp_mprot_ll_err_to_esp_err(uVar15);
        if (((iVar14 != 0) || (iVar14 = fw_esp_mprot_set_split_addr(1,2,frame.uStack_b4,0xffffffff), iVar14 != 0)) ||
           (iVar14 = fw_esp_mprot_set_split_addr(1,1,frame.uStack_b4,0xffffffff), iVar14 != 0)) goto LAB_42007d74;
        iVar14 = fw_esp_mprot_set_split_addr(2,8,frame.uStack_b4 - 0x6f0000,0xffffffff);
        if ((iVar14 != 0) ||
           (iVar14 = fw_esp_mprot_set_split_addr(2,0x10,frame.uStack_b4 - 0x6f0000,0xffffffff), iVar14 != 0))
        goto LAB_42007d74;
        if (uVar9 != 0) {
          memw();
          uVar18 = DAT_600c10e0;
          memw();
          DAT_600c10e0 = uVar18 & 0xffff8fff;
          memw();
          uVar18 = DAT_600c10e0;
          memw();
          DAT_600c10e0 = uVar18 & 0xfffc7fff | 0x28000;
          memw();
          uVar18 = DAT_600c10e0;
          memw();
          DAT_600c10e0 = uVar18 & 0xfffffff8 | 5;
          memw();
          uVar18 = DAT_600c10e0;
          memw();
          DAT_600c10e0 = uVar18 & 0xffffffc7 | 0x28;
          memw();
          uVar18 = DAT_600c10e0;
          memw();
          DAT_600c10e0 = uVar18 & 0xfffffe3f | 0x140;
          memw();
          uVar18 = DAT_600c10e0;
          memw();
          DAT_600c10e0 = uVar18 & 0xfffff1ff;
          if (uVar12 != 0) {
            memw();
            uVar18 = DAT_600c1100;
            memw();
            DAT_600c1100 = uVar18 & 0xfffffffc | 1;
            memw();
            uVar18 = DAT_600c1100;
            memw();
            DAT_600c1100 = uVar18 | 0xc;
            memw();
            uVar18 = DAT_600c1100;
            memw();
            DAT_600c1100 = uVar18 | 0x30;
            memw();
            uVar18 = DAT_600c1100;
            memw();
            DAT_600c1100 = uVar18 | 0xc0;
          }
          if (uVar10 != 0) goto LAB_4200768a;
          frame.uStack_b0 = uVar9;
          goto LAB_420076cf;
        }
        if (uVar12 != 0) {
          memw();
          uVar18 = DAT_600c1100;
          memw();
          DAT_600c1100 = uVar18 & 0xfffffffc | 1;
          memw();
          uVar18 = DAT_600c1100;
          memw();
          DAT_600c1100 = uVar18 | 0xc;
          memw();
          uVar18 = DAT_600c1100;
          memw();
          DAT_600c1100 = uVar18 | 0x30;
          memw();
          uVar18 = DAT_600c1100;
          memw();
          DAT_600c1100 = uVar18 | 0xc0;
          if (uVar10 != 0) goto LAB_4200768a;
          frame.uStack_b0 = 1;
          goto LAB_420076f2;
        }
        if (uVar10 != 0) {
LAB_4200768a:
          frame.uStack_b0 = 1;
          goto LAB_4200768e;
        }
      }
      else {
LAB_420073cc:
        pcVar8 = param_1;
        do {
          iVar6 = *(int *)(pcVar8 + 0x10);
          fw_esp_intr_disable_source(0x19);
          if (iVar6 == 0) {
            uVar16 = 0x57;
            uVar15 = 0;
          }
          else if (iVar6 == 1) {
            uVar16 = 0x5b;
            uVar15 = 0;
          }
          else {
            uVar16 = 99;
            uVar15 = 7;
          }
          iVar14 = fw_esp_mprot_ll_err_to_esp_err(uVar15);
          if (iVar14 != 0) goto LAB_42007d74;
          intr_matrix_set(iVar6,uVar16,0x19);
          pcVar8 = pcVar8 + 4;
          fw_esp_intr_enable_source(0x19);
        } while (pcVar8 != pcVar4);
LAB_42007475:
        if (uVar12 != 0 || uVar9 != 0) goto LAB_42007d00;
        frame.uStack_b4 = 0;
        frame.uStack_b0 = 0;
LAB_4200768e:
        pcVar8 = param_1;
        do {
          iVar14 = fw_esp_mprot_set_split_addr(4,1,&DAT_600fe000,*(undefined4 *)(pcVar8 + 0x10));
          if (((iVar14 != 0) ||
              (iVar14 = fw_esp_mprot_set_pms_area(0x100,5,*(undefined4 *)(pcVar8 + 0x10)), iVar14 != 0)) ||
             (iVar14 = fw_esp_mprot_set_pms_area(0x200,3,*(undefined4 *)(pcVar8 + 0x10)), iVar14 != 0))
          goto LAB_42007d74;
          pcVar8 = pcVar8 + 4;
        } while (pcVar8 != pcVar4);
        if (uVar9 == 0) {
          if (uVar12 != 0) goto LAB_420076f2;
LAB_42007725:
          pcVar8 = param_1;
          do {
            iVar14 = fw_esp_mprot_monitor_clear_intr(4,*(undefined4 *)(pcVar8 + 0x10));
            if ((iVar14 != 0) ||
               (iVar14 = fw_esp_mprot_set_monitor_en(4,1,*(undefined4 *)(pcVar8 + 0x10)), iVar14 != 0))
            goto LAB_42007d74;
            pcVar8 = pcVar8 + 4;
          } while (pcVar8 != pcVar4);
          if (param_1[1] != '\0') {
            if (uVar9 != 0) goto LAB_42007761;
            if (uVar12 != 0) goto LAB_4200778c;
            goto LAB_420077b4;
          }
        }
        else {
LAB_420076cf:
          pcVar8 = param_1;
          do {
            iVar14 = fw_esp_mprot_monitor_clear_intr(1,*(undefined4 *)(pcVar8 + 0x10));
            if ((iVar14 != 0) ||
               (iVar14 = fw_esp_mprot_set_monitor_en(1,1,*(undefined4 *)(pcVar8 + 0x10)), iVar14 != 0))
            goto LAB_42007d74;
            pcVar8 = pcVar8 + 4;
          } while (pcVar8 != pcVar4);
          if (uVar12 == 0) {
            if (uVar10 != 0) goto LAB_42007725;
            if (param_1[1] == '\0') goto LAB_420077cf;
LAB_42007761:
            memw();
            DAT_600c10c0 = 1;
            memw();
            DAT_600c10d8 = 1;
            pcVar8 = param_1;
            do {
              iVar14 = fw_esp_mprot_set_monitor_lock(1,*(undefined4 *)(pcVar8 + 0x10));
              if (iVar14 != 0) goto LAB_42007d74;
              pcVar8 = pcVar8 + 4;
            } while (pcVar8 != pcVar4);
            if (uVar12 != 0) goto LAB_4200778c;
          }
          else {
LAB_420076f2:
            pcVar8 = param_1;
            do {
              iVar14 = fw_esp_mprot_monitor_clear_intr(2,*(undefined4 *)(pcVar8 + 0x10));
              if ((iVar14 != 0) ||
                 (iVar14 = fw_esp_mprot_set_monitor_en(2,1,*(undefined4 *)(pcVar8 + 0x10)), iVar14 != 0))
              goto LAB_42007d74;
              pcVar8 = pcVar8 + 4;
            } while (pcVar8 != pcVar4);
            if (uVar10 != 0) goto LAB_42007725;
            if (param_1[1] == '\0') goto LAB_420077cf;
            if (uVar9 != 0) goto LAB_42007761;
LAB_4200778c:
            memw();
            DAT_600c10c0 = 1;
            memw();
            DAT_600c10fc = 1;
            pcVar8 = param_1;
            do {
              iVar14 = fw_esp_mprot_set_monitor_lock(2,*(undefined4 *)(pcVar8 + 0x10));
              if (iVar14 != 0) goto LAB_42007d74;
              pcVar8 = pcVar8 + 4;
            } while (pcVar8 != pcVar4);
          }
          if (uVar10 != 0) {
LAB_420077b4:
            pcVar8 = param_1;
            do {
              iVar14 = fw_esp_mprot_set_pms_lock(4,*(undefined4 *)(pcVar8 + 0x10));
              if ((iVar14 != 0) ||
                 (iVar14 = fw_esp_mprot_set_monitor_lock(4,*(undefined4 *)(pcVar8 + 0x10)), iVar14 != 0))
              goto LAB_42007d74;
              pcVar8 = pcVar8 + 4;
            } while (pcVar8 != pcVar4);
          }
        }
LAB_420077cf:
        if (frame.uStack_b0 == 0) goto LAB_42007cc5;
      }
      puVar1 = memcpy(frame.auStack_40,&DAT_3c0465d4,0x1c);
      iVar14 = 0;
      puVar5 = frame.local_78;
      puVar2 = puVar1;
      do {
        memcpy(frame.local_78,&DAT_3c0465f0,0x1c);
        if (frame.uStack_b4 <= *puVar5) {
          puVar1[iVar14] = 2;
          break;
        }
        *puVar2 = 0;
        iVar14 = iVar14 + 1;
        puVar5 = puVar5 + 1;
        puVar2 = puVar2 + 1;
      } while (iVar14 != 7);
      frame.local_98 = (puVar1[1] & 3) << 2 | *puVar1 & 3 | (puVar1[2] & 3) << 4 | (puVar1[3] & 3) << 6 |
                 (puVar1[4] & 3) << 8 | (puVar1[5] & 3) << 10 | (puVar1[6] & 3) << 0xc |
                 ((frame.uStack_b4 & 0x3ffffff) >> 8 & 0xff) << 0xe;
      memw();
      uVar18 = DAT_600c10c4;
      if (uVar18 != frame.local_98) {
        memw();
        uVar15 = DAT_600c10c4;
        ets_printf("Fatal error: Main I/D split line configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,frame.local_98,uVar15);
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      memw();
      uVar10 = DAT_600c10c8;
      if (uVar10 != uVar18) {
        memw();
        uVar15 = DAT_600c10c8;
        ets_printf("Fatal error: IRAM0 I_0 split line configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,uVar18,uVar15);
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      memw();
      uVar18 = DAT_600c10cc;
      if (uVar18 != uVar10) {
        memw();
        uVar15 = DAT_600c10cc;
        ets_printf("Fatal error: IRAM0 I_1 split line configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,uVar10,uVar15);
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      puVar3 = memcpy(frame.local_5c,&DAT_3c0465d4,0x1c);
      iVar14 = 0;
      puVar2 = puVar1;
      do {
        puVar1 = memcpy(puVar1,&DAT_3c0465f0,0x1c);
        if (frame.uStack_b4 - 0x6f0000 <= *puVar2 - 0x6f0000) {
          frame.local_5c[iVar14] = 2;
          break;
        }
        *puVar3 = 0;
        iVar14 = iVar14 + 1;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar14 != 7);
      frame.local_98 = (frame.local_5c[1] & 3) << 2 | frame.local_5c[0] & 3 | (frame.local_5c[2] & 3) << 4 |
                 (frame.local_5c[3] & 3) << 6 | (frame.uStack_4c & 3) << 8 | (frame.uStack_48 & 3) << 10 |
                 (frame.uStack_44 & 3) << 0xc | ((frame.uStack_b4 - 0x6f0000 & 0x3ffffff) >> 8 & 0xff) << 0xe;
      memw();
      uVar18 = DAT_600c10d0;
      if (uVar18 != frame.local_98) {
        memw();
        uVar15 = DAT_600c10d0;
        ets_printf("Fatal error: DRAM0 D_0 split line configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,frame.local_98,uVar15);
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      memw();
      uVar10 = DAT_600c10d4;
      if (uVar10 != uVar18) {
        memw();
        uVar15 = DAT_600c10d4;
        ets_printf("Fatal error: DRAM0 D_1 split line configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,uVar18,uVar15);
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      iVar14 = fw_esp_mprot_get_pms_area(1,&frame.local_98,0xffffffff);
      if (iVar14 != 0) goto LAB_42007d74;
      if (frame.local_98 != 5) {
        ets_printf("Fatal error: IRAM0 PMS AREA_0 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,5);
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      iVar14 = fw_esp_mprot_get_pms_area(2,&frame.local_98,0xffffffff);
      if (iVar14 != 0) goto LAB_42007d74;
      if (frame.local_98 != 5) {
        ets_printf("Fatal error: IRAM0 PMS AREA_1 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,5);
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      iVar14 = fw_esp_mprot_get_pms_area(4,&frame.local_98,0xffffffff);
      if (iVar14 != 0) goto LAB_42007d74;
      if (frame.local_98 != 5) {
        ets_printf("Fatal error: IRAM0 PMS AREA_2 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,5);
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      iVar14 = fw_esp_mprot_get_pms_area(8,&frame.local_98,0xffffffff);
      if (iVar14 != 0) goto LAB_42007d74;
      if (frame.local_98 != 0) {
        ets_printf("Fatal error: IRAM0 PMS AREA_3 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,0,frame.local_98);
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      iVar14 = fw_esp_mprot_get_pms_area(0x10,&frame.local_98,0xffffffff);
      if (iVar14 != 0) goto LAB_42007d74;
      if (frame.local_98 != 1) {
        ets_printf("Fatal error: DRAM0 PMS AREA_0 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,1);
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      iVar14 = fw_esp_mprot_get_pms_area(0x20,&frame.local_98,0xffffffff);
      if (iVar14 != 0) goto LAB_42007d74;
      if (frame.local_98 != 3) {
        ets_printf("Fatal error: DRAM0 PMS AREA_1 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,3);
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      iVar14 = fw_esp_mprot_get_pms_area(0x40,&frame.local_98,0xffffffff);
      if (iVar14 != 0) goto LAB_42007d74;
      if (frame.local_98 != 3) {
        ets_printf("Fatal error: DRAM0 PMS AREA_2 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,3);
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      iVar14 = fw_esp_mprot_get_pms_area(0x80,&frame.local_98,0xffffffff);
      if (iVar14 != 0) goto LAB_42007d74;
      if (frame.local_98 != 3) {
        ets_printf("Fatal error: DRAM0 PMS AREA_3 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                   ,3);
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      if (uVar9 != 0) {
        pcVar8 = param_1 + 0x10;
        iVar6 = 0;
        while (iVar14 = fw_esp_mprot_get_monitor_en(1,&frame.local_9a,*(undefined4 *)pcVar8), iVar14 == 0) {
          if (frame.local_9a == '\0') {
            ets_printf("Fatal error: IRAM0 PMS configuration corrupted (memory protection not enabled on core %d)\n"
                       ,*(undefined4 *)(param_1 + iVar6 * 4 + 0x10));
                    /* WARNING: Subroutine does not return */
            fw_abort();
          }
          pcVar8 = pcVar8 + 4;
          if (uVar11 <= iVar6 + 1U) goto LAB_42007b5d;
          iVar6 = 1;
        }
        goto LAB_42007d74;
      }
LAB_42007b5d:
      if (uVar12 != 0) {
        pcVar8 = param_1 + 0x10;
        iVar6 = 0;
        while (iVar14 = fw_esp_mprot_get_monitor_en(2,&frame.local_9a,*(undefined4 *)pcVar8), iVar14 == 0) {
          if (frame.local_9a == '\0') {
            ets_printf("Fatal error: DRAM0 PMS configuration corrupted (memory protection not enabled on core %d)\n"
                       ,*(undefined4 *)(param_1 + iVar6 * 4 + 0x10));
                    /* WARNING: Subroutine does not return */
            fw_abort();
          }
          pcVar8 = pcVar8 + 4;
          if (uVar11 <= iVar6 + 1U) goto LAB_42007b9d;
          iVar6 = 1;
        }
        goto LAB_42007d74;
      }
LAB_42007b9d:
      if (param_1[1] != '\0') {
        if (uVar9 != 0) {
          memw();
          iVar14 = DAT_600c10c0;
          frame.local_99 = iVar14 == 1;
          if (!(bool)frame.local_99) {
            ets_printf(
                      "Fatal error: IRAM0 PMS configuration corrupted (memory protection not locked - split address lock)\n"
                      );
                    /* WARNING: Subroutine does not return */
            fw_abort();
          }
          pcVar8 = param_1 + 0x10;
          memw();
          iVar14 = DAT_600c10d8;
          frame.local_99 = iVar14 == 1;
          iVar6 = 0;
          if (iVar14 != 1) {
            ets_printf(
                      "Fatal error: IRAM0 PMS configuration corrupted (memory protection not locked - global PMS lock)\n"
                      );
                    /* WARNING: Subroutine does not return */
            fw_abort();
          }
          while (iVar14 = fw_esp_mprot_get_monitor_lock(1,&frame.local_99,*(undefined4 *)pcVar8), iVar14 == 0) {
            if (frame.local_99 == '\0') {
              ets_printf("Fatal error: IRAM0 PMS configuration corrupted (memory protection not locked - monitor lock on core %d)\n"
                         ,*(undefined4 *)(param_1 + iVar6 * 4 + 0x10));
                    /* WARNING: Subroutine does not return */
              fw_abort();
            }
            pcVar8 = pcVar8 + 4;
            if (uVar11 <= iVar6 + 1U) goto LAB_42007c35;
            iVar6 = 1;
          }
          goto LAB_42007d74;
        }
LAB_42007c35:
        if (uVar12 != 0) {
          memw();
          iVar14 = DAT_600c10c0;
          frame.local_99 = iVar14 == 1;
          if (!(bool)frame.local_99) {
            ets_printf(
                      "Fatal error: DRAM0 PMS configuration corrupted (memory protection not locked - split address lock)\n"
                      );
                    /* WARNING: Subroutine does not return */
            fw_abort();
          }
          memw();
          iVar14 = DAT_600c10fc;
          pcVar8 = param_1 + 0x10;
          frame.local_99 = '\x01';
          iVar6 = 0;
          if (iVar14 != 1) {
            frame.local_99 = '\0';
            ets_printf(
                      "Fatal error: DRAM0 PMS configuration corrupted (memory protection not locked - global PMS lock)\n"
                      );
                    /* WARNING: Subroutine does not return */
            fw_abort();
          }
          while (iVar14 = fw_esp_mprot_get_monitor_lock(2,&frame.local_99,*(undefined4 *)pcVar8), iVar14 == 0) {
            if (frame.local_99 == '\0') {
              ets_printf("Fatal error: DRAM0 PMS configuration corrupted (memory protection not locked - monitor lock on core %d)\n"
                         ,*(undefined4 *)(param_1 + iVar6 * 4 + 0x10));
                    /* WARNING: Subroutine does not return */
              fw_abort();
            }
            pcVar8 = pcVar8 + 4;
            if (uVar11 <= iVar6 + 1U) goto LAB_42007cc5;
            iVar6 = 1;
          }
          goto LAB_42007d74;
        }
      }
    }
LAB_42007cc5:
    memcpy(&DAT_3fca5c00,param_1,0x18);
  }
  else {
    rer(DAT_3fcb3174);
    if ((DAT_3fcb3174 & 1) == 0) {
      software_reset();
      do {
        ill();
      } while( true );
    }
    rer(DAT_3fcb3174 & 1);
    if ((DAT_3fcb3174 & 1) == 0) {
      software_reset();
      do {
        ill();
      } while( true );
    }
    rer(DAT_3fcb3174 & 1);
    if ((DAT_3fcb3174 & 1) == 0) {
      software_reset();
      do {
        ill();
      } while( true );
    }
  }
  iVar14 = 0;
LAB_42007d74:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar14;
}

/* Native entry 0x42007d90. 0 conflicting call view(s).
 * SHA-256 4e9f10f091ace9658bab420dae092fc84f7ca864ca2dd0cf7cef3f6041a0fefd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007d90 FUN_42007d90 */

int fw_esp_mprot_ll_err_to_esp_err(int param_1)
{
  int iVar1;

  if (param_1 == 4) {
    iVar1 = 0xd005;
  }
  else if (param_1 < 5) {
    iVar1 = 0xd003;
    if ((param_1 != 2) && (iVar1 = 0xd004, param_1 != 3)) {
      iVar1 = -(uint)(param_1 != 0);
    }
  }
  else {
    iVar1 = 0xd007;
    if ((param_1 != 5) && (iVar1 = -1, param_1 == 6)) {
      iVar1 = 0xd006;
    }
  }
  return iVar1;
}

/* Native entry 0x42007dd0. 1 conflicting call view(s).
 * SHA-256 f6ded21cabf4d29daa0ef46884fdc762872abd3239051e7f7dea13b07456b819 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007dd0 FUN_42007dd0 */

void fw_esp_cpu_intr_get_desc(uint param_1, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;

  if ((1 < param_1) || (param_3 == (undefined4 *)0x0)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  uVar2 = *(undefined4 *)(&DAT_3c046610 + param_2 * 0x10);
  uVar1 = *(undefined4 *)(&DAT_3c046614 + (param_2 * 4 + param_1) * 4);
  *param_3 = *(undefined4 *)(&DAT_3c04660c + param_2 * 0x10);
  param_3[1] = uVar2;
  param_3[2] = uVar1;
  return;
}

/* Native entry 0x42007e10. 0 conflicting call view(s).
 * SHA-256 62e9e0c3e58afa92375744d06172559fa54a338bc4033822b6df9991ff3e7910 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007e10 FUN_42007e10 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_sleep_sub_mode_config_part_0(int param_1, int param_2)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca5c50,0xffffffff);
  iVar2 = (&DAT_500000a8)[param_1];
  iVar3 = iVar2 + -1;
  if (param_2 != 0) {
    iVar3 = iVar2 + 1;
  }
  (&DAT_500000a8)[param_1] = iVar3;
  if (iVar3 < 0) {
    if (1 < DAT_3fca5bc0) {
      uVar1 = fw_esp_log_timestamp();
      ets_printf("W (%lu) %s: %s disabled multiple times!! (If this log appears only once after OTA upgrade, it can be ignored.)\n"
                 ,uVar1,"sleep",(&PTR_s_ESP_SLEEP_RTC_USE_RC_FAST_MODE_3c04680c)[param_1]);
    }
    (&DAT_500000a8)[param_1] = 0;
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca5c50);
  return 0;
}

/* Native entry 0x42007e84. 0 conflicting call view(s).
 * SHA-256 e48ae56987864c763e7ebba633967efef5fa0a816ff79a2a617ae168f49633d9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007e84 FUN_42007e84 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_sleep_sub_mode_force_disable_part_0(int param_1)
{
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca5c50,0xffffffff);
  (&DAT_500000a8)[param_1] = 0;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca5c50);
  return 0;
}

/* Native entry 0x42007eb8. 0 conflicting call view(s).
 * SHA-256 a7f8a2c59f7b81ef3d2867ef12e78d5cf68813f9aa62183eff91a9719df15e69 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007eb8 FUN_42007eb8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_sleep_sub_mode_config(uint param_1, undefined1 param_2)
{
  undefined4 uVar1;

  uVar1 = 0x102;
  if (param_1 < 9) {
    fw_esp_sleep_sub_mode_config_part_0(param_1,param_2);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x42007ed4. 1 conflicting call view(s).
 * SHA-256 5e832c07fbc9bd2e742235815a6c1216f389c5f4700c274d3bb9bd7d06a55a72 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007ed4 FUN_42007ed4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_sleep_sub_mode_force_disable(uint param_1)
{
  undefined4 uVar1;

  uVar1 = 0x102;
  if (param_1 < 9) {
    fw_esp_sleep_sub_mode_force_disable_part_0__gh_args0();
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x42007ee8. 1 conflicting call view(s).
 * SHA-256 8ccfbf71793a96c9776ac2a5fce75975a3de9f64d6033b522b490c79e0ba01ce */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007ee8 FUN_42007ee8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 * fw_esp_sleep_sub_mode_dump_config(int param_1)
{
  undefined **ppuVar1;
  int *piVar2;
  undefined *puVar3;
  char *pcVar4;

  if (param_1 != 0) {
    ppuVar1 = &PTR_s_ESP_SLEEP_RTC_USE_RC_FAST_MODE_3c04680c;
    piVar2 = &DAT_500000a8;
    do {
      puVar3 = *ppuVar1;
      pcVar4 = "ENABLED";
      if (*piVar2 == 0) {
        pcVar4 = "DISABLED";
      }
      ppuVar1 = ppuVar1 + 1;
      fw_fprintf__gh_args4(param_1,"%s : %s (cnt = %ld)\n",puVar3,pcVar4);
      piVar2 = piVar2 + 1;
    } while (ppuVar1 != (undefined **)&DAT_3c046830);
  }
  return &DAT_500000a8;
}

/* Native entry 0x42021780. 1 conflicting call view(s).
 * SHA-256 6d4603afe8d6cdd6f03c342d16ac0f7d071b0a1e8f814eaeb0d32a552193013d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021780 FUN_42021780 */

void fw_esp_cpu_configure_region_protection(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      int local_38[5];
      int local_24[9];
    };
  } __attribute__((aligned(8))) frame;
  int *piVar1;
  int iVar2;

  memw();
  memw();
  frame.local_24[0] = DAT_3fcb3174;
  memcpy(frame.local_38,&DAT_3c0529f8,0x14);
  piVar1 = frame.local_38;
  do {
    iVar2 = *piVar1;
    piVar1 = piVar1 + 1;
    fw_mpu_hal_set_region_access(iVar2,0);
  } while (frame.local_24 != piVar1);
  fw_mpu_hal_set_region_access__gh_args1(1);
  memw();
  memw();
  if (frame.local_24[0] != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420217d0. 1 conflicting call view(s).
 * SHA-256 f42223738a0ffe1d6ad9911a046a020f008f9b06b3f80fadb0c5a17ed35240dd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420217d0 FUN_420217d0 */

undefined4 fw_phy_configure_pin_input(uint param_1, int param_2)
{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;

  if (param_1 == 0xffffffff) {
LAB_420217d6:
    uVar1 = 0;
  }
  else {
    if (param_1 < 0x31) {
      uVar4 = (0xfffc0000U << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f))) +
              (0x3c00000U >> (param_1 & 0x1f));
      if ((param_1 >> 5 & 1) != 0) {
        uVar4 = -0x20000 >> (param_1 & 0x1f);
      }
      if ((uVar4 & 1) == 0) {
        if ((param_1 - 0x13 & 0xff) < 2) {
          memw();
          uVar4 = USB_SERIAL_JTAG_CONF0_REG;
          memw();
          USB_SERIAL_JTAG_CONF0_REG = uVar4 & 0xffffbfff;
        }
        puVar2 = (uint *)(&DAT_60009004 + param_1 * 4);
        memw();
        uVar4 = *puVar2;
        param_2 = param_2 + 0x54;
        memw();
        *puVar2 = uVar4 & 0xffff8fff | 0x1000;
        memw();
        uVar4 = (&GPIO_OUT_REG)[param_2];
        memw();
        (&GPIO_OUT_REG)[param_2] = uVar4 & 0xffffffc0 | param_1 & 0x3f;
        memw();
        uVar4 = (&GPIO_OUT_REG)[param_2];
        memw();
        (&GPIO_OUT_REG)[param_2] = uVar4 & 0xffffffbf;
        memw();
        uVar4 = (&GPIO_OUT_REG)[param_2];
        memw();
        (&GPIO_OUT_REG)[param_2] = uVar4 | 0x80;
        memw();
        uVar4 = *puVar2;
        memw();
        *puVar2 = uVar4 | 0x200;
        memw();
        uVar4 = DAT_600080dc;
        uVar3 = (&DAT_3c05236c)[param_1];
        memw();
        DAT_600080dc = uVar3 & uVar4 ^ uVar4;
        goto LAB_420217d6;
      }
    }
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): io_num argument is invalid\n",uVar1,"usb_phy",
                 "phy_configure_pin_input",0x44);
    uVar1 = 0x102;
  }
  return uVar1;
}

/* Native entry 0x420218dc. 1 conflicting call view(s).
 * SHA-256 22bcc235e37aafde3cb5dfd266fdd4b26cb2f9e2647a0d34fec7d5a363925a06 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420218dc FUN_420218dc */

undefined4 fw_phy_configure_pin_output(uint param_1, uint param_2)
{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 == 0xffffffff) {
LAB_420218e2:
    uVar1 = 0;
  }
  else {
    if (param_1 < 0x31) {
      uVar2 = (0xfffc0000U << 0x20 - (0x20 - ((param_1 ^ 0xffffffff) & 0x1f))) +
              (0x3c00000U >> (param_1 & 0x1f));
      if ((param_1 >> 5 & 1) != 0) {
        uVar2 = -0x20000 >> (param_1 & 0x1f);
      }
      if ((uVar2 & 1) == 0) {
        if ((param_1 - 0x13 & 0xff) < 2) {
          memw();
          uVar2 = USB_SERIAL_JTAG_CONF0_REG;
          memw();
          USB_SERIAL_JTAG_CONF0_REG = uVar2 & 0xffffbfff;
        }
        memw();
        uVar2 = *(uint *)(&DAT_60009004 + param_1 * 4);
        memw();
        *(uint *)(&DAT_60009004 + param_1 * 4) = uVar2 & 0xffff8fff | 0x1000;
        memw();
        uVar2 = (&GPIO_FUNC0_OUT_SEL_CFG_REG)[param_1];
        memw();
        (&GPIO_FUNC0_OUT_SEL_CFG_REG)[param_1] = uVar2 & 0xfffffe00 | param_2 & 0x1ff;
        memw();
        uVar2 = (&GPIO_FUNC0_OUT_SEL_CFG_REG)[param_1];
        memw();
        (&GPIO_FUNC0_OUT_SEL_CFG_REG)[param_1] = uVar2 & 0xfffffdff;
        memw();
        uVar2 = DAT_600080dc;
        uVar3 = (&DAT_3c05236c)[param_1];
        memw();
        DAT_600080dc = uVar3 & uVar2 ^ uVar2;
        goto LAB_420218e2;
      }
    }
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): io_num argument is invalid\n",uVar1,"usb_phy",
                 "phy_configure_pin_output",0x51);
    uVar1 = 0x102;
  }
  return uVar1;
}

/* Native entry 0x420219cc. 2 conflicting call view(s).
 * SHA-256 28f63a3a959219ada6ac3c03521d0c5902d11fb5b84b1915f8f055c5a7db5d56 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420219cc FUN_420219cc */

/* WARNING: Removing unreachable block (ram,0x42021a44) */

undefined4 fw_usb_phy_otg_set_mode(int *param_1, uint param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  char *pcVar5;

  if (param_1 == (int *)0x0) {
    uVar1 = fw_esp_log_timestamp();
    pcVar5 = "E (%lu) %s: %s(%d): handle argument is invalid\n";
    uVar2 = 0x87;
  }
  else {
    if (param_2 < 3) {
      if (param_1[1] != 0) {
        uVar1 = fw_esp_log_timestamp();
        fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): phy source is not USB_OTG\n",uVar1,"usb_phy",
                     "usb_phy_otg_set_mode",0x89);
        return 0xffffffff;
      }
      param_1[3] = param_2;
      if (param_2 == 1) {
        memw();
        uVar4 = GPIO_FUNC58_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC58_IN_SEL_CFG_REG = uVar4 & 0xffffffc0 | 0x3c;
        memw();
        uVar4 = GPIO_FUNC58_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC58_IN_SEL_CFG_REG = uVar4 & 0xffffffbf;
        memw();
        uVar4 = GPIO_FUNC58_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC58_IN_SEL_CFG_REG = uVar4 | 0x80;
        memw();
        uVar4 = GPIO_FUNC60_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC60_IN_SEL_CFG_REG = uVar4 & 0xffffffc0 | 0x3c;
        memw();
        uVar4 = GPIO_FUNC60_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC60_IN_SEL_CFG_REG = uVar4 & 0xffffffbf;
        memw();
        uVar4 = GPIO_FUNC60_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC60_IN_SEL_CFG_REG = uVar4 | 0x80;
        memw();
        uVar4 = GPIO_FUNC61_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC61_IN_SEL_CFG_REG = uVar4 & 0xffffffc0 | 0x38;
        memw();
        uVar4 = GPIO_FUNC61_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC61_IN_SEL_CFG_REG = uVar4 & 0xffffffbf;
        memw();
        uVar4 = GPIO_FUNC61_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC61_IN_SEL_CFG_REG = uVar4 | 0x80;
        memw();
        uVar4 = GPIO_FUNC59_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC59_IN_SEL_CFG_REG = uVar4 & 0xffffffc0 | 0x38;
        memw();
        uVar4 = GPIO_FUNC59_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC59_IN_SEL_CFG_REG = uVar4 & 0xffffffbf;
        memw();
        uVar4 = GPIO_FUNC59_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC59_IN_SEL_CFG_REG = uVar4 | 0x80;
        if (*param_1 == 0) {
          puVar3 = (uint *)param_1[5];
          memw();
          uVar4 = *puVar3;
          memw();
          *puVar3 = uVar4 & 0xffffdfff;
          memw();
          uVar4 = *puVar3;
          memw();
          *puVar3 = uVar4 | 0x4000;
          memw();
          uVar4 = *puVar3;
          memw();
          *puVar3 = uVar4 & 0xffff7fff;
          memw();
          uVar4 = *puVar3;
          memw();
          *puVar3 = uVar4 | 0x10000;
          memw();
          uVar4 = *puVar3;
          memw();
          *puVar3 = uVar4 | 0x1000;
        }
      }
      else if (param_2 == 2) {
        memw();
        uVar4 = GPIO_FUNC58_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC58_IN_SEL_CFG_REG = uVar4 & 0xffffffc0 | 0x38;
        memw();
        uVar4 = GPIO_FUNC58_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC58_IN_SEL_CFG_REG = uVar4 & 0xffffffbf;
        memw();
        uVar4 = GPIO_FUNC58_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC58_IN_SEL_CFG_REG = uVar4 | 0x80;
        memw();
        uVar4 = GPIO_FUNC60_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC60_IN_SEL_CFG_REG = uVar4 & 0xffffffc0 | 0x38;
        memw();
        uVar4 = GPIO_FUNC60_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC60_IN_SEL_CFG_REG = uVar4 & 0xffffffbf;
        memw();
        uVar4 = GPIO_FUNC60_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC60_IN_SEL_CFG_REG = uVar4 | 0x80;
        memw();
        uVar4 = GPIO_FUNC61_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC61_IN_SEL_CFG_REG = uVar4 & 0xffffffc0 | 0x38;
        memw();
        uVar4 = GPIO_FUNC61_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC61_IN_SEL_CFG_REG = uVar4 & 0xffffffbf;
        memw();
        uVar4 = GPIO_FUNC61_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC61_IN_SEL_CFG_REG = uVar4 | 0x80;
        memw();
        uVar4 = GPIO_FUNC59_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC59_IN_SEL_CFG_REG = uVar4 & 0xffffffc0 | 0x3c;
        memw();
        uVar4 = GPIO_FUNC59_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC59_IN_SEL_CFG_REG = uVar4 & 0xffffffbf;
        memw();
        uVar4 = GPIO_FUNC59_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC59_IN_SEL_CFG_REG = uVar4 | 0x80;
      }
      return 0;
    }
    uVar1 = fw_esp_log_timestamp();
    pcVar5 = "E (%lu) %s: %s(%d): mode argument is invalid\n";
    uVar2 = 0x88;
  }
  fw_esp_log__gh_args7(1,"usb_phy",pcVar5,uVar1,"usb_phy","usb_phy_otg_set_mode",uVar2);
  return 0x102;
}

/* Native entry 0x42021c88. 1 conflicting call view(s).
 * SHA-256 a63f1bdb3f96986ff69ad64616e43f248153e626ea2d64b01a259058257b1b14 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021c88 FUN_42021c88 */

undefined4 fw_usb_del_phy(int *param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;

  if (param_1 == (int *)0x0) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): handle argument is invalid\n",uVar1,"usb_phy",
                 "usb_del_phy",0x185);
    uVar1 = 0x102;
  }
  else {
    fw_xPortEnterCriticalTimeout(&DAT_3fca6618,0xffffffff);
    puVar2 = DAT_3fcd5db0;
    iVar4 = *param_1;
    DAT_3fcd5db0__ptr[3] = DAT_3fcd5db0__ptr[3] + -1;
    if (iVar4 == 2) {
      puVar2[2] = 0;
    }
    else if (iVar4 == 0) {
      puVar5 = (uint *)param_1[5];
      memw();
      uVar3 = *puVar5;
      memw();
      *puVar5 = uVar3 & 0xffffefff;
      *puVar2 = 0;
    }
    else {
      puVar2[1] = 0;
    }
    fw_vPortExitCritical(&DAT_3fca6618);
    fw_free(param_1[4]);
    fw_free(param_1);
    fw_xPortEnterCriticalTimeout(&DAT_3fca6618,0xffffffff);
    puVar2 = DAT_3fcd5db0;
    if ((undefined4 *)DAT_3fcd5db0__ptr[3] == (undefined4 *)0x0) {
      DAT_3fcd5db0 = (undefined4 *)DAT_3fcd5db0__ptr[3];
      fw_periph_rcc_enter();
      fw_sub_42026288();
      fw_periph_rcc_exit();
    }
    else {
      puVar2 = (undefined4 *)0x0;
    }
    fw_vPortExitCritical(&DAT_3fca6618);
    fw_free(puVar2);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x42021d58. 2 conflicting call view(s).
 * SHA-256 99a702bb96392dfbd84e651dfeb42e43aae8e09ee26545d3cae2b8238a4b904c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021d58 FUN_42021d58 */

undefined4 fw_usb_phy_get_phy_status(uint param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  int iVar2;

  if (param_1 < 3) {
    if (DAT_3fcd5db0 == (int *)0x0) {
      uVar1 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): USB_PHY is not initialized\n",uVar1,"usb_phy",
                   "usb_phy_get_phy_status",0x19e);
      uVar1 = 0x103;
    }
    else {
      if (param_1 == 2) {
        iVar2 = DAT_3fcd5db0__ptr[2];
      }
      else if (param_1 == 0) {
        iVar2 = *DAT_3fcd5db0__ptr;
      }
      else {
        iVar2 = DAT_3fcd5db0__ptr[1];
      }
      uVar1 = 0;
      if (iVar2 != 0) {
        uVar1 = *(undefined4 *)(iVar2 + 8);
      }
      *param_2 = uVar1;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): argument is invalid\n",uVar1,"usb_phy",
                 "usb_phy_get_phy_status",0x19d);
    uVar1 = 0x102;
  }
  return uVar1;
}

/* Native entry 0x42021ddc. 11 conflicting call view(s).
 * SHA-256 682f57af3e3a12574337e10bee8fe73f9b6da732b9ad4ad1eab14a05f18e3f1c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42021ddc FUN_42021ddc */

/* WARNING: Removing unreachable block (ram,0x420220bf) */
/* WARNING: Removing unreachable block (ram,0x4202217f) */
/* WARNING: Removing unreachable block (ram,0x42022026) */

undefined4 fw_usb_new_phy(uint *param_1, int *param_2)
{
  undefined4 uVar1;
  int *piVar2;
  uint *puVar3;
  void *__dest;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  char *pcVar18;

  uVar16 = param_1[1];
  if (2 < uVar16) {
    uVar1 = fw_esp_log_timestamp();
    pcVar18 = "E (%lu) %s: %s(%d): specified PHY argument is invalid\n";
    uVar17 = 0x105;
LAB_42021e14:
    fw_esp_log__gh_args7(1,"usb_phy",pcVar18,uVar1,"usb_phy","usb_new_phy",uVar17);
    return 0x102;
  }
  if (1 < *param_1) {
    uVar1 = fw_esp_log_timestamp();
    pcVar18 = "E (%lu) %s: %s(%d): specified source argument is invalid\n";
    uVar17 = 0x106;
    goto LAB_42021e14;
  }
  if (uVar16 == 2) {
    if (param_1[4] == 0) {
      uVar1 = fw_esp_log_timestamp();
      pcVar18 = "E (%lu) %s: %s(%d): ext_io_conf must be provided for ext PHY\n";
      uVar17 = 0x107;
      goto LAB_42021e14;
    }
  }
  else if (uVar16 == 1) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): UTMI PHY not supported on this target\n",uVar1,
                 "usb_phy","usb_new_phy",0x10f);
    return 0x106;
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fca6618,0xffffffff);
  if (DAT_3fcd5db0 == (int *)0x0) {
    fw_vPortExitCritical(&DAT_3fca6618);
    piVar2 = (int *)fw_calloc(1,0x10);
    if (piVar2 == (int *)0x0) {
      uVar1 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): no mem for USB_PHY driver\n",uVar1,"usb_phy",
                   "usb_phy_install",0xd3);
      uVar1 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): usb_phy driver installation failed\n",uVar1,
                   "usb_phy","usb_new_phy",0x112);
      return 0x101;
    }
    fw_xPortEnterCriticalTimeout(&DAT_3fca6618,0xffffffff);
    if (DAT_3fcd5db0 == (int *)0x0) {
      piVar2[3] = 0;
      DAT_3fcd5db0 = piVar2;
      goto LAB_42021f06;
    }
    fw_vPortExitCritical(&DAT_3fca6618);
    fw_free(piVar2);
  }
  else {
LAB_42021f06:
    fw_vPortExitCritical(&DAT_3fca6618);
  }
  puVar3 = (uint *)fw_calloc(1,0x18);
  if (puVar3 == (uint *)0x0) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): no mem for phy context\n",uVar1,"usb_phy",
                 "usb_new_phy",0x116);
    uVar1 = 0x101;
    goto LAB_42022239;
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fca6618,0xffffffff);
  fw_usb_phy_get_phy_status(uVar16,puVar3 + 2);
  piVar2 = DAT_3fcd5db0;
  if (puVar3[2] != 0) {
    fw_vPortExitCritical(&DAT_3fca6618);
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): selected PHY is in use\n",uVar1,"usb_phy",
                 "usb_new_phy",0x126);
    uVar1 = 0x103;
LAB_42022229:
    fw_free(puVar3[4]);
    fw_free(puVar3);
LAB_42022239:
    if (DAT_3fcd5db0__ptr[3] == 0) {
      fw_free__gh_args0();
      DAT_3fcd5db0 = (int *)0x0;
      return uVar1;
    }
    return uVar1;
  }
  DAT_3fcd5db0__ptr[3] = DAT_3fcd5db0__ptr[3] + 1;
  if (uVar16 == 2) {
    piVar2[2] = (int)puVar3;
    fw_vPortExitCritical(&DAT_3fca6618);
  }
  else {
    *piVar2 = (int)puVar3;
    fw_vPortExitCritical(&DAT_3fca6618);
  }
  puVar3[1] = *param_1;
  puVar3[2] = 1;
  *puVar3 = uVar16;
  fw_periph_rcc_enter();
  fw__usb_wrap_hal_init__gh_args0();
  fw_periph_rcc_exit();
  if (*param_1 == 0) {
    fw_usb_wrap_hal_phy_set_external(puVar3 + 5,uVar16 == 2);
  }
  else if (*param_1 == 1) {
    fw_usb_serial_jtag_hal_phy_set_external(0,param_1[1] == 2);
    puVar3[3] = 2;
  }
  if (uVar16 == 0) {
    memw();
    uVar16 = DAT_60009050;
    memw();
    DAT_60009050 = uVar16 | 0xc00;
    memw();
    uVar16 = DAT_60009054;
    memw();
    DAT_60009054 = uVar16 | 0xc00;
    *param_2 = (int)puVar3;
  }
  else {
    *param_2 = (int)puVar3;
    __dest = (void *)fw_calloc(1,0x20);
    puVar3[4] = (uint)__dest;
    if (__dest == (void *)0x0) {
      uVar1 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): no mem for storing I/O pins\n",uVar1,"usb_phy",
                   "usb_new_phy",0x154);
      uVar1 = 0x101;
      goto LAB_42022229;
    }
    memcpy(__dest,(void *)param_1[4],0x20);
    puVar5 = (undefined4 *)puVar3[4];
    if ((puVar5 == (undefined4 *)0x0) || (puVar5 == (undefined4 *)0x0)) {
      uVar1 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): argument is invalid\n",uVar1,"usb_phy",
                   "phy_external_iopins_configure",0x5c);
      goto LAB_42022154;
    }
    iVar4 = fw_phy_configure_pin_input(*puVar5,0x37);
    iVar6 = fw_phy_configure_pin_input(puVar5[1],0x38);
    iVar7 = fw_phy_configure_pin_input(puVar5[2],0x39);
    iVar8 = fw_phy_configure_pin_output(puVar5[3],0x3b);
    iVar9 = fw_phy_configure_pin_output(puVar5[4],0x37);
    iVar10 = fw_phy_configure_pin_output(puVar5[5],0x39);
    iVar11 = fw_phy_configure_pin_output(puVar5[6],0x3a);
    iVar12 = fw_phy_configure_pin_output(puVar5[7],0x38);
    if (((((((iVar4 != 0 || iVar6 != 0) || iVar7 != 0) || iVar8 != 0) || iVar9 != 0) || iVar10 != 0)
        || iVar11 != 0) || iVar12 != 0) goto LAB_42022154;
  }
  if ((param_1[2] != 0) && (iVar4 = fw_usb_phy_otg_set_mode__gh_args1(*param_2), iVar4 != 0)) {
LAB_42022154:
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  puVar5 = (undefined4 *)param_1[5];
  if ((puVar5 != (undefined4 *)0x0) && (puVar3[1] == 0)) {
    iVar4 = fw_phy_configure_pin_input(*puVar5,0x3a);
    iVar6 = fw_phy_configure_pin_input(puVar5[1],0x3b);
    iVar7 = fw_phy_configure_pin_input(puVar5[2],0x3d);
    iVar8 = fw_phy_configure_pin_input(puVar5[7],0x3c);
    iVar9 = fw_phy_configure_pin_input(puVar5[8],0x3e);
    iVar10 = fw_phy_configure_pin_output(puVar5[3],0x3c);
    iVar11 = fw_phy_configure_pin_output(puVar5[4],0x3d);
    iVar12 = fw_phy_configure_pin_output(puVar5[5],0x3e);
    iVar13 = fw_phy_configure_pin_output(puVar5[6],0x3f);
    iVar14 = fw_phy_configure_pin_output(puVar5[9],0x40);
    iVar15 = fw_phy_configure_pin_output(puVar5[10],0x41);
    if ((((((((((iVar4 != 0 || iVar6 != 0) || iVar7 != 0) || iVar8 != 0) || iVar9 != 0) ||
            iVar10 != 0) || iVar11 != 0) || iVar12 != 0) || iVar13 != 0) || iVar14 != 0) ||
        iVar15 != 0) goto LAB_42022154;
  }
  return 0;
}

/* Native entry 0x420261c0. 0 conflicting call view(s).
 * SHA-256 9cc37c3a369f1528b74c0bb7fadb2695fd2f990e8ef80872d1d4c68e67938408 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420261c0 FUN_420261c0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_esp_intr_get_intno(undefined4 *param_1)
{
  uint uVar1;

  if ((param_1 == (undefined4 *)0x0) || ((uint *)*param_1 == (uint *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(uint *)*param_1 >> 0x11 & 0x1f;
  }
  return uVar1;
}

/* Native entry 0x420261d8. 0 conflicting call view(s).
 * SHA-256 9aa780d3c051c507265d7e7c060c3c12cff4ba24c29eb4351d555d48a25449c5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420261d8 FUN_420261d8 */

uint fw_esp_intr_get_cpu(undefined4 *param_1)
{
  uint uVar1;

  if ((param_1 == (undefined4 *)0x0) || ((uint *)*param_1 == (uint *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(uint *)*param_1 >> 0x10 & 1;
  }
  return uVar1;
}

/* Native entry 0x4202b578. 0 conflicting call view(s).
 * SHA-256 5b811e0c6ace5f20268fffe053bb7f24a7b137d7bd004700d909d6fbb42f9d0f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b578 FUN_4202b578 */

undefined4 fw_esp_cpu_set_breakpoint(uint param_1, undefined4 param_2)
{
  undefined4 uVar1;
  uint uVar2;
  undefined1 in_IBREAKENABLE = gh_abi.at_4202b578_in_IBREAKENABLE;
  undefined1 in_IBREAKA0 = gh_abi.at_4202b578_in_IBREAKA0;
  undefined1 in_IBREAKA1 = gh_abi.at_4202b578_in_IBREAKA1;

  uVar1 = 0x102;
  if (param_1 < 2) {
    if (param_1 == 1) {
      wsr(in_IBREAKA1,param_2);
    }
    else {
      wsr(in_IBREAKA0,param_2);
    }
    uVar2 = rsr(in_IBREAKENABLE);
    wsr(in_IBREAKENABLE,1U << 0x20 - (0x20 - (param_1 & 0x1f)) | uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x4202b5a4. 2 conflicting call view(s).
 * SHA-256 19bc524efefa9da4c61bcd6568ca0297fd2d680f3f4ab887f4c3501aee342e93 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b5a4 FUN_4202b5a4 */

undefined4 fw_esp_clk_tree_src_get_freq_hz(uint param_1, uint param_2, int *param_3)
{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;

  if (0xb < param_1 - 1) {
    uVar2 = fw_esp_log_timestamp();
    pcVar5 = "E (%lu) %s: %s(%d): unknown clk src\n";
    uVar4 = 0x1a;
LAB_4202b5d8:
    fw_esp_log__gh_args7(1,"esp_clk_tree",pcVar5,uVar2,"esp_clk_tree","esp_clk_tree_src_get_freq_hz",uVar4);
    return 0x102;
  }
  if (2 < param_2) {
    uVar2 = fw_esp_log_timestamp();
    pcVar5 = "E (%lu) %s: %s(%d): unknown precision\n";
    uVar4 = 0x1b;
    goto LAB_4202b5d8;
  }
  if (param_3 == (int *)0x0) {
    uVar2 = fw_esp_log_timestamp();
    pcVar5 = "E (%lu) %s: %s(%d): null pointer\n";
    uVar4 = 0x1c;
    goto LAB_4202b5d8;
  }
  if (param_1 == 7) {
    iVar3 = 160000000;
    memw();
    uVar1 = SYSTEM_CPU_PER_CONF_REG;
    if ((uVar1 >> 2 & 1) != 0) {
      iVar3 = 240000000;
    }
    goto LAB_4202b6c2;
  }
  if (param_1 < 8) {
    if (param_1 == 4) {
      iVar3 = fw_clk_hal_apb_get_freq_hz();
    }
    else {
      if (4 < param_1) {
        iVar3 = 160000000;
        if (param_1 == 5) {
          iVar3 = 80000000;
        }
        goto LAB_4202b6c2;
      }
      if (param_1 == 2) {
        iVar3 = fw_esp_clk_tree_lp_fast_get_freq_hz(param_2);
      }
      else if (param_1 == 3) {
        iVar3 = fw_esp_clk_tree_lp_slow_get_freq_hz(param_2);
      }
      else {
        iVar3 = fw_clk_hal_cpu_get_freq_hz();
      }
    }
  }
  else if (param_1 == 10) {
    iVar3 = fw_esp_clk_tree_rc_fast_d256_get_freq_hz(param_2);
  }
  else if (param_1 < 0xb) {
    if (param_1 == 8) {
      iVar3 = fw_esp_clk_tree_xtal32k_get_freq_hz(param_2);
    }
    else {
LAB_4202b684:
      iVar3 = fw_esp_clk_tree_rc_fast_get_freq_hz(param_2);
    }
  }
  else {
    if (param_1 != 0xb) goto LAB_4202b684;
    iVar3 = fw_clk_hal_xtal_get_freq_mhz();
    iVar3 = iVar3 * 1000000;
  }
  if (iVar3 == 0) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"esp_clk_tree","E (%lu) %s: %s(%d): freq shouldn\'t be 0, calibration failed\n",
                 uVar2,"esp_clk_tree","esp_clk_tree_src_get_freq_hz",0x46);
    return 0xffffffff;
  }
LAB_4202b6c2:
  *param_3 = iVar3;
  return 0;
}

/* Native entry 0x4202b6c8. 0 conflicting call view(s).
 * SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b6c8 FUN_4202b6c8 */

void fw_esp_clk_tree_initialize(void)
{
  return;
}

/* Native entry 0x4202b6d0. 1 conflicting call view(s).
 * SHA-256 ce5122f8df201686ac39b2b8ea98df2b2194712e54f46a07c0ff808a55b85ab0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b6d0 FUN_4202b6d0 */

void fw_periph_module_enable(uint param_1)
{
  char cVar1;
  uint *puVar2;
  uint uVar3;

  if (0xb < param_1) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fca5bdc,0xffffffff);
  cVar1 = (&DAT_3fcb3394)[param_1];
  if (cVar1 != '\0') goto LAB_4202b86c;
  if (param_1 < 3) {
    if (param_1 == 0) {
      memw();
      uVar3 = SYSTEM_PERIP_CLK_EN0_REG;
      puVar2 = &SYSTEM_PERIP_RST_EN0_REG;
      memw();
      SYSTEM_PERIP_CLK_EN0_REG = uVar3 | 0x20;
      memw();
      uVar3 = SYSTEM_PERIP_RST_EN0_REG;
      uVar3 = uVar3 & 0xffffffdf;
    }
    else {
      memw();
      uVar3 = SYSTEM_PERIP_CLK_EN1_REG;
      if (param_1 == 1) {
        puVar2 = &SYSTEM_PERIP_RST_EN1_REG;
        memw();
        SYSTEM_PERIP_CLK_EN1_REG = uVar3 | 0x200;
        memw();
        uVar3 = SYSTEM_PERIP_RST_EN1_REG;
        uVar3 = uVar3 & 0xfffffdff;
      }
      else {
        puVar2 = &SYSTEM_PERIP_RST_EN1_REG;
        memw();
        SYSTEM_PERIP_CLK_EN1_REG = uVar3 | 0x100;
        memw();
        uVar3 = SYSTEM_PERIP_RST_EN1_REG;
        uVar3 = uVar3 & 0xfffffeff;
      }
    }
  }
  else if (param_1 - 6 < 4) {
    memw();
    uVar3 = DAT_60026014;
    if (param_1 == 9) {
      memw();
      DAT_60026014 = uVar3 | 0x78078f;
      memw();
      uVar3 = DAT_60026018;
LAB_4202b85e:
      puVar2 = &DAT_60026018;
    }
    else {
      if (param_1 == 6) {
        uVar3 = uVar3 | 0x8000;
      }
      puVar2 = &DAT_60026018;
      memw();
      DAT_60026014 = uVar3;
      memw();
      uVar3 = DAT_60026018;
      if (param_1 == 8) {
        uVar3 = uVar3 & 0xffffc1f7;
      }
      else {
        if (param_1 != 7) goto LAB_4202b85e;
        uVar3 = uVar3 & 0xfffffffb;
      }
    }
  }
  else {
    memw();
    uVar3 = SYSTEM_PERIP_CLK_EN0_REG;
    if (param_1 == 4) {
      puVar2 = &SYSTEM_PERIP_RST_EN0_REG;
      memw();
      SYSTEM_PERIP_CLK_EN0_REG = uVar3 | 0x8000;
      memw();
      uVar3 = SYSTEM_PERIP_RST_EN0_REG;
      uVar3 = uVar3 & 0xffff7fff;
    }
    else if (param_1 < 5) {
      puVar2 = &SYSTEM_PERIP_RST_EN0_REG;
      memw();
      SYSTEM_PERIP_CLK_EN0_REG = uVar3 | 0x2000;
      memw();
      uVar3 = SYSTEM_PERIP_RST_EN0_REG;
      uVar3 = uVar3 & 0xffffdfff;
    }
    else {
      if (param_1 < 10) {
        uVar3 = uVar3 | 0x100;
      }
      else {
        puVar2 = &SYSTEM_PERIP_RST_EN0_REG;
        if (param_1 == 10) {
          memw();
          SYSTEM_PERIP_CLK_EN0_REG = uVar3 | 0x20000000;
          memw();
          uVar3 = SYSTEM_PERIP_RST_EN0_REG;
          uVar3 = uVar3 & 0xdfffffff;
          goto LAB_4202b867;
        }
      }
      memw();
      SYSTEM_PERIP_CLK_EN0_REG = uVar3;
      memw();
      uVar3 = SYSTEM_PERIP_RST_EN0_REG;
      if (param_1 < 9) {
        puVar2 = &SYSTEM_PERIP_RST_EN0_REG;
        uVar3 = uVar3 & 0xfffffeff;
      }
      else {
        puVar2 = &SYSTEM_PERIP_RST_EN0_REG;
      }
    }
  }
LAB_4202b867:
  memw();
  *puVar2 = uVar3;
LAB_4202b86c:
  (&DAT_3fcb3394)[param_1] = cVar1 + '\x01';
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fca5bdc);
  return;
}

/* Native entry 0x4202b8b4. 0 conflicting call view(s).
 * SHA-256 6549b2b3d4ad513f03c3f9a2eb4a029da0f02270b66a739b6702423aa4ac1e38 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b8b4 FUN_4202b8b4 */

int fw_get_rtc_dbias_by_efuse(int param_1)
{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;

  memw();
  uVar8 = DAT_60007054;
  memw();
  uVar1 = DAT_60007054;
  memw();
  uVar3 = DAT_60007058;
  memw();
  uVar2 = DAT_60007054;
  memw();
  uVar6 = DAT_60007058;
  uVar6 = uVar6 >> 3;
  uVar9 = uVar8 >> 0xd & 0x7f;
  uVar7 = uVar1 >> 0x14 & 0x7f;
  uVar5 = (uint)((CONCAT44(uVar3,uVar2) & 0x7ffffffff) >> 0x1b);
  if (0x3f < uVar9) {
    uVar9 = -(uVar8 >> 0xd & 0x3f);
  }
  if (0x3f < uVar7) {
    uVar7 = -(uVar1 >> 0x14 & 0x3f);
  }
  if (uVar5 >> 7 != 0) {
    uVar5 = -(uVar5 & 0x7f);
  }
  uVar8 = uVar6 & 0xff;
  if ((char)uVar6 < '\0') {
    uVar8 = -(uVar6 & 0x7f);
  }
  uVar6 = uVar5 * 0x14 + (uVar9 + 0xc6 & 0xffff) * -5 + 0x27c5;
  iVar4 = 0xf;
  iVar10 = 0xf;
  while( true ) {
    if ((param_1 + -0x14) * (uVar7 + 0xd3) + uVar8 * 0x14 + 0x295f <= uVar6) {
      return iVar4;
    }
    iVar4 = iVar4 + 1;
    uVar6 = uVar6 + uVar9 + 0xc6;
    if (iVar10 == 0) break;
    iVar10 = iVar10 + -1;
  }
  return iVar4;
}

/* Native entry 0x4202b964. 4 conflicting call view(s).
 * SHA-256 6b1c7d75d9bad22d9e1f204473e674fed9669f1e11a63b05cffcc1d40e74401e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202b964 FUN_4202b964 */

/* WARNING: Removing unreachable block (ram,0x4202bc4c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fw_rtc_init(uint param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_auStack_34[4];
      undefined1 auStack_34[16];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  memw();
  uVar4 = DAT_60008090;
  memw();
  DAT_60008090 = uVar4 & 0xfffdffff;
  memw();
  uVar4 = DAT_60008094;
  memw();
  DAT_60008094 = uVar4 & 0xefffffff;
  fw_regi2c_ctrl_write_reg_mask(0x6d,1,0xd,2,2,0);
  fw_regi2c_ctrl_write_reg_mask(0x6d,1,0xd,3,3,0);
  memw();
  uVar4 = DAT_60008034;
  memw();
  DAT_60008034 = uVar4 & 0xfbffffff;
  memw();
  uVar4 = DAT_6000801c;
  memw();
  DAT_6000801c = (int)(CONCAT44((param_1 & 0xffffff) >> 0x10,uVar4 << 8) >> 8);
  memw();
  uVar4 = DAT_6000801c;
  memw();
  DAT_6000801c = (param_1 & 0xff) << 6 | uVar4 & 0xffffc03f;
  memw();
  uVar4 = DAT_6000802c;
  memw();
  DAT_6000802c = uVar4 & 0xffff00ff | 0x200;
  memw();
  uVar4 = DAT_60008024;
  memw();
  DAT_60008024 = uVar4 & 0xffff01ff | 0x200;
  memw();
  uVar4 = DAT_60008024;
  memw();
  DAT_60008024 = uVar4 & 0xfffffe00 | 1;
  memw();
  uVar4 = DAT_60008024;
  memw();
  DAT_60008024 = uVar4 & 0x1ffffff | 0x2000000;
  memw();
  uVar4 = DAT_60008024;
  memw();
  DAT_60008024 = uVar4 & 0xfe00ffff | 0x10000;
  memw();
  uVar4 = DAT_60008030;
  memw();
  DAT_60008030 = uVar4 & 0xffff01ff | 0x200;
  memw();
  uVar4 = DAT_60008030;
  memw();
  DAT_60008030 = uVar4 & 0xfffffe00 | 1;
  memw();
  uVar4 = DAT_60008028;
  memw();
  DAT_60008028 = uVar4 & 0xffff01ff | 0x200;
  memw();
  uVar4 = DAT_60008028;
  memw();
  DAT_60008028 = uVar4 & 0xfffffe00 | 1;
  memw();
  uVar4 = DAT_60008028;
  memw();
  DAT_60008028 = uVar4 & 0x1ffffff | 0x2000000;
  memw();
  uVar4 = DAT_60008028;
  memw();
  DAT_60008028 = uVar4 & 0xfe00ffff | 0x10000;
  memw();
  uVar4 = DAT_60008030;
  memw();
  DAT_60008030 = uVar4 & 0x1ffffff | 0x2000000;
  memw();
  uVar4 = DAT_60008030;
  memw();
  DAT_60008030 = uVar4 & 0xfe00ffff | 0x10000;
  fw_regi2c_ctrl_write_reg_mask(0x6d,1,5,4,0,0x17);
  fw_regi2c_ctrl_write_reg_mask(0x6d,1,4,4,0,0x17);
  memw();
  uVar4 = DAT_60008020;
  memw();
  DAT_60008020 = uVar4 & 0xff007fff | 0x80000;
  if ((param_1 & 0x40000000) != 0) {
    memw();
    uVar4 = DAT_6000706c;
    if ((uVar4 & 3) == 1) {
      memw();
      uVar4 = DAT_6000706c;
      fw_regi2c_ctrl_write_reg_mask(0x61,1,6,7,0,uVar4 >> 0xd & 0xff);
      fw_regi2c_ctrl_write_reg_mask(0x61,1,5,6,6,1);
    }
    else {
      fw_mspi_timing_change_speed_mode_cache_safe(1);
      uVar1 = fw_rtc_clk_cal(0xffffffff,100);
      lVar7 = fw_rtc_time_us_to_slowclk(10000,0,uVar1);
      lVar8 = fw_rtc_time_get();
      fw_rtc_clk_cpu_freq_get_config(frame.auStack_34);
      fw_rtc_clk_cpu_freq_set_xtal();
      fw_regi2c_ctrl_write_reg_mask__gh_args5(0x61,1,0,0,0);
      fw_regi2c_ctrl_write_reg_mask(0x61,1,0,0,0,1);
      do {
        iVar2 = fw_regi2c_ctrl_read_reg_mask__gh_args4(0x61,1,3,0);
        iVar3 = fw_regi2c_ctrl_read_reg_mask__gh_args4(0x61,1,3,3);
        uVar9 = fw_rtc_time_get();
        if ((iVar2 != 0) && (iVar3 != 0)) goto LAB_4202bc78;
      } while (uVar9 < (ulonglong)(lVar7 + lVar8));
      if (1 < DAT_3fca5bc0) {
        uVar1 = fw_esp_log_timestamp();
        ets_printf("W (%lu) %s: o_code calibration fail\n\n",uVar1,"rtcinit");
      }
LAB_4202bc78:
      fw_rtc_clk_cpu_freq_set_config(frame.auStack_34);
      fw_mspi_timing_change_speed_mode_cache_safe(0);
    }
  }
  memw();
  uVar4 = DAT_60007050;
  memw();
  uVar5 = DAT_6000706c;
  uVar4 = uVar4 >> 0x18 & 7;
  if (((uVar4 == 1) || (1 < (uVar5 & 3))) || ((1 < uVar4 && ((uVar5 & 1) != 0)))) {
    memw();
    uVar5 = DAT_60007054;
    memw();
    uVar4 = DAT_60007058;
    uVar4 = uVar4 >> 3;
    uVar6 = uVar5 >> 0x14 & 0x7f;
    if (0x3f < uVar6) {
      uVar6 = -(uVar5 >> 0x14 & 0x3f);
    }
    uVar5 = -(uVar4 & 0x7f);
    if (-1 < (char)uVar4) {
      uVar5 = uVar4 & 0xff;
    }
    uVar4 = uVar5 * 0x14 + (uVar6 + 0xd3 & 0xffff) * -5 + 0x2a59;
    uVar5 = 0xf;
    do {
      uVar5 = uVar5 + 1;
      if (uVar5 == 0x1f) break;
      uVar4 = uVar4 + uVar6 + 0xd3;
    } while (uVar4 < 13000);
    memw();
    uVar4 = DAT_60007058;
    uVar4 = uVar4 >> 0xb & 0x1f;
    if (uVar4 != 0) {
      uVar6 = uVar4 + 3;
      uVar4 = uVar4 + 2;
      uVar4 = (uVar4 < uVar5) * uVar4 + (uVar4 >= uVar5) * uVar5;
      DAT_3fca5bfc = (uVar6 < uVar5) * uVar6 + (uVar6 >= uVar5) * uVar5;
      DAT_3fca5bf4 = uVar4;
      DAT_3fca5bf8 = fw_get_rtc_dbias_by_efuse__gh_args0();
      uVar4 = fw_get_rtc_dbias_by_efuse(uVar4);
      _DAT_3fca5bf0 = uVar4;
      goto LAB_4202bd48;
    }
  }
  uVar4 = _DAT_3fca5bf0 & 0xff;
LAB_4202bd48:
  fw_regi2c_ctrl_write_reg_mask(0x6d,1,4,4,0,uVar4);
  fw_regi2c_ctrl_write_reg_mask(0x6d,1,6,4,0,DAT_3fca5bf4 & 0xff);
  if ((param_1 & 0x1000000) != 0) {
    memw();
    uVar4 = DAT_600c412c;
    memw();
    DAT_600c412c = uVar4 & 0xfffffffe;
    memw();
    DAT_600260a8 = 0;
    memw();
    uVar4 = DAT_600c4008;
    memw();
    DAT_600c4008 = uVar4 & 0xfffffffe;
    memw();
    uVar4 = DAT_600c4068;
    memw();
    DAT_600c4068 = uVar4 & 0xfffffffe;
    memw();
    uVar4 = DAT_600030e8;
    memw();
    DAT_600030e8 = uVar4 & 0xfffffffe;
    memw();
    uVar4 = DAT_600020e8;
    memw();
    DAT_600020e8 = uVar4 & 0xfffffffe;
  }
  if ((param_1 & 0x2000000) != 0) {
    memw();
    uVar4 = DAT_60008074;
    memw();
    DAT_60008074 = uVar4 & 0xfbffffff;
    if ((param_1 >> 0x1b & 1) == 0 && (param_1 >> 0x1c & 1) == 0) {
      memw();
      uVar4 = DR_REG_RTCCNTL_BASE;
      memw();
      DR_REG_RTCCNTL_BASE = uVar4 & 0xffffdfff;
    }
    else {
      memw();
      uVar4 = DR_REG_RTCCNTL_BASE;
      memw();
      DR_REG_RTCCNTL_BASE = uVar4 | 0x2000;
    }
    memw();
    uVar4 = DAT_60008034;
    memw();
    DAT_60008034 = uVar4 & 0xfffbffff;
    memw();
    uVar4 = DR_REG_RTCCNTL_BASE;
    if ((param_1 & 0x10000000) == 0) {
      memw();
      DR_REG_RTCCNTL_BASE = uVar4 & 0xfffff7ff;
      memw();
      uVar4 = DR_REG_RTCCNTL_BASE;
      memw();
      DR_REG_RTCCNTL_BASE = uVar4 & 0xfffffdff;
      memw();
      uVar4 = DR_REG_RTCCNTL_BASE;
      memw();
      DR_REG_RTCCNTL_BASE = uVar4 & 0xffffff7f;
    }
    else {
      memw();
      DR_REG_RTCCNTL_BASE = uVar4 | 0x800;
      memw();
      uVar4 = DR_REG_RTCCNTL_BASE;
      memw();
      DR_REG_RTCCNTL_BASE = uVar4 | 0x200;
      memw();
      uVar4 = DR_REG_RTCCNTL_BASE;
      memw();
      DR_REG_RTCCNTL_BASE = uVar4 | 0x80;
    }
    memw();
    uVar4 = DAT_60008088;
    memw();
    DAT_60008088 = uVar4 & 0xfff7ffff;
    memw();
    uVar4 = DAT_60008084;
    memw();
    DAT_60008084 = uVar4 & 0x7fffffff;
    memw();
    uVar4 = DAT_60008084;
    memw();
    DAT_60008084 = uVar4 & 0xdfffffff;
    memw();
    uVar4 = DAT_60008088;
    memw();
    DAT_60008088 = uVar4 & 0xfffffffa;
    memw();
    uVar4 = DAT_60008084;
    if ((param_1 & 0x4000000) == 0) {
      memw();
      DAT_60008084 = uVar4 & 0xefffffff;
    }
    else {
      memw();
      DAT_60008084 = uVar4 | 0x10000000;
    }
    memw();
    uVar4 = DAT_60008034;
    memw();
    DAT_60008034 = uVar4 & 0xfffbffff;
    memw();
    uVar4 = SYSTEM_MEM_PD_MASK_REG;
    memw();
    SYSTEM_MEM_PD_MASK_REG = uVar4 & 0xfffffffe;
    fw_rtc_sleep_pu(0);
    memw();
    uVar4 = DAT_60008090;
    memw();
    DAT_60008090 = uVar4 & 0xffefffff;
    memw();
    uVar4 = DAT_60008094;
    memw();
    DAT_60008094 = uVar4 & 0x3fffffff;
    memw();
    uVar4 = DAT_60008094;
    memw();
    DAT_60008094 = uVar4 & 0xcfffffff;
    memw();
    uVar4 = DAT_60008090;
    memw();
    DAT_60008090 = uVar4 & 0xfffbffff;
    memw();
    uVar4 = DAT_60008094;
    memw();
    DAT_60008094 = uVar4 & 0xff3fffff;
    memw();
    uVar4 = DAT_60008090;
    memw();
    DAT_60008090 = uVar4 & 0xffffefff;
    memw();
    uVar4 = DAT_60008094;
    memw();
    DAT_60008094 = uVar4 & 0xf3ffffff;
    memw();
    uVar4 = DAT_60008090;
    memw();
    DAT_60008090 = uVar4 & 0xffbfffff;
    memw();
    uVar4 = DAT_60008094;
    memw();
    DAT_60008094 = uVar4 & 0xfcffffff;
    memw();
    uVar4 = DAT_60008090;
    memw();
    DAT_60008090 = uVar4 & 0xffffbfff;
    memw();
    uVar4 = DAT_60008088;
    memw();
    DAT_60008088 = uVar4 & 0xffffffdf;
    memw();
    uVar4 = DAT_60008088;
    memw();
    DAT_60008088 = uVar4 & 0xffffffef;
    memw();
    uVar4 = DAT_60008088;
    memw();
    DAT_60008088 = uVar4 & 0xfff7ffff;
    memw();
    uVar4 = SYSTEM_CPU_PER_CONF_REG;
    if ((param_1 & 0x20000000) == 0) {
      memw();
      SYSTEM_CPU_PER_CONF_REG = uVar4 | 8;
    }
    else {
      memw();
      SYSTEM_CPU_PER_CONF_REG = uVar4 & 0xfffffff7;
    }
    memw();
    uVar4 = DAT_60008094;
    memw();
    DAT_60008094 = uVar4 & 0xffffbfff;
    memw();
    uVar4 = DAT_60008094;
    memw();
    DAT_60008094 = uVar4 & 0xffffefff;
  }
  memw();
  uVar4 = DAT_60008094;
  memw();
  DAT_60008094 = uVar4 | 0x10000000;
  memw();
  uVar4 = DAT_60008090;
  memw();
  DAT_60008090 = uVar4 | 0x20000;
  memw();
  DAT_60008040 = 0;
  memw();
  DAT_6000804c = 0xffffffff;
  fw_sar_periph_ctrl_init();
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

