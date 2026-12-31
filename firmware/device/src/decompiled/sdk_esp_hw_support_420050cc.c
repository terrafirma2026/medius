/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x420050cc. 0 conflicting call view(s).
 * SHA-256 0220342a5adc26d3a4a3b80d1ee740e21bf76c3095527c4487c65bc91e096cf9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420050cc FUN_420050cc */

uint fw_calc_checksum(void)
{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;

  puVar2 = &DAT_600fffe8;
  uVar1 = 0;
  iVar4 = 4;
  while( true ) {
    uVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    uVar1 = uVar1 * 0x1f ^ uVar3;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  return uVar1;
}

/* Native entry 0x420050e8. 0 conflicting call view(s).
 * SHA-256 677395dea777f00ebbfe50b5de3bd1333a2611cde96eed18d5d7f3181f0c3a58 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420050e8 FUN_420050e8 */

void fw_esp_rtc_get_time_us(void)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb71f0,0xffffffff);
  memw();
  uVar2 = DAT_60008054;
  if ((uVar2 == 0) ||
     ((DAT_3fcb71ed != '\0' && (iVar9 = DAT_600ffffc, iVar4 = fw_calc_checksum(), iVar9 != iVar4)))) {
    memset(&DAT_600fffe8,0,0x18);
  }
  DAT_3fcb71ed = 0;
  uVar11 = fw_rtc_time_get();
  iVar4 = (int)((ulonglong)uVar11 >> 0x20);
  uVar5 = (uint)uVar11;
  uVar1 = DAT_600ffff0;
  iVar9 = DAT_600ffff4;
  uVar8 = iVar4 - iVar9;
  if (uVar5 < uVar1) {
    uVar8 = uVar8 - 1;
  }
  uVar10 = (uint)((ulonglong)uVar2 * (ulonglong)(uVar5 - uVar1) >> 0x20);
  uVar1 = (uint)(CONCAT44(uVar10,uVar2 * (uVar5 - uVar1)) >> 0x13);
  uVar6 = uVar8 * uVar2 * 0x2000 + uVar1;
  iVar9 = (int)(((ulonglong)uVar8 * (ulonglong)uVar2 & 0xffffffff00000000 |
                (ulonglong)(uVar8 * uVar2)) >> 0x13) + (uVar10 >> 0x13);
  if (uVar6 < uVar1) {
    iVar9 = iVar9 + 1;
  }
  uVar2 = DAT_600fffe8;
  iVar3 = DAT_600fffec;
  uVar6 = uVar6 + uVar2;
  iVar9 = iVar9 + iVar3;
  if (uVar6 < uVar2) {
    iVar9 = iVar9 + 1;
  }
  DAT_600ffff4 = iVar4;
  DAT_600fffe8 = uVar6;
  DAT_600fffec = iVar9;
  DAT_600ffff0 = uVar5;
  uVar7 = fw_calc_checksum();
  DAT_600ffffc = uVar7;
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb71f0);
  return;
}

/* Native entry 0x42005198. 0 conflicting call view(s).
 * SHA-256 a806baa4701f33322f719eada5ef3b0cf2456f07cf55b5773e98d5fb09f61c01 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005198 FUN_42005198 */

void fw_esp_clk_slowclk_cal_set(undefined4 param_1)
{
  fw_esp_rtc_get_time_us();
  memw();
  DAT_60008054 = param_1;
  return;
}

/* Native entry 0x420051a8. 0 conflicting call view(s).
 * SHA-256 885e3867419e60025850b2d1a82601568c671fda6903fe796e168545856af2ab */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420051a8 FUN_420051a8 */

void fw_find_desc_for_int(uint param_1, uint param_2)
{
  uint *puVar1;

  for (puVar1 = DAT_3fcc6ad8;
      (puVar1 != (uint *)0x0 &&
      (((*puVar1 >> 0x10 & 1) != param_2 || ((*puVar1 >> 0x11 & 0x1f) != param_1))));
      puVar1 = (uint *)puVar1[4]) {
  }
  return;
}

/* Native entry 0x420051cc. 0 conflicting call view(s).
 * SHA-256 65241e2600441fb57750c855df0cede72f94dd390d366fd97b8316e0da8bfaee */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420051cc FUN_420051cc */

byte fw_is_vect_desc_usable(uint *param_1, uint param_2, undefined4 param_3, uint param_4, byte param_5)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte abStack_30[4];
      int iStack_2c;
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  byte bVar1;
  uint uVar2;
  uint uVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar2 = *param_1 >> 0x11 & 0x1f;
  fw_esp_cpu_intr_get_desc(param_3,uVar2,frame.abStack_30);
  bVar1 = 0;
  if (((param_5 & param_1[3] != 0) == 0) && ((frame.uStack_28 & 2) == 0)) {
    if ((frame.uStack_28 & param_4 == 0xffffffff) == 0) {
      bVar1 = 0;
      if ((param_2 & 1U << (frame.abStack_30[0] & 0x1f)) != 0) {
        if ((param_2 & 0x200) == 0) {
          if (frame.iStack_2c == 1) goto LAB_42005223;
        }
        else if (frame.iStack_2c == 0) goto LAB_42005223;
        uVar3 = (uint)(short)*param_1;
        if (((uVar3 & 1) == 0) && ((*param_1 >> 2 & 3) != 2)) {
          if ((uVar3 & 4) == 0) {
            uVar3 = rsr_prid();
            bVar1 = fw_xt_int_has_handler(uVar2,uVar3 >> 0xd & 1);
            bVar1 = bVar1 ^ 1;
          }
          else if (((((param_2 & 0x1100) != 0) && ((param_2 >> 10 & 1) == (uVar3 >> 1 & 1))) &&
                   ((param_2 >> 0xc & 1) == (uint)((uVar3 & 0xc) == 0xc))) &&
                  (bVar1 = 1, (uVar3 & 0xc) == 0xc)) {
            bVar1 = (*param_1 >> 0x11 & 0x1f) == param_4;
          }
        }
      }
    }
    else {
      bVar1 = 0;
    }
  }
LAB_42005223:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return bVar1;
}

/* Native entry 0x420052ac. 1 conflicting call view(s).
 * SHA-256 92f2df58068deefc06e51e674248605747b062d7e3566968499820c8990b9f82 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420052ac FUN_420052ac */

uint * fw_get_desc_for_int(uint param_1, uint param_2)
{
  uint *__s;
  uint *puVar1;
  uint *puVar2;
  uint uVar3;

  __s = (uint *)fw_find_desc_for_int__gh_args2_r32(param_1,param_2);
  if ((__s == (uint *)0x0) && (__s = (uint *)fw_heap_caps_malloc(0x14,0x804), __s != (uint *)0x0)) {
    memset(__s,0,0x14);
    *__s = *__s & 0xffc0ffff | (param_1 & 0x1f) << 0x11 | (param_2 & 1) << 0x10;
    puVar1 = (uint *)0x0;
    for (puVar2 = DAT_3fcc6ad8;
        ((puVar2 != (uint *)0x0 && (uVar3 = *puVar2, (uVar3 >> 0x10 & 1) <= (param_2 & 1))) &&
        ((((uVar3 ^ *__s) & 0x10000) != 0 || ((uVar3 >> 0x11 & 0x1f) < (param_1 & 0x1f)))));
        puVar2 = (uint *)puVar2[4]) {
      puVar1 = puVar2;
    }
    if ((DAT_3fcc6ad8 == (uint *)0x0) || (puVar1 == (uint *)0x0 || DAT_3fcc6ad8 == (uint *)0x0)) {
      __s[4] = (uint)puVar2;
      DAT_3fcc6ad8 = __s;
    }
    else {
      puVar1[4] = (uint)__s;
      __s[4] = (uint)puVar2;
    }
  }
  return __s;
}

/* Native entry 0x42005344. 0 conflicting call view(s).
 * SHA-256 1f89297ebbcaad31bc46c50e7e4aa75f90f4d789be8cb85149c1d4b0eb6142e7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005344 FUN_42005344 */

byte fw_esp_intr_ptr_in_isr_region(int param_1)
{
  byte bVar1;

  bVar1 = 1;
  if ((0x6ffff < param_1 + 0xbfc90000U) && (0x1fff < param_1 + 0x9ff02000U)) {
    bVar1 = -((0x5ffff < param_1 + 0xc0000000U) + -1);
  }
  return bVar1 & 1;
}

/* Native entry 0x42005378. 6 conflicting call view(s).
 * SHA-256 ff3e183e4a10b87bbe6b6f24c50c8f4e50aa2adf9fc447c409cef8731f9f9b94 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005378 FUN_42005378 */

undefined4 fw_esp_intr_alloc_info(uint *param_1, undefined4 *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x88. */
  union {
    struct __attribute__((packed)) {
      int iStack_88;
      byte pad_1_uStack_80[4];
      uint uStack_80;
      byte pad_1_iStack_74[8];
      int iStack_74;
      byte pad_1_local_44[44];
      int local_44[3];
      uint local_38[5];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  ushort *puVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  char *__s2;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  ushort uVar18;
  uint uVar19;
  uint uVar20;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if ((param_1 != (uint *)0x0) && (uVar10 = param_1[1], (~uVar10 & 0x300) != 0)) {
    uVar11 = param_1[4];
    if ((((uVar10 >> 4 & 0xf) == 0) || (uVar11 == 0)) &&
       ((uVar9 = *param_1, (uVar10 & 0x100) == 0 || ((uVar11 != 0 && (-1 < (int)uVar9)))))) {
      uVar12 = param_1[2];
      uVar13 = param_1[3];
      if ((uVar12 == 0 || uVar13 != 0) &&
         ((((uVar10 & 0x400) == 0 || (uVar11 == 0)) || (iVar2 = fw_esp_intr_ptr_in_isr_region(uVar11), iVar2 != 0))))
      {
        __s2 = (char *)param_1[7];
        uVar14 = uVar10 & 0x1100;
        puVar8 = (undefined4 *)param_1[6];
        if (__s2 == (char *)0x0 && puVar8 == (undefined4 *)0x0) {
LAB_4200543e:
          uVar15 = param_1[5];
          if ((uVar10 >> 1 & 0x7f) == 0) {
            uVar19 = 2;
            if (uVar14 == 0) {
              uVar19 = 0xe;
            }
            uVar10 = uVar10 | uVar19;
          }
          uVar19 = 6;
          if (((uVar9 != 0xffffffff) && (uVar19 = 0xf, uVar9 != 0xfffffffe)) &&
             ((uVar19 = 0x10, uVar9 != 0xfffffffd &&
              (((uVar19 = 7, uVar9 != 0xfffffffc && (uVar19 = 0x1d, uVar9 != 0xfffffffb)) &&
               (uVar19 = 0xb, uVar9 != 0xfffffffa)))))) {
            uVar19 = 0xffffffff;
          }
          puVar3 = (undefined4 *)fw_heap_caps_malloc(8,0x804);
          if (puVar3 == (undefined4 *)0x0) {
LAB_4200559e:
            uVar1 = 0x101;
          }
          else {
            fw_xPortEnterCriticalTimeout(&DAT_3fcb71f8,0xffffffff);
            uVar4 = rsr_prid();
            uVar4 = uVar4 >> 0xd & 1;
            frame.iStack_88 = 0;
            if (puVar8 == (undefined4 *)0x0) {
              if (__s2 != (char *)0x0) {
                for (puVar6 = DAT_3fcc6ad8; puVar6 != (uint *)0x0; puVar6 = (uint *)puVar6[4]) {
                  if (((char *)puVar6[3] != (char *)0x0) &&
                     (iVar2 = strcmp((char *)puVar6[3],__s2), iVar2 == 0)) {
                    uVar4 = *puVar6;
                    goto LAB_420054b8;
                  }
                }
                frame.iStack_88 = 1;
              }
LAB_420054d4:
              uVar16 = rsr_prid();
              if (uVar4 == (uVar16 >> 0xd & 1)) {
                memset(frame.local_38,0,0x14);
                frame.uStack_80 = uVar10;
                if ((uVar10 >> 1 & 0x7f) == 0) {
                  frame.uStack_80 = uVar10 | 0xe;
                }
                for (puVar6 = DAT_3fcc6ad8; puVar6 != (uint *)0x0; puVar6 = (uint *)puVar6[4]) {
                  if ((*puVar6 & 4) == 0) {
                    if ((uVar9 == (int)(short)(ushort)puVar6[1]) && (uVar4 == (*puVar6 >> 0x10 & 1))
                       ) {
LAB_4200555b:
                      if ((uVar19 == 0xffffffff) || (uVar19 == (*puVar6 >> 0x11 & 0x1f)))
                      goto LAB_42005569;
                      goto LAB_4200566c;
                    }
                  }
                  else if (uVar4 == (*puVar6 >> 0x10 & 1)) {
                    puVar17 = (uint *)puVar6[2];
                    if (puVar17 == (uint *)0x0) goto LAB_420055b3;
                    do {
                      if (uVar9 == (int)(*puVar17 << 0xf) >> 0x10) goto LAB_4200555b;
                      puVar17 = (uint *)puVar17[5];
                    } while (puVar17 != (uint *)0x0);
                  }
                }
                if (uVar19 == 0xffffffff) {
                  frame.iStack_74 = 0x7fffffff;
                  iVar2 = 9;
                  uVar16 = 0;
                  uVar19 = 0xffffffff;
                  do {
                    puVar6 = (uint *)fw_find_desc_for_int__gh_args2_r32(uVar16,uVar4);
                    if (puVar6 == (uint *)0x0) {
                      frame.local_38[0] = frame.local_38[0] & 0xffc1ffff | (uVar16 & 0x1f) << 0x11;
                      puVar6 = frame.local_38;
                    }
                    fw_esp_cpu_intr_get_desc(uVar4,uVar16,frame.local_44);
                    iVar7 = fw_is_vect_desc_usable(puVar6,frame.uStack_80,uVar4,0xffffffff,frame.iStack_88);
                    if (iVar7 != 0) {
                      if ((frame.uStack_80 & 0x1100) == 0) {
LAB_420056b4:
                        if (iVar2 <= frame.local_44[0]) goto LAB_42005661;
                      }
                      else {
                        if ((*puVar6 & 4) == 0) {
                          if (uVar19 != 0xffffffff) goto LAB_42005661;
                          goto LAB_420056b4;
                        }
                        iVar7 = 0;
                        for (uVar20 = puVar6[2]; uVar20 != 0; uVar20 = *(uint *)(uVar20 + 0x14)) {
                          iVar7 = iVar7 + 1;
                        }
                        if (frame.iStack_74 <= iVar7) {
                          if (iVar2 <= frame.local_44[0]) goto LAB_42005661;
                        }
                        frame.iStack_74 = iVar7;
                      }
                      uVar19 = uVar16;
                      iVar2 = frame.local_44[0];
                    }
LAB_42005661:
                    uVar16 = uVar16 + 1;
                  } while (uVar16 != 0x20);
                  if (uVar19 == 0xffffffff) goto LAB_4200566c;
                }
                else {
                  puVar6 = (uint *)fw_find_desc_for_int__gh_args2_r32(uVar19,uVar4);
                  if (puVar6 == (uint *)0x0) {
                    frame.local_38[0] = frame.local_38[0] & 0xffc1ffff | (uVar19 & 0x1f) << 0x11;
                    puVar6 = frame.local_38;
                  }
LAB_42005569:
                  iVar2 = fw_is_vect_desc_usable(puVar6,frame.uStack_80,uVar4,uVar19,frame.iStack_88);
                  if (iVar2 == 0) {
LAB_4200566c:
                    fw_vPortExitCritical(&DAT_3fcb71f8);
                    fw_free(puVar3);
                    uVar1 = fw_esp_log_timestamp();
                    fw_esp_log__gh_args7(1,"intr_alloc",
                                 "E (%lu) %s: No free interrupt inputs for %s interrupt (flags 0x%X)\n"
                                 ,uVar1,"intr_alloc",(&PTR_s_WIFI_MAC_3c057b00)[uVar9],uVar10);
                    uVar1 = 0x105;
                    if (__s2 == (char *)0x0 && puVar8 == (undefined4 *)0x0) goto LAB_42005391;
                    goto LAB_4200538e;
                  }
                  uVar19 = *puVar6 >> 0x11 & 0x1f;
                }
                puVar5 = (ushort *)fw_get_desc_for_int(uVar19,uVar4);
                if (puVar5 != (ushort *)0x0) {
                  if (uVar14 == 0) {
                    *puVar5 = 8;
                    if (uVar11 != 0) {
                      if (0x1f < uVar19) goto LAB_420055b3;
                      fw_xt_set_interrupt_handler(uVar19,uVar11,uVar15);
                    }
                    if ((uVar10 & 0x200) != 0) {
                      if (0x1f < uVar19) goto LAB_420055b3;
                      xthal_set_intclear(1U << 0x20 - (0x20 - (uVar19 & 0x1f)));
                    }
                    puVar5[2] = (ushort)uVar9;
                  }
                  else {
                    if (frame.iStack_88 != 0) {
                      if (*(int *)(puVar5 + 6) != 0) goto LAB_420055b3;
                      iVar2 = fw_strdup(__s2);
                      *(int *)(puVar5 + 6) = iVar2;
                      if (iVar2 == 0) goto LAB_42005590;
                    }
                    puVar6 = (uint *)fw_heap_caps_malloc(0x18,0x804);
                    if (puVar6 == (uint *)0x0) {
                      if (frame.iStack_88 != 0) {
                        if (*(int *)(puVar5 + 6) == 0) goto LAB_420055b3;
                        fw_free__gh_args0();
                        puVar5[6] = 0;
                        puVar5[7] = 0;
                      }
                      goto LAB_42005590;
                    }
                    memset(puVar6,0,0x18);
                    uVar14 = *(uint *)(puVar5 + 4);
                    puVar6[1] = uVar12;
                    puVar6[2] = uVar13;
                    puVar6[5] = uVar14;
                    puVar6[3] = uVar11;
                    *puVar6 = (uVar9 & 0xffff) * 2 | *puVar6 & 0xfffe0000;
                    puVar6[4] = uVar15;
                    *(uint **)(puVar5 + 4) = puVar6;
                    uVar18 = *puVar5 | 0xc;
                    if ((uVar10 & 0x1000) == 0) {
                      uVar18 = *puVar5 | 4;
                    }
                    *puVar5 = uVar18;
                    if (0x1f < uVar19) {
LAB_420055b3:
                    /* WARNING: Subroutine does not return */
                      fw___assert_func__gh_args4(0,0,0,0);
                    }
                    fw_xt_set_interrupt_handler(uVar19,fw_shared_intr_isr,puVar5);
                  }
                  uVar12 = *(uint *)(&DAT_3fcc6ad0 + uVar4 * 4);
                  uVar11 = 1U << 0x20 - (0x20 - (uVar19 & 0x1f));
                  uVar18 = *puVar5 & 0xfffd;
                  uVar13 = uVar11 | uVar12;
                  if ((uVar10 & 0x400) != 0) {
                    uVar18 = *puVar5 | 2;
                    uVar13 = uVar11 & uVar12 ^ uVar12;
                  }
                  *puVar5 = uVar18;
                  *(uint *)(&DAT_3fcc6ad0 + uVar4 * 4) = uVar13;
                  if (-1 < (int)uVar9) {
                    intr_matrix_set(uVar4,uVar9,uVar19);
                  }
                  uVar1 = *(undefined4 *)(puVar5 + 4);
                  *puVar3 = puVar5;
                  puVar3[1] = uVar1;
                  fw_esp_intr_enable_source(uVar19);
                  if ((uVar10 & 0x800) != 0) {
                    fw_esp_intr_disable(puVar3);
                  }
                  fw_vPortExitCritical(&DAT_3fcb71f8);
                  if (param_2 == (undefined4 *)0x0) {
                    fw_free(puVar3);
                  }
                  else {
                    *param_2 = puVar3;
                  }
                  uVar1 = 0;
                  goto LAB_42005391;
                }
LAB_42005590:
                fw_vPortExitCritical(&DAT_3fcb71f8);
                fw_free(puVar3);
                goto LAB_4200559e;
              }
            }
            else if ((uint *)*puVar8 != (uint *)0x0) {
              uVar4 = *(uint *)*puVar8;
LAB_420054b8:
              uVar19 = uVar4 >> 0x11 & 0x1f;
              uVar4 = uVar4 >> 0x10 & 1;
              goto LAB_420054d4;
            }
            fw_vPortExitCritical(&DAT_3fcb71f8);
            fw_free(puVar3);
            uVar1 = 0x103;
          }
          goto LAB_42005391;
        }
        if (uVar14 != 0) {
          if ((puVar8 == (undefined4 *)0x0) || (__s2 == (char *)0x0)) goto LAB_4200543e;
          uVar1 = fw_esp_log_timestamp();
          fw_esp_log__gh_args5(1,"intr_alloc",
                       "E (%lu) %s: Invalid arguments: both shared_handle and name are set\n",uVar1,
                       "intr_alloc");
        }
      }
    }
  }
LAB_4200538e:
  uVar1 = 0x102;
LAB_42005391:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4200581c. 0 conflicting call view(s).
 * SHA-256 3a2229ce97759f2df123442c4a4352a187efeccb12deaeb5bdeec376ae6fb3b7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200581c FUN_4200581c */

undefined4 fw_esp_intr_alloc_intrstatus_bind(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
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
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  frame.uStack_28 = 0;
  frame.uStack_2c = param_7;
  frame.local_44 = param_1;
  frame.uStack_40 = param_2;
  frame.uStack_3c = param_3;
  frame.uStack_38 = param_4;
  frame.uStack_34 = param_5;
  frame.uStack_30 = param_6;
  uVar1 = fw_esp_intr_alloc_info(&frame.local_44,param_8);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4200586c. 0 conflicting call view(s).
 * SHA-256 04fcb95d8ba6f44c45dfba284f38f6dd8475055f64327c32c3a758415ff6ff6c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200586c FUN_4200586c */

undefined4 fw_esp_intr_alloc_intrstatus(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5, undefined4 param_6, undefined4 param_7)
{
  undefined4 uVar1;

  uVar1 = fw_esp_intr_alloc_intrstatus_bind(param_1,param_2,param_3,param_4,param_5,param_6,0,param_7);
  return uVar1;
}

/* Native entry 0x42005890. 0 conflicting call view(s).
 * SHA-256 d22adf121fb9005116dd9643a73714b9f23fc3e40f5a99ef06909662a289a5d4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005890 FUN_42005890 */

undefined4 fw_esp_intr_alloc(
    undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
    undefined4 param_5)
{
  undefined4 uVar1;

  uVar1 = fw_esp_intr_alloc_intrstatus(param_1,param_2,0,0,param_3,param_4,param_5);
  return uVar1;
}

/* Native entry 0x420058ac. 3 conflicting call view(s).
 * SHA-256 b63c5e6e4d414aaac32d283228eec41d8b0cddb5b7187b9bfd4c14ff88bdea25 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420058ac FUN_420058ac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_intr_free_for_current_cpu(undefined4 *param_1)
{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb71f8,0xffffffff);
  fw_esp_intr_disable(param_1);
  puVar2 = (uint *)*param_1;
  if ((*puVar2 & 4) == 0) {
    bVar1 = false;
  }
  else {
    if (puVar2[2] == 0) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
    uVar4 = puVar2[2];
    uVar5 = 0;
    while (uVar3 = uVar4, uVar4 = *(uint *)(uVar3 + 0x14), uVar3 != param_1[1]) {
      if (uVar4 == 0) goto LAB_420058f4;
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      puVar2[2] = uVar4;
    }
    else {
      *(uint *)(uVar5 + 0x14) = uVar4;
    }
    fw_free__gh_args0();
LAB_420058f4:
    puVar2 = (uint *)*param_1;
    bVar1 = false;
    if (puVar2[2] == 0) {
      bVar1 = true;
      if (puVar2[3] != 0) {
        fw_free__gh_args0();
        bVar1 = true;
        puVar2 = (uint *)*param_1;
        puVar2[3] = 0;
      }
    }
  }
  if (((*puVar2 >> 2 & 3) == 2) || (bVar1)) {
    uVar4 = *puVar2 >> 0x11 & 0x1f;
    fw_xt_set_interrupt_handler(uVar4,0,uVar4);
    puVar2 = (uint *)*param_1;
    *(ushort *)puVar2 = (ushort)*puVar2 & 0xfff2;
    *(ushort *)(puVar2 + 1) = 0xff9d;
    *(uint *)(&DAT_3fcc6ad0 + (*puVar2 >> 0x10 & 1) * 4) =
         (uint)(0xfffffffefffffffe >> 0x20 - (*puVar2 >> 0x11 & 0x1f)) &
         *(uint *)(&DAT_3fcc6ad0 + (*puVar2 >> 0x10 & 1) * 4);
  }
  fw_vPortExitCritical(&DAT_3fcb71f8);
  fw_free(param_1);
  return;
}

/* Native entry 0x42005974. 0 conflicting call view(s).
 * SHA-256 e021d6353e10283fae34c83e60199119dc08c13dbe54d9aa86d2328e7045bc46 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005974 FUN_42005974 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_intr_free_for_other_cpu(undefined4 param_1)
{
  fw_intr_free_for_current_cpu(param_1);
  return;
}

/* Native entry 0x42005980. 0 conflicting call view(s).
 * SHA-256 921aef04dd7fef79c73ef66afa65d6cff0a6f7a002d425f45f9aa69cc62a4bfb */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005980 FUN_42005980 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_intr_free(undefined4 *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = 0x102;
  if (param_1 != (undefined4 *)0x0) {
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

/* Native entry 0x420059cc. 0 conflicting call view(s).
 * SHA-256 89c0d1fb4b426f4804639c38f304619d5aef34adaed8d3d15f284eeadd64de02 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420059cc FUN_420059cc */

int fw_rtc_isr_register(uint param_1, uint param_2, uint param_3, uint param_4)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;

  fw_xPortEnterCriticalTimeout(&DAT_3fcb8eb8,0xffffffff);
  iVar1 = 0;
  if (DAT_3fcc6ae8 == 0) {
    memw();
    DAT_60008040 = 0;
    memw();
    DAT_6000804c = 0xffffffff;
    iVar1 = fw_esp_intr_alloc(0x27,0x400,fw_rtc_isr,0,&DAT_3fcc6ae8);
    if (iVar1 == 0) {
      DAT_3fcb8ec4 = fw_esp_intr_get_cpu(DAT_3fcc6ae8);
    }
  }
  fw_vPortExitCritical(&DAT_3fcb8eb8);
  if (iVar1 == 0) {
    puVar2 = (uint *)fw_heap_caps_malloc(0x14,0x800);
    if (puVar2 == (uint *)0x0) {
      iVar1 = 0x101;
    }
    else {
      puVar2[1] = param_1;
      puVar2[2] = param_2;
      *puVar2 = param_3;
      puVar2[3] = param_4;
      fw_xPortEnterCriticalTimeout(&DAT_3fcb8eb8,0xffffffff);
      uVar3 = param_3 & DAT_3fcb8ecc ^ DAT_3fcb8ecc;
      if ((param_4 & 1) != 0) {
        uVar3 = DAT_3fcb8ecc | param_3;
      }
      DAT_3fcb8ecc = uVar3;
      puVar2[4] = (uint)DAT_3fcb8ec0;
      DAT_3fcb8ec0 = puVar2;
      fw_vPortExitCritical(&DAT_3fcb8eb8);
    }
  }
  return iVar1;
}

/* Native entry 0x42005a78. 1 conflicting call view(s).
 * SHA-256 6b2b1f1892a1391463654e7f2c468ccf7e35a6750887d81cd94ccc7ff4179e2d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005a78 FUN_42005a78 */

undefined8 fw_esp_gpio_reserve(void)
{
  undefined8 uVar1;

  uVar1 = fw___atomic_fetch_or_8__gh_args1(&DAT_3fcb7208);
  return uVar1;
}

/* Native entry 0x42005a90. 1 conflicting call view(s).
 * SHA-256 7428f5333f010edd427b4066d4900fd5282b48a9d98c49d30598f8899f326faf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005a90 FUN_42005a90 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined8 fw_esp_gpio_revoke(void)
{
  undefined8 uVar1;

  uVar1 = fw___atomic_fetch_and_8__gh_args1(&DAT_3fcb7208);
  return uVar1;
}

/* Native entry 0x42005ab0. 0 conflicting call view(s).
 * SHA-256 5a3e779e2b591f22c5200502fb976bec81a5d6b84c08331b9d4e6e75c3d35b56 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005ab0 FUN_42005ab0 */

void fw_esp_heap_adjust_alignment_to_hw(uint *param_1, uint *param_2, uint *param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint local_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  memw();
  uVar2 = *param_3;
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if ((uVar2 & 0x1e0008) != 0) {
    uVar4 = *param_1;
    frame.local_28 = 0;
    uVar3 = *param_2;
    iVar1 = fw_esp_cache_get_alignment(uVar2,&frame.local_28);
    if (iVar1 == 0) {
      uVar4 = (uVar4 < frame.local_28) * frame.local_28 + (uVar4 >= frame.local_28) * uVar4;
      if ((uVar2 & 0x100000) != 0) {
        uVar4 = (uint)(uVar4 < 0x10) * 0x10 + (uVar4 >= 0x10) * uVar4;
      }
      if (((uVar2 & 8) != 0) && (iVar1 = fw_esp_efuse_is_flash_encryption_enabled(), iVar1 != 0)) {
        uVar4 = (uint)(uVar4 < 0x10) * 0x10 + (uVar4 >= 0x10) * uVar4;
      }
      if ((uVar2 >> 0x11 & 3) != 0) {
        uVar2 = uVar2 & 0xfff9ffff | 8;
      }
      if ((uVar2 & 0x400) != 0) {
        uVar2 = uVar2 & 0xfffffff7;
      }
      *param_2 = -uVar4 & (uVar3 - 1) + uVar4;
      *param_1 = uVar4;
      uVar2 = uVar2 & 0xfff7ffff;
    }
    else {
      uVar2 = *param_3 | 0x80000000;
    }
    *param_3 = uVar2;
  }
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42005b58. 1 conflicting call view(s).
 * SHA-256 391479fee2977b464a8eccb9e7ccb4a6dabecf997590af27873a09a8b34d4bb3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005b58 FUN_42005b58 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_clk_tree_rc_fast_d256_get_freq_hz(int param_1)
{
  int iVar1;

  iVar1 = 0x10b07;
  if ((param_1 != 1) &&
     ((param_1 == 2 || ((iVar1 = 0, param_1 == 0 && (iVar1 = DAT_3fcc6b08, DAT_3fcc6b08 == 0)))))) {
    fw_rtc_clk_cal(1,100);
    iVar1 = fw_rtc_clk_freq_to_period__gh_args0();
    DAT_3fcc6b08 = iVar1;
  }
  return iVar1;
}

/* Native entry 0x42005b8c. 1 conflicting call view(s).
 * SHA-256 912efdbc274c7863369e90db9b1dea1d31fe9d22faee2696aa5e25c6ce3428b7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005b8c FUN_42005b8c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_clk_tree_xtal32k_get_freq_hz(int param_1)
{
  int iVar1;

  iVar1 = 0x8000;
  if ((param_1 != 1) &&
     ((param_1 == 2 || ((iVar1 = 0, param_1 == 0 && (iVar1 = DAT_3fcc6b0c, DAT_3fcc6b0c == 0)))))) {
    fw_rtc_clk_cal(2,100);
    iVar1 = fw_rtc_clk_freq_to_period__gh_args0();
    DAT_3fcc6b0c = iVar1;
  }
  return iVar1;
}

/* Native entry 0x42005bc4. 1 conflicting call view(s).
 * SHA-256 23b560179e8d9f08f644939677a5faada6c0cf93992dd9a60616fd5afd9ec026 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005bc4 FUN_42005bc4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_clk_tree_lp_slow_get_freq_hz(int param_1)
{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 1) {
    uVar1 = fw_clk_hal_lp_slow_get_freq_hz();
  }
  else {
    if (param_1 == 2) {
      iVar2 = fw_rtc_clk_cal(0xffffffff,0x400);
      if (iVar2 != 0) {
        fw_esp_clk_slowclk_cal_set__gh_args0();
      }
    }
    else {
      if (param_1 != 0) {
        return 0;
      }
      memw();
      iVar2 = DAT_60008054;
    }
    uVar1 = fw_rtc_clk_freq_to_period(iVar2);
  }
  return uVar1;
}

/* Native entry 0x42005c08. 1 conflicting call view(s).
 * SHA-256 81b41626ea328760dd696889f7988906bf581684b0d95496c59e4a62b06a2e8d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005c08 FUN_42005c08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_esp_clk_tree_rc_fast_get_freq_hz(int param_1)
{
  uint uVar1;

  uVar1 = 17500000;
  if (param_1 != 1) {
    uVar1 = fw_esp_clk_tree_rc_fast_d256_get_freq_hz__gh_args0();
    uVar1 = uVar1 << 8;
  }
  return uVar1;
}

/* Native entry 0x42005c1c. 0 conflicting call view(s).
 * SHA-256 87dcd4d3016f8a4c1dfb94aeb12e06ffd9b5dfb1946acc7d6a09268cdf5ce112 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005c1c FUN_42005c1c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_esp_clk_tree_lp_fast_get_freq_hz(undefined4 param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;

  memw();
  uVar1 = DAT_60008074;
  if ((uVar1 & 0x20000000) == 0) {
    iVar2 = fw_clk_hal_xtal_get_freq_mhz();
    uVar3 = (uint)(iVar2 * 1000000) >> 1;
  }
  else {
    uVar3 = fw_esp_clk_tree_rc_fast_get_freq_hz(param_1);
    memw();
    uVar1 = DAT_60008074;
    uVar3 = uVar3 / ((uVar1 >> 0xc & 7) + 1);
  }
  return uVar3;
}

/* Native entry 0x42005c54. 0 conflicting call view(s).
 * SHA-256 eec7e5463b71c7eadf9df6945c31422fea2414a01719df1ad20c14c90a4232c9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005c54 FUN_42005c54 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_sleep_config_gpio_isolate(void)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  if (2 < DAT_3fcb71dc) {
    uVar1 = fw_esp_log_timestamp();
    ets_printf("I (%lu) %s: Configure to isolate all GPIO pins in sleep state\n",uVar1,"sleep_gpio")
    ;
  }
  iVar3 = 0;
  do {
    uVar2 = __lshrdi3(0xfc3fffff,0x1ffff,iVar3);
    if ((uVar2 & 1) != 0) {
      fw_gpio_sleep_set_direction(iVar3,0);
      fw_gpio_sleep_set_pull_mode(iVar3,3);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x31);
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
  iVar3 = fw_bootloader_flash_is_octal_mode_enabled();
  if (iVar3 != 0) {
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

/* Native entry 0x42005d10. 0 conflicting call view(s).
 * SHA-256 1cfa54c490b9d36ffbc7d23eccbce891fd0e9ac546bce2f5ec306cb8bf502edf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005d10 FUN_42005d10 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_esp_sleep_enable_gpio_switch(char param_1)
{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  ulonglong uVar6;
  ulonglong uVar7;

  if (2 < DAT_3fcb71dc) {
    uVar1 = fw_esp_log_timestamp();
    pcVar5 = "Disable";
    if (param_1 != '\0') {
      pcVar5 = "Enable";
    }
    ets_printf("I (%lu) %s: %s automatic switching of GPIO sleep configuration\n",uVar1,"sleep_gpio"
               ,pcVar5);
  }
  uVar2 = fw_esp_mspi_get_io(0xb);
  uVar6 = 0;
  if (uVar2 < 0x31) {
    uVar3 = __lshrdi3(0xfc3fffff,0x1ffff,uVar2);
    uVar6 = 0;
    if ((uVar3 & 1) != 0) {
      uVar6 = __ashldi3(1,0,uVar2);
    }
  }
  uVar2 = fw_esp_mspi_get_io(3);
  if ((uVar2 < 0x31) && (uVar3 = __lshrdi3(0xfc3fffff,0x1ffff,uVar2), (uVar3 & 1) != 0)) {
    uVar7 = __ashldi3(1,0,uVar2);
    uVar6 = uVar7 | uVar6;
  }
  iVar4 = 0;
  do {
    uVar2 = __lshrdi3(0xfc3fffff,0x1ffff,iVar4);
    if ((uVar2 & 1) != 0) {
      if ((param_1 == '\0') ||
         (uVar2 = __lshrdi3((int)uVar6,(int)(uVar6 >> 0x20),iVar4), (uVar2 & 1) != 0)) {
        fw_gpio_sleep_sel_dis(iVar4);
      }
      else {
        fw_gpio_sleep_sel_en(iVar4);
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x31);
  return;
}

/* Native entry 0x42005ddc. 0 conflicting call view(s).
 * SHA-256 6b8c60e9f4d8ff5bd1981d3b0da7da5d171e6d6f5b6a822f2fdcab3b1b0839e1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005ddc FUN_42005ddc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_esp_sleep_startup_init(void)
{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  memw();
  uVar5 = DAT_6000803c;
  iVar3 = fw_esp_reset_reason();
  if ((iVar3 == 8) && ((uVar5 >> 0xf & 7) != 0)) {
    memw();
    uVar5 = DAT_600080e0;
    memw();
    uVar7 = DAT_600080e0;
    uVar5 = uVar5 & 0x3fffff;
    memw();
    DAT_600080e0 = uVar7 & 0xffc00000;
    iVar3 = 0;
    while ((iVar3 != 0x31 && (uVar5 != 0))) {
      bVar2 = (&DAT_3c0582e4)[iVar3];
      if ((uVar5 & 1U << (bVar2 & 0x1f)) != 0) {
        memw();
        uVar7 = DAT_600080d8;
        uVar6 = *(uint *)(&DAT_3c057e3c + (char)bVar2 * 0x38);
        memw();
        DAT_600080d8 = uVar6 & uVar7 ^ uVar7;
        uVar5 = 1U << 0x20 - (0x20 - ((int)(char)bVar2 & 0x1fU)) & uVar5 ^ uVar5;
      }
      iVar3 = iVar3 + 1;
    }
    iVar3 = 0x16;
    uVar5 = 0x3fffff;
    do {
      iVar4 = __ctzdi2(uVar5,0);
      if (0x15 < (uint)(int)(char)(&DAT_3c0582e4)[iVar4]) {
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      iVar1 = ((int)(char)(&DAT_3c0582e4)[iVar4] + 8U) * 4;
      memw();
      if ((*(uint *)(&DAT_60008408 + iVar1) & 0x400) != 0) {
        memw();
        uVar7 = *(uint *)(&DAT_60008408 + iVar1);
        memw();
        *(uint *)(&DAT_60008408 + iVar1) = uVar7 & 0xfffffbff;
        memw();
        uVar7 = *(uint *)(&DAT_60008408 + iVar1);
        memw();
        *(uint *)(&DAT_60008408 + iVar1) = uVar7 & 0xfffffc7f;
        memw();
        uVar7 = DAT_600080dc;
        uVar6 = *(uint *)(&DAT_3c057c8c + iVar4 * 4);
        memw();
        DAT_600080dc = uVar6 & uVar7 ^ uVar7;
      }
      iVar3 = iVar3 + -1;
      uVar5 = uVar5 & uVar5 - 1;
    } while (iVar3 != 0);
  }
  fw_esp_sleep_config_gpio_isolate();
  fw_esp_sleep_enable_gpio_switch(1);
  return 0;
}

/* Native entry 0x42005ef8. 0 conflicting call view(s).
 * SHA-256 4b955d8cc2609d2ef21c866c8fd560e027f1f8b4c735cd3e0bedba349ce50c12 */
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
  frame.iStack_24 = DAT_3fcc68c8;
  memcpy(frame.auStack_29,&DAT_3c056a10,5);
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
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42005f68. 0 conflicting call view(s).
 * SHA-256 a25cb31fc62b5e4658dec0038f71a283601cae57e0bd9fb1df4640adcd464243 */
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
 * SHA-256 721bebeb2612b83b35f2880a2995da287da2f7287ef957d9fe8f856a149dfb00 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005f90 FUN_42005f90 */

void fw_sar_periph_ctrl_init(void)
{
  uint uVar1;

  memw();
  uVar1 = DAT_60008904;
  memw();
  DAT_60008904 = uVar1 | 0x40000000;
  memw();
  uVar1 = DAT_6000883c;
  memw();
  DAT_6000883c = uVar1 & 0x9fffffff;
  return;
}

/* Native entry 0x42005fbc. 0 conflicting call view(s).
 * SHA-256 84375fc55e8d2608f7915ead35de4ade987d4882afdff2856219c56f8175620a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005fbc FUN_42005fbc */

void fw_memprot_ll_prepare_iram0_split_line_regval(uint param_1, uint *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x60. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_5c[4];
      uint local_5c[7];
      uint local_40[7];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memcpy(frame.local_5c,&DAT_3c056a18,0x1c);
  puVar2 = frame.local_40;
  iVar3 = 0;
  puVar4 = frame.local_5c;
  do {
    memcpy(frame.local_40,&DAT_3c056a34,0x1c);
    iVar1 = DAT_3fcc68c8;
    if (param_1 <= *puVar2) {
      frame.local_5c[iVar3] = 2;
      break;
    }
    *puVar4 = 0;
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar3 != 7);
  memw();
  memw();
  *param_2 = (frame.local_5c[1] & 3) << 2 | frame.local_5c[0] & 3 | (frame.local_5c[2] & 3) << 4 |
             (frame.local_5c[3] & 3) << 6 | (frame.local_5c[4] & 3) << 8 | (frame.local_5c[5] & 3) << 10 |
             (frame.local_5c[6] & 3) << 0xc | ((param_1 & 0x3ffffff) >> 8 & 0xff) << 0xe;
  if (frame.local_24 != iVar1) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42006094. 0 conflicting call view(s).
 * SHA-256 0f8d058e92ddd60211686009b8afdd27e3c3b9328d9c7d7c59710e0797004e4c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42006094 FUN_42006094 */

undefined4 fw_memprot_ll_set_iram0_split_line(uint param_1, undefined4 *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar1 = 2;
  if ((param_1 + 0xbfc88000 < 0x68000) && (uVar1 = 3, (param_1 & 0xff) == 0)) {
    fw_memprot_ll_prepare_iram0_split_line_regval(param_1,&frame.uStack_28);
    uVar1 = 0;
    memw();
    *param_2 = frame.uStack_28;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x420060e8. 0 conflicting call view(s).
 * SHA-256 62f242a1b5eecbdd0a1d33832fb6f3a9e4728fa3c1ad75425a6787a9b77a00d3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420060e8 FUN_420060e8 */

void fw_memprot_ll_prepare_dram0_split_line_regval(uint param_1, uint *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x60. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_5c[4];
      uint local_5c[7];
      int local_40[7];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memcpy(frame.local_5c,&DAT_3c056a18,0x1c);
  piVar2 = frame.local_40;
  iVar3 = 0;
  puVar4 = frame.local_5c;
  do {
    memcpy(frame.local_40,&DAT_3c056a34,0x1c);
    iVar1 = DAT_3fcc68c8;
    if (param_1 <= *piVar2 - 0x6f0000U) {
      frame.local_5c[iVar3] = 2;
      break;
    }
    *puVar4 = 0;
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar3 != 7);
  memw();
  memw();
  *param_2 = (frame.local_5c[1] & 3) << 2 | frame.local_5c[0] & 3 | (frame.local_5c[2] & 3) << 4 |
             (frame.local_5c[3] & 3) << 6 | (frame.local_5c[4] & 3) << 8 | (frame.local_5c[5] & 3) << 10 |
             (frame.local_5c[6] & 3) << 0xc | ((param_1 & 0x3ffffff) >> 8 & 0xff) << 0xe;
  if (frame.local_24 != iVar1) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x420061c8. 0 conflicting call view(s).
 * SHA-256 3e52fa908ad3e8f6375ea67e1dad06ec48bd799f78a6fed2b16b771b14595cc4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420061c8 FUN_420061c8 */

undefined4 fw_memprot_ll_set_dram0_split_line(uint param_1, undefined4 *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  uVar1 = 2;
  if ((param_1 + 0xc0378000 < 0x68000) && (uVar1 = 3, (param_1 & 0xff) == 0)) {
    fw_memprot_ll_prepare_dram0_split_line_regval(param_1,&frame.uStack_28);
    uVar1 = 0;
    memw();
    *param_2 = frame.uStack_28;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x4200621c. 0 conflicting call view(s).
 * SHA-256 d5251a30c1a4bcd1727960c5bfc626164308ca9382bd635fef288edee1d7e3ae */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200621c FUN_4200621c */

undefined4 fw_esp_mprot_cpuid_valid(int param_1)
{
  int *piVar1;
  undefined *puVar2;
  int iVar3;

  puVar2 = &DAT_3fcb7220;
  iVar3 = 0;
  while( true ) {
    if (DAT_3fcb722c == iVar3) {
      return 0xd008;
    }
    piVar1 = (int *)(puVar2 + 0x10);
    puVar2 = puVar2 + 4;
    if (*piVar1 == param_1) break;
    iVar3 = iVar3 + 1;
  }
  return 0;
}

/* Native entry 0x42006240. 0 conflicting call view(s).
 * SHA-256 c4b2bd21e5dbf08455233d4cadbf603eca8b74cc43ce919c6b018cb2df2276dc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42006240 FUN_42006240 */

undefined4 fw_esp_mprot_set_split_addr(int param_1, int param_2, uint param_3, uint param_4)
{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;

  if (param_1 == 2) {
    if (param_2 == 8) {
      puVar5 = &DAT_600c10d0;
    }
    else {
      if (param_2 != 0x10) {
        return 0xd002;
      }
      puVar5 = &DAT_600c10d4;
    }
    uVar1 = fw_memprot_ll_set_dram0_split_line(param_3,puVar5);
  }
  else if (param_1 == 4) {
    if (param_2 != 1) {
      return 0xd002;
    }
    iVar2 = fw_esp_mprot_cpuid_valid(param_4);
    if (iVar2 != 0) {
      return 0xd008;
    }
    if (param_3 + 0x9ff02000 < 0x2000) {
      if ((param_3 & 3) == 0) {
        if (param_4 < 2) {
          puVar3 = &DAT_600c11f4;
          if (param_4 == 0) {
            puVar3 = &DAT_600c1148;
          }
          memw();
          uVar4 = *puVar3;
          memw();
          *puVar3 = uVar4 & 0xfffff800;
          memw();
          uVar4 = *puVar3;
          memw();
          *puVar3 = param_3 >> 2 & (uVar4 ^ 0x7ff) & 0x7ff ^ uVar4;
          uVar1 = 0;
        }
        else {
          uVar1 = 7;
        }
      }
      else {
        uVar1 = 3;
      }
    }
    else {
      uVar1 = 2;
    }
  }
  else {
    if (param_1 != 1) {
      return 0xd001;
    }
    if (param_2 == 2) {
      puVar5 = &DAT_600c10c8;
    }
    else if (param_2 == 4) {
      puVar5 = &DAT_600c10cc;
    }
    else {
      puVar5 = &DAT_600c10c4;
      if (param_2 != 1) {
        return 0xd002;
      }
    }
    uVar1 = fw_memprot_ll_set_iram0_split_line(param_3,puVar5);
  }
  uVar1 = fw_esp_mprot_ll_err_to_esp_err(uVar1);
  return uVar1;
}

/* Native entry 0x42006308. 0 conflicting call view(s).
 * SHA-256 3211f01b4b3e716fc9b58dd2833fbafea92dcaaec37608d8c3147316db462bb0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42006308 FUN_42006308 */

undefined4 fw_esp_mprot_set_pms_lock(int param_1, int param_2)
{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 2) {
    memw();
    DAT_600c10fc = 1;
  }
  else {
    if (param_1 == 4) {
      iVar1 = fw_esp_mprot_cpuid_valid(param_2);
      if (iVar1 != 0) {
        return 0xd008;
      }
      uVar2 = 0;
      if (param_2 == 0) {
        memw();
        DAT_600c1124 = 1;
      }
      else if (param_2 == 1) {
        memw();
        DAT_600c11d0 = 1;
      }
      else {
        uVar2 = 7;
      }
      uVar2 = fw_esp_mprot_ll_err_to_esp_err(uVar2);
      return uVar2;
    }
    if (param_1 != 1) {
      return 0xd001;
    }
    memw();
    DAT_600c10d8 = 1;
  }
  return 0;
}

/* Native entry 0x42006368. 0 conflicting call view(s).
 * SHA-256 98ecf6c2adb5a28739fb1b79c99a0b576bf909e2543e208ff5ee01488b5ab88b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42006368 FUN_42006368 */

undefined4 fw_esp_mprot_get_pms_lock(int param_1, int param_2, int param_3)
{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;

  if (param_2 == 0) {
    return 0x102;
  }
  if (param_1 == 2) {
    memw();
    iVar1 = DAT_600c10fc;
    bVar2 = iVar1 == 1;
  }
  else {
    if (param_1 == 4) {
      iVar1 = fw_esp_mprot_cpuid_valid(param_3);
      if (iVar1 != 0) {
        return 0xd008;
      }
      uVar3 = 0;
      if (param_3 == 0) {
        memw();
        iVar1 = DAT_600c1124;
        *(bool *)param_2 = iVar1 == 1;
      }
      else if (param_3 == 1) {
        memw();
        iVar1 = DAT_600c11d0;
        *(bool *)param_2 = iVar1 == 1;
      }
      else {
        uVar3 = 7;
      }
      uVar3 = fw_esp_mprot_ll_err_to_esp_err(uVar3);
      return uVar3;
    }
    if (param_1 != 1) {
      return 0xd001;
    }
    memw();
    iVar1 = DAT_600c10d8;
    bVar2 = true;
    if (iVar1 != 1) {
      bVar2 = false;
    }
  }
  *(bool *)param_2 = bVar2;
  return 0;
}

/* Native entry 0x420063ec. 0 conflicting call view(s).
 * SHA-256 66999972b2ca90b41962b35f364c3f0868535bfe8750c246364595a9383c8dea */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420063ec FUN_420063ec */

undefined4 fw_esp_mprot_set_pms_area(uint param_1, uint param_2, uint param_3)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;

  uVar3 = param_2 & 2;
  if (param_1 == 0x40) {
    puVar6 = &DAT_600c1100;
    memw();
    uVar5 = DAT_600c1100;
    param_2 = param_2 & 1;
    uVar5 = uVar5 & 0xffffffcf;
    if (uVar3 != 0) {
      param_2 = param_2 | 2;
    }
    param_2 = param_2 << 4;
    goto LAB_42006510;
  }
  uVar4 = param_2 & 4;
  if (param_1 < 0x41) {
    if (param_1 == 8) {
      puVar6 = &DAT_600c10e0;
      memw();
      uVar5 = DAT_600c10e0;
      uVar5 = uVar5 & 0xfffff1ff;
      param_2 = param_2 & 1;
      if (uVar3 != 0) {
        param_2 = param_2 | 2;
      }
      if (uVar4 != 0) {
        param_2 = param_2 | 4;
      }
      param_2 = param_2 << 9;
      goto LAB_42006510;
    }
    if (8 < param_1) {
      if (param_1 == 0x10) {
        puVar6 = &DAT_600c1100;
        memw();
        uVar5 = DAT_600c1100;
        param_2 = param_2 & 1;
        uVar5 = uVar5 & 0xfffffffc;
        if (uVar3 != 0) {
          param_2 = param_2 | 2;
        }
      }
      else {
        if (param_1 != 0x20) {
          return 0x106;
        }
        puVar6 = &DAT_600c1100;
        memw();
        uVar5 = DAT_600c1100;
        param_2 = param_2 & 1;
        uVar5 = uVar5 & 0xfffffff3;
        if (uVar3 != 0) {
          param_2 = param_2 | 2;
        }
        param_2 = param_2 << 2;
      }
      goto LAB_42006510;
    }
    if (param_1 == 2) {
      puVar6 = &DAT_600c10e0;
      memw();
      uVar5 = DAT_600c10e0;
      param_2 = param_2 & 1;
      uVar5 = uVar5 & 0xffffffc7;
      if (uVar3 != 0) {
        param_2 = param_2 | 2;
      }
      if (uVar4 != 0) {
        param_2 = param_2 | 4;
      }
      param_2 = param_2 << 3;
      goto LAB_42006510;
    }
    if (param_1 != 4) {
      if (param_1 != 1) {
        return 0x106;
      }
      puVar6 = &DAT_600c10e0;
      memw();
      uVar5 = DAT_600c10e0;
      param_2 = param_2 & 1;
      uVar5 = uVar5 & 0xfffffff8;
      if (uVar3 != 0) {
        param_2 = param_2 | 2;
      }
      if (uVar4 != 0) {
        param_2 = param_2 | 4;
      }
      goto LAB_42006510;
    }
    puVar6 = &DAT_600c10e0;
    memw();
    uVar5 = DAT_600c10e0;
    param_2 = param_2 & 1;
    uVar5 = uVar5 & 0xfffffe3f;
    if (uVar3 != 0) {
      param_2 = param_2 | 2;
    }
    if (uVar4 != 0) {
      param_2 = param_2 | 4;
    }
LAB_4200655d:
    param_2 = param_2 << 6;
LAB_42006510:
    memw();
    *puVar6 = param_2 | uVar5;
    return 0;
  }
  if (param_1 == 0x200) {
    iVar2 = fw_esp_mprot_cpuid_valid(param_3);
    if (iVar2 != 0) {
      return 0xd008;
    }
    if (1 < param_3) {
LAB_42006626:
      uVar1 = 7;
      goto LAB_420064b5;
    }
    uVar5 = param_2 * 2 & 2;
    if (uVar3 != 0) {
      uVar5 = uVar5 | 1;
    }
    if (uVar4 != 0) {
      uVar5 = uVar5 | 4;
    }
    puVar6 = &DAT_600c11f8;
    if (param_3 == 0) {
      puVar6 = &DAT_600c114c;
    }
    memw();
    uVar3 = *puVar6;
    memw();
    *puVar6 = uVar3 & 0xffffffc7;
    memw();
    uVar4 = *puVar6;
    uVar3 = (uVar5 << 3 ^ uVar4) & 0x38;
  }
  else {
    if (0x200 < param_1) {
      if (param_1 == 0x400) {
        puVar6 = &DAT_600c10e0;
        memw();
        uVar5 = DAT_600c10e0;
        uVar5 = uVar5 & 0xffff8fff;
        param_2 = param_2 & 1;
        if (uVar3 != 0) {
          param_2 = param_2 | 2;
        }
        if (uVar4 != 0) {
          param_2 = param_2 | 4;
        }
        param_2 = param_2 << 0xc;
      }
      else {
        if (param_1 != 0x800) {
          return 0x106;
        }
        puVar6 = &DAT_600c10e0;
        memw();
        uVar5 = DAT_600c10e0;
        param_2 = param_2 & 1;
        uVar5 = uVar5 & 0xfffc7fff;
        if (uVar3 != 0) {
          param_2 = param_2 | 2;
        }
        if (uVar4 != 0) {
          param_2 = param_2 | 4;
        }
        param_2 = param_2 << 0xf;
      }
      goto LAB_42006510;
    }
    if (param_1 == 0x80) {
      puVar6 = &DAT_600c1100;
      memw();
      uVar5 = DAT_600c1100;
      param_2 = param_2 & 1;
      uVar5 = uVar5 & 0xffffff3f;
      if (uVar3 != 0) {
        param_2 = param_2 | 2;
      }
      goto LAB_4200655d;
    }
    if (param_1 != 0x100) {
      return 0x106;
    }
    iVar2 = fw_esp_mprot_cpuid_valid(param_3);
    if (iVar2 != 0) {
      return 0xd008;
    }
    if (1 < param_3) goto LAB_42006626;
    uVar5 = param_2 * 2 & 2;
    if (uVar3 != 0) {
      uVar5 = uVar5 | 1;
    }
    if (uVar4 != 0) {
      uVar5 = uVar5 | 4;
    }
    puVar6 = &DAT_600c11f8;
    if (param_3 == 0) {
      puVar6 = &DAT_600c114c;
    }
    memw();
    uVar3 = *puVar6;
    memw();
    *puVar6 = uVar3 & 0xfffffff8;
    memw();
    uVar4 = *puVar6;
    uVar3 = (uVar4 ^ uVar5) & 7;
  }
  uVar1 = 0;
  memw();
  *puVar6 = uVar3 ^ uVar4;
LAB_420064b5:
  uVar1 = fw_esp_mprot_ll_err_to_esp_err(uVar1);
  return uVar1;
}

/* Native entry 0x42006650. 0 conflicting call view(s).
 * SHA-256 680a9aa8101a99dcf58a19db357ec128ea6684c23e99719c95bcd901a6d04fb4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42006650 FUN_42006650 */

int fw_esp_mprot_get_pms_area(uint param_1, uint *param_2, uint param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;

  if (param_2 == (uint *)0x0) {
    return 0x102;
  }
  if (param_1 == 0x40) {
    memw();
    uVar3 = DAT_600c1100;
    uVar4 = uVar3 >> 4 & 1;
    uVar1 = uVar3 >> 5 & 1;
  }
  else if (param_1 < 0x41) {
    if (param_1 == 8) {
      memw();
      uVar3 = DAT_600c10e0;
      uVar4 = uVar3 >> 9 & 1;
      uVar1 = uVar3 >> 10 & 1;
      uVar3 = uVar3 >> 0xb & 1;
      goto LAB_42006720;
    }
    if (param_1 < 9) {
      if (param_1 == 2) {
        memw();
        uVar3 = DAT_600c10e0;
        uVar4 = uVar3 >> 3 & 1;
        uVar1 = uVar3 >> 4 & 1;
        uVar3 = uVar3 >> 5 & 1;
      }
      else if (param_1 == 4) {
        memw();
        uVar3 = DAT_600c10e0;
        uVar4 = uVar3 >> 6 & 1;
        uVar1 = uVar3 >> 7 & 1;
        uVar3 = uVar3 >> 8 & 1;
      }
      else {
        if (param_1 != 1) {
          return 0xd001;
        }
        memw();
        uVar3 = DAT_600c10e0;
        uVar4 = uVar3 & 1;
        uVar1 = uVar3 >> 1 & 1;
        uVar3 = uVar3 >> 2 & 1;
      }
      goto LAB_42006720;
    }
    if (param_1 == 0x10) {
      memw();
      uVar3 = DAT_600c1100;
      uVar4 = uVar3 & 1;
      uVar1 = uVar3 >> 1 & 1;
    }
    else {
      if (param_1 != 0x20) {
        return 0xd001;
      }
      memw();
      uVar3 = DAT_600c1100;
      uVar4 = uVar3 >> 2 & 1;
      uVar1 = uVar3 >> 3 & 1;
    }
  }
  else {
    if (param_1 == 0x200) {
      iVar2 = fw_esp_mprot_cpuid_valid(param_3);
      if (iVar2 != 0) {
        return 0xd008;
      }
      if (param_3 < 2) {
        puVar5 = &DAT_600c114c;
        if (param_3 != 0) {
          puVar5 = &DAT_600c11f8;
        }
        memw();
        uVar3 = *puVar5 >> 3 & 7;
LAB_420066d7:
        uVar6 = 0;
        uVar4 = uVar3 >> 1 & 1;
        uVar1 = uVar3 & 1;
        uVar3 = uVar3 >> 2;
      }
      else {
LAB_420067d8:
        uVar3 = 0;
        uVar1 = 0;
        uVar4 = 0;
        uVar6 = 7;
      }
      iVar2 = fw_esp_mprot_ll_err_to_esp_err(uVar6);
      if (iVar2 != 0) {
        return iVar2;
      }
      goto LAB_42006720;
    }
    if (0x200 < param_1) {
      if (param_1 == 0x400) {
        memw();
        uVar3 = DAT_600c10e0;
        uVar4 = uVar3 >> 0xc & 1;
        uVar1 = uVar3 >> 0xd & 1;
        uVar3 = uVar3 >> 0xe & 1;
      }
      else {
        if (param_1 != 0x800) {
          return 0xd001;
        }
        memw();
        uVar3 = DAT_600c10e0;
        uVar4 = uVar3 >> 0xf & 1;
        uVar1 = uVar3 >> 0x10 & 1;
        uVar3 = uVar3 >> 0x11 & 1;
      }
      goto LAB_42006720;
    }
    if (param_1 != 0x80) {
      if (param_1 != 0x100) {
        return 0xd001;
      }
      iVar2 = fw_esp_mprot_cpuid_valid(param_3);
      if (iVar2 != 0) {
        return 0xd008;
      }
      if (1 < param_3) goto LAB_420067d8;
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
      goto LAB_420066d7;
    }
    memw();
    uVar3 = DAT_600c1100;
    uVar4 = uVar3 >> 6 & 1;
    uVar1 = uVar3 >> 7 & 1;
  }
  uVar3 = 0;
LAB_42006720:
  if (uVar1 != 0) {
    uVar4 = uVar4 | 2;
  }
  *param_2 = uVar4;
  if (uVar3 != 0) {
    *param_2 = *param_2 | 4;
  }
  return 0;
}

/* Native entry 0x42006800. 0 conflicting call view(s).
 * SHA-256 996c753d9d43540ba46d9bbfc1c32a68bcc942c2355d6f59f39691ca9c4dfd3b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42006800 FUN_42006800 */

undefined4 fw_esp_mprot_set_monitor_lock(int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  iVar1 = fw_esp_mprot_cpuid_valid(param_2);
  if (iVar1 != 0) {
    return 0xd008;
  }
  uVar4 = 0;
  if (param_1 == 2) {
    if (param_2 == 0) {
      puVar3 = &DAT_600c1104;
LAB_42006853:
      memw();
      *puVar3 = 1;
      goto LAB_42006830;
    }
    if (param_2 == 1) {
      piVar2 = &DAT_600c1114;
      goto LAB_4200683d;
    }
  }
  else if (param_1 == 4) {
    if (param_2 == 0) {
      puVar3 = &DAT_600c119c;
      goto LAB_42006853;
    }
    if (param_2 == 1) {
      piVar2 = &DAT_600c1248;
      goto LAB_4200683d;
    }
  }
  else {
    if (param_1 != 1) {
      return 0xd001;
    }
    if (param_2 == 0) {
      memw();
      DAT_600c10e4 = 1;
      goto LAB_42006830;
    }
    if (param_2 == 1) {
      piVar2 = &DAT_600c10f0;
LAB_4200683d:
      memw();
      *piVar2 = param_2;
      goto LAB_42006830;
    }
  }
  uVar4 = 7;
LAB_42006830:
  uVar4 = fw_esp_mprot_ll_err_to_esp_err(uVar4);
  return uVar4;
}

/* Native entry 0x42006870. 0 conflicting call view(s).
 * SHA-256 920299f4ea7722817f106c2e956fc38e94c2dac33906e58eb9bbb662269d36f0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42006870 FUN_42006870 */

undefined4 fw_esp_mprot_get_monitor_lock(int param_1, undefined1 *param_2, int param_3)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  if (param_2 == (undefined1 *)0x0) {
    return 0x102;
  }
  iVar1 = fw_esp_mprot_cpuid_valid(param_3);
  if (iVar1 != 0) {
    return 0xd008;
  }
  uVar3 = 0;
  if (param_1 == 2) {
    if (param_3 == 0) {
      piVar2 = &DAT_600c1104;
LAB_420068d8:
      memw();
      *param_2 = *piVar2 == 1;
      goto LAB_420068af;
    }
    if (param_3 == 1) {
      piVar2 = &DAT_600c1114;
      goto LAB_420068ba;
    }
  }
  else if (param_1 == 4) {
    if (param_3 == 0) {
      piVar2 = &DAT_600c119c;
      goto LAB_420068d8;
    }
    if (param_3 == 1) {
      piVar2 = &DAT_600c1248;
      goto LAB_420068ba;
    }
  }
  else {
    if (param_1 != 1) {
      return 0xd001;
    }
    if (param_3 == 0) {
      memw();
      iVar1 = DAT_600c10e4;
      *param_2 = iVar1 == 1;
      goto LAB_420068af;
    }
    if (param_3 == 1) {
      piVar2 = &DAT_600c10f0;
LAB_420068ba:
      memw();
      if (*piVar2 != 1) {
        param_3 = 0;
      }
      *param_2 = (char)param_3;
      goto LAB_420068af;
    }
  }
  uVar3 = 7;
LAB_420068af:
  uVar3 = fw_esp_mprot_ll_err_to_esp_err(uVar3);
  return uVar3;
}

/* Native entry 0x420068fc. 0 conflicting call view(s).
 * SHA-256 a682920609eea6da00c06c2f25a5fe7e68ca7d8f78641b69c2cdf16eb023cf7f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420068fc FUN_420068fc */

undefined4 fw_esp_mprot_set_monitor_en(int param_1, char param_2, int param_3)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;

  iVar1 = fw_esp_mprot_cpuid_valid(param_3);
  if (iVar1 != 0) {
    return 0xd008;
  }
  if (param_1 == 2) {
    if (param_3 == 0) {
      puVar2 = &DAT_600c1108;
    }
    else {
      if (param_3 != 1) goto LAB_42006922;
      puVar2 = &DAT_600c1118;
    }
    memw();
    uVar3 = *puVar2;
    if (param_2 == '\0') goto LAB_42006977;
    uVar3 = uVar3 | 2;
  }
  else {
    if (param_1 == 4) {
      if (param_3 == 0) {
        puVar2 = &DAT_600c11a0;
      }
      else {
        if (param_3 != 1) goto LAB_42006922;
        puVar2 = &DAT_600c124c;
      }
    }
    else {
      if (param_1 != 1) {
        return 0xd001;
      }
      if (param_3 == 0) {
        puVar2 = &DAT_600c10e8;
      }
      else {
        if (param_3 != 1) {
LAB_42006922:
          uVar4 = 7;
          goto LAB_42006924;
        }
        puVar2 = &DAT_600c10f4;
      }
    }
    memw();
    uVar3 = *puVar2;
    if (param_2 == '\0') {
LAB_42006977:
      uVar3 = uVar3 & 0xfffffffd;
    }
    else {
      uVar3 = uVar3 | 2;
    }
  }
  memw();
  *puVar2 = uVar3;
  uVar4 = 0;
LAB_42006924:
  uVar4 = fw_esp_mprot_ll_err_to_esp_err(uVar4);
  return uVar4;
}

/* Native entry 0x42006980. 0 conflicting call view(s).
 * SHA-256 79dd2279b4b0a50c88dd2a843ecb7d3a9b9fe9cbd2389d7e12533b0205fba8a7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42006980 FUN_42006980 */

undefined4 fw_esp_mprot_get_monitor_en(int param_1, byte *param_2, int param_3)
{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;

  if (param_2 == (byte *)0x0) {
    return 0x102;
  }
  iVar1 = fw_esp_mprot_cpuid_valid(param_3);
  if (iVar1 != 0) {
    return 0xd008;
  }
  if (param_1 == 2) {
    if (param_3 == 0) {
      puVar2 = &DAT_600c1108;
    }
    else {
      if (param_3 != 1) goto LAB_420069a8;
      puVar2 = &DAT_600c1118;
    }
  }
  else if (param_1 == 4) {
    if (param_3 == 0) {
      puVar2 = &DAT_600c11a0;
    }
    else {
      if (param_3 != 1) goto LAB_420069a8;
      puVar2 = &DAT_600c124c;
    }
  }
  else {
    if (param_1 != 1) {
      return 0xd001;
    }
    if (param_3 == 0) {
      puVar2 = &DAT_600c10e8;
    }
    else {
      if (param_3 != 1) {
LAB_420069a8:
        uVar3 = 7;
        goto LAB_420069ab;
      }
      puVar2 = &DAT_600c10f4;
    }
  }
  memw();
  *param_2 = (byte)(*puVar2 >> 1) & 1;
  uVar3 = 0;
LAB_420069ab:
  uVar3 = fw_esp_mprot_ll_err_to_esp_err(uVar3);
  return uVar3;
}

/* Native entry 0x420069f0. 0 conflicting call view(s).
 * SHA-256 231d0c1db48d0c68a31d05a1623e297525ccbb0d49b23cddce283c2b994a23c4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420069f0 FUN_420069f0 */

int fw_esp_mprot_monitor_clear_intr(int param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;

  iVar1 = fw_esp_mprot_cpuid_valid(param_2);
  if (iVar1 != 0) {
    return 0xd008;
  }
  if (param_1 == 2) {
    if (param_2 == 0) {
      puVar3 = &DAT_600c1108;
      memw();
      uVar2 = DAT_600c1108;
LAB_42006a93:
      memw();
      *puVar3 = uVar2 | 1;
      uVar4 = 0;
    }
    else {
      if (param_2 == 1) {
        puVar3 = &DAT_600c1118;
        memw();
        uVar2 = DAT_600c1118;
        goto LAB_42006a93;
      }
      uVar4 = 7;
    }
    iVar1 = fw_esp_mprot_ll_err_to_esp_err(uVar4);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) {
      puVar3 = &DAT_600c1108;
    }
    else {
      if (param_2 != 1) goto LAB_42006a22;
      puVar3 = &DAT_600c1118;
    }
  }
  else if (param_1 == 4) {
    if (param_2 == 0) {
      puVar3 = &DAT_600c11a0;
      memw();
      uVar2 = DAT_600c11a0;
LAB_42006adc:
      memw();
      *puVar3 = uVar2 | 1;
      uVar4 = 0;
    }
    else {
      if (param_2 == 1) {
        puVar3 = &DAT_600c124c;
        memw();
        uVar2 = DAT_600c124c;
        goto LAB_42006adc;
      }
      uVar4 = 7;
    }
    iVar1 = fw_esp_mprot_ll_err_to_esp_err(uVar4);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) {
      puVar3 = &DAT_600c11a0;
    }
    else {
      if (param_2 != 1) goto LAB_42006a22;
      puVar3 = &DAT_600c124c;
    }
  }
  else {
    if (param_1 != 1) {
      return 0xd001;
    }
    if (param_2 == 0) {
      puVar3 = &DAT_600c10e8;
      memw();
      uVar2 = DAT_600c10e8;
LAB_42006a38:
      memw();
      *puVar3 = uVar2 | 1;
      uVar4 = 0;
    }
    else {
      if (param_2 == 1) {
        puVar3 = &DAT_600c10f4;
        memw();
        uVar2 = DAT_600c10f4;
        goto LAB_42006a38;
      }
      uVar4 = 7;
    }
    iVar1 = fw_esp_mprot_ll_err_to_esp_err(uVar4);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 != 0) {
      if (param_2 == 1) {
        puVar3 = &DAT_600c10f4;
        goto LAB_42006a51;
      }
LAB_42006a22:
      uVar4 = 7;
      goto LAB_42006a24;
    }
    puVar3 = &DAT_600c10e8;
  }
LAB_42006a51:
  uVar4 = 0;
  memw();
  uVar2 = *puVar3;
  memw();
  *puVar3 = uVar2 & 0xfffffffe;
LAB_42006a24:
  iVar1 = fw_esp_mprot_ll_err_to_esp_err(uVar4);
  return iVar1;
}

/* Native entry 0x42006af8. 2 conflicting call view(s).
 * SHA-256 aad7a8c28653aeb42f9e7f27b4ada885801f7558600637540ca5b4c15ec2785f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42006af8 FUN_42006af8 */

int fw_esp_mprot_is_conf_locked_any(byte *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_25[3];
      byte local_25;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;

  memw();
  iVar2 = 0x102;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_1 == (byte *)0x0) goto LAB_42006bf3;
  frame.local_25 = 0;
  if ((DAT_3fcb7228 & 1) != 0) {
    memw();
    iVar2 = DAT_600c10c0;
    memw();
    iVar1 = DAT_600c10d8;
    frame.local_25 = iVar1 == 1;
    *param_1 = *param_1 | ((bool)frame.local_25 || iVar2 == 1);
    iVar2 = fw_esp_mprot_get_monitor_lock__gh_args2(1,&frame.local_25);
    if (iVar2 != 0) goto LAB_42006bf3;
    *param_1 = *param_1 | frame.local_25;
    if (1 < DAT_3fcb722c) {
      iVar2 = fw_esp_mprot_get_monitor_lock(1,&frame.local_25,1);
      if (iVar2 != 0) goto LAB_42006bf3;
      *param_1 = *param_1 | frame.local_25;
    }
  }
  if ((DAT_3fcb7228 & 2) != 0) {
    memw();
    iVar2 = DAT_600c10c0;
    memw();
    iVar1 = DAT_600c10fc;
    frame.local_25 = iVar1 == 1;
    *param_1 = *param_1 | ((bool)frame.local_25 || iVar2 == 1);
    iVar2 = fw_esp_mprot_get_monitor_lock__gh_args2(2,&frame.local_25);
    if (iVar2 != 0) goto LAB_42006bf3;
    *param_1 = *param_1 | frame.local_25;
    if (1 < DAT_3fcb722c) {
      iVar2 = fw_esp_mprot_get_monitor_lock(2,&frame.local_25,1);
      if (iVar2 != 0) goto LAB_42006bf3;
      *param_1 = *param_1 | frame.local_25;
    }
  }
  if ((DAT_3fcb7228 & 4) != 0) {
    iVar2 = fw_esp_mprot_get_pms_lock(4,&frame.local_25,0);
    if (iVar2 != 0) goto LAB_42006bf3;
    *param_1 = *param_1 | frame.local_25;
    iVar2 = fw_esp_mprot_get_monitor_lock(4,&frame.local_25,0);
    if (iVar2 != 0) goto LAB_42006bf3;
    *param_1 = *param_1 | frame.local_25;
    if (1 < DAT_3fcb722c) {
      iVar2 = fw_esp_mprot_get_pms_lock(4,&frame.local_25,1);
      if (iVar2 == 0) {
        *param_1 = *param_1 | frame.local_25;
        iVar2 = fw_esp_mprot_get_monitor_lock(4,&frame.local_25,1);
        if (iVar2 == 0) {
          *param_1 = *param_1 | frame.local_25;
        }
      }
      goto LAB_42006bf3;
    }
  }
  iVar2 = 0;
LAB_42006bf3:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x42006c74. 5 conflicting call view(s).
 * SHA-256 27d31c8127b2646ab40164ec80d7f3fcdcd7c9b94a6af2fc41d16e42e3053e16 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42006c74 FUN_42006c74 */

int fw_esp_mprot_set_prot(char *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_cStack_2a[6];
      char cStack_2a;
      bool local_29;
      int local_28;
      uint uStack_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;

  memw();
  memw();
  frame.uStack_24 = DAT_3fcc68c8;
  rer(DAT_3fcc68c8);
  if ((DAT_3fcc68c8 & 1) == 0) {
    if (param_1 == (char *)0x0) {
      iVar10 = 0x102;
      goto LAB_42006cec;
    }
    uVar8 = *(uint *)(param_1 + 8);
    if (uVar8 == 0) {
      iVar10 = 0x101;
      goto LAB_42006cec;
    }
    uVar9 = *(uint *)(param_1 + 0xc);
    if (((1 < uVar9 - 1) || (iVar10 = fw_esp_mprot_cpuid_valid(*(undefined4 *)(param_1 + 0x10)), iVar10 != 0))
       || ((uVar9 == 2 && (iVar10 = fw_esp_mprot_cpuid_valid(*(undefined4 *)(param_1 + 0x14)), iVar10 != 0)))) {
      iVar10 = 0xd008;
      goto LAB_42006cec;
    }
    uVar4 = uVar8 & 1;
    if (uVar4 != 0) {
      pcVar5 = param_1;
      do {
        iVar10 = fw_esp_mprot_set_monitor_en(1,0,*(undefined4 *)(pcVar5 + 0x10));
        if (iVar10 != 0) goto LAB_42006cec;
        pcVar5 = pcVar5 + 4;
      } while (pcVar5 != param_1 + uVar9 * 4);
    }
    uVar6 = uVar8 & 2;
    if (uVar6 != 0) {
      pcVar5 = param_1;
      do {
        iVar10 = fw_esp_mprot_set_monitor_en(2,0,*(undefined4 *)(pcVar5 + 0x10));
        if (iVar10 != 0) goto LAB_42006cec;
        pcVar5 = pcVar5 + 4;
      } while (param_1 + uVar9 * 4 != pcVar5);
    }
    uVar8 = uVar8 & 4;
    if (uVar8 != 0) {
      pcVar5 = param_1;
      do {
        iVar10 = fw_esp_mprot_set_monitor_en(4,0,*(undefined4 *)(pcVar5 + 0x10));
        if (iVar10 != 0) goto LAB_42006cec;
        pcVar5 = pcVar5 + 4;
      } while (param_1 + uVar9 * 4 != pcVar5);
    }
    if (*param_1 != '\0') {
      if (uVar4 != 0) {
        pcVar5 = param_1;
        do {
          iVar2 = *(int *)(pcVar5 + 0x10);
          fw_esp_intr_disable_source(0x19);
          uVar7 = 0;
          uVar11 = 0x55;
          if ((iVar2 != 0) && (uVar11 = 0x59, iVar2 != 1)) {
            uVar11 = 99;
            uVar7 = 0xffffffff;
          }
          iVar10 = fw_esp_mprot_ll_err_to_esp_err(uVar7);
          if (iVar10 != 0) goto LAB_42006cec;
          intr_matrix_set(iVar2,uVar11,0x19);
          fw_esp_intr_enable_source(0x19);
          pcVar5 = pcVar5 + 4;
        } while (param_1 + uVar9 * 4 != pcVar5);
      }
      if (uVar6 != 0) {
        pcVar5 = param_1;
        do {
          iVar2 = *(int *)(pcVar5 + 0x10);
          fw_esp_intr_disable_source(0x19);
          uVar7 = 0;
          uVar11 = 0x56;
          if ((iVar2 != 0) && (uVar11 = 0x5a, iVar2 != 1)) {
            uVar11 = 99;
            uVar7 = 7;
          }
          iVar10 = fw_esp_mprot_ll_err_to_esp_err(uVar7);
          if (iVar10 != 0) goto LAB_42006cec;
          intr_matrix_set(iVar2,uVar11,0x19);
          fw_esp_intr_enable_source(0x19);
          pcVar5 = pcVar5 + 4;
        } while (param_1 + uVar9 * 4 != pcVar5);
      }
      if (uVar8 != 0) {
        pcVar5 = param_1;
        do {
          iVar2 = *(int *)(pcVar5 + 0x10);
          fw_esp_intr_disable_source(0x19);
          uVar7 = 0;
          uVar11 = 0x57;
          if ((iVar2 != 0) && (uVar11 = 0x5b, iVar2 != 1)) {
            uVar11 = 99;
            uVar7 = 7;
          }
          iVar10 = fw_esp_mprot_ll_err_to_esp_err(uVar7);
          if (iVar10 != 0) goto LAB_42006cec;
          intr_matrix_set(iVar2,uVar11,0x19);
          fw_esp_intr_enable_source(0x19);
          pcVar5 = pcVar5 + 4;
        } while (pcVar5 != param_1 + uVar9 * 4);
      }
    }
    if (uVar6 >> 1 == 0 && uVar4 == 0) {
      iVar2 = 0;
      if (uVar8 != 0) goto LAB_42006f1d;
    }
    else {
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar2 = 0x403a7100;
      }
      fw_memprot_ll_set_iram0_split_line(iVar2,&DAT_600c10cc);
      iVar10 = fw_esp_mprot_ll_err_to_esp_err__gh_args0();
      if (iVar10 != 0) goto LAB_42006cec;
      fw_memprot_ll_set_iram0_split_line(iVar2,&DAT_600c10c8);
      iVar10 = fw_esp_mprot_ll_err_to_esp_err__gh_args0();
      if (iVar10 != 0) goto LAB_42006cec;
      fw_memprot_ll_set_iram0_split_line(iVar2,&DAT_600c10c4);
      iVar10 = fw_esp_mprot_ll_err_to_esp_err__gh_args0();
      if (iVar10 != 0) goto LAB_42006cec;
      fw_memprot_ll_set_dram0_split_line(iVar2 + -0x6f0000,&DAT_600c10d0);
      iVar10 = fw_esp_mprot_ll_err_to_esp_err__gh_args0();
      if (iVar10 != 0) goto LAB_42006cec;
      fw_memprot_ll_set_dram0_split_line(iVar2 + -0x6f0000,&DAT_600c10d4);
      iVar10 = fw_esp_mprot_ll_err_to_esp_err__gh_args0();
      if (iVar10 != 0) goto LAB_42006cec;
      if (uVar4 == 0) {
LAB_42006ed4:
        memw();
        uVar1 = DAT_600c1100;
        memw();
        DAT_600c1100 = uVar1 & 0xfffffffc | 1;
        memw();
        uVar1 = DAT_600c1100;
        memw();
        DAT_600c1100 = uVar1 | 0xc;
        memw();
        uVar1 = DAT_600c1100;
        memw();
        DAT_600c1100 = uVar1 | 0x30;
        memw();
        uVar1 = DAT_600c1100;
        memw();
        DAT_600c1100 = uVar1 | 0xc0;
      }
      else {
        memw();
        uVar1 = DAT_600c10e0;
        memw();
        DAT_600c10e0 = uVar1 & 0xffff8fff;
        memw();
        uVar1 = DAT_600c10e0;
        memw();
        DAT_600c10e0 = uVar1 & 0xfffc7fff | 0x28000;
        memw();
        uVar1 = DAT_600c10e0;
        memw();
        DAT_600c10e0 = uVar1 & 0xfffffff8 | 5;
        memw();
        uVar1 = DAT_600c10e0;
        memw();
        DAT_600c10e0 = uVar1 & 0xffffffc7 | 0x28;
        memw();
        uVar1 = DAT_600c10e0;
        memw();
        DAT_600c10e0 = uVar1 & 0xfffffe3f | 0x140;
        memw();
        uVar1 = DAT_600c10e0;
        memw();
        DAT_600c10e0 = uVar1 & 0xfffff1ff;
        if (uVar6 != 0) goto LAB_42006ed4;
      }
      if (uVar8 != 0) {
LAB_42006f1d:
        pcVar5 = param_1;
        do {
          iVar10 = fw_esp_mprot_set_split_addr(4,1,&DAT_600fe000,*(undefined4 *)(pcVar5 + 0x10));
          if (((iVar10 != 0) ||
              (iVar10 = fw_esp_mprot_set_pms_area(0x100,5,*(undefined4 *)(pcVar5 + 0x10)), iVar10 != 0)) ||
             (iVar10 = fw_esp_mprot_set_pms_area(0x200,3,*(undefined4 *)(pcVar5 + 0x10)), iVar10 != 0))
          goto LAB_42006cec;
          pcVar5 = pcVar5 + 4;
        } while (param_1 + uVar9 * 4 != pcVar5);
      }
      if (uVar4 != 0) {
        pcVar5 = param_1;
        do {
          iVar10 = fw_esp_mprot_monitor_clear_intr(1,*(undefined4 *)(pcVar5 + 0x10));
          if ((iVar10 != 0) ||
             (iVar10 = fw_esp_mprot_set_monitor_en(1,1,*(undefined4 *)(pcVar5 + 0x10)), iVar10 != 0))
          goto LAB_42006cec;
          pcVar5 = pcVar5 + 4;
        } while (param_1 + uVar9 * 4 != pcVar5);
      }
      if (uVar6 != 0) {
        pcVar5 = param_1;
        do {
          iVar10 = fw_esp_mprot_monitor_clear_intr(2,*(undefined4 *)(pcVar5 + 0x10));
          if ((iVar10 != 0) ||
             (iVar10 = fw_esp_mprot_set_monitor_en(2,1,*(undefined4 *)(pcVar5 + 0x10)), iVar10 != 0))
          goto LAB_42006cec;
          pcVar5 = pcVar5 + 4;
        } while (pcVar5 != param_1 + uVar9 * 4);
      }
      if (uVar8 != 0) {
        pcVar5 = param_1;
        do {
          iVar10 = fw_esp_mprot_monitor_clear_intr(4,*(undefined4 *)(pcVar5 + 0x10));
          if ((iVar10 != 0) ||
             (iVar10 = fw_esp_mprot_set_monitor_en(4,1,*(undefined4 *)(pcVar5 + 0x10)), iVar10 != 0))
          goto LAB_42006cec;
          pcVar5 = pcVar5 + 4;
        } while (param_1 + uVar9 * 4 != pcVar5);
      }
    }
    if (param_1[1] == '\0') {
LAB_420070e7:
      if (uVar6 >> 1 == 0 && uVar4 == 0) goto LAB_4200737a;
    }
    else {
      if (uVar4 != 0) {
        memw();
        DAT_600c10c0 = 1;
        memw();
        DAT_600c10d8 = 1;
        pcVar5 = param_1;
        do {
          iVar10 = fw_esp_mprot_set_monitor_lock(1,*(undefined4 *)(pcVar5 + 0x10));
          if (iVar10 != 0) goto LAB_42006cec;
          pcVar5 = pcVar5 + 4;
        } while (pcVar5 != param_1 + uVar9 * 4);
      }
      if (uVar6 == 0) {
        if (uVar8 != 0) goto LAB_420070c4;
        goto LAB_420070e7;
      }
      memw();
      DAT_600c10c0 = 1;
      memw();
      DAT_600c10fc = 1;
      pcVar5 = param_1;
      do {
        iVar10 = fw_esp_mprot_set_monitor_lock(2,*(undefined4 *)(pcVar5 + 0x10));
        if (iVar10 != 0) goto LAB_42006cec;
        pcVar5 = pcVar5 + 4;
      } while (pcVar5 != param_1 + uVar9 * 4);
      if (uVar8 != 0) {
LAB_420070c4:
        pcVar5 = param_1;
        do {
          iVar10 = fw_esp_mprot_set_pms_lock(4,*(undefined4 *)(pcVar5 + 0x10));
          if ((iVar10 != 0) ||
             (iVar10 = fw_esp_mprot_set_monitor_lock(4,*(undefined4 *)(pcVar5 + 0x10)), iVar10 != 0))
          goto LAB_42006cec;
          pcVar5 = pcVar5 + 4;
        } while (param_1 + uVar9 * 4 != pcVar5);
        goto LAB_420070e7;
      }
    }
    fw_memprot_ll_prepare_iram0_split_line_regval(iVar2,&frame.local_28);
    memw();
    iVar10 = DAT_600c10c4;
    iVar12 = frame.local_28;
    if (frame.local_28 == iVar10) {
      memw();
      iVar10 = DAT_600c10c8;
      if (frame.local_28 == iVar10) {
        memw();
        iVar10 = DAT_600c10cc;
        if (frame.local_28 == iVar10) {
          fw_memprot_ll_prepare_dram0_split_line_regval(iVar2 + -0x6f0000,&frame.local_28);
          memw();
          iVar10 = DAT_600c10d0;
          iVar12 = frame.local_28;
          if (frame.local_28 == iVar10) {
            memw();
            iVar10 = DAT_600c10d4;
            if (frame.local_28 == iVar10) {
              iVar10 = fw_esp_mprot_get_pms_area(1,&frame.local_28,0xffffffff);
              if (iVar10 != 0) goto LAB_42006cec;
              if (frame.local_28 == 5) {
                iVar10 = fw_esp_mprot_get_pms_area(2,&frame.local_28,0xffffffff);
                if (iVar10 != 0) goto LAB_42006cec;
                if (frame.local_28 == 5) {
                  iVar10 = fw_esp_mprot_get_pms_area(4,&frame.local_28,0xffffffff);
                  if (iVar10 != 0) goto LAB_42006cec;
                  if (frame.local_28 == 5) {
                    iVar10 = fw_esp_mprot_get_pms_area(8,&frame.local_28,0xffffffff);
                    if (iVar10 != 0) goto LAB_42006cec;
                    if (frame.local_28 == 0) {
                      iVar10 = fw_esp_mprot_get_pms_area(0x10,&frame.local_28,0xffffffff);
                      if (iVar10 != 0) goto LAB_42006cec;
                      if (frame.local_28 == 1) {
                        iVar10 = fw_esp_mprot_get_pms_area(0x20,&frame.local_28,0xffffffff);
                        if (iVar10 != 0) goto LAB_42006cec;
                        if (frame.local_28 == 3) {
                          iVar10 = fw_esp_mprot_get_pms_area(0x40,&frame.local_28,0xffffffff);
                          if (iVar10 != 0) goto LAB_42006cec;
                          if (frame.local_28 == 3) {
                            iVar10 = fw_esp_mprot_get_pms_area(0x80,&frame.local_28,0xffffffff);
                            if (iVar10 != 0) goto LAB_42006cec;
                            if (frame.local_28 == 3) {
                              pcVar3 = param_1 + 0x10;
                              iVar2 = 0;
                              pcVar5 = pcVar3;
                              if (uVar4 == 0) {
LAB_4200726c:
                                iVar2 = 0;
                                pcVar5 = pcVar3;
                                while (iVar10 = fw_esp_mprot_get_monitor_en(2,&frame.cStack_2a,*(undefined4 *)pcVar5),
                                      iVar10 == 0) {
                                  if (frame.cStack_2a == '\0') {
                                    uVar7 = *(undefined4 *)(param_1 + iVar2 * 4 + 0x10);
                                    pcVar5 =
                                    "Fatal error: DRAM0 PMS configuration corrupted (memory protection not enabled on core %d)\n"
                                    ;
                                    goto LAB_420072c3;
                                  }
                                  pcVar5 = pcVar5 + 4;
                                  if (uVar9 <= iVar2 + 1U) goto LAB_420072d6;
                                  iVar2 = 1;
                                }
                              }
                              else {
                                while (iVar10 = fw_esp_mprot_get_monitor_en(1,&frame.cStack_2a,*(undefined4 *)pcVar5),
                                      iVar10 == 0) {
                                  if (frame.cStack_2a == '\0') {
                                    uVar7 = *(undefined4 *)(param_1 + iVar2 * 4 + 0x10);
                                    pcVar5 =
                                    "Fatal error: IRAM0 PMS configuration corrupted (memory protection not enabled on core %d)\n"
                                    ;
                                    goto LAB_420072c3;
                                  }
                                  pcVar5 = pcVar5 + 4;
                                  if (uVar9 <= iVar2 + 1U) {
                                    if (uVar6 != 0) goto LAB_4200726c;
                                    goto LAB_420072d6;
                                  }
                                  iVar2 = 1;
                                }
                              }
                              goto LAB_42006cec;
                            }
                            pcVar5 =
                            "Fatal error: DRAM0 PMS AREA_3 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                            ;
                            iVar12 = 3;
                          }
                          else {
                            pcVar5 =
                            "Fatal error: DRAM0 PMS AREA_2 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                            ;
                            iVar12 = 3;
                          }
                        }
                        else {
                          pcVar5 =
                          "Fatal error: DRAM0 PMS AREA_1 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                          ;
                          iVar12 = 3;
                        }
                      }
                      else {
                        pcVar5 =
                        "Fatal error: DRAM0 PMS AREA_0 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                        ;
                        iVar12 = 1;
                      }
                    }
                    else {
                      pcVar5 =
                      "Fatal error: IRAM0 PMS AREA_3 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                      ;
                      iVar12 = 0;
                    }
                  }
                  else {
                    pcVar5 =
                    "Fatal error: IRAM0 PMS AREA_2 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                    ;
                    iVar12 = 5;
                  }
                }
                else {
                  pcVar5 =
                  "Fatal error: IRAM0 PMS AREA_1 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                  ;
                  iVar12 = 5;
                }
              }
              else {
                pcVar5 =
                "Fatal error: IRAM0 PMS AREA_0 configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
                ;
                iVar12 = 5;
              }
            }
            else {
              memw();
              frame.local_28 = DAT_600c10d4;
              pcVar5 =
              "Fatal error: DRAM0 D_1 split line configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
              ;
            }
          }
          else {
            memw();
            frame.local_28 = DAT_600c10d0;
            pcVar5 =
            "Fatal error: DRAM0 D_0 split line configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
            ;
          }
        }
        else {
          memw();
          frame.local_28 = DAT_600c10cc;
          pcVar5 =
          "Fatal error: IRAM0 I_1 split line configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
          ;
        }
      }
      else {
        memw();
        frame.local_28 = DAT_600c10c8;
        pcVar5 =
        "Fatal error: IRAM0 I_0 split line configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
        ;
      }
    }
    else {
      memw();
      frame.local_28 = DAT_600c10c4;
      pcVar5 =
      "Fatal error: Main I/D split line configuration corrupted (expected 0x%08lX, stored 0x%08lX)\n"
      ;
    }
    ets_printf(pcVar5,iVar12,frame.local_28);
LAB_42007111:
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  rer(DAT_3fcc68c8);
  if ((DAT_3fcc68c8 & 1) == 0) {
    software_reset();
    do {
      ill();
    } while( true );
  }
  uVar7 = rer(DAT_3fcc68c8 & 1);
  if ((DAT_3fcc68c8 & 1) == 0) {
    software_reset();
    do {
      ill();
    } while( true );
  }
  uVar8 = rer(uVar7);
  if ((uVar8 & 1) == 0) {
    software_reset();
    do {
      ill();
    } while( true );
  }
  goto LAB_42006cea;
LAB_420072d6:
  if (param_1[1] != '\0') {
    if (uVar4 == 0) {
LAB_420072e4:
      memw();
      iVar10 = DAT_600c10c0;
      frame.local_29 = iVar10 == 1;
      if (frame.local_29) {
        memw();
        iVar10 = DAT_600c10fc;
        frame.local_29 = true;
        iVar2 = 0;
        if (iVar10 == 1) {
          while (iVar10 = fw_esp_mprot_get_monitor_lock(2,&frame.local_29,*(undefined4 *)pcVar3), iVar10 == 0) {
            if (frame.local_29 == false) {
              uVar7 = *(undefined4 *)(param_1 + iVar2 * 4 + 0x10);
              pcVar5 =
              "Fatal error: DRAM0 PMS configuration corrupted (memory protection not locked - monitor lock on core %d)\n"
              ;
LAB_420072c3:
              ets_printf(pcVar5,uVar7);
              goto LAB_42007111;
            }
            pcVar3 = pcVar3 + 4;
            if (uVar9 <= iVar2 + 1U) goto LAB_4200737a;
            iVar2 = 1;
          }
          goto LAB_42006cec;
        }
        frame.local_29 = false;
        pcVar5 =
        "Fatal error: DRAM0 PMS configuration corrupted (memory protection not locked - global PMS lock)\n"
        ;
      }
      else {
        pcVar5 =
        "Fatal error: DRAM0 PMS configuration corrupted (memory protection not locked - split address lock)\n"
        ;
      }
    }
    else {
      memw();
      iVar10 = DAT_600c10c0;
      frame.local_29 = iVar10 == 1;
      pcVar5 =
      "Fatal error: IRAM0 PMS configuration corrupted (memory protection not locked - split address lock)\n"
      ;
      if (iVar10 == 1) {
        iVar2 = 0;
        memw();
        iVar10 = DAT_600c10d8;
        frame.local_29 = true;
        pcVar5 = pcVar3;
        if (iVar10 == 1) {
          while (iVar10 = fw_esp_mprot_get_monitor_lock(1,&frame.local_29,*(undefined4 *)pcVar5), iVar10 == 0) {
            if (frame.local_29 == false) {
              uVar7 = *(undefined4 *)(param_1 + iVar2 * 4 + 0x10);
              pcVar5 =
              "Fatal error: IRAM0 PMS configuration corrupted (memory protection not locked - monitor lock on core %d)\n"
              ;
              goto LAB_420072c3;
            }
            pcVar5 = pcVar5 + 4;
            if (uVar9 <= iVar2 + 1U) {
              if (uVar6 != 0) goto LAB_420072e4;
              goto LAB_4200737a;
            }
            iVar2 = 1;
          }
          goto LAB_42006cec;
        }
        frame.local_29 = false;
        pcVar5 =
        "Fatal error: IRAM0 PMS configuration corrupted (memory protection not locked - global PMS lock)\n"
        ;
      }
    }
    ets_printf(pcVar5);
    goto LAB_42007111;
  }
LAB_4200737a:
  memcpy(&DAT_3fcb7220,param_1,0x18);
LAB_42006cea:
  iVar10 = 0;
LAB_42006cec:
  memw();
  memw();
  if (frame.uStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar10;
}

/* Native entry 0x420073f0. 0 conflicting call view(s).
 * SHA-256 dc2815f70c179afe546d6af53a42962d34dae7ee1772b377b878c1224070bd5d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420073f0 FUN_420073f0 */

int fw_esp_mprot_ll_err_to_esp_err(int param_1)
{
  int iVar1;

  iVar1 = 0xd005;
  if (param_1 != 4) {
    if (param_1 < 5) {
      iVar1 = 0xd003;
      if ((param_1 != 2) && (iVar1 = 0xd004, param_1 != 3)) {
        iVar1 = -(uint)(param_1 != 0);
      }
    }
    else {
      iVar1 = 0xd007;
      if ((param_1 != 5) && (iVar1 = 0xd006, param_1 != 6)) {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}

/* Native entry 0x42007428. 1 conflicting call view(s).
 * SHA-256 f357ce14779a4b874176a223efced5ca20785a898182cb8a619bda8600ce9585 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007428 FUN_42007428 */

void fw_esp_cpu_intr_get_desc(uint param_1, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;

  if ((1 < param_1) || (param_3 == (undefined4 *)0x0)) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  uVar2 = *(undefined4 *)(&DAT_3c056a50 + param_2 * 0x10);
  param_3[1] = *(undefined4 *)(&DAT_3c056a54 + param_2 * 0x10);
  uVar1 = *(undefined4 *)(&DAT_3c056a58 + (param_2 * 4 + param_1) * 4);
  *param_3 = uVar2;
  param_3[2] = uVar1;
  return;
}

/* Native entry 0x42007468. 0 conflicting call view(s).
 * SHA-256 3c1ac5b3151323346edbd2ad67533eac779a1130ed28a8ce97a470bcc8ef1d8b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007468 FUN_42007468 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_sleep_sub_mode_config_part_0(int param_1, int param_2)
{
  undefined4 uVar1;
  int iVar2;

  fw_xPortInIsrContext();
  fw_xPortEnterCriticalTimeout(&DAT_3fcb7270,0xffffffff);
  iVar2 = (&DAT_500000a8)[param_1] + -1;
  if (param_2 != 0) {
    iVar2 = (&DAT_500000a8)[param_1] + 1;
  }
  (&DAT_500000a8)[param_1] = iVar2;
  if (iVar2 < 0) {
    if (1 < DAT_3fcb71dc) {
      uVar1 = fw_esp_log_timestamp();
      ets_printf("W (%lu) %s: %s disabled multiple times!! (If this log appears only once after OTA upgrade, it can be ignored.)\n"
                 ,uVar1,"sleep",(&PTR_s_ESP_SLEEP_RTC_USE_RC_FAST_MODE_3c056c50)[param_1]);
    }
    (&DAT_500000a8)[param_1] = 0;
  }
  fw_xPortInIsrContext();
  fw_vPortExitCritical(&DAT_3fcb7270);
  return 0;
}

/* Native entry 0x420074d0. 0 conflicting call view(s).
 * SHA-256 797310ea933d11c60bff995fc083c565f8aa28136468c428076fc54894c594fa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420074d0 FUN_420074d0 */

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

/* Native entry 0x420074ec. 0 conflicting call view(s).
 * SHA-256 27b9a79faa42d8947a3eb126f2db3bdf039ca4a44ebd1e86a1eb550c92e21072 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420074ec FUN_420074ec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_sleep_sub_mode_force_disable(uint param_1)
{
  undefined4 uVar1;

  uVar1 = 0x102;
  if (param_1 < 9) {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(&DAT_3fcb7270,0xffffffff);
    (&DAT_500000a8)[param_1] = 0;
    fw_xPortInIsrContext();
    fw_vPortExitCritical(&DAT_3fcb7270);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x42007528. 1 conflicting call view(s).
 * SHA-256 c849571f850eb43a37f03a33f9a5aa50ebbc23fc612128a2366be024f73a805b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007528 FUN_42007528 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 * fw_esp_sleep_sub_mode_dump_config(int param_1)
{
  int iVar1;
  char *pcVar2;

  if (param_1 != 0) {
    iVar1 = 0;
    do {
      pcVar2 = "DISABLED";
      if (*(int *)((int)&DAT_500000a8 + iVar1) != 0) {
        pcVar2 = "ENABLED";
      }
      fw_fprintf__gh_args4(param_1,"%s : %s (cnt = %ld)\n",
                   *(undefined4 *)((int)&PTR_s_ESP_SLEEP_RTC_USE_RC_FAST_MODE_3c056c50 + iVar1),
                   pcVar2);
      iVar1 = iVar1 + 4;
    } while (iVar1 != 0x24);
  }
  return &DAT_500000a8;
}

/* Native entry 0x42022a54. 0 conflicting call view(s).
 * SHA-256 d9fc3d115b163304a095f2aade0bb0732f3dfc109ee934d0e7d64545f85f1533 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022a54 FUN_42022a54 */

void fw_esp_cpu_configure_region_protection(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_38[5];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  undefined4 *puVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memcpy(frame.local_38,&DAT_3c058318,0x14);
  puVar2 = frame.local_38;
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    fw_mpu_hal_set_region_access(*puVar2,0);
    puVar2 = puVar2 + 1;
  } while (iVar1 != 5);
  fw_mpu_hal_set_region_access(1,1);
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return;
}

/* Native entry 0x42022aa8. 1 conflicting call view(s).
 * SHA-256 7fa73f0e8cffda064d3da2cb7d1a4f77d50e26cbd593bea4ae816b58bc4576c8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022aa8 FUN_42022aa8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_get_efuse_factory_mac(undefined4 param_1)
{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = fw_esp_efuse_get_field_size(&PTR_DAT_3fcb7120);
  if ((uVar1 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  uVar2 = fw_esp_efuse_read_field_blob(&PTR_DAT_3fcb7120,param_1,uVar1);
  return uVar2;
}

/* Native entry 0x42022ad4. 0 conflicting call view(s).
 * SHA-256 d0b31c325ad9a509a14d87920fa307a08d01693b907a207cccb1df3d033817c9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022ad4 FUN_42022ad4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_efuse_mac_get_default(undefined4 param_1)
{
  undefined4 uVar1;

  uVar1 = fw_get_efuse_factory_mac(param_1);
  return uVar1;
}

/* Native entry 0x42022ae4. 1 conflicting call view(s).
 * SHA-256 127034935682052c525f7200897f1829f37da0a60924c653f487ecc12e7aab32 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022ae4 FUN_42022ae4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_phy_configure_pin_input(uint param_1, int param_2)
{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;

  if (param_1 != 0xffffffff) {
    if ((0x30 < param_1) || (uVar1 = __lshrdi3(0xfc3fffff,0x1ffff,param_1), (uVar1 & 1) == 0)) {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): io_num argument is invalid\n",uVar2,"usb_phy",
                   "phy_configure_pin_input",0x44);
      return 0x102;
    }
    if ((param_1 - 0x13 & 0xff) < 2) {
      memw();
      uVar1 = USB_SERIAL_JTAG_CONF0_REG;
      memw();
      USB_SERIAL_JTAG_CONF0_REG = uVar1 & 0xffffbfff;
    }
    puVar3 = (uint *)(&DAT_60009004 + param_1 * 4);
    memw();
    uVar1 = *puVar3;
    memw();
    *puVar3 = uVar1 & 0xffff8fff | 0x1000;
    param_2 = param_2 + 0x54;
    memw();
    uVar1 = (&GPIO_OUT_REG)[param_2];
    memw();
    (&GPIO_OUT_REG)[param_2] = uVar1 & 0xffffffc0 | param_1 & 0x3f;
    memw();
    uVar1 = (&GPIO_OUT_REG)[param_2];
    memw();
    (&GPIO_OUT_REG)[param_2] = uVar1 & 0xffffffbf;
    memw();
    uVar1 = (&GPIO_OUT_REG)[param_2];
    memw();
    (&GPIO_OUT_REG)[param_2] = uVar1 | 0x80;
    memw();
    uVar1 = *puVar3;
    memw();
    *puVar3 = uVar1 | 0x200;
    memw();
    uVar1 = DAT_600080dc;
    uVar4 = *(uint *)(&DAT_3c057c8c + param_1 * 4);
    memw();
    DAT_600080dc = uVar4 & uVar1 ^ uVar1;
  }
  return 0;
}

/* Native entry 0x42022bd8. 1 conflicting call view(s).
 * SHA-256 466b08c054951ae900c10d5de3763fee486a35efb4319d8dca930eec490c2024 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022bd8 FUN_42022bd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_phy_configure_pin_output(uint param_1, uint param_2)
{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  if (param_1 != 0xffffffff) {
    if ((0x30 < param_1) || (uVar1 = __lshrdi3(0xfc3fffff,0x1ffff,param_1), (uVar1 & 1) == 0)) {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): io_num argument is invalid\n",uVar2,"usb_phy",
                   "phy_configure_pin_output",0x51);
      return 0x102;
    }
    if ((param_1 - 0x13 & 0xff) < 2) {
      memw();
      uVar1 = USB_SERIAL_JTAG_CONF0_REG;
      memw();
      USB_SERIAL_JTAG_CONF0_REG = uVar1 & 0xffffbfff;
    }
    memw();
    uVar1 = *(uint *)(&DAT_60009004 + param_1 * 4);
    memw();
    *(uint *)(&DAT_60009004 + param_1 * 4) = uVar1 & 0xffff8fff | 0x1000;
    memw();
    uVar1 = (&GPIO_FUNC0_OUT_SEL_CFG_REG)[param_1];
    memw();
    (&GPIO_FUNC0_OUT_SEL_CFG_REG)[param_1] = uVar1 & 0xfffffe00 | param_2 & 0x1ff;
    memw();
    uVar1 = (&GPIO_FUNC0_OUT_SEL_CFG_REG)[param_1];
    memw();
    (&GPIO_FUNC0_OUT_SEL_CFG_REG)[param_1] = uVar1 & 0xfffffdff;
    memw();
    uVar1 = DAT_600080dc;
    uVar3 = *(uint *)(&DAT_3c057c8c + param_1 * 4);
    memw();
    DAT_600080dc = uVar3 & uVar1 ^ uVar1;
  }
  return 0;
}

/* Native entry 0x42022cb0. 2 conflicting call view(s).
 * SHA-256 677a8b9f059e5eb5aec7e18f5141a16382442184cdbbd9a0c8d0494a2534e755 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022cb0 FUN_42022cb0 */

/* WARNING: Removing unreachable block (ram,0x42022d2a) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_usb_phy_otg_set_mode(int *param_1, uint param_2)
{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;

  if (param_1 == (int *)0x0) {
    uVar1 = fw_esp_log_timestamp();
    pcVar4 = "E (%lu) %s: %s(%d): handle argument is invalid\n";
    uVar5 = 0x87;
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
        uVar3 = GPIO_FUNC58_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC58_IN_SEL_CFG_REG = uVar3 & 0xffffffc0 | 0x3c;
        memw();
        uVar3 = GPIO_FUNC58_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC58_IN_SEL_CFG_REG = uVar3 & 0xffffffbf;
        memw();
        uVar3 = GPIO_FUNC58_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC58_IN_SEL_CFG_REG = uVar3 | 0x80;
        memw();
        uVar3 = GPIO_FUNC60_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC60_IN_SEL_CFG_REG = uVar3 & 0xffffffc0 | 0x3c;
        memw();
        uVar3 = GPIO_FUNC60_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC60_IN_SEL_CFG_REG = uVar3 & 0xffffffbf;
        memw();
        uVar3 = GPIO_FUNC60_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC60_IN_SEL_CFG_REG = uVar3 | 0x80;
        memw();
        uVar3 = GPIO_FUNC61_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC61_IN_SEL_CFG_REG = uVar3 & 0xffffffc0 | 0x38;
        memw();
        uVar3 = GPIO_FUNC61_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC61_IN_SEL_CFG_REG = uVar3 & 0xffffffbf;
        memw();
        uVar3 = GPIO_FUNC61_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC61_IN_SEL_CFG_REG = uVar3 | 0x80;
        memw();
        uVar3 = GPIO_FUNC59_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC59_IN_SEL_CFG_REG = uVar3 & 0xffffffc0 | 0x38;
        memw();
        uVar3 = GPIO_FUNC59_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC59_IN_SEL_CFG_REG = uVar3 & 0xffffffbf;
        memw();
        uVar3 = GPIO_FUNC59_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC59_IN_SEL_CFG_REG = uVar3 | 0x80;
        if (*param_1 == 0) {
          puVar2 = (uint *)param_1[5];
          memw();
          uVar3 = *puVar2;
          memw();
          *puVar2 = uVar3 & 0xffffdfff;
          memw();
          uVar3 = *puVar2;
          memw();
          *puVar2 = uVar3 | 0x4000;
          memw();
          uVar3 = *puVar2;
          memw();
          *puVar2 = uVar3 & 0xffff7fff;
          memw();
          uVar3 = *puVar2;
          memw();
          *puVar2 = uVar3 | 0x10000;
          memw();
          uVar3 = *puVar2;
          memw();
          *puVar2 = uVar3 | 0x1000;
        }
      }
      else if (param_2 == 2) {
        memw();
        uVar3 = GPIO_FUNC58_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC58_IN_SEL_CFG_REG = uVar3 & 0xffffffc0 | 0x38;
        memw();
        uVar3 = GPIO_FUNC58_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC58_IN_SEL_CFG_REG = uVar3 & 0xffffffbf;
        memw();
        uVar3 = GPIO_FUNC58_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC58_IN_SEL_CFG_REG = uVar3 | 0x80;
        memw();
        uVar3 = GPIO_FUNC60_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC60_IN_SEL_CFG_REG = uVar3 & 0xffffffc0 | 0x38;
        memw();
        uVar3 = GPIO_FUNC60_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC60_IN_SEL_CFG_REG = uVar3 & 0xffffffbf;
        memw();
        uVar3 = GPIO_FUNC60_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC60_IN_SEL_CFG_REG = uVar3 | 0x80;
        memw();
        uVar3 = GPIO_FUNC61_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC61_IN_SEL_CFG_REG = uVar3 & 0xffffffc0 | 0x38;
        memw();
        uVar3 = GPIO_FUNC61_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC61_IN_SEL_CFG_REG = uVar3 & 0xffffffbf;
        memw();
        uVar3 = GPIO_FUNC61_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC61_IN_SEL_CFG_REG = uVar3 | 0x80;
        memw();
        uVar3 = GPIO_FUNC59_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC59_IN_SEL_CFG_REG = uVar3 & 0xffffffc0 | 0x3c;
        memw();
        uVar3 = GPIO_FUNC59_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC59_IN_SEL_CFG_REG = uVar3 & 0xffffffbf;
        memw();
        uVar3 = GPIO_FUNC59_IN_SEL_CFG_REG;
        memw();
        GPIO_FUNC59_IN_SEL_CFG_REG = uVar3 | 0x80;
      }
      return 0;
    }
    uVar1 = fw_esp_log_timestamp();
    pcVar4 = "E (%lu) %s: %s(%d): mode argument is invalid\n";
    uVar5 = 0x88;
  }
  fw_esp_log__gh_args7(1,"usb_phy",pcVar4,uVar1,"usb_phy","usb_phy_otg_set_mode",uVar5);
  return 0x102;
}

/* Native entry 0x42022f58. 1 conflicting call view(s).
 * SHA-256 9610791377bd7382a5c080ed2784500bb61a4689d3a105a16b18d9a30ccfc6dd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42022f58 FUN_42022f58 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_usb_del_phy(int *param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;

  if (param_1 == (int *)0x0) {
    uVar1 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): handle argument is invalid\n",uVar1,"usb_phy",
                 "usb_del_phy",0x185);
    uVar1 = 0x102;
  }
  else {
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8a68,0xffffffff);
    puVar2 = DAT_3fcd684c;
    DAT_3fcd684c__ptr[3] = DAT_3fcd684c__ptr[3] + -1;
    if (*param_1 == 2) {
      puVar2[2] = 0;
    }
    else if (*param_1 == 0) {
      puVar4 = (uint *)param_1[5];
      memw();
      uVar3 = *puVar4;
      memw();
      *puVar4 = uVar3 & 0xffffefff;
      *puVar2 = 0;
    }
    else {
      puVar2[1] = 0;
    }
    fw_vPortExitCritical(&DAT_3fcb8a68);
    fw_free(param_1[4]);
    fw_free(param_1);
    fw_xPortEnterCriticalTimeout(&DAT_3fcb8a68,0xffffffff);
    puVar2 = DAT_3fcd684c;
    if ((undefined4 *)DAT_3fcd684c__ptr[3] == (undefined4 *)0x0) {
      DAT_3fcd684c = (undefined4 *)DAT_3fcd684c__ptr[3];
      fw_periph_rcc_enter();
      fw_sub_4202839c();
      fw_periph_rcc_exit();
    }
    else {
      puVar2 = (undefined4 *)0x0;
    }
    fw_vPortExitCritical(&DAT_3fcb8a68);
    fw_free(puVar2);
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x42023014. 2 conflicting call view(s).
 * SHA-256 fe4aac6f5266fca4ac84d74f4a5a7d6d02aced3c23845226efabdf7d1e0ed805 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023014 FUN_42023014 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_usb_phy_get_phy_status(uint param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  int iVar2;

  if (param_1 < 3) {
    if (DAT_3fcd684c == (int *)0x0) {
      uVar1 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): USB_PHY is not initialized\n",uVar1,"usb_phy",
                   "usb_phy_get_phy_status",0x19e);
      uVar1 = 0x103;
    }
    else {
      if (param_1 == 2) {
        iVar2 = DAT_3fcd684c__ptr[2];
      }
      else if (param_1 == 0) {
        iVar2 = *DAT_3fcd684c__ptr;
      }
      else {
        iVar2 = DAT_3fcd684c__ptr[1];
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

/* Native entry 0x42023088. 10 conflicting call view(s).
 * SHA-256 97df4250af09c2ae2ff25704f37ac6d2949f9064c187850be5a8e708c6f7c47c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023088 FUN_42023088 */

/* WARNING: Removing unreachable block (ram,0x42023407) */
/* WARNING: Removing unreachable block (ram,0x420232b7) */
/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_usb_new_phy(uint *param_1, int *param_2)
{
  bool bVar1;
  undefined4 uVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  void *__dest;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  char *pcVar18;
  undefined4 uVar19;

  uVar17 = param_1[1];
  if (2 < uVar17) {
    uVar2 = fw_esp_log_timestamp();
    pcVar18 = "E (%lu) %s: %s(%d): specified PHY argument is invalid\n";
    uVar19 = 0x105;
LAB_420230aa:
    fw_esp_log__gh_args7(1,"usb_phy",pcVar18,uVar2,"usb_phy","usb_new_phy",uVar19);
    return 0x102;
  }
  if (1 < *param_1) {
    uVar2 = fw_esp_log_timestamp();
    pcVar18 = "E (%lu) %s: %s(%d): specified source argument is invalid\n";
    uVar19 = 0x106;
    goto LAB_420230aa;
  }
  if (uVar17 == 2) {
    if (param_1[4] == 0) {
      uVar2 = fw_esp_log_timestamp();
      pcVar18 = "E (%lu) %s: %s(%d): ext_io_conf must be provided for ext PHY\n";
      uVar19 = 0x107;
      goto LAB_420230aa;
    }
  }
  else if (uVar17 == 1) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): UTMI PHY not supported on this target\n",uVar2,
                 "usb_phy","usb_new_phy",0x10f);
    return 0x106;
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8a68,0xffffffff);
  if (DAT_3fcd684c == (int *)0x0) {
    fw_vPortExitCritical(&DAT_3fcb8a68);
    piVar4 = (int *)fw_calloc(1,0x10);
    if (piVar4 == (int *)0x0) {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): no mem for USB_PHY driver\n",uVar2,"usb_phy",
                   "usb_phy_install",0xd3);
      iVar5 = 0x101;
    }
    else {
      fw_xPortEnterCriticalTimeout(&DAT_3fcb8a68,0xffffffff);
      if (DAT_3fcd684c == (int *)0x0) {
        DAT_3fcd684c = piVar4;
        piVar4[3] = 0;
        goto LAB_4202313a;
      }
      fw_vPortExitCritical(&DAT_3fcb8a68);
      iVar5 = 0;
    }
    fw_free(piVar4);
    if (iVar5 != 0) {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): usb_phy driver installation failed\n",uVar2,
                   "usb_phy","usb_new_phy",0x112);
      return 0x101;
    }
  }
  else {
LAB_4202313a:
    fw_vPortExitCritical(&DAT_3fcb8a68);
  }
  puVar3 = (uint *)fw_calloc(1,0x18);
  if (puVar3 == (uint *)0x0) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): no mem for phy context\n",uVar2,"usb_phy",
                 "usb_new_phy",0x116);
    uVar2 = 0x101;
    goto LAB_42023171;
  }
  fw_xPortEnterCriticalTimeout(&DAT_3fcb8a68,0xffffffff);
  fw_usb_phy_get_phy_status(uVar17,puVar3 + 2);
  piVar4 = DAT_3fcd684c;
  bVar1 = false;
  if (puVar3[2] == 0) {
    DAT_3fcd684c__ptr[3] = DAT_3fcd684c__ptr[3] + 1;
    if (uVar17 == 2) {
      piVar4[2] = (int)puVar3;
    }
    else {
      *piVar4 = (int)puVar3;
    }
    bVar1 = true;
  }
  fw_vPortExitCritical(&DAT_3fcb8a68);
  if (!bVar1) {
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): selected PHY is in use\n",uVar2,"usb_phy",
                 "usb_new_phy",0x126);
    uVar2 = 0x103;
LAB_42023269:
    fw_free(puVar3[4]);
    fw_free(puVar3);
LAB_42023171:
    if (DAT_3fcd684c__ptr[3] == 0) {
      fw_free__gh_args0();
      DAT_3fcd684c = (int *)0x0;
      return uVar2;
    }
    return uVar2;
  }
  puVar3[1] = *param_1;
  puVar3[2] = 1;
  *puVar3 = uVar17;
  fw_periph_rcc_enter();
  fw__usb_wrap_hal_init(puVar3 + 5);
  fw_periph_rcc_exit();
  if (*param_1 == 0) {
    fw_usb_wrap_hal_phy_set_external(puVar3 + 5,uVar17 == 2);
  }
  else if (*param_1 == 1) {
    fw_usb_serial_jtag_hal_phy_set_external(0,param_1[1] == 2);
    puVar3[3] = 2;
  }
  if (uVar17 == 0) {
    memw();
    uVar17 = DAT_60009050;
    memw();
    DAT_60009050 = uVar17 | 0xc00;
    memw();
    uVar17 = DAT_60009054;
    memw();
    DAT_60009054 = uVar17 | 0xc00;
    *param_2 = (int)puVar3;
  }
  else {
    *param_2 = (int)puVar3;
    __dest = (void *)fw_calloc(1,0x20);
    puVar3[4] = (uint)__dest;
    if (__dest == (void *)0x0) {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): no mem for storing I/O pins\n",uVar2,"usb_phy",
                   "usb_new_phy",0x154);
      uVar2 = 0x101;
      goto LAB_42023269;
    }
    memcpy(__dest,(void *)param_1[4],0x20);
    puVar6 = (undefined4 *)puVar3[4];
    if ((puVar6 == (undefined4 *)0x0) || (puVar6 == (undefined4 *)0x0)) {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,"usb_phy","E (%lu) %s: %s(%d): argument is invalid\n",uVar2,"usb_phy",
                   "phy_external_iopins_configure",0x5c);
      goto LAB_420233f5;
    }
    iVar5 = fw_phy_configure_pin_input(*puVar6,0x37);
    iVar7 = fw_phy_configure_pin_input(puVar6[1],0x38);
    iVar8 = fw_phy_configure_pin_input(puVar6[2],0x39);
    iVar9 = fw_phy_configure_pin_output(puVar6[3],0x3b);
    iVar10 = fw_phy_configure_pin_output(puVar6[4],0x37);
    iVar11 = fw_phy_configure_pin_output(puVar6[5],0x39);
    iVar12 = fw_phy_configure_pin_output(puVar6[6],0x3a);
    iVar13 = fw_phy_configure_pin_output(puVar6[7],0x38);
    if (((((((iVar5 != 0 || iVar7 != 0) || iVar8 != 0) || iVar9 != 0) || iVar10 != 0) || iVar11 != 0
         ) || iVar12 != 0) || iVar13 != 0) goto LAB_420233f5;
  }
  if ((param_1[2] != 0) && (iVar5 = fw_usb_phy_otg_set_mode__gh_args1(*param_2), iVar5 != 0)) {
LAB_420233f5:
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  puVar6 = (undefined4 *)param_1[5];
  if ((puVar6 != (undefined4 *)0x0) && (puVar3[1] == 0)) {
    iVar5 = fw_phy_configure_pin_input(*puVar6,0x3a);
    iVar7 = fw_phy_configure_pin_input(puVar6[1],0x3b);
    iVar8 = fw_phy_configure_pin_input(puVar6[2],0x3d);
    iVar9 = fw_phy_configure_pin_input(puVar6[7],0x3c);
    iVar10 = fw_phy_configure_pin_input(puVar6[8],0x3e);
    iVar11 = fw_phy_configure_pin_output(puVar6[3],0x3c);
    iVar12 = fw_phy_configure_pin_output(puVar6[4],0x3d);
    iVar13 = fw_phy_configure_pin_output(puVar6[5],0x3e);
    iVar14 = fw_phy_configure_pin_output(puVar6[6],0x3f);
    iVar15 = fw_phy_configure_pin_output(puVar6[9],0x40);
    iVar16 = fw_phy_configure_pin_output(puVar6[10],0x41);
    if ((((((((((iVar5 != 0 || iVar7 != 0) || iVar8 != 0) || iVar9 != 0) || iVar10 != 0) ||
            iVar11 != 0) || iVar12 != 0) || iVar13 != 0) || iVar14 != 0) || iVar15 != 0) ||
        iVar16 != 0) goto LAB_420233f5;
  }
  return 0;
}

/* Native entry 0x42027fd0. 0 conflicting call view(s).
 * SHA-256 fef6e8e86bff6e366b47fd485f83760bf10e761b32fd8ec82e708ab2ce27ccaf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027fd0 FUN_42027fd0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_esp_intr_get_intno(undefined4 *param_1)
{
  uint uVar1;

  uVar1 = 0xffffffff;
  if ((param_1 != (undefined4 *)0x0) && ((uint *)*param_1 != (uint *)0x0)) {
    uVar1 = *(uint *)*param_1 >> 0x11 & 0x1f;
  }
  return uVar1;
}

/* Native entry 0x42027fe4. 0 conflicting call view(s).
 * SHA-256 dad7a1ded0002608e9020fed1f93f54291e999dc6aeeb75dbf4bd6d6009fcfc9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027fe4 FUN_42027fe4 */

uint fw_esp_intr_get_cpu(undefined4 *param_1)
{
  uint uVar1;

  uVar1 = 0xffffffff;
  if ((param_1 != (undefined4 *)0x0) && ((uint *)*param_1 != (uint *)0x0)) {
    uVar1 = *(uint *)*param_1 >> 0x10 & 1;
  }
  return uVar1;
}

/* Native entry 0x42032930. 0 conflicting call view(s).
 * SHA-256 d3a40d509a872e00e89ec092981ac0b7d3bed429ca38754330db90dbd608ed83 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42032930 FUN_42032930 */

undefined4 fw_esp_cpu_set_breakpoint(uint param_1, undefined4 param_2)
{
  undefined4 uVar1;
  uint uVar2;
  undefined1 in_IBREAKENABLE = gh_abi.at_42032930_in_IBREAKENABLE;
  undefined1 in_IBREAKA0 = gh_abi.at_42032930_in_IBREAKA0;
  undefined1 in_IBREAKA1 = gh_abi.at_42032930_in_IBREAKA1;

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

