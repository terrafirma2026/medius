/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42003a0c. 0 conflicting call view(s).
 * SHA-256 98d33fd192bacf7650cc98150051f82bdfed02bf23e5beebcc0844be5ef519ad */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003a0c FUN_42003a0c */

void fw_heap_caps_alloc_failed(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  if (DAT_3fcc6ab8 != (code *)0x0) {
    (*DAT_3fcc6ab8__ptr)(param_1,param_2,param_3);
  }
  return;
}

/* Native entry 0x42003a24. 0 conflicting call view(s).
 * SHA-256 5b46c24e34718ed5b396f50f9089065371d1c354e2f930058fac782f95b42796 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003a24 FUN_42003a24 */

int fw_heap_caps_malloc(int param_1, undefined4 param_2)
{
  int iVar1;

  iVar1 = fw_heap_caps_malloc_base(param_1,param_2);
  if ((iVar1 == 0) && (param_1 != 0)) {
    fw_heap_caps_alloc_failed(param_1,param_2,"heap_caps_malloc");
  }
  return iVar1;
}

/* Native entry 0x42003a48. 0 conflicting call view(s).
 * SHA-256 136709de91858b6e65eedebbc2c60b1497dd84262515157ded6af44d27a0c354 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003a48 FUN_42003a48 */

int fw_heap_caps_malloc_default(uint param_1)
{
  int iVar1;
  undefined4 uVar2;

  if (DAT_3fcb71e0 == 0xffffffff) {
    iVar1 = fw_heap_caps_malloc(param_1,0x1800);
  }
  else {
    uVar2 = 0x1800;
    if (DAT_3fcb71e0 < param_1) {
      uVar2 = 0x1400;
    }
    iVar1 = fw_heap_caps_malloc_base(param_1,uVar2);
    if (((iVar1 == 0) && (param_1 != 0)) && (iVar1 = fw_heap_caps_malloc_base(param_1,0x1000), iVar1 == 0)) {
      fw_heap_caps_alloc_failed(param_1,0x1000,"heap_caps_malloc_default");
    }
  }
  return iVar1;
}

/* Native entry 0x42003a98. 0 conflicting call view(s).
 * SHA-256 c46f66c000ad037e131af76bcf6ae262ac1a329a397da9ce7f4929b715145054 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003a98 FUN_42003a98 */

int fw_heap_caps_calloc(int param_1, int param_2, undefined4 param_3)
{
  int iVar1;

  iVar1 = fw_heap_caps_calloc_base(param_1,param_2,param_3);
  if ((iVar1 == 0) && (param_2 != 0)) {
    fw_heap_caps_alloc_failed(param_1 * param_2,param_3,"heap_caps_calloc");
  }
  return iVar1;
}

/* Native entry 0x42003abc. 1 conflicting call view(s).
 * SHA-256 fcd9f266431e26bac0bf75b9d6130e8a23c52635896c6afd8b85890d3a1075b3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003abc FUN_42003abc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_heap_caps_get_total_size(void)
{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  for (iVar2 = DAT_3fcc6abc; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x20)) {
    iVar1 = fw_heap_caps_match__gh_args1(iVar2);
    if (iVar1 != 0) {
      iVar3 = iVar3 + (*(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0xc));
    }
  }
  return iVar3;
}

/* Native entry 0x42003aec. 0 conflicting call view(s).
 * SHA-256 6d9aa4561a3fb8ea9e1bd289ec791bfd4a1c537201997ea6fe5863f0c7346180 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003aec FUN_42003aec */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_heap_caps_get_free_size(undefined4 param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  for (iVar2 = DAT_3fcc6abc; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x20)) {
    iVar1 = fw_heap_caps_match(iVar2,param_1);
    if (iVar1 != 0) {
      iVar1 = fw_multi_heap_free_size(*(undefined4 *)(iVar2 + 0x1c));
      iVar3 = iVar3 + iVar1;
    }
  }
  return iVar3;
}

/* Native entry 0x42003b18. 0 conflicting call view(s).
 * SHA-256 a32130c1b7e221e46afe1e9f84aa587de13d1f498a1398a6690239cdefd18678 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003b18 FUN_42003b18 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_heap_caps_get_info(int *param_1, undefined4 param_2)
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
  int iVar1;
  int iVar2;
  uint uVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  memset(param_1,0,0x1c);
  for (iVar2 = DAT_3fcc6abc; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x20)) {
    iVar1 = fw_heap_caps_match(iVar2,param_2);
    if (iVar1 != 0) {
      fw_multi_heap_get_info(*(undefined4 *)(iVar2 + 0x1c),&frame.local_40);
      *param_1 = *param_1 + frame.local_40;
      param_1[1] = param_1[1] + frame.iStack_3c;
      uVar3 = param_1[2];
      param_1[2] = (uVar3 < frame.uStack_38) * frame.uStack_38 + (uVar3 >= frame.uStack_38) * uVar3;
      param_1[3] = param_1[3] + frame.iStack_34;
      param_1[4] = param_1[4] + frame.iStack_30;
      param_1[5] = param_1[5] + frame.iStack_2c;
      param_1[6] = param_1[6] + frame.iStack_28;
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

/* Native entry 0x42003bac. 0 conflicting call view(s).
 * SHA-256 0f45dcce5f30acf6c6b47d3bad4bdaf09c7a279a7d226cf403746ede2507d426 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003bac FUN_42003bac */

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
  frame.iStack_24 = DAT_3fcc68c8;
  fw_heap_caps_get_info(frame.auStack_40,param_1);
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return frame.uStack_38;
}

/* Native entry 0x42003be4. 2 conflicting call view(s).
 * SHA-256 cf9422ccc87d8979de28e1515f6664eac3af3efb621430b354c348cdcfcf8197 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003be4 FUN_42003be4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_register_heap(int param_1)
{
  undefined4 uVar1;

  if (0x2000000 < (uint)(*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc))) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  uVar1 = fw_multi_heap_register__gh_args0();
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  return;
}

/* Native entry 0x42003c10. 0 conflicting call view(s).
 * SHA-256 424d81eb43633554a673e30eabcf909c67819382fcf02257e2f279ddc08b42d7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003c10 FUN_42003c10 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_heap_caps_enable_nonos_stack_heaps(void)
{
  int iVar1;

  for (iVar1 = DAT_3fcc6abc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
    if (*(int *)(iVar1 + 0x1c) == 0) {
      fw_register_heap(iVar1);
      if (*(int *)(iVar1 + 0x1c) != 0) {
        fw_multi_heap_set_lock(*(int *)(iVar1 + 0x1c),iVar1 + 0x14);
      }
    }
  }
  DAT_3fcb71ec = 0;
  return;
}

/* Native entry 0x42003c3c. 1 conflicting call view(s).
 * SHA-256 9aa07df9f3d3341be77f9e7bae33b42a16d0d9e31924842aad62f192a2ffa4f2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003c3c FUN_42003c3c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_heap_caps_init(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x60. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_60[28];
      void *pvStack_44;
      uint uStack_40;
      int iStack_3c;
      size_t sStack_38;
      void *pvStack_34;
      byte pad_1_iStack_24[12];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  void *pvVar12;
  uint uVar13;
  int in_WindowStart = gh_abi.at_42003c3c_in_WindowStart;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  iVar2 = fw_soc_get_available_memory_region_max_count();
  iVar5 = (uint)(in_WindowStart == 0) * (int)frame.auStack_60;
  iVar2 = (uint)(in_WindowStart != 0) * (int)(frame.auStack_60 + -(iVar2 * 0x14 + 0xfU & 0xfffffff0));
  piVar9 = (int *)(iVar5 + iVar2 + 0x10);
  frame.pvStack_34 = (void *)fw_soc_get_available_memory_regions(piVar9);
  uVar10 = (uint)frame.pvStack_34;
  piVar11 = piVar9;
  for (uVar13 = 1; uVar13 < frame.pvStack_34; uVar13 = uVar13 + 1) {
    if (((piVar11[5] == *piVar11 + piVar11[1]) && (piVar11[7] == piVar11[2])) &&
       ((char)piVar11[9] == (char)piVar11[4])) {
      piVar11[5] = *piVar11;
      piVar11[2] = -1;
      piVar11[6] = piVar11[6] + piVar11[1];
      uVar10 = uVar10 - 1;
    }
    piVar11 = piVar11 + 5;
  }
  frame.sStack_38 = uVar10 * 0x24;
  iVar1 = (uint)(in_WindowStart == 0) * (iVar5 + iVar2);
  iVar5 = (uint)(in_WindowStart != 0) * ((iVar5 + iVar2) - (frame.sStack_38 + 0xf & 0xfffffff0));
  pvVar8 = (void *)(iVar1 + iVar5 + 0x10);
  if (2 < DAT_3fcb71dc) {
    uVar3 = fw_esp_log_timestamp();
    ets_printf("I (%lu) %s: Initializing. RAM available for dynamic allocation:\n",uVar3,"heap_init"
              );
  }
  uVar13 = 0;
  for (uVar4 = 0; (void *)uVar4 != frame.pvStack_34; uVar4 = uVar4 + 1) {
    frame.iStack_3c = uVar13 * 8;
    pvVar6 = (void *)(uVar13 * 0x24 + (int)pvVar8);
    if (piVar9[2] == -1) {
      memset(pvVar6,0,0x24);
    }
    else {
      frame.uStack_40 = uVar13 + 1;
      if (uVar10 < frame.uStack_40) goto LAB_42003d3e;
      frame.iStack_3c = piVar9[2] * 0x10;
      frame.pvStack_44 = pvVar6;
      memcpy(pvVar6,&UNK_3c0569c0 + frame.iStack_3c,0xc);
      iVar2 = *piVar9;
      *(int *)((int)frame.pvStack_44 + 0x10) = piVar9[1] + iVar2;
      *(int *)((int)frame.pvStack_44 + 0xc) = iVar2;
      *(undefined4 *)((int)frame.pvStack_44 + 0x14) = 0xb33fffff;
      iVar2 = piVar9[4];
      *(undefined4 *)((int)frame.pvStack_44 + 0x18) = 0;
      if ((char)iVar2 == '\0') {
        fw_register_heap(frame.pvStack_44);
      }
      else {
        *(undefined4 *)((int)frame.pvStack_44 + 0x1c) = 0;
      }
      *(undefined4 *)((int)pvVar8 + uVar13 * 0x24 + 0x20) = 0;
      if (2 < DAT_3fcb71dc) {
        uVar3 = fw_esp_log_timestamp();
        uVar13 = piVar9[1];
        *(undefined4 *)(iVar1 + iVar5) = *(undefined4 *)(&DAT_3c0569bc + frame.iStack_3c);
        ets_printf("I (%lu) %s: At %08X len %08X (%d KiB): %s\n",uVar3,"heap_init",*piVar9,uVar13,
                   uVar13 >> 10);
      }
      uVar13 = frame.uStack_40;
    }
    piVar9 = piVar9 + 5;
  }
  if ((uVar10 == uVar13) && (uVar13 = 0, pvVar6 = pvVar8, DAT_3fcc6abc == (void *)0x0)) {
    for (; uVar10 != uVar13; uVar13 = uVar13 + 1) {
      iVar5 = fw_heap_caps_match(pvVar6,0x804);
      if ((iVar5 != 0) &&
         (pvVar7 = (void *)fw_multi_heap_malloc(*(undefined4 *)((int)pvVar6 + 0x1c),frame.sStack_38),
         pvVar7 != (void *)0x0)) {
        frame.pvStack_34 = pvVar7;
        memcpy(pvVar7,pvVar8,frame.sStack_38);
        uVar13 = 0;
        pvVar8 = frame.pvStack_34;
        goto LAB_42003e28;
      }
      pvVar6 = (void *)((int)pvVar6 + 0x24);
    }
  }
LAB_42003d3e:
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args4(0,0,0,0);
LAB_42003e28:
  if (uVar10 == uVar13) {
    memw();
    memw();
    if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
      fw___stack_chk_fail();
    }
    return;
  }
  if (*(int *)((int)pvVar8 + 0x1c) != 0) {
    fw_multi_heap_set_lock(*(int *)((int)pvVar8 + 0x1c),(int)pvVar8 + 0x14);
  }
  if (DAT_3fcc6abc == (void *)0x0) {
LAB_42003dfe:
    *(void **)((int)pvVar8 + 0x20) = DAT_3fcc6abc;
    DAT_3fcc6abc = pvVar8;
  }
  else {
    pvVar6 = DAT_3fcc6abc;
    pvVar7 = (void *)0x0;
    while (pvVar12 = pvVar6,
          (uint)(*(int *)((int)pvVar12 + 0x10) - *(int *)((int)pvVar12 + 0xc)) <
          (uint)(*(int *)((int)pvVar8 + 0x10) - *(int *)((int)pvVar8 + 0xc))) {
      if (*(void **)((int)pvVar12 + 0x20) == (void *)0x0) {
        *(undefined4 *)((int)pvVar8 + 0x20) = 0;
        *(void **)((int)pvVar12 + 0x20) = pvVar8;
        goto LAB_42003e23;
      }
      pvVar6 = *(void **)((int)pvVar12 + 0x20);
      pvVar7 = pvVar12;
    }
    if (pvVar7 == (void *)0x0) goto LAB_42003dfe;
    *(undefined4 *)((int)pvVar8 + 0x20) = *(undefined4 *)((int)pvVar7 + 0x20);
    *(void **)((int)pvVar7 + 0x20) = pvVar8;
  }
LAB_42003e23:
  uVar13 = uVar13 + 1;
  pvVar8 = (void *)((int)pvVar8 + 0x24);
  goto LAB_42003e28;
}

/* Native entry 0x42003e58. 0 conflicting call view(s).
 * SHA-256 e675290547a63a73a82a0fcf627e61fa9f1ed8bdba25fd05cc373ef9f0c89305 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003e58 FUN_42003e58 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_heap(void)
{
  fw_heap_caps_init();
  return 0;
}

/* Native entry 0x42003e64. 0 conflicting call view(s).
 * SHA-256 b6ec80de7cb1f2e235753521c73c2eea2684dd27a53a2ed3ae2cf5dbe6f404b6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003e64 FUN_42003e64 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_heap_caps_add_region_with_caps(void *param_1, int param_2, int param_3)
{
  void *__dest;
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if ((((param_1 == (void *)0x0) || (param_2 == 0 || param_1 == (void *)0x0)) || (param_3 == 0)) ||
     (param_3 <= param_2)) {
    uVar3 = 0x102;
  }
  else {
    for (iVar1 = (int)DAT_3fcc6abc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
      iVar2 = fw_heap_caps_check_add_region_allowed(*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10),param_2,
                           param_3);
      if (iVar2 == 0) {
        return 0xffffffff;
      }
    }
    __dest = (void *)fw_heap_caps_malloc(0x24,0x804);
    if (__dest == (void *)0x0) {
      uVar3 = 0x101;
    }
    else {
      memcpy(__dest,param_1,0xc);
      *(int *)((int)__dest + 0xc) = param_2;
      *(int *)((int)__dest + 0x10) = param_3;
      *(undefined4 *)((int)__dest + 0x14) = 0xb33fffff;
      *(undefined4 *)((int)__dest + 0x18) = 0;
      iVar1 = fw_multi_heap_register(param_2,param_3 - param_2);
      *(int *)((int)__dest + 0x1c) = iVar1;
      *(undefined4 *)((int)__dest + 0x20) = 0;
      if (iVar1 != 0) {
        fw_multi_heap_set_lock(iVar1,(int)__dest + 0x14);
        if (DAT_3fcb71ec == '\0') {
          fw_multi_heap_restore_minimum_free_bytes(*(undefined4 *)((int)__dest + 0x1c),0);
        }
        fw_xPortInIsrContext();
        fw_xPortEnterCriticalTimeout(&DAT_3fcb71e4,0xffffffff);
        *(void **)((int)__dest + 0x20) = DAT_3fcc6abc;
        DAT_3fcc6abc = __dest;
        fw_xPortInIsrContext();
        fw_vPortExitCritical(&DAT_3fcb71e4);
        return 0;
      }
      uVar3 = 0x104;
    }
    fw_free(__dest);
  }
  return uVar3;
}

/* Native entry 0x42003f3c. 0 conflicting call view(s).
 * SHA-256 fdfc527069919b6a8223cce608ca856fa477b6a014c012bd1d6169a4a28f4ed0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003f3c FUN_42003f3c */

void fw_assert_valid_block(int param_1, int param_2)
{
  uint uVar1;

  uVar1 = fw_tlsf_get_pool(*(undefined4 *)(param_1 + 0x10));
  if ((param_2 + 8U < uVar1) || (uVar1 + *(int *)(param_1 + 0xc) <= param_2 + 8U)) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  return;
}

/* Native entry 0x42003f5c. 2 conflicting call view(s).
 * SHA-256 85e87c49f9bfd985d0ea0035888b372aa05a6a2cc67927b4d5fcb00bf1bb4019 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003f5c FUN_42003f5c */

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

/* Native entry 0x42003fa0. 0 conflicting call view(s).
 * SHA-256 c0d6d107487730b18e1600a0906adb3d0f0a9260e6d89012fe73e428a5dbf865 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003fa0 FUN_42003fa0 */

void fw_multi_heap_internal_lock(int *param_1)
{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    fw_xPortInIsrContext();
    fw_xPortEnterCriticalTimeout(iVar1,0xffffffff);
  }
  return;
}

/* Native entry 0x42003fbc. 0 conflicting call view(s).
 * SHA-256 06dbb6ad71bccb41cc23bd68e2e393915840308480c8460820642daa4fbf12b1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003fbc FUN_42003fbc */

void fw_multi_heap_internal_unlock(int *param_1)
{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    fw_xPortInIsrContext();
    fw_vPortExitCritical(iVar1);
  }
  return;
}

/* Native entry 0x42003fd4. 1 conflicting call view(s).
 * SHA-256 fce94381e3495e2719e2245cd06d685dff6326dc3b19bedf37a1df8ad308fa42 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003fd4 FUN_42003fd4 */

int fw_multi_heap_malloc(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;

  if ((param_2 == 0) || (param_1 == 0 || param_2 == 0)) {
    iVar1 = 0;
  }
  else {
    fw_multi_heap_internal_lock(param_1);
    iVar1 = fw_tlsf_malloc(*(undefined4 *)(param_1 + 0x10),param_2);
    if (iVar1 != 0) {
      iVar2 = fw_tlsf_block_size__gh_args0();
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - iVar2;
      iVar2 = fw_tlsf_alloc_overhead();
      uVar3 = *(int *)(param_1 + 4) - iVar2;
      *(uint *)(param_1 + 4) = uVar3;
      if (uVar3 < *(uint *)(param_1 + 8)) {
        *(uint *)(param_1 + 8) = uVar3;
      }
    }
    fw_multi_heap_internal_unlock(param_1);
  }
  return iVar1;
}

/* Native entry 0x42004024. 0 conflicting call view(s).
 * SHA-256 0fee00f7dd93ae8c90aa253949077f74ce95e65924fbba08da9290bb5c389634 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004024 FUN_42004024 */

void fw_multi_heap_free(int param_1, int param_2)
{
  int iVar1;

  if ((param_1 != 0) && (param_2 != 0 && param_1 != 0)) {
    fw_assert_valid_block(param_1,param_2 + -8);
    fw_multi_heap_internal_lock(param_1);
    iVar1 = fw_tlsf_block_size(param_2);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar1;
    iVar1 = fw_tlsf_alloc_overhead();
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar1;
    fw_tlsf_free(*(undefined4 *)(param_1 + 0x10),param_2);
    fw_multi_heap_internal_unlock(param_1);
  }
  return;
}

/* Native entry 0x42004068. 1 conflicting call view(s).
 * SHA-256 5f5c27de6ce2d081f509560dcd52ec46dd8701c599acab547f1749139590fae6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004068 FUN_42004068 */

int fw_multi_heap_aligned_alloc_impl_offs(int param_1, int param_2, uint param_3, undefined4 param_4)
{
  int iVar1;
  int iVar2;
  uint uVar3;

  if ((((param_1 == 0) || (param_2 == 0 || param_1 == 0)) || ((param_3 - 1 & param_3) != 0)) ||
     (param_3 == 0)) {
    iVar1 = 0;
  }
  else {
    fw_multi_heap_internal_lock(param_1);
    iVar1 = fw_tlsf_memalign_offs(*(undefined4 *)(param_1 + 0x10),param_3,param_2,param_4);
    if (iVar1 != 0) {
      iVar2 = fw_tlsf_block_size__gh_args0();
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - iVar2;
      iVar2 = fw_tlsf_alloc_overhead();
      uVar3 = *(int *)(param_1 + 4) - iVar2;
      *(uint *)(param_1 + 4) = uVar3;
      if (uVar3 < *(uint *)(param_1 + 8)) {
        *(uint *)(param_1 + 8) = uVar3;
      }
    }
    fw_multi_heap_internal_unlock(param_1);
  }
  return iVar1;
}

/* Native entry 0x420040d0. 0 conflicting call view(s).
 * SHA-256 3e3463f973ad421010c91f561ec6587444bca771f26726b6c13f578b67e14be5 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420040d0 FUN_420040d0 */

undefined4 fw_multi_heap_aligned_alloc_offs(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;

  uVar1 = fw_multi_heap_aligned_alloc_impl_offs(param_1,param_2,param_3,param_4);
  return uVar1;
}

/* Native entry 0x420040e8. 0 conflicting call view(s).
 * SHA-256 272b4bb254594d721b0d069e1613f3d629d1766f417621ea6e7c6658e0fdbe94 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420040e8 FUN_420040e8 */

void fw_multi_heap_get_info(int param_1, int *param_2)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  memset(param_2,0,0x1c);
  if (param_1 != 0) {
    fw_multi_heap_internal_lock(param_1);
    uVar1 = fw_tlsf_get_pool(*(undefined4 *)(param_1 + 0x10));
    fw_tlsf_walk_pool(uVar1,fw_multi_heap_get_info_tlsf,param_2);
    iVar4 = param_2[4];
    iVar2 = fw_tlsf_alloc_overhead();
    iVar5 = *(int *)(param_1 + 0xc);
    iVar3 = fw_tlsf_size(*(undefined4 *)(param_1 + 0x10));
    iVar6 = *(int *)(param_1 + 4);
    iVar7 = *(int *)(param_1 + 8);
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    param_2[1] = ((iVar5 - iVar6) - iVar3) - iVar4 * iVar2;
    param_2[3] = iVar7;
    *param_2 = iVar6;
    iVar2 = fw_tlsf_fit_size(uVar1,param_2[2]);
    param_2[2] = iVar2;
    fw_multi_heap_internal_unlock(param_1);
  }
  return;
}

/* Native entry 0x42004140. 0 conflicting call view(s).
 * SHA-256 4f43513209cabdefc350e36def85ab43a669111af67c27c9977bd937b98e5b68 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004140 FUN_42004140 */

void fw_multi_heap_restore_minimum_free_bytes(int param_1, uint param_2)
{
  uint uVar1;

  fw_multi_heap_internal_lock(param_1);
  uVar1 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = (uVar1 < param_2) * uVar1 + (uVar1 >= param_2) * param_2;
  fw_multi_heap_internal_unlock(param_1);
  return;
}

/* Native entry 0x42004158. 1 conflicting call view(s).
 * SHA-256 52ce40f7695f535eee3f2f9e687388aa3eac61bbba94460e66cd72a7e4672485 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004158 FUN_42004158 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_default_walker(int param_1, undefined4 param_2, int param_3)
{
  char *pcVar1;

  pcVar1 = "free";
  if (param_3 != 0) {
    pcVar1 = "used";
  }
  fw_printf__gh_args5("\t%p %s size: %x (%p)\n",param_1,pcVar1,param_2,param_1 + -8);
  return 1;
}

/* Native entry 0x42004178. 1 conflicting call view(s).
 * SHA-256 86bb3ddf6f14ffa0c721b756eead34e23af1d90a0788399f9607e88bcca7d98f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004178 FUN_42004178 */

void fw_tlsf_walk_pool(uint *param_1, code *param_2, undefined4 param_3)
{
  bool bVar1;
  int iVar2;
  uint uVar3;

  if (param_2 == (code *)0x0) {
    param_2 = fw_default_walker;
  }
  do {
    if (param_1 == (uint *)0x4) {
      return;
    }
    bVar1 = true;
    do {
      uVar3 = *param_1;
      if (uVar3 < 4) {
        return;
      }
      if (!bVar1) {
        return;
      }
      iVar2 = (*param_2)(param_1 + 1,uVar3 & 0xfffffffc,(uVar3 ^ 0xffffffff) & 1,param_3);
      bVar1 = false;
    } while (iVar2 == 0);
    if (*param_1 < 4) {
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args4(0,0,0,0);
    }
    param_1 = (uint *)((int)(param_1 + 1) + (*param_1 & 0xfffffffc));
  } while( true );
}

/* Native entry 0x420041c8. 3 conflicting call view(s).
 * SHA-256 04edb2da85f2c5d18fad1cb4ba89f138e0455db1f1dd03c16d0007acfea34d75 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420041c8 FUN_420041c8 */

/* Non-returning call at 0x420041c3 to medius_assert_abort followed by an aligned windowed ENTRY at
   0x420041c8. */

uint * fw_tlsf_add_pool(uint param_1, uint *param_2, int param_3)
{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  if (((uint)param_2 & 3) != 0) {
    fw_printf__gh_args2("tlsf_add_pool: Memory must be aligned by %u bytes.\n",4);
    return (uint *)0x0;
  }
  uVar2 = param_3 - 8U & 0xfffffffc;
  if ((uVar2 < 0xc) || (param_1 == 0)) {
    uVar2 = 0;
    if (param_1 == 0) goto LAB_42004222;
  }
  else if (uVar2 <= 1U << 0x20 - (0x20 - (*(uint *)(param_1 + 0x10) >> 8 & 0x1f))) {
    puVar5 = param_2 + -1;
    *param_2 = *param_2 & 1 | uVar2 | 1;
    uVar7 = *(uint *)(param_1 + 0x10);
    uVar3 = uVar7 >> 0x17 & 0xff;
    uVar6 = uVar7 >> 0xe & 0x3f;
    if (uVar2 < uVar3) {
      uVar3 = (int)uVar2 / (int)(uVar3 / uVar6);
      uVar2 = 0;
    }
    else {
      uVar3 = uVar2 >> (-(uVar7 >> 0x14 & 7) - (LZCOUNT(uVar2) + -0x1f) & 0x1f) ^
              1U << 0x20 - (0x20 - (uVar7 >> 0x14 & 7));
      uVar2 = -(uVar7 >> 5 & 7) - (LZCOUNT(uVar2) + -0x20);
    }
    iVar8 = *(int *)(param_1 + 0x20);
    uVar6 = *(uint *)((uVar2 * uVar6 + uVar3) * 4 + iVar8);
    if (uVar6 != 0) {
      param_2[1] = uVar6;
      param_2[2] = param_1;
      *(uint **)(uVar6 + 0xc) = puVar5;
      if (param_2 + 1 == (uint *)((int)param_2 + 7U & 0xfffffffc)) {
        *(uint **)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar2 + uVar3) * 4 + iVar8) = puVar5
        ;
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 1U << 0x20 - (0x20 - (uVar2 & 0x1f))
        ;
        puVar4 = (uint *)(uVar2 * 4 + *(int *)(param_1 + 0x1c));
        *puVar4 = *puVar4 | 1U << 0x20 - (0x20 - (uVar3 & 0x1f));
        if (3 < *param_2) {
          puVar1 = (undefined4 *)((*param_2 & 0xfffffffc) + (int)(param_2 + 1));
          puVar1[-1] = puVar5;
          *puVar1 = 2;
          return param_2;
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  uVar2 = 1U << 0x20 - (0x20 - (*(uint *)(param_1 + 0x10) >> 8 & 0x1f));
LAB_42004222:
  fw_printf__gh_args3("tlsf_add_pool: Memory size must be between %u and %u bytes.\n",0x14,uVar2 + 8);
  return (uint *)0x0;
}

/* Native entry 0x42004304. 2 conflicting call view(s).
 * SHA-256 bbd068679dfd519d750713b77fd8f6fa5a177a7d46bf71b488efdd39db4e8d64 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004304 FUN_42004304 */

uint fw_tlsf_create(uint param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  if (param_1 != 0) {
    if ((param_1 & 3) == 0) {
      if (0x23 < param_2) {
        uVar8 = -(LZCOUNT(param_2) + -0x20) & 0xff;
        uVar2 = 3;
        if (0x4000 < param_2) {
          uVar2 = (0x40000 < param_2) + 4;
        }
        uVar1 = uVar2 + 2 & 7;
        uVar7 = 1U << 0x20 - (0x20 - uVar2);
        uVar4 = uVar8 - (uVar1 - 1) & 0xff;
        uVar5 = 1U << 0x20 - (0x20 - uVar1);
        *(int *)(param_1 + 0x10) =
             (int)(CONCAT44(*(uint *)(param_1 + 0x10) >> 0x1f,
                            (uVar1 << 5 | uVar4 | uVar8 << 8 | uVar7 << 0xe | uVar2 << 0x14 |
                            uVar5 << 0x17) * 2) >> 1);
        iVar3 = ((uVar4 << 0x20 - (0x20 - uVar2)) + uVar4 + 9 & 0xffff) * 4;
        *(int *)(param_1 + 0x14) = iVar3;
        if (iVar3 + 0xcU <= param_2) {
          *(undefined4 *)(param_1 + 0x18) = 0;
          uVar2 = param_1 + 0x27 & 0xfffffffc;
          iVar3 = uVar4 * 4 + uVar2;
          *(uint *)(param_1 + 8) = param_1;
          *(uint *)(param_1 + 0xc) = param_1;
          *(uint *)(param_1 + 0x1c) = uVar2;
          *(int *)(param_1 + 0x20) = iVar3;
          uVar8 = 0;
          if ((int)uVar5 / (int)uVar7 != 4) {
                    /* WARNING: Subroutine does not return */
            fw___assert_func__gh_args2(0,0);
          }
          for (; (int)uVar8 < (int)(*(uint *)(param_1 + 0x10) & 0x1f); uVar8 = uVar8 + 1) {
            *(undefined4 *)((uVar8 & 0xffff) * 4 + uVar2) = 0;
            for (iVar6 = 0; uVar1 = *(uint *)(param_1 + 0x10) >> 0xe & 0x3f, iVar6 < (int)uVar1;
                iVar6 = iVar6 + 1) {
              *(uint *)(((int)(short)uVar8 * (int)(short)uVar1 + iVar6 & 0xffffU) * 4 + iVar3) =
                   param_1;
            }
          }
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

/* Native entry 0x42004408. 0 conflicting call view(s).
 * SHA-256 6ff11c7c7dbd098bdbef76059dcf9e0199c9c42b31d4c4b017b177f6885f1761 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004408 FUN_42004408 */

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

/* Native entry 0x4200442c. 1 conflicting call view(s).
 * SHA-256 9947e66375db258b12f35017f2bcaecea99639335f136f53d7a7e8d2a991d3f2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200442c FUN_4200442c */

int fw_tlsf_malloc(int param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;

  if (param_2 == 0) {
    return 0;
  }
  if (param_1 == 0) {
    return 0;
  }
  uVar6 = *(uint *)(param_1 + 0x10);
  uVar2 = param_2 + 3U & 0xfffffffc;
  if (1U << 0x20 - (0x20 - (uVar6 >> 8 & 0x1f)) <= uVar2) {
    return 0;
  }
  uVar2 = (uint)(uVar2 < 0xc) * 0xc + (uVar2 >= 0xc) * uVar2;
  uVar5 = uVar6 >> 0x17 & 0xff;
  if (uVar2 < uVar5) {
LAB_42004494:
    uVar3 = (int)uVar2 / (int)(uVar5 / (uVar6 >> 0xe & 0x3f));
    uVar5 = 0;
  }
  else {
    uVar9 = uVar6 >> 0x14 & 7;
    uVar3 = 1U << 0x20 - (0x20 - (-uVar9 - (LZCOUNT(uVar2) + -0x1f) & 0x1f));
    if ((uVar3 - 1 & uVar3) != 0) goto LAB_42004476;
    uVar2 = (uVar2 - 1) + uVar3 & -uVar3;
    if (uVar2 < uVar5) goto LAB_42004494;
    iVar4 = 0;
    if (uVar2 != 0) {
      iVar4 = -(LZCOUNT(uVar2) + -0x20);
    }
    uVar3 = uVar2 >> ((iVar4 + -1) - uVar9 & 0x1f) ^ 1U << 0x20 - (0x20 - (uVar6 >> 0x14 & 7));
    uVar5 = iVar4 - (uVar6 >> 5 & 7);
  }
  if ((int)(uVar6 & 0x1f) <= (int)uVar5) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x1c);
  uVar3 = 0xffffffffU << 0x20 - (0x20 - (uVar3 & 0x1f)) & *(uint *)(uVar5 * 4 + iVar4);
  if (uVar3 == 0) {
    uVar5 = 0xffffffffU << 0x20 - (0x20 - (uVar5 + 1 & 0x1f)) & *(uint *)(param_1 + 0x18);
    if (uVar5 == 0) {
      return 0;
    }
    uVar5 = -(LZCOUNT(-uVar5 & uVar5) + -0x1f);
    uVar3 = *(uint *)((uVar5 & 0xffff) * 4 + iVar4);
    if (uVar3 == 0) goto LAB_42004476;
  }
  iVar10 = *(int *)(param_1 + 0x20);
  uVar3 = -(LZCOUNT(-uVar3 & uVar3) + -0x1f);
  iVar1 = *(int *)(((uVar6 >> 0xe & 0x3f) * uVar5 + uVar3) * 4 + iVar10);
  if (iVar1 == 0) {
    return 0;
  }
  if (((uVar2 <= (*(uint *)(iVar1 + 4) & 0xfffffffc)) && (iVar7 = *(int *)(iVar1 + 0xc), iVar7 != 0)
      ) && (iVar11 = *(int *)(iVar1 + 8), iVar11 != 0)) {
    *(int *)(iVar11 + 0xc) = iVar7;
    *(int *)(iVar7 + 8) = iVar11;
    piVar8 = (int *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar5 + uVar3) * 4 + iVar10);
    if (((iVar1 == *piVar8) && (*piVar8 = iVar11, iVar11 == param_1)) &&
       (puVar12 = (uint *)(uVar5 * 4 + iVar4), uVar6 = *puVar12,
       uVar6 = 1U << 0x20 - (0x20 - (uVar3 & 0x1f)) & uVar6 ^ uVar6, *puVar12 = uVar6, uVar6 == 0))
    {
      *(uint *)(param_1 + 0x18) =
           1U << 0x20 - (0x20 - (uVar5 & 0x1f)) & *(uint *)(param_1 + 0x18) ^
           *(uint *)(param_1 + 0x18);
    }
    if ((uVar2 != 0) && ((*(uint *)(iVar1 + 4) & 1) != 0)) {
      uVar6 = *(uint *)(iVar1 + 4) & 0xfffffffc;
      iVar7 = iVar1 + 8;
      if (uVar2 + 0x10 <= uVar6) {
        uVar5 = (uVar2 - 4) + iVar7;
        if (((uVar5 + 8 != (uVar5 + 0xb & 0xfffffffc)) ||
            (uVar3 = uVar6 - (uVar2 + 4), uVar6 != uVar2 + 4 + uVar3)) ||
           (*(uint *)(uVar5 + 4) = *(uint *)(uVar5 + 4) & 3 | uVar3, (uVar3 & 0xfffffffc) < 0xc))
        goto LAB_42004476;
        *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 3 | uVar2;
        if (*(uint *)(uVar5 + 4) < 4) goto LAB_42004476;
        puVar12 = (uint *)((*(uint *)(uVar5 + 4) & 0xfffffffc) + uVar5 + 8);
        *puVar12 = *puVar12 | 2;
        uVar2 = *(uint *)(uVar5 + 4);
        puVar12[-1] = uVar5;
        *(uint *)(uVar5 + 4) = uVar2 | 1;
        if (*(uint *)(iVar1 + 4) < 4) goto LAB_42004476;
        *(int *)(iVar7 + (*(uint *)(iVar1 + 4) & 0xfffffffc) + -4) = iVar1;
        *(uint *)(uVar5 + 4) = uVar2 | 3;
        uVar6 = *(uint *)(param_1 + 0x10);
        uVar2 = uVar2 & 0xfffffffc;
        uVar3 = uVar6 >> 0x17 & 0xff;
        uVar9 = uVar6 >> 0xe & 0x3f;
        if (uVar2 < uVar3) {
          uVar2 = (int)uVar2 / (int)(uVar3 / uVar9);
          uVar6 = 0;
        }
        else {
          iVar11 = 0;
          if (uVar2 != 0) {
            iVar11 = -(LZCOUNT(uVar2) + -0x20);
          }
          uVar2 = uVar2 >> ((iVar11 + -1) - (uVar6 >> 0x14 & 7) & 0x1f) ^
                  1U << 0x20 - (0x20 - (uVar6 >> 0x14 & 7));
          uVar6 = iVar11 - (uVar6 >> 5 & 7);
        }
        iVar11 = *(int *)((uVar6 * uVar9 + uVar2) * 4 + iVar10);
        if (iVar11 == 0) goto LAB_42004476;
        *(int *)(uVar5 + 8) = iVar11;
        *(int *)(uVar5 + 0xc) = param_1;
        *(uint *)(iVar11 + 0xc) = uVar5;
        *(uint *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar6 + uVar2) * 4 + iVar10) = uVar5;
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 1U << 0x20 - (0x20 - (uVar6 & 0x1f))
        ;
        puVar12 = (uint *)(uVar6 * 4 + iVar4);
        *puVar12 = *puVar12 | 1U << 0x20 - (0x20 - (uVar2 & 0x1f));
      }
      if (3 < *(uint *)(iVar1 + 4)) {
        puVar12 = (uint *)(iVar7 + (*(uint *)(iVar1 + 4) & 0xfffffffc));
        *puVar12 = *puVar12 & 0xfffffffd;
        *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffe;
        return iVar7;
      }
    }
  }
LAB_42004476:
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args4(0,0,0,0);
}

/* Native entry 0x420046e0. 1 conflicting call view(s).
 * SHA-256 0918af1004c05258cf9f474c361ecd11c0c551ba19862b39fea0041dd08b3ba1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420046e0 FUN_420046e0 */

int fw_tlsf_memalign_offs(uint param_1, uint param_2, int param_3, int param_4)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;

  uVar1 = 0;
  if (param_3 != 0) {
    if (param_1 == 0) {
      uVar1 = 0;
    }
    else {
      uVar2 = param_3 + 3U & 0xfffffffc;
      uVar1 = 0;
      if (uVar2 < 1U << 0x20 - (0x20 - (*(uint *)(param_1 + 0x10) >> 8 & 0x1f))) {
        uVar1 = (uint)(uVar2 < 0xc) * 0xc + (uVar2 >= 0xc) * uVar2;
      }
    }
  }
  iVar3 = param_2 + 0x10 + uVar1;
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    if ((param_2 & param_2 - 1) != 0) goto LAB_42004716;
    uVar2 = 0;
    if ((param_1 != 0) &&
       (uVar4 = iVar3 + (param_2 - 1) & -param_2,
       uVar4 < 1U << 0x20 - (0x20 - (*(uint *)(param_1 + 0x10) >> 8 & 0x1f)))) {
      uVar2 = (uint)(uVar4 < 0xc) * 0xc + (uVar4 >= 0xc) * uVar4;
    }
  }
  if ((uVar1 == 0) || (param_2 < 5)) {
    uVar2 = uVar1;
  }
  if (uVar2 == 0) {
    return 0;
  }
  uVar11 = *(uint *)(param_1 + 0x10);
  uVar4 = uVar11 >> 0x17 & 0xff;
  if (uVar2 < uVar4) {
LAB_42004788:
    uVar5 = (int)uVar2 / (int)(uVar4 / (uVar11 >> 0xe & 0x3f));
    uVar4 = 0;
  }
  else {
    uVar12 = uVar11 >> 0x14 & 7;
    uVar5 = 1U << 0x20 - (0x20 - (-uVar12 - (LZCOUNT(uVar2) + -0x1f) & 0x1f));
    if ((uVar5 - 1 & uVar5) != 0) goto LAB_42004716;
    uVar2 = (uVar2 - 1) + uVar5 & -uVar5;
    if (uVar2 < uVar4) goto LAB_42004788;
    iVar3 = 0;
    if (uVar2 != 0) {
      iVar3 = -(LZCOUNT(uVar2) + -0x20);
    }
    uVar5 = uVar2 >> ((iVar3 + -1) - uVar12 & 0x1f) ^ 1U << 0x20 - (0x20 - (uVar11 >> 0x14 & 7));
    uVar4 = iVar3 - (uVar11 >> 5 & 7);
  }
  if ((int)(uVar11 & 0x1f) <= (int)uVar4) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x1c);
  uVar5 = 0xffffffffU << 0x20 - (0x20 - (uVar5 & 0x1f)) & *(uint *)(uVar4 * 4 + iVar3);
  if (uVar5 == 0) {
    uVar4 = 0xffffffffU << 0x20 - (0x20 - (uVar4 + 1 & 0x1f)) & *(uint *)(param_1 + 0x18);
    if (uVar4 == 0) {
      return 0;
    }
    uVar4 = -(LZCOUNT(-uVar4 & uVar4) + -0x1f);
    uVar5 = *(uint *)((uVar4 & 0xffff) * 4 + iVar3);
    if (uVar5 == 0) goto LAB_42004716;
  }
  iVar13 = *(int *)(param_1 + 0x20);
  uVar5 = -(LZCOUNT(-uVar5 & uVar5) + -0x1f);
  uVar11 = *(uint *)(((uVar11 >> 0xe & 0x3f) * uVar4 + uVar5) * 4 + iVar13);
  if (uVar11 == 0) {
    return 0;
  }
  if ((((*(uint *)(uVar11 + 4) & 0xfffffffc) < uVar2) ||
      (iVar8 = *(int *)(uVar11 + 0xc), iVar8 == 0)) || (uVar2 = *(uint *)(uVar11 + 8), uVar2 == 0))
  goto LAB_42004716;
  *(int *)(uVar2 + 0xc) = iVar8;
  *(uint *)(iVar8 + 8) = uVar2;
  puVar9 = (uint *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar4 + uVar5) * 4 + iVar13);
  if (((uVar11 == *puVar9) && (*puVar9 = uVar2, uVar2 == param_1)) &&
     (puVar9 = (uint *)(uVar4 * 4 + iVar3), uVar2 = *puVar9,
     uVar2 = 1U << 0x20 - (0x20 - (uVar5 & 0x1f)) & uVar2 ^ uVar2, *puVar9 = uVar2, uVar2 == 0)) {
    *(uint *)(param_1 + 0x18) =
         1U << 0x20 - (0x20 - (uVar4 & 0x1f)) & *(uint *)(param_1 + 0x18) ^
         *(uint *)(param_1 + 0x18);
  }
  uVar2 = param_2 - 1;
  if ((param_2 & uVar2) != 0) goto LAB_42004716;
  uVar10 = uVar11 + 8;
  uVar12 = uVar10 + uVar2 & -param_2;
  uVar4 = param_4 + 3U & 0xfffffffc;
  uVar5 = uVar12 - uVar10;
  uVar7 = uVar4 + 0x10;
  if (uVar5 == 0) {
LAB_42004856:
    if (uVar4 == 0) {
LAB_4200486e:
      if (uVar5 != 0) goto LAB_42004871;
    }
    else if (4 < param_2) goto LAB_4200485e;
  }
  else {
    if (uVar5 < uVar7) {
LAB_4200485e:
      uVar5 = uVar7 - uVar5;
      uVar5 = ((uVar5 < param_2) * param_2 + (uVar5 >= param_2) * uVar5 + uVar12 + uVar2 & -param_2)
              - uVar10;
      goto LAB_4200486e;
    }
    if (uVar5 == 0) goto LAB_42004856;
LAB_42004871:
    if (uVar5 < uVar7) goto LAB_42004716;
    iVar8 = uVar5 - uVar4;
    uVar2 = *(uint *)(uVar11 + 4) & 0xfffffffc;
    if (iVar8 + 0x10U <= uVar2) {
      uVar12 = uVar11 + iVar8;
      if ((uVar12 + 8 != (uVar12 + 0xb & 0xfffffffc)) ||
         (uVar5 = (uVar4 + uVar2) - uVar5, *(uint *)(uVar12 + 4) = uVar5 | *(uint *)(uVar12 + 4) & 3
         , (uVar5 & 0xfffffffc) < 0xc)) goto LAB_42004716;
      *(uint *)(uVar11 + 4) = *(uint *)(uVar11 + 4) & 3 | iVar8 - 4U;
      if (*(uint *)(uVar12 + 4) < 4) goto LAB_42004716;
      puVar9 = (uint *)((*(uint *)(uVar12 + 4) & 0xfffffffc) + uVar12 + 8);
      *puVar9 = *puVar9 | 2;
      puVar9[-1] = uVar12;
      *(uint *)(uVar12 + 4) = *(uint *)(uVar12 + 4) | 3;
      if (*(uint *)(uVar11 + 4) < 4) goto LAB_42004716;
      uVar5 = *(uint *)(uVar11 + 4) & 0xfffffffc;
      *(uint *)(uVar10 + uVar5 + -4) = uVar11;
      uVar2 = *(uint *)(param_1 + 0x10);
      uVar4 = uVar2 >> 0x17 & 0xff;
      uVar7 = uVar2 >> 0xe & 0x3f;
      if (uVar5 < uVar4) {
        uVar4 = (int)uVar5 / (int)(uVar4 / uVar7);
        uVar2 = 0;
      }
      else {
        uVar4 = uVar5 >> (-(uVar2 >> 0x14 & 7) - (LZCOUNT(uVar5) + -0x1f) & 0x1f) ^
                1U << 0x20 - (0x20 - (uVar2 >> 0x14 & 7));
        uVar2 = -(uVar2 >> 5 & 7) - (LZCOUNT(uVar5) + -0x20);
      }
      iVar8 = *(int *)((uVar2 * uVar7 + uVar4) * 4 + iVar13);
      if (iVar8 == 0) goto LAB_42004716;
      *(int *)(uVar11 + 8) = iVar8;
      *(uint *)(uVar11 + 0xc) = param_1;
      *(uint *)(iVar8 + 0xc) = uVar11;
      if (uVar10 != (uVar11 + 0xb & 0xfffffffc)) goto LAB_42004716;
      uVar5 = *(uint *)(param_1 + 0x18);
      *(uint *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar2 + uVar4) * 4 + iVar13) = uVar11;
      *(uint *)(param_1 + 0x18) = uVar5 | 1U << 0x20 - (0x20 - (uVar2 & 0x1f));
      puVar9 = (uint *)(uVar2 * 4 + iVar3);
      *puVar9 = *puVar9 | 1U << 0x20 - (0x20 - (uVar4 & 0x1f));
      uVar11 = uVar12;
    }
  }
  if ((uVar1 == 0) || ((*(uint *)(uVar11 + 4) & 1) == 0)) goto LAB_42004716;
  uVar2 = *(uint *)(uVar11 + 4) & 0xfffffffc;
  iVar8 = uVar11 + 8;
  if (uVar1 + 0x10 <= uVar2) {
    uVar4 = (uVar1 - 4) + iVar8;
    if (((uVar4 + 8 != (uVar4 + 0xb & 0xfffffffc)) ||
        (uVar5 = uVar2 - (uVar1 + 4), uVar2 != uVar1 + 4 + uVar5)) ||
       (*(uint *)(uVar4 + 4) = *(uint *)(uVar4 + 4) & 3 | uVar5, uVar5 < 0xc)) goto LAB_42004716;
    *(uint *)(uVar11 + 4) = *(uint *)(uVar11 + 4) & 3 | uVar1;
    if (*(uint *)(uVar4 + 4) < 4) goto LAB_42004716;
    puVar9 = (uint *)((*(uint *)(uVar4 + 4) & 0xfffffffc) + uVar4 + 8);
    *puVar9 = *puVar9 | 2;
    uVar1 = *(uint *)(uVar4 + 4);
    puVar9[-1] = uVar4;
    *(uint *)(uVar4 + 4) = uVar1 | 1;
    if (*(uint *)(uVar11 + 4) < 4) goto LAB_42004716;
    *(uint *)(iVar8 + (*(uint *)(uVar11 + 4) & 0xfffffffc) + -4) = uVar11;
    *(uint *)(uVar4 + 4) = uVar1 | 3;
    uVar2 = *(uint *)(param_1 + 0x10);
    uVar1 = uVar1 & 0xfffffffc;
    uVar5 = uVar2 >> 0x17 & 0xff;
    uVar12 = uVar2 >> 0xe & 0x3f;
    if (uVar1 < uVar5) {
      uVar1 = (int)uVar1 / (int)(uVar5 / uVar12);
      uVar2 = 0;
    }
    else {
      iVar6 = 0;
      if (uVar1 != 0) {
        iVar6 = -(LZCOUNT(uVar1) + -0x20);
      }
      uVar1 = uVar1 >> ((iVar6 + -1) - (uVar2 >> 0x14 & 7) & 0x1f) ^
              1U << 0x20 - (0x20 - (uVar2 >> 0x14 & 7));
      uVar2 = iVar6 - (uVar2 >> 5 & 7);
    }
    iVar6 = *(int *)((uVar2 * uVar12 + uVar1) * 4 + iVar13);
    if (iVar6 == 0) goto LAB_42004716;
    *(uint *)(uVar4 + 0xc) = param_1;
    *(int *)(uVar4 + 8) = iVar6;
    *(uint *)(iVar6 + 0xc) = uVar4;
    *(uint *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar2 + uVar1) * 4 + iVar13) = uVar4;
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 1U << 0x20 - (0x20 - (uVar2 & 0x1f));
    puVar9 = (uint *)(uVar2 * 4 + iVar3);
    *puVar9 = *puVar9 | 1U << 0x20 - (0x20 - (uVar1 & 0x1f));
  }
  if (3 < *(uint *)(uVar11 + 4)) {
    puVar9 = (uint *)(iVar8 + (*(uint *)(uVar11 + 4) & 0xfffffffc));
    *puVar9 = *puVar9 & 0xfffffffd;
    *(uint *)(uVar11 + 4) = *(uint *)(uVar11 + 4) & 0xfffffffe;
    return iVar8;
  }
LAB_42004716:
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args4(0,0,0,0);
}

/* Native entry 0x42004b38. 1 conflicting call view(s).
 * SHA-256 ae2c71be7a600450ec75a0d0db38e949fdcc95c0f0b2d50c530541acab7a5002 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004b38 FUN_42004b38 */

/* WARNING: Removing unreachable block (ram,0x42004c20) */
/* WARNING: Removing unreachable block (ram,0x42004cd7) */

void fw_tlsf_free(int param_1, uint param_2)
{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;

  if (param_2 == 0) {
    return;
  }
  piVar6 = (int *)(param_2 - 8);
  uVar3 = *(uint *)(param_2 - 4);
  if (((uVar3 & 1) != 0) || (uVar3 < 4)) goto LAB_42004b48;
  puVar1 = (undefined4 *)((param_2 - 4) + (uVar3 & 0xfffffffc));
  puVar1[1] = puVar1[1] | 2;
  uVar3 = *(uint *)(param_2 - 4);
  *puVar1 = piVar6;
  *(uint *)(param_2 - 4) = uVar3 | 1;
  if ((uVar3 & 2) != 0) {
    piVar6 = (int *)*piVar6;
    if ((piVar6 == (int *)0x0) || ((piVar6[1] & 1U) == 0)) goto LAB_42004b48;
    uVar3 = piVar6[1] & 0xfffffffc;
    uVar8 = *(uint *)(param_1 + 0x10);
    uVar5 = uVar8 >> 0x17 & 0xff;
    if (uVar3 < uVar5) {
      uVar3 = (int)uVar3 / (int)(uVar5 / (uVar8 >> 0xe & 0x3f));
      uVar5 = 0;
    }
    else {
      iVar7 = 0;
      if (uVar3 != 0) {
        iVar7 = -(LZCOUNT(uVar3) + -0x20);
      }
      uVar3 = uVar3 >> ((iVar7 + -1) - (uVar8 >> 0x14 & 7) & 0x1f) ^
              1U << 0x20 - (0x20 - (uVar8 >> 0x14 & 7));
      uVar5 = iVar7 - (uVar8 >> 5 & 7);
    }
    iVar7 = piVar6[3];
    if ((iVar7 == 0) || (iVar10 = piVar6[2], iVar10 == 0)) goto LAB_42004b48;
    *(int *)(iVar10 + 0xc) = iVar7;
    *(int *)(iVar7 + 8) = iVar10;
    piVar4 = (int *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar5 + uVar3) * 4 +
                    *(int *)(param_1 + 0x20));
    if ((piVar6 == (int *)*piVar4) &&
       ((*piVar4 = iVar10, iVar10 == param_1 &&
        (puVar2 = (uint *)(uVar5 * 4 + *(int *)(param_1 + 0x1c)), uVar8 = *puVar2,
        uVar8 = 1U << 0x20 - (0x20 - (uVar3 & 0x1f)) & uVar8 ^ uVar8, *puVar2 = uVar8, uVar8 == 0)))
       ) {
      *(uint *)(param_1 + 0x18) =
           1U << 0x20 - (0x20 - (uVar5 & 0x1f)) & *(uint *)(param_1 + 0x18) ^
           *(uint *)(param_1 + 0x18);
    }
    if ((uint)piVar6[1] < 4) goto LAB_42004b48;
    uVar5 = (*(uint *)(param_2 - 4) & 0xfffffffc) + piVar6[1];
    uVar3 = uVar5 + 4;
    piVar6[1] = uVar3;
    if (0xfffffffb < uVar5) goto LAB_42004b48;
    param_2 = (uint)(piVar6 + 2);
    *(int **)(param_2 + (uVar3 & 0xfffffffc) + -4) = piVar6;
  }
  if (3 < (uint)piVar6[1]) {
    iVar7 = (piVar6[1] & 0xfffffffcU) + (param_2 - 4);
    if (iVar7 != 0) {
      if ((*(uint *)(iVar7 + 4) & 1) != 0) {
        uVar5 = *(uint *)(param_1 + 0x10);
        uVar3 = *(uint *)(iVar7 + 4) & 0xfffffffc;
        uVar8 = uVar5 >> 0x17 & 0xff;
        if (uVar3 < uVar8) {
          uVar3 = (int)uVar3 / (int)(uVar8 / (uVar5 >> 0xe & 0x3f));
          uVar5 = 0;
        }
        else {
          iVar10 = 0;
          if (uVar3 != 0) {
            iVar10 = -(LZCOUNT(uVar3) + -0x20);
          }
          uVar3 = uVar3 >> ((iVar10 + -1) - (uVar5 >> 0x14 & 7) & 0x1f) ^
                  1U << 0x20 - (0x20 - (uVar5 >> 0x14 & 7));
          uVar5 = iVar10 - (uVar5 >> 5 & 7);
        }
        iVar10 = *(int *)(iVar7 + 0xc);
        if ((iVar10 == 0) || (iVar11 = *(int *)(iVar7 + 8), iVar11 == 0)) goto LAB_42004b48;
        *(int *)(iVar11 + 0xc) = iVar10;
        *(int *)(iVar10 + 8) = iVar11;
        piVar4 = (int *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar5 + uVar3) * 4 +
                        *(int *)(param_1 + 0x20));
        if ((*piVar4 == iVar7) &&
           ((*piVar4 = iVar11, iVar11 == param_1 &&
            (puVar2 = (uint *)(uVar5 * 4 + *(int *)(param_1 + 0x1c)), uVar8 = *puVar2,
            uVar8 = 1U << 0x20 - (0x20 - (uVar3 & 0x1f)) & uVar8 ^ uVar8, *puVar2 = uVar8,
            uVar8 == 0)))) {
          *(uint *)(param_1 + 0x18) =
               1U << 0x20 - (0x20 - (uVar5 & 0x1f)) & *(uint *)(param_1 + 0x18) ^
               *(uint *)(param_1 + 0x18);
        }
        if ((uint)piVar6[1] < 4) goto LAB_42004b48;
        uVar3 = (*(uint *)(iVar7 + 4) & 0xfffffffc) + piVar6[1] + 4U;
        piVar6[1] = uVar3;
        if (uVar3 < 4) goto LAB_42004b48;
        *(int **)((uVar3 & 0xfffffffc) + (param_2 - 4)) = piVar6;
      }
      uVar9 = *(uint *)(param_1 + 0x10);
      uVar5 = piVar6[1] & 0xfffffffc;
      uVar3 = uVar9 >> 0x17 & 0xff;
      uVar8 = uVar9 >> 0xe & 0x3f;
      if (uVar5 < uVar3) {
        uVar5 = (int)uVar5 / (int)(uVar3 / uVar8);
        uVar3 = 0;
      }
      else {
        iVar7 = 0;
        if (uVar5 != 0) {
          iVar7 = -(LZCOUNT(uVar5) + -0x20);
        }
        uVar5 = uVar5 >> ((iVar7 + -1) - (uVar9 >> 0x14 & 7) & 0x1f) ^
                1U << 0x20 - (0x20 - (uVar9 >> 0x14 & 7));
        uVar3 = iVar7 - (uVar9 >> 5 & 7);
      }
      iVar10 = *(int *)(param_1 + 0x20);
      iVar7 = *(int *)((uVar3 * uVar8 + uVar5) * 4 + iVar10);
      if (iVar7 != 0) {
        piVar6[2] = iVar7;
        piVar6[3] = param_1;
        *(int **)(iVar7 + 0xc) = piVar6;
        if (param_2 == (param_2 + 3 & 0xfffffffc)) {
          uVar8 = *(uint *)(param_1 + 0x18);
          *(int **)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar3 + uVar5) * 4 + iVar10) =
               piVar6;
          *(uint *)(param_1 + 0x18) = uVar8 | 1U << 0x20 - (0x20 - (uVar3 & 0x1f));
          puVar2 = (uint *)(uVar3 * 4 + *(int *)(param_1 + 0x1c));
          *puVar2 = *puVar2 | 1U << 0x20 - (0x20 - (uVar5 & 0x1f));
          return;
        }
      }
    }
  }
LAB_42004b48:
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args4(0,0,0,0);
}

/* Native entry 0x42004de0. 0 conflicting call view(s).
 * SHA-256 a07a43acb39596856cf3ec33df46fd8c271393f7a86734f2a0f2a4673e20bdd0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004de0 FUN_42004de0 */

undefined4 fw_soc_get_available_memory_region_max_count(void)
{
  return 0x12;
}

/* Native entry 0x42004dfc. 1 conflicting call view(s).
 * SHA-256 cf7563f28dafac581c1a185d039c4089379940ab91e314eed86e222f2d815d3b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004dfc FUN_42004dfc */

/* WARNING: Removing unreachable block (ram,0x42004e92) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fw_soc_get_available_memory_regions(uint *param_1)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x140. */
  union {
    struct __attribute__((packed)) {
      undefined1 auStack_140[224];
      undefined1 auStack_60[20];
      uint *puStack_4c;
      uint *puStack_48;
      uint *puStack_44;
      byte pad_1_auStack_38[8];
      undefined1 auStack_38[20];
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint *__src;
  uint *__base;
  uint *__dest;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  int in_WindowStart = gh_abi.at_42004dfc_in_WindowStart;
  uint uVar16;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  iVar1 = (uint)(in_WindowStart == 0) * (int)frame.auStack_60;
  iVar15 = (uint)(in_WindowStart != 0) * (int)frame.auStack_140;
  frame.puStack_48 = (uint *)(iVar1 + iVar15 + 0x10);
  uVar16 = 0;
  frame.puStack_44 = param_1;
  memcpy(frame.puStack_48,&PTR_DAT_3c0568e0,0xdc);
  iVar2 = (uint)(in_WindowStart == 0) * (iVar1 + iVar15);
  iVar1 = (uint)(in_WindowStart != 0) * (iVar1 + iVar15 + -0x40);
  __base = (uint *)(iVar2 + iVar1 + 0x10);
  *__base = *(uint *)(_DAT_3ff1fffc + 4);
  *(undefined1 **)(iVar2 + iVar1 + 0x14) = &DAT_3fcf0000;
  uVar16 = uVar16 & 0xffffcfff;
  memcpy((void *)(iVar2 + iVar1 + 0x18),&PTR_DAT_3c058c34,0x30);
  uVar16 = uVar16 & 0xffffcfff;
  qsort(__base,7,8,fw_s_compare_reserved_regions);
  uVar12 = 0;
  iVar15 = 7;
  puVar7 = __base;
  while( true ) {
    iVar15 = iVar15 + -1;
    uVar10 = *puVar7 & 0xfffffffc;
    uVar8 = puVar7[1] + 3 & 0xfffffffc;
    *puVar7 = uVar10;
    puVar7[1] = uVar8;
    if ((int)uVar8 < (int)uVar10) break;
    if (uVar12 < 6) {
      if ((int)puVar7[2] <= (int)uVar10) break;
      if ((int)puVar7[2] < (int)uVar8) {
        if (DAT_3fcb71dc != 0) {
          frame.puStack_44 = puVar7 + 2;
          uVar6 = fw_esp_log_timestamp();
          *(uint *)(iVar2 + iVar1) = frame.puStack_44[1];
          ets_printf("E (%lu) %s: SOC_RESERVE_MEMORY_REGION region range 0x%08x - 0x%08x overlaps with 0x%08x - 0x%08x\n"
                     ,uVar6,"memory_layout",*puVar7,puVar7[1],puVar7[2]);
        }
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
    }
    uVar12 = uVar12 + 1;
    puVar7 = puVar7 + 2;
    if (iVar15 == 0 || (bool)((byte)(uVar16 >> 4) & 1)) {
      frame.puStack_4c = frame.puStack_48 + 0x37;
      puVar7 = frame.puStack_48;
      __dest = frame.puStack_44;
      do {
        if (puVar7 == frame.puStack_4c) {
          memw();
          memw();
          if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
            fw___stack_chk_fail();
          }
          return ((int)__dest - (int)frame.puStack_44 >> 2) * -0x33333333;
        }
        __src = memcpy(frame.auStack_38,puVar7,0x14);
        uVar9 = *puVar7;
        uVar10 = puVar7[1];
        puVar5 = (uint *)0x7;
        uVar16 = uVar9;
        uVar12 = uVar9 + uVar10;
        uVar8 = uVar10;
        puVar13 = __base;
        do {
          frame.puStack_48 = puVar5;
          uVar11 = puVar13[1];
          uVar14 = uVar12;
          if ((int)uVar16 < (int)uVar11) {
            uVar14 = *puVar13;
            if ((int)uVar12 <= (int)uVar14) break;
            if ((int)uVar16 < (int)uVar14) {
              uVar8 = uVar14 - uVar16;
              if ((int)uVar11 < (int)uVar12) {
                puVar7[1] = uVar10 - (uVar11 - uVar9);
                *puVar7 = uVar11;
                bVar4 = false;
                goto LAB_42004f78;
              }
            }
            else {
              if ((int)uVar12 <= (int)uVar11) {
                bVar4 = true;
                bVar3 = false;
                goto LAB_42004f7a;
              }
              uVar8 = uVar12 - uVar11;
              uVar16 = uVar11;
              uVar14 = uVar12;
            }
          }
          puVar13 = puVar13 + 2;
          puVar5 = (uint *)((int)frame.puStack_48 + -1);
          uVar12 = uVar14;
        } while ((uint *)((int)frame.puStack_48 + -1) != (uint *)0x0);
        bVar4 = true;
LAB_42004f78:
        bVar3 = true;
LAB_42004f7a:
        if ((0x10 < uVar8) && (bVar3)) {
          frame.puStack_48 = __dest + 5;
          *__src = uVar16;
          __src[1] = uVar8;
          memcpy(__dest,__src,0x14);
          __dest = frame.puStack_48;
        }
        if (bVar4) {
          puVar7 = puVar7 + 5;
        }
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args4(0,0,0,0);
}

/* Native entry 0x42004fbc. 2 conflicting call view(s).
 * SHA-256 03b9776253fad9616e0e5db1ebab2af36df1f1253a5c7bf8641ce9f32988e62c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004fbc FUN_42004fbc */

void fw_heap_caps_free(int param_1)
{
  int iVar1;

  if (param_1 != 0) {
    if (param_1 + 0xbfc88000U < 0x68000) {
      param_1 = *(int *)(param_1 + -4);
    }
    iVar1 = DAT_3fcc6abc;
    while( true ) {
      if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        fw___assert_func__gh_args4(0,0,0,0);
      }
      if (((*(int *)(iVar1 + 0x1c) != 0) && (*(int *)(iVar1 + 0xc) <= param_1)) &&
         (param_1 < *(int *)(iVar1 + 0x10))) break;
      iVar1 = *(int *)(iVar1 + 0x20);
    }
    fw_multi_heap_free__gh_args0();
  }
  return;
}

/* Native entry 0x42005000. 1 conflicting call view(s).
 * SHA-256 0a44e11bff8ad0efb681d39c6bda1b41df129a30e8a95f03798d06fc073f86a7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42005000 FUN_42005000 */

int fw_heap_caps_aligned_alloc_base(uint param_1, uint param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_2c[4];
      uint local_2c;
      uint local_28;
      uint local_24[9];
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  uint *puVar3;

  frame.local_2c = param_3;
  frame.local_28 = param_2;
  frame.local_24[0] = param_1;
  fw_esp_heap_adjust_alignment_to_hw(frame.local_24,&frame.local_28,&frame.local_2c);
  if (frame.local_28 - 1 < 0x2000000) {
    if ((frame.local_2c & 2) != 0) {
      frame.local_28 = frame.local_28 + 3 & 0xfffffffc;
    }
    iVar2 = 0;
    do {
      for (puVar3 = DAT_3fcc6abc; puVar3 != (uint *)0x0; puVar3 = (uint *)puVar3[8]) {
        if (((puVar3[7] != 0) && ((frame.local_2c & puVar3[iVar2]) != 0)) &&
           ((~(*puVar3 | puVar3[1] | puVar3[2]) & frame.local_2c) == 0)) {
          if (frame.local_24[0] < 5) {
            iVar1 = fw_multi_heap_malloc__gh_args0();
          }
          else {
            iVar1 = fw_multi_heap_aligned_alloc_offs(puVar3[7],frame.local_28,frame.local_24[0],0);
          }
          if (iVar1 != 0) {
            return iVar1;
          }
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 3);
  }
  return 0;
}

/* Native entry 0x4200508c. 0 conflicting call view(s).
 * SHA-256 fbdbdb3d0312bb5418eb0c74709655c0b8f8a20f2bd359f8a41ef5076dea94b8 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200508c FUN_4200508c */

undefined4 fw_heap_caps_malloc_base(undefined4 param_1, undefined4 param_2)
{
  undefined4 uVar1;

  uVar1 = fw_heap_caps_aligned_alloc_base(4,param_1,param_2);
  return uVar1;
}

/* Native entry 0x420050a0. 0 conflicting call view(s).
 * SHA-256 ce442122958d307d82f737c06350b772a2662619475e250f79abd5a3adcdb82c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420050a0 FUN_420050a0 */

void * fw_heap_caps_calloc_base(uint param_1, uint param_2, undefined4 param_3)
{
  void *__s;

  if ((int)((ulonglong)param_1 * (ulonglong)param_2 >> 0x20) == 0) {
    __s = (void *)fw_heap_caps_malloc_base(param_1 * param_2,param_3);
    if (__s != (void *)0x0) {
      memset(__s,0,param_1 * param_2);
    }
  }
  else {
    __s = (void *)0x0;
  }
  return __s;
}

/* Native entry 0x42027e88. 0 conflicting call view(s).
 * SHA-256 0d63f1ca535724424ca52fb9d2eedd6c62f14229c9cea3bee71cebb270d6e01f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027e88 FUN_42027e88 */

bool fw_heap_caps_match(uint *param_1, uint param_2)
{
  bool bVar1;

  bVar1 = false;
  if (param_1[7] != 0) {
    bVar1 = ((*param_1 | param_1[1] | param_1[2]) & param_2) == param_2;
  }
  return bVar1;
}

/* Native entry 0x42027eb0. 0 conflicting call view(s).
 * SHA-256 d5ae97cb0cd1f7ce8622e5d7fd0988a6e02dce6f4e485aa8b2d2ac94a6767aed */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027eb0 FUN_42027eb0 */

bool fw_heap_caps_check_add_region_allowed(int param_1, int param_2, int param_3, int param_4)
{
  return ((param_1 <= param_3 || param_4 <= param_1) && (param_2 <= param_3 || param_4 <= param_2))
         && (param_3 != param_1 || param_4 != param_2);
}

/* Native entry 0x42027ee8. 0 conflicting call view(s).
 * SHA-256 acf216b22d94e7327b5f45e54d98365e98252bf8c07916168cac77ac4b8aaf3e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027ee8 FUN_42027ee8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_multi_heap_get_info_tlsf(undefined4 param_1, uint param_2, int param_3, int param_4)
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
  return 1;
}

/* Native entry 0x42027f10. 0 conflicting call view(s).
 * SHA-256 0e2fb49cf19e9d0c1c68073ed33e6f7fffd8a13b658d4f8f2365198da39991b3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027f10 FUN_42027f10 */

void fw_multi_heap_set_lock(undefined4 *param_1, undefined4 param_2)
{
  *param_1 = param_2;
  return;
}

/* Native entry 0x42027f18. 0 conflicting call view(s).
 * SHA-256 ea8f47cf94d9d300c38a264092c0c108cece3bbd3d5b4958e669665424e03ed6 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027f18 FUN_42027f18 */

undefined4 fw_multi_heap_free_size(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  return uVar1;
}

/* Native entry 0x42027f28. 0 conflicting call view(s).
 * SHA-256 9fbf94fbae40d18a0ec4a2dd3f89f325204fc6f4fe7cbfe843f435f1605a9c80 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027f28 FUN_42027f28 */

uint fw_tlsf_block_size(int param_1)
{
  uint uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + -4) & 0xfffffffc;
  }
  return uVar1;
}

/* Native entry 0x42027f40. 0 conflicting call view(s).
 * SHA-256 e5c085528aea62b543b20cdcf963925b9cabec65dae484d6f964724d3b5a97c4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027f40 FUN_42027f40 */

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

/* Native entry 0x42027f9c. 0 conflicting call view(s).
 * SHA-256 e8ddb504f928e8412f5ab657661bacd2d3c6e19b074d831eb23543213d432aa3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027f9c FUN_42027f9c */

undefined4 fw_tlsf_size(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x14);
  }
  return uVar1;
}

/* Native entry 0x42027fac. 0 conflicting call view(s).
 * SHA-256 cebc5d75741ee728f371bf15e6f834d1cacd50ce35b264385313c30b542ee7b7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027fac FUN_42027fac */

undefined4 fw_tlsf_alloc_overhead(void)
{
  return 4;
}

/* Native entry 0x42027fb4. 0 conflicting call view(s).
 * SHA-256 68b8d7bacce543446aa7f3d8b7935566203a31a659aaa1bc7e4470c5432444fa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027fb4 FUN_42027fb4 */

int fw_tlsf_get_pool(int param_1)
{
  int iVar1;

  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x14);
  }
  return param_1 + iVar1;
}

/* Native entry 0x42027fc4. 0 conflicting call view(s).
 * SHA-256 9b6bcbe1c1e28bcc822545ffd10a2fe46cba3ad87bdba6530f4b48c586159727 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42027fc4 FUN_42027fc4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_s_compare_reserved_regions(int *param_1, int *param_2)
{
  return *param_1 - *param_2;
}

