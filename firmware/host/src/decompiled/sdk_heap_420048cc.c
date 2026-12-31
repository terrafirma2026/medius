/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x420048cc. 1 conflicting call view(s).
 * SHA-256 68a962f36a3b1e6645082a73130d8115210352008b8727bd7681d899708576da */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420048cc FUN_420048cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_heap_caps_get_free_size(uint param_1)
{
  int iVar1;
  int iVar2;
  uint *puVar3;

  if (DAT_3fcb3374 == (uint *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    puVar3 = DAT_3fcb3374;
    do {
      if ((puVar3[7] != 0) && ((~(*puVar3 | puVar3[1] | puVar3[2]) & param_1) == 0)) {
        iVar1 = fw_multi_heap_free_size__gh_args0();
        iVar2 = iVar2 + iVar1;
      }
      puVar3 = (uint *)puVar3[8];
    } while (puVar3 != (uint *)0x0);
  }
  return iVar2;
}

/* Native entry 0x42004900. 0 conflicting call view(s).
 * SHA-256 aca71f24cb7b03c5d703535c9d28049f6e40761666c30905409c64b955a22ebf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004900 FUN_42004900 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_heap_caps_get_info(int *param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      int local_40;
      int iStack_3c;
      uint uStack_38;
      int iStack_34;
      int iStack_30;
      int iStack_2c;
      int iStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint *puVar1;
  uint uVar2;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  memset(param_1,0,0x1c);
  for (puVar1 = DAT_3fcb3374; puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[8]) {
    if ((puVar1[7] != 0) && ((~(*puVar1 | puVar1[1] | puVar1[2]) & param_2) == 0)) {
      fw_multi_heap_get_info(puVar1[7],&frame.local_40);
      uVar2 = param_1[2];
      *param_1 = *param_1 + frame.local_40;
      param_1[1] = param_1[1] + frame.iStack_3c;
      param_1[2] = (uVar2 < frame.uStack_38) * frame.uStack_38 + (uVar2 >= frame.uStack_38) * uVar2;
      param_1[3] = param_1[3] + frame.iStack_34;
      param_1[4] = param_1[4] + frame.iStack_30;
      param_1[5] = param_1[5] + frame.iStack_2c;
      param_1[6] = param_1[6] + frame.iStack_28;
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

/* Native entry 0x420049a0. 0 conflicting call view(s).
 * SHA-256 7d6bf3266f20acef6f9731cf295343b3eac07057ea4873ae2d8e1fed5ef202e8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420049a0 FUN_420049a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_heap_caps_get_largest_free_block(undefined4 param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_40[8];
      undefined4 uStack_38;
      byte pad_1_iStack_24[16];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  fw_heap_caps_get_info(frame.auStack_40,param_1);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return frame.uStack_38;
}

/* Native entry 0x420049d8. 2 conflicting call view(s).
 * SHA-256 83587e15dc64eca35fc52db7430a64631ffbd32d8a42015b2da13dde02e2d81c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420049d8 FUN_420049d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_heap_caps_enable_nonos_stack_heaps(void)
{
  int iVar1;
  int iVar2;

  iVar2 = DAT_3fcb3374;
  do {
    if (iVar2 == 0) {
      DAT_3fca5bc8 = 0;
      return;
    }
    if (*(int *)(iVar2 + 0x1c) == 0) {
      if (0x2000000 < (uint)(*(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0xc))) {
                    /* WARNING: Subroutine does not return */
        fw___assert_func__gh_args4(0,0,0,0);
      }
      iVar1 = fw_multi_heap_register__gh_args0();
      *(int *)(iVar2 + 0x1c) = iVar1;
      if (iVar1 != 0) {
        fw_multi_heap_set_lock(iVar1,iVar2 + 0x14);
      }
    }
    iVar2 = *(int *)(iVar2 + 0x20);
  } while( true );
}

/* Native entry 0x42004a24. 2 conflicting call view(s).
 * SHA-256 238826ab0972f849e6fbf34c45a912ab5c1eb84ab5b3e00113a739ce3e9f33db */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004a24 FUN_42004a24 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_heap_caps_init(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x60. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_60[20];
      size_t sStack_4c;
      uint *puStack_48;
      uint *puStack_44;
      uint *puStack_40;
      uint *puStack_3c;
      uint *puStack_38;
      void *pvStack_34;
      byte pad_1_iStack_24[12];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  void *pvVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  void *pvVar9;
  uint *puVar10;
  void *pvVar11;
  uint *puVar12;
  uint *puVar13;
  void *pvVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int in_WindowStart = gh_abi.at_42004a24_in_WindowStart;
  uint uVar19;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  uVar19 = 0;
  iVar4 = fw_soc_get_available_memory_region_max_count();
  iVar8 = (uint)(in_WindowStart == 0) * (int)frame.auStack_60;
  iVar4 = (uint)(in_WindowStart != 0) * (int)(frame.auStack_60 + -(iVar4 * 0x14 + 0xfU & 0xfffffff0));
  puVar12 = (uint *)(iVar8 + iVar4 + 0x10);
  uVar19 = uVar19 & 0xffffcfff;
  puVar5 = (uint *)fw_soc_get_available_memory_regions(puVar12);
  puVar6 = puVar5;
  if (puVar5 < (uint *)0x2) {
    frame.sStack_4c = (int)puVar5 * 0x24;
    iVar18 = (uint)(in_WindowStart == 0) * (iVar8 + iVar4);
    iVar8 = (uint)(in_WindowStart != 0) * ((iVar8 + iVar4) - (frame.sStack_4c + 0xf & 0xfffffff0));
    puVar3 = (undefined4 *)(iVar18 + iVar8);
    frame.pvStack_34 = (void *)(iVar18 + iVar8 + 0x10);
    puVar13 = &DAT_3fca5bc0;
    if (2 < DAT_3fca5bc0) {
      frame.puStack_3c = &DAT_3fca5bc0;
      frame.puStack_38 = puVar5;
      uVar7 = fw_esp_log_timestamp();
      ets_printf("I (%lu) %s: Initializing. RAM available for dynamic allocation:\n",uVar7,
                 "heap_init");
      puVar13 = frame.puStack_3c;
      puVar6 = frame.puStack_38;
    }
    if (puVar6 == (uint *)0x0) goto LAB_42004b52;
    frame.puStack_44 = puVar6;
  }
  else {
    iVar18 = (int)puVar5 - 2;
    puVar13 = puVar12;
    while( true ) {
      if (((puVar13[5] == *puVar13 + puVar13[1]) && (puVar13[7] == puVar13[2])) &&
         ((char)puVar13[9] == (char)puVar13[4])) {
        puVar13[5] = *puVar13;
        puVar13[2] = 0xffffffff;
        puVar13[6] = puVar13[6] + puVar13[1];
        puVar6 = (uint *)((int)puVar6 - 1);
      }
      puVar13 = puVar13 + 5;
      if (iVar18 == 0 || (bool)((byte)(uVar19 >> 4) & 1)) break;
      iVar18 = iVar18 + -1;
    }
    frame.sStack_4c = (int)puVar6 * 0x24;
    iVar18 = (uint)(in_WindowStart == 0) * (iVar8 + iVar4);
    iVar8 = (uint)(in_WindowStart != 0) * ((iVar8 + iVar4) - (frame.sStack_4c + 0xf & 0xfffffff0));
    frame.pvStack_34 = (void *)(iVar18 + iVar8 + 0x10);
    puVar3 = (undefined4 *)(iVar18 + iVar8);
    puVar13 = &DAT_3fca5bc0;
    frame.puStack_44 = puVar5;
    if (2 < DAT_3fca5bc0) {
      frame.puStack_3c = &DAT_3fca5bc0;
      frame.puStack_38 = puVar5;
      uVar7 = fw_esp_log_timestamp();
      ets_printf("I (%lu) %s: Initializing. RAM available for dynamic allocation:\n",uVar7,
                 "heap_init");
      puVar3 = (undefined4 *)(iVar18 + iVar8);
      puVar13 = frame.puStack_3c;
      frame.puStack_44 = frame.puStack_38;
    }
  }
  puVar10 = (uint *)0x0;
  puVar5 = (uint *)0x0;
  frame.puStack_48 = puVar13;
  frame.puStack_40 = puVar6;
  do {
    uVar19 = puVar12[2];
    puVar6 = (uint *)((int)puVar5 * 0x24 + (int)frame.pvStack_34);
    if (uVar19 == 0xffffffff) {
      memset(puVar6,0,0x24);
    }
    else {
      frame.puStack_3c = (uint *)((int)puVar5 + 1);
      if (frame.puStack_40 < frame.puStack_3c) goto LAB_42004b52;
      frame.puStack_38 = puVar6;
      memcpy(puVar6,&UNK_3c04657c + uVar19 * 0x10,0xc);
      uVar15 = *puVar12;
      uVar17 = puVar12[1];
      frame.puStack_38[5] = 0xb33fffff;
      uVar16 = puVar12[4];
      frame.puStack_38[4] = uVar15 + uVar17;
      frame.puStack_38[3] = uVar15;
      frame.puStack_38[6] = 0;
      uVar7 = 0;
      if ((char)uVar16 == '\0') {
        if (0x2000000 < uVar17) goto LAB_42004b52;
        uVar7 = fw_multi_heap_register__gh_args0();
      }
      *(undefined4 *)((int)frame.pvStack_34 + (int)puVar5 * 0x24 + 0x1c) = uVar7;
      uVar16 = *frame.puStack_48;
      *(undefined4 *)((int)frame.pvStack_34 + (int)puVar5 * 0x24 + 0x20) = 0;
      if (2 < uVar16) {
        uVar7 = fw_esp_log_timestamp();
        uVar16 = puVar12[1];
        *puVar3 = (&PTR_DAT_3c046578)[uVar19 * 4];
        ets_printf("I (%lu) %s: At %08X len %08X (%d KiB): %s\n",uVar7,"heap_init",*puVar12,uVar16,
                   uVar16 >> 10);
      }
      puVar5 = frame.puStack_3c;
    }
    puVar6 = frame.puStack_40;
    pvVar1 = DAT_3fcb3374;
    puVar10 = (uint *)((int)puVar10 + 1);
    puVar12 = puVar12 + 5;
  } while (frame.puStack_44 != puVar10);
  if (((puVar5 == frame.puStack_40) && (DAT_3fcb3374 == (void *)0x0)) && (frame.puStack_40 != (uint *)0x0)) {
    puVar5 = (uint *)0x0;
    pvVar11 = frame.pvStack_34;
    do {
      iVar8 = fw_heap_caps_match(pvVar11,0x804);
      if ((iVar8 != 0) &&
         (pvVar9 = (void *)fw_multi_heap_malloc(*(undefined4 *)((int)pvVar11 + 0x1c),frame.sStack_4c),
         pvVar2 = frame.pvStack_34, pvVar9 != (void *)0x0)) {
        frame.pvStack_34 = pvVar9;
        memcpy(pvVar9,pvVar2,frame.sStack_4c);
        puVar5 = (uint *)0x0;
        pvVar11 = frame.pvStack_34;
        goto LAB_42004c3c;
      }
      puVar5 = (uint *)((int)puVar5 + 1);
      pvVar11 = (void *)((int)pvVar11 + 0x24);
    } while (puVar6 != puVar5);
  }
LAB_42004b52:
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args3(0,0,0);
LAB_42004c3c:
  if (*(int *)((int)pvVar11 + 0x1c) != 0) {
    fw_multi_heap_set_lock(*(int *)((int)pvVar11 + 0x1c),(int)pvVar11 + 0x14);
  }
  if (DAT_3fcb3374 == (void *)0x0) {
LAB_42004c75:
    *(void **)((int)pvVar11 + 0x20) = DAT_3fcb3374;
    DAT_3fcb3374 = pvVar11;
  }
  else {
    pvVar2 = DAT_3fcb3374;
    pvVar9 = pvVar1;
    while (pvVar14 = pvVar2,
          (uint)(*(int *)((int)pvVar14 + 0x10) - *(int *)((int)pvVar14 + 0xc)) <
          (uint)(*(int *)((int)pvVar11 + 0x10) - *(int *)((int)pvVar11 + 0xc))) {
      if (*(void **)((int)pvVar14 + 0x20) == (void *)0x0) {
        *(undefined4 *)((int)pvVar11 + 0x20) = 0;
        *(void **)((int)pvVar14 + 0x20) = pvVar11;
        goto LAB_42004c87;
      }
      pvVar2 = *(void **)((int)pvVar14 + 0x20);
      pvVar9 = pvVar14;
    }
    if (pvVar9 == (void *)0x0) goto LAB_42004c75;
    *(undefined4 *)((int)pvVar11 + 0x20) = *(undefined4 *)((int)pvVar9 + 0x20);
    *(void **)((int)pvVar9 + 0x20) = pvVar11;
  }
LAB_42004c87:
  puVar5 = (uint *)((int)puVar5 + 1);
  pvVar11 = (void *)((int)pvVar11 + 0x24);
  if (puVar6 == puVar5) {
    memw();
    memw();
    if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
      fw___stack_chk_fail();
    }
    return;
  }
  goto LAB_42004c3c;
}

/* Native entry 0x42004ca8. 0 conflicting call view(s).
 * SHA-256 57ec3d5e3531fd0aa5a07dd1d4993d8418db859fcd2424ea6c932d781d9589d9 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004ca8 FUN_42004ca8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_heap(void)
{
  fw_heap_caps_init();
  return 0;
}

/* Native entry 0x42004cb4. 0 conflicting call view(s).
 * SHA-256 e46eb56b05b548b1cd0f62118e27d028408288de88b84db80027911fca76ce6e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004cb4 FUN_42004cb4 */

undefined4 fw_soc_get_available_memory_region_max_count(void)
{
  return 0x10;
}

/* Native entry 0x42004cd0. 1 conflicting call view(s).
 * SHA-256 42b22e2ecf0199e50f35b76f219a30cbf1df9d539757eac561e581c7ca7c9040 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004cd0 FUN_42004cd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fw_soc_get_available_memory_regions(void *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x130. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_130[208];
      undefined1 auStack_60[20];
      void *pvStack_4c;
      void *pvStack_48;
      uint *puStack_44;
      byte pad_1_uStack_38[8];
      uint uStack_38;
      uint uStack_34;
      byte pad_1_local_24[12];
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  void *pvVar6;
  uint *__base;
  uint *__dest;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int in_WindowStart = gh_abi.at_42004cd0_in_WindowStart;

  memw();
  iVar11 = (uint)(in_WindowStart == 0) * (int)frame.auStack_60;
  iVar2 = (uint)(in_WindowStart != 0) * (int)frame.auStack_130;
  memw();
  frame.local_24 = DAT_3fcb3174;
  __dest = (uint *)(iVar11 + iVar2 + 0x10);
  frame.pvStack_48 = (void *)0xc8;
  frame.pvStack_4c = param_1;
  memcpy(__dest,&PTR_DAT_3c0464b0,200);
  frame.puStack_44 = (uint *)0x6;
  iVar1 = (uint)(in_WindowStart == 0) * (iVar11 + iVar2);
  iVar3 = (uint)(in_WindowStart != 0) * (iVar11 + iVar2 + -0x30);
  __base = (uint *)(iVar1 + iVar3 + 0x10);
  *__base = *(uint *)(_DAT_3ff1fffc + 4);
  *(undefined4 *)(iVar1 + iVar3 + 0x14) = 0x3fcf0000;
  memcpy((void *)(iVar1 + iVar3 + 0x18),&PTR_DAT_3c053444,0x28);
  qsort(__base,(size_t)frame.puStack_44,8,fw_s_compare_reserved_regions);
  uVar12 = 0;
  puVar8 = __base;
  while( true ) {
    uVar9 = *puVar8 & 0xfffffffc;
    uVar7 = puVar8[1] + 3 & 0xfffffffc;
    *puVar8 = uVar9;
    puVar8[1] = uVar7;
    if ((int)uVar7 < (int)uVar9) break;
    if (uVar12 < 5) {
      if ((int)puVar8[2] <= (int)uVar9) break;
      if ((int)puVar8[2] < (int)uVar7) {
        if (DAT_3fca5bc0 != 0) {
          frame.puStack_44 = puVar8;
          uVar4 = fw_esp_log_timestamp();
          *(uint *)(iVar1 + iVar3) = puVar8[3];
          ets_printf("E (%lu) %s: SOC_RESERVE_MEMORY_REGION region range 0x%08x - 0x%08x overlaps with 0x%08x - 0x%08x\n"
                     ,uVar4,"memory_layout",*frame.puStack_44,frame.puStack_44[1],frame.puStack_44[2]);
        }
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
    }
    else if (uVar12 == 5) {
      frame.puStack_44 = (uint *)(iVar11 + iVar2 + 0xd8);
      frame.pvStack_48 = frame.pvStack_4c;
      do {
        memcpy(&frame.uStack_38,__dest,0x14);
        uVar14 = __dest[1];
        uVar5 = *__dest;
        puVar8 = __base;
        iVar11 = 0;
        uVar12 = uVar5 + uVar14;
        uVar7 = uVar5;
        uVar9 = uVar14;
        while( true ) {
          uVar10 = puVar8[1];
          uVar13 = uVar12;
          if ((int)uVar7 < (int)uVar10) {
            uVar13 = *puVar8;
            if ((int)uVar12 <= (int)uVar13) {
              if (0x10 < uVar9) goto LAB_42004e7d;
              goto LAB_42004e46;
            }
            if ((int)uVar7 < (int)uVar13) {
              uVar9 = uVar13 - uVar7;
              if ((int)uVar10 < (int)uVar12) {
                __dest[1] = uVar14 - (uVar10 - uVar5);
                *__dest = uVar10;
                if (0x10 < (int)uVar9) {
                  pvVar6 = (void *)((int)frame.pvStack_48 + 0x14);
                  frame.uStack_38 = uVar7;
                  frame.uStack_34 = uVar9;
                  memcpy(frame.pvStack_48,&frame.uStack_38,0x14);
                  frame.pvStack_48 = pvVar6;
                }
                goto LAB_42004e49;
              }
            }
            else {
              if ((int)uVar12 <= (int)uVar10) goto LAB_42004e46;
              uVar9 = uVar12 - uVar10;
              uVar13 = uVar12;
              uVar7 = uVar10;
            }
          }
          puVar8 = puVar8 + 2;
          if (iVar11 == 5) break;
          iVar11 = iVar11 + 1;
          uVar12 = uVar13;
        }
        if (0x10 < uVar9) {
LAB_42004e7d:
          pvVar6 = (void *)((int)frame.pvStack_48 + 0x14);
          frame.uStack_38 = uVar7;
          frame.uStack_34 = uVar9;
          memcpy(frame.pvStack_48,&frame.uStack_38,0x14);
          frame.pvStack_48 = pvVar6;
        }
LAB_42004e46:
        __dest = __dest + 5;
LAB_42004e49:
        if (__dest == frame.puStack_44) {
          frame.pvStack_48 = (void *)(((int)frame.pvStack_48 - (int)frame.pvStack_4c >> 2) * -0x33333333);
          memw();
          memw();
          if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
            fw___stack_chk_fail();
          }
          return (int)frame.pvStack_48;
        }
      } while( true );
    }
    uVar12 = uVar12 + 1;
    puVar8 = puVar8 + 2;
  }
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args3(0,0,0);
}

/* Native entry 0x4202618c. 0 conflicting call view(s).
 * SHA-256 cd1bbf22749ead5eb698a845f52aea080a6519b1ac8b1968e2f3ee22cdcade46 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202618c FUN_4202618c */

bool fw_heap_caps_match(uint *param_1, uint param_2)
{
  bool bVar1;

  bVar1 = false;
  if (param_1[7] != 0) {
    bVar1 = ((*param_1 | param_1[1] | param_1[2]) & param_2) == param_2;
  }
  return bVar1;
}

/* Native entry 0x420261b4. 0 conflicting call view(s).
 * SHA-256 9b6bcbe1c1e28bcc822545ffd10a2fe46cba3ad87bdba6530f4b48c586159727 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420261b4 FUN_420261b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_s_compare_reserved_regions(int *param_1, int *param_2)
{
  return *param_1 - *param_2;
}

/* Native entry 0x4202cb80. 2 conflicting call view(s).
 * SHA-256 6779181cd8dec5679e754da03ebc95855acb1206006a368418be99fa55341d19 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202cb80 FUN_4202cb80 */

undefined4 * fw_multi_heap_register(undefined4 *param_1, uint param_2)
{
  int iVar1;
  int iVar2;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  if (0x13 < param_2) {
    iVar2 = param_2 - 0x14;
    iVar1 = fw_tlsf_create_with_pool(param_1 + 5,iVar2,0);
    param_1[4] = iVar1;
    if (iVar1 != 0) {
      *param_1 = 0;
      iVar1 = fw_tlsf_size__gh_args0();
      param_1[1] = iVar2 - iVar1;
      param_1[3] = iVar2;
      param_1[2] = iVar2 - iVar1;
      return param_1;
    }
  }
  return (undefined4 *)0x0;
}

/* Native entry 0x4202cbc8. 0 conflicting call view(s).
 * SHA-256 cd673598c33e3e444e1cbe39ffc834c135ca9b56babcb134847b20de20bbc8e4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202cbc8 FUN_4202cbc8 */

void fw_multi_heap_get_info(int *param_1, int *param_2)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  memset(param_2,0,0x1c);
  if (param_1 != (int *)0x0) {
    iVar3 = *param_1;
    if (iVar3 != 0) {
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(iVar3,0xffffffff);
    }
    uVar1 = fw_tlsf_get_pool(param_1[4]);
    fw_tlsf_walk_pool(uVar1,fw_multi_heap_get_info_tlsf,param_2);
    iVar5 = param_2[4];
    iVar3 = fw_tlsf_alloc_overhead();
    iVar4 = param_1[3];
    iVar2 = fw_tlsf_size(param_1[4]);
    iVar7 = param_1[1];
    iVar8 = param_1[2];
    iVar6 = param_1[4];
    param_2[1] = ((iVar4 - iVar7) - iVar2) - iVar5 * iVar3;
    param_2[3] = iVar8;
    *param_2 = iVar7;
    iVar3 = fw_tlsf_fit_size(iVar6,param_2[2]);
    iVar2 = *param_1;
    param_2[2] = iVar3;
    if (iVar2 != 0) {
      fw_xPortInIsrContext();
      fw_vPortExitCritical(iVar2);
    }
  }
  return;
}

/* Native entry 0x4202cc54. 0 conflicting call view(s).
 * SHA-256 453dedccc6f2f4f7d79840c4ad5b492da21abead5e45447e26f77d0ff319cf6d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202cc54 FUN_4202cc54 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_multi_heap_get_info_tlsf(undefined4 param_1, uint param_2, int param_3, int param_4)
{
  if (param_3 == 0) {
    *(int *)(param_4 + 0x14) = *(int *)(param_4 + 0x14) + 1;
    if (*(uint *)(param_4 + 8) < param_2) {
      *(uint *)(param_4 + 8) = param_2;
    }
  }
  else {
    *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 1;
  }
  *(int *)(param_4 + 0x18) = *(int *)(param_4 + 0x18) + 1;
  return;
}

/* Native entry 0x4202cc7c. 0 conflicting call view(s).
 * SHA-256 d4ec8696db008be11ed84331d696ba03ff8cd1c1ed47b2e582ed70c60c159205 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202cc7c FUN_4202cc7c */

undefined4 fw_multi_heap_free_size(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  return uVar1;
}

/* Native entry 0x4202cc88. 1 conflicting call view(s).
 * SHA-256 f1b9a65dcde84c8e758c8ea6e4f40f1c9e46c13cd19719e570b1246b6beaa256 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202cc88 FUN_4202cc88 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_default_walker(int param_1, undefined4 param_2, int param_3)
{
  undefined *puVar1;

  puVar1 = &DAT_3c041128;
  if (param_3 != 0) {
    puVar1 = &DAT_3c041120;
  }
  fw_printf__gh_args5("\t%p %s size: %x (%p)\n",param_1,puVar1,param_2,param_1 + -8);
  return 1;
}

/* Native entry 0x4202cca8. 1 conflicting call view(s).
 * SHA-256 24cb0d33bd849b26199b2abac7ace3276983f09bc0297d7d377c75062273215d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202cca8 FUN_4202cca8 */

void fw_tlsf_walk_pool(uint *param_1, code *param_2, undefined4 param_3)
{
  code *pcVar1;
  int iVar2;
  uint uVar3;

  pcVar1 = fw_default_walker;
  if (param_2 != (code *)0x0) {
    pcVar1 = param_2;
  }
  while( true ) {
    if ((param_1 == (uint *)0x4) || (uVar3 = *param_1, uVar3 < 4)) {
      return;
    }
    iVar2 = (*pcVar1)(param_1 + 1,uVar3 & 0xfffffffc,(uVar3 ^ 0xffffffff) & 1,param_3);
    if (iVar2 == 0) {
      return;
    }
    if (*param_1 < 4) break;
    param_1 = (uint *)((int)(param_1 + 1) + (*param_1 & 0xfffffffc));
  }
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args3(0,0,0);
}

/* Native entry 0x4202cd00. 0 conflicting call view(s).
 * SHA-256 865e78cff6a1f7e3a6b64b42dfbf7c0a39774c8f6d74d260d986773dd9b06ea0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202cd00 FUN_4202cd00 */

uint fw_tlsf_fit_size(int param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;

  if ((param_2 == 0) || (param_1 == 0 || param_2 == 0)) {
    param_2 = 0;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x10);
    if (param_2 < (uVar2 >> 0x17 & 0xff)) {
      uVar1 = param_2 + 3 & 0xfffffffc;
      param_2 = 0;
      if (uVar1 < 1U << 0x20 - (0x20 - (uVar2 >> 8 & 0x1f))) {
        param_2 = (uint)(uVar1 < 0xc) * 0xc + (uVar1 >= 0xc) * uVar1;
      }
    }
    else {
      param_2 = -((int)(0x80000000U >> (LZCOUNT(param_2) & 0x1fU)) / (int)(uVar2 >> 0xe & 0x3f)) &
                param_2;
    }
  }
  return param_2;
}

/* Native entry 0x4202cd58. 3 conflicting call view(s).
 * SHA-256 b0d51b4f2c34f93fe5b67ced9f41e0be2b8a10546a944184a5fcaada4461e8d1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202cd58 FUN_4202cd58 */

uint * fw_tlsf_add_pool(uint param_1, uint *param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;

  if (((uint)param_2 & 3) != 0) {
    fw_printf__gh_args2("tlsf_add_pool: Memory must be aligned by %u bytes.\n",4);
    return (uint *)0x0;
  }
  uVar1 = param_3 - 8U & 0xfffffffc;
  if ((uVar1 < 0xc) || (param_1 == 0)) {
    if (param_1 == 0) {
      iVar7 = 8;
      goto LAB_4202cdb0;
    }
    uVar6 = 1U << 0x20 - (0x20 - (*(uint *)(param_1 + 0x10) >> 8 & 0x1f));
  }
  else {
    uVar6 = 1U << 0x20 - (0x20 - (*(uint *)(param_1 + 0x10) >> 8 & 0x1f));
    if (uVar1 <= uVar6) {
      *param_2 = *param_2 & 1 | uVar1 | 1;
      uVar8 = *(uint *)(param_1 + 0x10);
      uVar9 = uVar8 >> 0x17 & 0xff;
      puVar5 = param_2 + -1;
      uVar6 = uVar8 >> 0xe & 0x3f;
      if (uVar1 < uVar9) {
        uVar1 = (int)uVar1 / (int)(uVar9 / uVar6);
        uVar9 = 0;
        uVar6 = uVar1;
      }
      else {
        uVar9 = -(uVar8 >> 5 & 7) - (LZCOUNT(uVar1) + -0x20);
        uVar1 = uVar1 >> (-(uVar8 >> 0x14 & 7) - (LZCOUNT(uVar1) + -0x1f) & 0x1f) ^
                1U << 0x20 - (0x20 - (uVar8 >> 0x14 & 7));
        uVar6 = uVar9 * uVar6 + uVar1;
      }
      iVar7 = *(int *)(param_1 + 0x20);
      uVar6 = *(uint *)(uVar6 * 4 + iVar7);
      if (uVar6 != 0) {
        param_2[1] = uVar6;
        param_2[2] = param_1;
        *(uint **)(uVar6 + 0xc) = puVar5;
        if (param_2 + 1 == (uint *)((int)param_2 + 7U & 0xfffffffc)) {
          uVar6 = *(uint *)(param_1 + 0x18);
          iVar2 = *(int *)(param_1 + 0x1c);
          *(uint **)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar9 + uVar1) * 4 + iVar7) =
               puVar5;
          puVar3 = (uint *)(uVar9 * 4 + iVar2);
          *(uint *)(param_1 + 0x18) = uVar6 | 1U << 0x20 - (0x20 - (uVar9 & 0x1f));
          *puVar3 = *puVar3 | 1U << 0x20 - (0x20 - (uVar1 & 0x1f));
          if (3 < *param_2) {
            puVar4 = (undefined4 *)((*param_2 & 0xfffffffc) + (int)(param_2 + 1));
            puVar4[-1] = puVar5;
            *puVar4 = 2;
            return param_2;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args3(0,0,0);
    }
  }
  iVar7 = uVar6 + 8;
LAB_4202cdb0:
  fw_printf__gh_args3("tlsf_add_pool: Memory size must be between %u and %u bytes.\n",0x14,iVar7);
  return (uint *)0x0;
}

/* Native entry 0x4202ce8c. 2 conflicting call view(s).
 * SHA-256 8cde19ce57738bcfc9bfc0511b17d338ca8b18a5c8cf15c3593d5210a311e27b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ce8c FUN_4202ce8c */

uint fw_tlsf_create(uint param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  if (param_1 != 0) {
    if ((param_1 & 3) == 0) {
      if (0x23 < param_2) {
        uVar5 = -(LZCOUNT(param_2) + -0x20) & 0xff;
        if (param_2 < 0x4001) {
          uVar10 = 8;
          uVar8 = 0x20;
          uVar12 = 3;
          uVar11 = 0x20;
          iVar2 = 0xfc;
          uVar6 = 8;
          uVar1 = 5;
        }
        else if (param_2 < 0x40001) {
          uVar10 = 0x10;
          uVar8 = 0x40;
          uVar12 = 4;
          uVar11 = 0x40;
          iVar2 = 0xfb;
          uVar6 = 0x10;
          uVar1 = 6;
        }
        else {
          uVar10 = 0x20;
          uVar8 = 0x80;
          uVar12 = 5;
          uVar11 = 0x80;
          iVar2 = 0xfa;
          uVar6 = 0x20;
          uVar1 = 7;
        }
        uVar3 = uVar5 + iVar2 & 0xff;
        iVar2 = ((int)(short)uVar3 * (int)(short)uVar10 + uVar3 + 9) * 4;
        *(int *)(param_1 + 0x14) = iVar2;
        *(uint *)(param_1 + 0x10) =
             uVar1 << 5 | uVar3 | uVar5 << 8 | uVar6 << 0xe | uVar12 << 0x14 | uVar8 << 0x17 |
             *(uint *)(param_1 + 0x10) & 0x80000000;
        if (iVar2 + 0xcU <= param_2) {
          puVar9 = (undefined4 *)(param_1 + 0x27 & 0xfffffffc);
          puVar7 = puVar9 + uVar3;
          iVar2 = 0;
          *(uint *)(param_1 + 8) = param_1;
          *(uint *)(param_1 + 0xc) = param_1;
          *(undefined4 *)(param_1 + 0x18) = 0;
          *(undefined4 **)(param_1 + 0x1c) = puVar9;
          *(undefined4 **)(param_1 + 0x20) = puVar7;
          if (uVar11 / uVar10 != 4) {
                    /* WARNING: Subroutine does not return */
            fw___assert_func__gh_args3(0,0,0);
          }
          if (uVar3 == 0) {
            return param_1;
          }
          do {
            *puVar9 = 0;
            uVar1 = *(uint *)(param_1 + 0x10);
            iVar4 = 0;
            uVar5 = uVar1 >> 0xe & 0x3f;
            if (uVar5 != 0) {
              do {
                puVar7[(int)(short)iVar2 * (int)(short)uVar5 + iVar4 & 0xffff] = param_1;
                uVar1 = *(uint *)(param_1 + 0x10);
                iVar4 = iVar4 + 1;
                uVar5 = uVar1 >> 0xe & 0x3f;
              } while (iVar4 < (int)uVar5);
            }
            iVar2 = iVar2 + 1;
            puVar9 = puVar9 + 1;
          } while (iVar2 < (int)(uVar1 & 0x1f));
          return param_1;
        }
      }
    }
    else {
      fw_printf__gh_args2("tlsf_create: Memory must be aligned to %u bytes.\n",4);
    }
  }
  return 0;
}

/* Native entry 0x4202cfa0. 0 conflicting call view(s).
 * SHA-256 43a810386d5988185d18e01c14c93347799703f4cb03432b026cc2efab5a75d4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202cfa0 FUN_4202cfa0 */

int fw_tlsf_create_with_pool(int param_1, int param_2, int param_3)
{
  int iVar1;

  if (param_3 == 0) {
    param_3 = param_2;
  }
  iVar1 = fw_tlsf_create(param_1,param_3);
  if (iVar1 != 0) {
    fw_tlsf_add_pool(iVar1,param_1 + *(int *)(iVar1 + 0x14),param_2 - *(int *)(iVar1 + 0x14));
  }
  return iVar1;
}

