/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x4037611c. 0 conflicting call view(s).
 * SHA-256 747da73b0590e441538f6c931dbc18dec874f06799ac826bb3b2fd7ea83d1502 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037611c FUN_4037611c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_heap_caps_alloc_failed(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  if (DAT_3fcb3370 != (code *)0x0) {
    (*DAT_3fcb3370__ptr)(param_1,param_2,param_3);
  }
  return;
}

/* Native entry 0x40376134. 1 conflicting call view(s).
 * SHA-256 d3155e83d73643469e4fba6b2893f6fd3e7e3057e5b5c270f12b9c577a7b8724 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376134 FUN_40376134 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_heap_caps_malloc(int param_1, undefined4 param_2)
{
  int iVar1;

  iVar1 = fw_heap_caps_malloc_base__gh_args1(param_1);
  if ((iVar1 == 0) && (param_1 != 0)) {
    fw_heap_caps_alloc_failed(param_1,param_2,"heap_caps_malloc");
  }
  return iVar1;
}

/* Native entry 0x40376158. 0 conflicting call view(s).
 * SHA-256 62c997233d9abd5a93ccb1b1de6d1ca30d8e9b31e5cbbd2f5bba026d16980111 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376158 FUN_40376158 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_heap_caps_malloc_default(uint param_1)
{
  int iVar1;

  if (DAT_3fca5bc4 == 0xffffffff) {
    iVar1 = fw_heap_caps_malloc_base(param_1,0x1800);
    if ((iVar1 == 0) && (param_1 != 0)) {
      fw_heap_caps_alloc_failed(param_1,0x1800,"heap_caps_malloc");
    }
  }
  else {
    if (DAT_3fca5bc4 < param_1) {
      iVar1 = fw_heap_caps_malloc_base(param_1,0x1400);
    }
    else {
      iVar1 = fw_heap_caps_malloc_base(param_1,0x1800);
    }
    if (((iVar1 == 0) && (param_1 != 0)) && (iVar1 = fw_heap_caps_malloc_base(param_1,0x1000), iVar1 == 0)) {
      fw_heap_caps_alloc_failed(param_1,0x1000,"heap_caps_malloc_default");
    }
  }
  return iVar1;
}

/* Native entry 0x403761d0. 0 conflicting call view(s).
 * SHA-256 bb16e76d3e0b0950fd9786b6174a92dd63a22e4d200ea769084db80f4426a76e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403761d0 FUN_403761d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_heap_caps_realloc_default(undefined4 param_1, uint param_2)
{
  int iVar1;
  undefined4 uVar2;

  if (DAT_3fca5bc4 == 0xffffffff) {
    iVar1 = fw_heap_caps_realloc_base(param_1,param_2,0x1800);
    if ((iVar1 == 0) && (param_2 != 0)) {
      fw_heap_caps_alloc_failed(param_2,0x1800,"heap_caps_realloc");
    }
  }
  else {
    uVar2 = 0x1800;
    if (DAT_3fca5bc4 < param_2) {
      uVar2 = 0x1400;
    }
    iVar1 = fw_heap_caps_realloc_base(param_1,param_2,uVar2);
    if (((iVar1 == 0) && (param_2 != 0)) &&
       (iVar1 = fw_heap_caps_realloc_base(param_1,param_2,0x1000), iVar1 == 0)) {
      fw_heap_caps_alloc_failed(param_2,0x1000,"heap_caps_realloc_default");
    }
  }
  return iVar1;
}

/* Native entry 0x40376240. 0 conflicting call view(s).
 * SHA-256 c3cedc4efce4c461f6e2f1f783249354f9c3b8421928bacadd3f38fcfa2a0e4d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376240 FUN_40376240 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_heap_caps_realloc(undefined4 param_1, int param_2, undefined4 param_3)
{
  int iVar1;

  iVar1 = fw_heap_caps_realloc_base(param_1,param_2,param_3);
  if ((iVar1 == 0) && (param_2 != 0)) {
    fw_heap_caps_alloc_failed(param_2,param_3,"heap_caps_realloc");
  }
  return iVar1;
}

/* Native entry 0x40376260. 0 conflicting call view(s).
 * SHA-256 d13646debf50aac40fbd6977563d459ac07d104632d93ccf54fb3cc0576de2c3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376260 FUN_40376260 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_heap_caps_calloc(int param_1, int param_2, undefined4 param_3)
{
  int iVar1;

  iVar1 = fw_heap_caps_calloc_base(param_1,param_2,param_3);
  if ((iVar1 == 0) && (param_2 != 0)) {
    fw_heap_caps_alloc_failed(param_1 * param_2,param_3,"heap_caps_calloc");
  }
  return iVar1;
}

/* Native entry 0x40376284. 2 conflicting call view(s).
 * SHA-256 ff338b0ec8bc328c3a6c907efe747b54db8eb8af878d656837faaa5d1df778bd */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376284 FUN_40376284 */

void fw_heap_caps_free(int param_1)
{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = DAT_3fcb3374;
    if (param_1 + 0xbfc88000U < 0x68000) {
      param_1 = *(int *)(param_1 + -4);
    }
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

/* Native entry 0x403762cc. 1 conflicting call view(s).
 * SHA-256 2e0ecf70cca70289c154d1e280adfa4ca5901d49e727daec7a01a938b3ea0d45 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403762cc FUN_403762cc */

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
  uint *puVar1;
  int iVar2;
  int iVar3;

  frame.local_2c = param_3;
  frame.local_28 = param_2;
  frame.local_24[0] = param_1;
  fw_esp_heap_adjust_alignment_to_hw(frame.local_24,&frame.local_28,&frame.local_2c);
  if (frame.local_28 - 1 < 0x2000000) {
    if ((frame.local_2c & 2) != 0) {
      frame.local_28 = frame.local_28 + 3 & 0xfffffffc;
    }
    iVar3 = 0;
    puVar1 = DAT_3fcb3374;
    do {
      for (; puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[8]) {
        if (((puVar1[7] != 0) && ((frame.local_2c & puVar1[iVar3]) != 0)) &&
           ((~(*puVar1 | puVar1[1] | puVar1[2]) & frame.local_2c) == 0)) {
          if (frame.local_24[0] < 5) {
            iVar2 = fw_multi_heap_malloc__gh_args0();
          }
          else {
            iVar2 = fw_multi_heap_aligned_alloc_offs(puVar1[7],frame.local_28,frame.local_24[0],0);
          }
          if (iVar2 != 0) {
            return iVar2;
          }
        }
      }
      iVar3 = iVar3 + 1;
      puVar1 = DAT_3fcb3374;
    } while (iVar3 != 3);
  }
  return 0;
}

/* Native entry 0x40376358. 0 conflicting call view(s).
 * SHA-256 f467c75be162f2f4b3e7cd3296e1f8d8c5217a4387efcec518ec5595db5fe771 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376358 FUN_40376358 */

undefined4 fw_heap_caps_malloc_base(undefined4 param_1, undefined4 param_2)
{
  undefined4 uVar1;

  uVar1 = fw_heap_caps_aligned_alloc_base(4,param_1,param_2);
  return uVar1;
}

/* Native entry 0x40376368. 2 conflicting call view(s).
 * SHA-256 28e92e18cde0b14e40bde1210c66046bcd8d3e4c8018af1586a2299826b848ea */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376368 FUN_40376368 */

void * fw_heap_caps_realloc_base(void *param_1, uint param_2, uint param_3)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      uint local_38;
      uint local_34[3];
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  void *__dest;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  frame.uStack_28 = 4;
  frame.local_38 = param_3;
  frame.local_34[0] = param_2;
  fw_esp_heap_adjust_alignment_to_hw(&frame.uStack_28,frame.local_34,&frame.local_38);
  if (param_1 == (void *)0x0) {
    __dest = (void *)fw_heap_caps_aligned_alloc_base(frame.uStack_28,frame.local_34[0],frame.local_38);
  }
  else {
    if (frame.local_34[0] == 0) {
      fw_heap_caps_free(param_1);
    }
    else if (frame.local_34[0] < 0x2000001) {
      puVar2 = DAT_3fcb3374;
      if ((int)param_1 + 0xbfc88000U < 0x68000) {
        if (DAT_3fcb3374 != (uint *)0x0) {
          iVar3 = *(int *)((int)param_1 + -4);
LAB_403763d4:
          uVar4 = puVar2[7];
          if (((uVar4 == 0) || (iVar3 < (int)puVar2[3])) || ((int)puVar2[4] <= iVar3))
          goto LAB_403763e5;
          bVar5 = false;
          bVar1 = true;
LAB_40376412:
          if (((~(*puVar2 | puVar2[1] | puVar2[2]) & frame.local_38) == 0) && (bVar5)) {
            if ((frame.uStack_28 < 5) &&
               (__dest = (void *)fw_multi_heap_realloc(uVar4,param_1,frame.local_34[0]), __dest != (void *)0x0))
            goto LAB_403764a8;
            __dest = (void *)fw_heap_caps_aligned_alloc_base(frame.uStack_28,frame.local_34[0],frame.local_38);
            if (__dest != (void *)0x0) {
LAB_40376462:
              uVar4 = fw_multi_heap_get_allocated_size(puVar2[7],param_1);
              goto LAB_4037646b;
            }
          }
          else {
            __dest = (void *)fw_heap_caps_aligned_alloc_base__gh_args1(frame.uStack_28);
            if (__dest != (void *)0x0) {
              if (!bVar1) goto LAB_40376462;
              uVar4 = fw_multi_heap_get_allocated_size(puVar2[7],iVar3);
LAB_4037646b:
              if (uVar4 == 0) goto LAB_403763ea;
              memcpy(__dest,param_1,
                     (uVar4 < frame.local_34[0]) * uVar4 + (uVar4 >= frame.local_34[0]) * frame.local_34[0]);
              fw_heap_caps_free(param_1);
              goto LAB_403764a8;
            }
          }
          goto LAB_403763b6;
        }
      }
      else {
        for (; puVar2 != (uint *)0x0; puVar2 = (uint *)puVar2[8]) {
          uVar4 = puVar2[7];
          if (((uVar4 != 0) && ((int)puVar2[3] <= (int)param_1)) && ((int)param_1 < (int)puVar2[4]))
          {
            iVar3 = 0;
            bVar5 = true;
            bVar1 = false;
            goto LAB_40376412;
          }
        }
      }
LAB_403763ea:
                    /* WARNING: Subroutine does not return */
      fw___assert_func__gh_args3(0,0,0);
    }
LAB_403763b6:
    __dest = (void *)0x0;
  }
LAB_403764a8:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return __dest;
LAB_403763e5:
  puVar2 = (uint *)puVar2[8];
  if (puVar2 == (uint *)0x0) goto LAB_403763ea;
  goto LAB_403763d4;
}

/* Native entry 0x403764c4. 0 conflicting call view(s).
 * SHA-256 99a6b7101516c24b6be34baca14b8f4ed67dc2eb89909fba89594d224090bd92 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403764c4 FUN_403764c4 */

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

/* Native entry 0x4038afbc. 0 conflicting call view(s).
 * SHA-256 0f62c74150822e2b2278e7a35f70b1742c300db41f0e4baf6958bc9c2f5a029e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038afbc FUN_4038afbc */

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

/* Native entry 0x4038afd8. 1 conflicting call view(s).
 * SHA-256 84cdf85f5e596f7498198de01906d17f0545ac7ac16e187065214199d0e0ae04 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038afd8 FUN_4038afd8 */

int fw_multi_heap_aligned_alloc_offs(int *param_1, int param_2, uint param_3, undefined4 param_4)
{
  int iVar1;
  int iVar2;
  uint uVar3;

  if ((((param_2 == 0) || (param_1 == (int *)0x0 || param_2 == 0)) || ((param_3 - 1 & param_3) != 0)
      ) || (param_3 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(iVar1,0xffffffff);
    }
    iVar1 = fw_tlsf_memalign_offs(param_1[4],param_3,param_2,param_4);
    if (iVar1 != 0) {
      iVar2 = fw_tlsf_block_size__gh_args0();
      param_1[1] = param_1[1] - iVar2;
      iVar2 = fw_tlsf_alloc_overhead();
      uVar3 = param_1[1] - iVar2;
      param_1[1] = uVar3;
      if (uVar3 < (uint)param_1[2]) {
        param_1[2] = uVar3;
      }
    }
    iVar2 = *param_1;
    if (iVar2 != 0) {
      fw_xPortInIsrContext();
      fw_vPortExitCritical(iVar2);
    }
  }
  return iVar1;
}

/* Native entry 0x4038b060. 0 conflicting call view(s).
 * SHA-256 a65f71412183dc3acb515dfe9ad9620da3208efbee10c85bf12e10de8bfbba8c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b060 FUN_4038b060 */

void fw_multi_heap_free(int *param_1, int param_2)
{
  int iVar1;

  if ((param_1 != (int *)0x0) && (param_2 != 0 && param_1 != (int *)0x0)) {
    fw_assert_valid_block(param_1,param_2 + -8);
    iVar1 = *param_1;
    if (iVar1 != 0) {
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(iVar1,0xffffffff);
    }
    iVar1 = fw_tlsf_block_size(param_2);
    param_1[1] = param_1[1] + iVar1;
    iVar1 = fw_tlsf_alloc_overhead();
    param_1[1] = param_1[1] + iVar1;
    fw_tlsf_free(param_1[4],param_2);
    iVar1 = *param_1;
    if (iVar1 != 0) {
      fw_xPortInIsrContext();
      fw_vPortExitCritical(iVar1);
    }
  }
  return;
}

/* Native entry 0x4038b0b8. 0 conflicting call view(s).
 * SHA-256 e85dce883ea6a194d5748d0aa1fbebfb93c44400f329324793f6337d6c3faf96 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b0b8 FUN_4038b0b8 */

undefined4 fw_multi_heap_get_allocated_size(undefined4 param_1, undefined4 param_2)
{
  undefined4 uVar1;

  uVar1 = fw_tlsf_block_size(param_2);
  return uVar1;
}

/* Native entry 0x4038b0c4. 1 conflicting call view(s).
 * SHA-256 b8556641573b78301f00c8ad1be9af60460eef527484991051035023b0033143 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b0c4 FUN_4038b0c4 */

int fw_multi_heap_malloc(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;

  if ((param_2 == 0) || (param_1 == (int *)0x0 || param_2 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(iVar1,0xffffffff);
    }
    iVar1 = fw_tlsf_malloc(param_1[4],param_2);
    if (iVar1 != 0) {
      iVar2 = fw_tlsf_block_size__gh_args0();
      param_1[1] = param_1[1] - iVar2;
      iVar2 = fw_tlsf_alloc_overhead();
      uVar3 = param_1[1] - iVar2;
      param_1[1] = uVar3;
      if (uVar3 < (uint)param_1[2]) {
        param_1[2] = uVar3;
      }
    }
    iVar2 = *param_1;
    if (iVar2 != 0) {
      fw_xPortInIsrContext();
      fw_vPortExitCritical(iVar2);
    }
  }
  return iVar1;
}

/* Native entry 0x4038b13c. 2 conflicting call view(s).
 * SHA-256 8e06bb83fe0886876a158f2ef4c90442151af878cb1892c681cadcce6a5d46b2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b13c FUN_4038b13c */

int fw_multi_heap_realloc(int *param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args4(0,0,0,0);
  }
  if (param_2 == 0) {
    iVar1 = fw_multi_heap_malloc(param_1,param_3);
  }
  else {
    fw_assert_valid_block(param_1,param_2 + -8);
    iVar1 = *param_1;
    if (iVar1 != 0) {
      fw_xPortInIsrContext();
      fw_xPortEnterCriticalTimeout(iVar1,0xffffffff);
    }
    iVar2 = fw_tlsf_block_size(param_2);
    iVar1 = fw_tlsf_realloc(param_1[4],param_2,param_3);
    if (iVar1 != 0) {
      param_1[1] = param_1[1] + iVar2;
      iVar2 = fw_tlsf_block_size__gh_args0();
      uVar3 = param_1[1] - iVar2;
      param_1[1] = uVar3;
      if (uVar3 < (uint)param_1[2]) {
        param_1[2] = uVar3;
      }
    }
    iVar2 = *param_1;
    if (iVar2 != 0) {
      fw_xPortInIsrContext();
      fw_vPortExitCritical(iVar2);
    }
  }
  return iVar1;
}

/* Native entry 0x4038b1b4. 0 conflicting call view(s).
 * SHA-256 0e2fb49cf19e9d0c1c68073ed33e6f7fffd8a13b658d4f8f2365198da39991b3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b1b4 FUN_4038b1b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_multi_heap_set_lock(undefined4 *param_1, undefined4 param_2)
{
  *param_1 = param_2;
  return;
}

/* Native entry 0x4038b1bc. 0 conflicting call view(s).
 * SHA-256 cebc5d75741ee728f371bf15e6f834d1cacd50ce35b264385313c30b542ee7b7 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b1bc FUN_4038b1bc */

undefined4 fw_tlsf_alloc_overhead(void)
{
  return 4;
}

/* Native entry 0x4038b1c4. 0 conflicting call view(s).
 * SHA-256 65dcaad9a0940865489bf069c96bbe106909a3329c01f614dd09bcb9f89b0b55 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b1c4 FUN_4038b1c4 */

uint fw_tlsf_block_size(int param_1)
{
  uint uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + -4) & 0xfffffffc;
  }
  return uVar1;
}

/* Native entry 0x4038b1dc. 1 conflicting call view(s).
 * SHA-256 bb0aaa857975b8c3b3da3e650538edaf9b8a6996e1bb2ac7360d91d2d4ffd71d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b1dc FUN_4038b1dc */

/* WARNING: Removing unreachable block (ram,0x4038b2fc) */
/* WARNING: Removing unreachable block (ram,0x4038b3fb) */
/* WARNING: Removing unreachable block (ram,0x4038b42c) */

void fw_tlsf_free(int param_1, uint param_2)
{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;

  if (param_2 == 0) {
    return;
  }
  piVar7 = (int *)(param_2 - 8);
  uVar4 = *(uint *)(param_2 - 4);
  if (((uVar4 & 1) != 0) || (uVar4 < 4)) goto LAB_4038b1ea;
  piVar1 = (int *)((param_2 - 4) + (uVar4 & 0xfffffffc));
  piVar1[1] = piVar1[1] | 2;
  uVar4 = *(uint *)(param_2 - 4);
  *piVar1 = (int)piVar7;
  *(uint *)(param_2 - 4) = uVar4 | 1;
  if ((uVar4 & 2) == 0) {
    if ((uVar4 | 1) < 4) goto LAB_4038b1ea;
    piVar1 = (int *)((uVar4 & 0xfffffffc) + (param_2 - 4));
  }
  else {
    piVar7 = (int *)*piVar7;
    if ((piVar7 == (int *)0x0) || (uVar4 = piVar7[1], (uVar4 & 1) == 0)) goto LAB_4038b1ea;
    uVar6 = *(uint *)(param_1 + 0x10);
    uVar10 = uVar4 & 0xfffffffc;
    uVar8 = uVar6 >> 0x17 & 0xff;
    if (uVar10 < uVar8) {
      uVar10 = (int)uVar10 / (int)(uVar8 / (uVar6 >> 0xe & 0x3f));
      uVar8 = 0;
    }
    else {
      if (uVar10 == 0) {
        iVar2 = -1;
        iVar9 = 0;
      }
      else {
        iVar9 = -(LZCOUNT(uVar10) + -0x20);
        iVar2 = -(LZCOUNT(uVar10) + -0x1f);
      }
      uVar10 = uVar10 >> (iVar2 - (uVar6 >> 0x14 & 7) & 0x1f) ^
               1U << 0x20 - (0x20 - (uVar6 >> 0x14 & 7));
      uVar8 = iVar9 - (uVar6 >> 5 & 7);
    }
    iVar9 = piVar7[3];
    if ((iVar9 == 0) || (iVar2 = piVar7[2], iVar2 == 0)) goto LAB_4038b1ea;
    *(int *)(iVar2 + 0xc) = iVar9;
    *(int *)(iVar9 + 8) = iVar2;
    piVar1 = (int *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar8 + uVar10) * 4 +
                    *(int *)(param_1 + 0x20));
    if ((piVar7 == (int *)*piVar1) && (*piVar1 = iVar2, iVar2 == param_1)) {
      puVar3 = (uint *)(uVar8 * 4 + *(int *)(param_1 + 0x1c));
      uVar4 = *puVar3;
      uVar4 = 1U << 0x20 - (0x20 - (uVar10 & 0x1f)) & uVar4 ^ uVar4;
      *puVar3 = uVar4;
      if (uVar4 == 0) {
        uVar4 = piVar7[1];
        *(uint *)(param_1 + 0x18) =
             1U << 0x20 - (0x20 - (uVar8 & 0x1f)) & *(uint *)(param_1 + 0x18) ^
             *(uint *)(param_1 + 0x18);
      }
      else {
        uVar4 = piVar7[1];
      }
    }
    if (uVar4 < 4) goto LAB_4038b1ea;
    uVar4 = (*(uint *)(param_2 - 4) & 0xfffffffc) + uVar4;
    uVar8 = uVar4 + 4;
    piVar7[1] = uVar8;
    if (0xfffffffb < uVar4) goto LAB_4038b1ea;
    piVar1 = (int *)((int)piVar7 + (uVar8 & 0xfffffffc) + 4);
    *piVar1 = (int)piVar7;
    param_2 = (uint)(piVar7 + 2);
  }
  if (piVar1 == (int *)0x0) goto LAB_4038b1ea;
  if ((piVar1[1] & 1U) == 0) {
    iVar9 = *(int *)(param_1 + 0x20);
    uVar8 = piVar7[1] & 0xfffffffc;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x10);
    uVar8 = uVar4 >> 0x17 & 0xff;
    uVar6 = piVar1[1] & 0xfffffffc;
    if (uVar6 < uVar8) {
      uVar8 = (int)uVar6 / (int)(uVar8 / (uVar4 >> 0xe & 0x3f));
      uVar4 = 0;
    }
    else {
      if (uVar6 == 0) {
        iVar2 = -1;
        iVar9 = 0;
      }
      else {
        iVar9 = -(LZCOUNT(uVar6) + -0x20);
        iVar2 = -(LZCOUNT(uVar6) + -0x1f);
      }
      uVar8 = uVar6 >> (iVar2 - (uVar4 >> 0x14 & 7) & 0x1f) ^
              1U << 0x20 - (0x20 - (uVar4 >> 0x14 & 7));
      uVar4 = iVar9 - (uVar4 >> 5 & 7);
    }
    iVar9 = piVar1[3];
    if ((iVar9 == 0) || (iVar2 = piVar1[2], iVar2 == 0)) goto LAB_4038b1ea;
    *(int *)(iVar2 + 0xc) = iVar9;
    *(int *)(iVar9 + 8) = iVar2;
    iVar9 = *(int *)(param_1 + 0x20);
    piVar5 = (int *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar4 + uVar8) * 4 + iVar9);
    if (((int *)*piVar5 == piVar1) && (*piVar5 = iVar2, iVar2 == param_1)) {
      puVar3 = (uint *)(uVar4 * 4 + *(int *)(param_1 + 0x1c));
      uVar6 = *puVar3;
      uVar6 = 1U << 0x20 - (0x20 - (uVar8 & 0x1f)) & uVar6 ^ uVar6;
      *puVar3 = uVar6;
      if (uVar6 == 0) {
        *(uint *)(param_1 + 0x18) =
             1U << 0x20 - (0x20 - (uVar4 & 0x1f)) & *(uint *)(param_1 + 0x18) ^
             *(uint *)(param_1 + 0x18);
      }
      uVar4 = piVar7[1];
      if (uVar4 < 4) goto LAB_4038b1ea;
      uVar6 = piVar1[1] & 0xfffffffc;
    }
    else {
      uVar4 = piVar7[1];
    }
    uVar8 = uVar4 + uVar6 + 4;
    piVar7[1] = uVar8;
    if (0xfffffffb < uVar4 + uVar6) goto LAB_4038b1ea;
    uVar8 = uVar8 & 0xfffffffc;
    *(int **)(param_2 + uVar8 + -4) = piVar7;
  }
  uVar6 = *(uint *)(param_1 + 0x10);
  uVar4 = uVar6 >> 0x17 & 0xff;
  if (uVar8 < uVar4) {
    uVar8 = (int)uVar8 / (int)(uVar4 / (uVar6 >> 0xe & 0x3f));
    uVar10 = 0;
    uVar4 = uVar8;
  }
  else {
    uVar10 = -(uVar6 >> 5 & 7) - (LZCOUNT(uVar8) + -0x20);
    uVar4 = uVar8 >> (-(uVar6 >> 0x14 & 7) - (LZCOUNT(uVar8) + -0x1f) & 0x1f) ^
            1U << 0x20 - (0x20 - (uVar6 >> 0x14 & 7));
    uVar8 = (uVar6 >> 0xe & 0x3f) * uVar10 + uVar4;
  }
  iVar2 = *(int *)(uVar8 * 4 + iVar9);
  if (iVar2 != 0) {
    piVar7[2] = iVar2;
    piVar7[3] = param_1;
    *(int **)(iVar2 + 0xc) = piVar7;
    if (param_2 == (param_2 + 3 & 0xfffffffc)) {
      uVar8 = *(uint *)(param_1 + 0x18);
      iVar2 = *(int *)(param_1 + 0x1c);
      *(int **)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar10 + uVar4) * 4 + iVar9) = piVar7;
      *(uint *)(param_1 + 0x18) = uVar8 | 1U << 0x20 - (0x20 - (uVar10 & 0x1f));
      puVar3 = (uint *)(uVar10 * 4 + iVar2);
      *puVar3 = *puVar3 | 1U << 0x20 - (0x20 - (uVar4 & 0x1f));
      return;
    }
  }
LAB_4038b1ea:
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args3(0,0,0);
}

/* Native entry 0x4038b4d4. 0 conflicting call view(s).
 * SHA-256 ff615a5863296fda2a6714b2e6730d3bbaa4b31953681faf3faed96f05b83ba4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b4d4 FUN_4038b4d4 */

int fw_tlsf_get_pool(int param_1)
{
  if (param_1 != 0) {
    param_1 = param_1 + *(int *)(param_1 + 0x14);
  }
  return param_1;
}

/* Native entry 0x4038b4e0. 1 conflicting call view(s).
 * SHA-256 e01cdc68754a45639d81ae2ecf035d00e118129222eb771ffaad9b434a200453 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b4e0 FUN_4038b4e0 */

int fw_tlsf_malloc(int param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;

  if (param_2 == 0) {
    return 0;
  }
  if (param_1 == 0) {
    return 0;
  }
  uVar3 = *(uint *)(param_1 + 0x10);
  uVar1 = param_2 + 3U & 0xfffffffc;
  if (1U << 0x20 - (0x20 - (uVar3 >> 8 & 0x1f)) <= uVar1) {
    return 0;
  }
  uVar7 = (uint)(uVar1 < 0xc) * 0xc + (uVar1 >= 0xc) * uVar1;
  uVar1 = uVar3 >> 0x17 & 0xff;
  if (uVar7 < uVar1) {
LAB_4038b545:
    uVar1 = (int)uVar7 / (int)(uVar1 / (uVar3 >> 0xe & 0x3f));
    uVar8 = 0;
  }
  else {
    uVar11 = uVar3 >> 0x14 & 7;
    uVar8 = 1U << 0x20 - (0x20 - (-uVar11 - (LZCOUNT(uVar7) + -0x1f) & 0x1f));
    if ((uVar8 - 1 & uVar8) != 0) goto LAB_4038b52a;
    uVar7 = (uVar7 - 1) + uVar8 & -uVar8;
    if (uVar7 < uVar1) goto LAB_4038b545;
    if (uVar7 == 0) {
      iVar12 = -1;
      iVar10 = 0;
    }
    else {
      iVar10 = -(LZCOUNT(uVar7) + -0x20);
      iVar12 = -(LZCOUNT(uVar7) + -0x1f);
    }
    uVar1 = uVar7 >> (iVar12 - uVar11 & 0x1f) ^ 1U << 0x20 - (0x20 - (uVar3 >> 0x14 & 7));
    uVar8 = iVar10 - (uVar3 >> 5 & 7);
  }
  if ((int)(uVar3 & 0x1f) <= (int)uVar8) {
    return 0;
  }
  iVar10 = *(int *)(param_1 + 0x1c);
  uVar11 = *(uint *)(uVar8 * 4 + iVar10);
  uVar1 = 0xffffffffU << 0x20 - (0x20 - (uVar1 & 0x1f));
  uVar13 = uVar1 & uVar11;
  if ((uVar1 & uVar11) == 0) {
    uVar8 = 0xffffffffU << 0x20 - (0x20 - (uVar8 + 1 & 0x1f));
    uVar1 = uVar8 & *(uint *)(param_1 + 0x18);
    if ((uVar8 & *(uint *)(param_1 + 0x18)) == 0) {
      return 0;
    }
    uVar8 = -(LZCOUNT(-uVar1 & uVar1) + -0x1f);
    uVar13 = *(uint *)((uVar8 & 0xffff) * 4 + iVar10);
    if (uVar13 == 0) goto LAB_4038b52a;
  }
  iVar14 = *(int *)(param_1 + 0x20);
  uVar1 = -(LZCOUNT(-uVar13 & uVar13) + -0x1f);
  iVar12 = *(int *)(((uVar3 >> 0xe & 0x3f) * uVar8 + uVar1) * 4 + iVar14);
  if (iVar12 == 0) {
    return 0;
  }
  if (((uVar7 <= (*(uint *)(iVar12 + 4) & 0xfffffffc)) &&
      (iVar4 = *(int *)(iVar12 + 0xc), iVar4 != 0)) && (iVar2 = *(int *)(iVar12 + 8), iVar2 != 0)) {
    *(int *)(iVar2 + 0xc) = iVar4;
    *(int *)(iVar4 + 8) = iVar2;
    piVar5 = (int *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar8 + uVar1) * 4 + iVar14);
    if (((iVar12 == *piVar5) && (*piVar5 = iVar2, iVar2 == param_1)) &&
       (puVar6 = (uint *)(uVar8 * 4 + iVar10), uVar3 = *puVar6,
       uVar3 = 1U << 0x20 - (0x20 - (uVar1 & 0x1f)) & uVar3 ^ uVar3, *puVar6 = uVar3, uVar3 == 0)) {
      *(uint *)(param_1 + 0x18) =
           1U << 0x20 - (0x20 - (uVar8 & 0x1f)) & *(uint *)(param_1 + 0x18) ^
           *(uint *)(param_1 + 0x18);
    }
    if ((uVar7 != 0) && (uVar1 = *(uint *)(iVar12 + 4), (uVar1 & 1) != 0)) {
      uVar3 = uVar1 & 0xfffffffc;
      iVar4 = iVar12 + 8;
      if (uVar7 + 0x10 <= uVar3) {
        uVar1 = (uVar7 - 4) + iVar4;
        if (((uVar1 + 8 != (uVar1 + 0xb & 0xfffffffc)) ||
            (uVar8 = uVar3 - (uVar7 + 4), uVar3 != uVar7 + 4 + uVar8)) ||
           (*(uint *)(uVar1 + 4) = *(uint *)(uVar1 + 4) & 3 | uVar8, (uVar8 & 0xfffffffc) < 0xc))
        goto LAB_4038b52a;
        *(uint *)(iVar12 + 4) = *(uint *)(iVar12 + 4) & 3 | uVar7;
        if (*(uint *)(uVar1 + 4) < 4) goto LAB_4038b52a;
        puVar6 = (uint *)((*(uint *)(uVar1 + 4) & 0xfffffffc) + uVar1 + 8);
        *puVar6 = *puVar6 | 2;
        uVar3 = *(uint *)(uVar1 + 4);
        puVar6[-1] = uVar1;
        *(uint *)(uVar1 + 4) = uVar3 | 1;
        if (*(uint *)(iVar12 + 4) < 4) goto LAB_4038b52a;
        *(int *)(iVar4 + (*(uint *)(iVar12 + 4) & 0xfffffffc) + -4) = iVar12;
        *(uint *)(uVar1 + 4) = uVar3 | 3;
        uVar8 = *(uint *)(param_1 + 0x10);
        uVar3 = uVar3 & 0xfffffffc;
        uVar11 = uVar8 >> 0x17 & 0xff;
        uVar7 = uVar8 >> 0xe & 0x3f;
        if (uVar3 < uVar11) {
          uVar3 = (int)uVar3 / (int)(uVar11 / uVar7);
          uVar11 = 0;
          uVar8 = uVar3;
        }
        else {
          if (uVar3 == 0) {
            iVar9 = -1;
            iVar2 = 0;
          }
          else {
            iVar2 = -(LZCOUNT(uVar3) + -0x20);
            iVar9 = -(LZCOUNT(uVar3) + -0x1f);
          }
          uVar11 = iVar2 - (uVar8 >> 5 & 7);
          uVar8 = uVar3 >> (iVar9 - (uVar8 >> 0x14 & 7) & 0x1f) ^
                  1U << 0x20 - (0x20 - (uVar8 >> 0x14 & 7));
          uVar3 = uVar11 * uVar7 + uVar8;
        }
        iVar2 = *(int *)(uVar3 * 4 + iVar14);
        if (iVar2 == 0) goto LAB_4038b52a;
        *(int *)(uVar1 + 0xc) = param_1;
        *(int *)(uVar1 + 8) = iVar2;
        *(uint *)(iVar2 + 0xc) = uVar1;
        uVar3 = *(uint *)(param_1 + 0x18);
        *(uint *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar11 + uVar8) * 4 + iVar14) = uVar1
        ;
        *(uint *)(param_1 + 0x18) = uVar3 | 1U << 0x20 - (0x20 - (uVar11 & 0x1f));
        puVar6 = (uint *)(uVar11 * 4 + iVar10);
        *puVar6 = *puVar6 | 1U << 0x20 - (0x20 - (uVar8 & 0x1f));
        uVar1 = *(uint *)(iVar12 + 4);
        uVar3 = uVar1 & 0xfffffffc;
      }
      if (3 < uVar1) {
        iVar10 = iVar12 + 4 + uVar3;
        *(uint *)(iVar10 + 4) = *(uint *)(iVar10 + 4) & 0xfffffffd;
        *(uint *)(iVar12 + 4) = *(uint *)(iVar12 + 4) & 0xfffffffe;
        return iVar4;
      }
    }
  }
LAB_4038b52a:
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args3(0,0,0);
}

/* Native entry 0x4038b7ac. 1 conflicting call view(s).
 * SHA-256 7870c4accac5e4f7dd060f09b135f2892750e6d86d86397e94d1d390d4d1fbfc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b7ac FUN_4038b7ac */

uint fw_tlsf_memalign_offs(uint param_1, uint param_2, int param_3, int param_4)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;

  if ((param_3 != 0) && (param_1 != 0)) {
    uVar6 = *(uint *)(param_1 + 0x10);
    uVar2 = param_3 + 3U & 0xfffffffc;
    if (uVar2 < 1U << 0x20 - (0x20 - (uVar6 >> 8 & 0x1f))) {
      uVar3 = (uint)(uVar2 < 0xc) * 0xc + (uVar2 >= 0xc) * uVar2;
      iVar1 = uVar3 + param_2 + 0x10;
      uVar2 = uVar3;
      if (iVar1 == 0) {
        if (4 < param_2) {
          return 0;
        }
      }
      else {
        if ((param_2 & param_2 - 1) != 0) goto LAB_4038b7f2;
        uVar5 = iVar1 + (param_2 - 1) & -param_2;
        if (uVar5 < 1U << 0x20 - (0x20 - (uVar6 >> 8 & 0x1f))) {
          if (4 < param_2) {
            uVar2 = (uint)(uVar5 < 0xc) * 0xc + (uVar5 >= 0xc) * uVar5;
          }
        }
        else if (4 < param_2) {
          return 0;
        }
      }
      uVar5 = uVar6 >> 0x17 & 0xff;
      if (uVar2 < uVar5) {
LAB_4038b848:
        uVar5 = (int)uVar2 / (int)(uVar5 / (uVar6 >> 0xe & 0x3f));
        uVar12 = 0;
      }
      else {
        uVar10 = uVar6 >> 0x14 & 7;
        uVar9 = 1U << 0x20 - (0x20 - (-uVar10 - (LZCOUNT(uVar2) + -0x1f) & 0x1f));
        uVar12 = uVar9 - 1 & uVar9;
        if ((uVar9 - 1 & uVar9) != 0) goto LAB_4038b7f2;
        uVar2 = (uVar2 - 1) + uVar9 & -uVar9;
        if (uVar2 < uVar5) goto LAB_4038b848;
        iVar1 = -1;
        if (uVar2 != 0) {
          uVar12 = -(LZCOUNT(uVar2) + -0x20);
          iVar1 = -(LZCOUNT(uVar2) + -0x1f);
        }
        uVar5 = uVar2 >> (iVar1 - uVar10 & 0x1f) ^ 1U << 0x20 - (0x20 - (uVar6 >> 0x14 & 7));
        uVar12 = uVar12 - (uVar6 >> 5 & 7);
      }
      if ((int)(uVar6 & 0x1f) <= (int)uVar12) {
        return 0;
      }
      iVar1 = *(int *)(param_1 + 0x1c);
      uVar9 = *(uint *)(uVar12 * 4 + iVar1);
      uVar5 = 0xffffffffU << 0x20 - (0x20 - (uVar5 & 0x1f));
      uVar10 = uVar5 & uVar9;
      if ((uVar5 & uVar9) == 0) {
        uVar9 = 0xffffffffU << 0x20 - (0x20 - (uVar12 + 1 & 0x1f));
        uVar5 = uVar9 & *(uint *)(param_1 + 0x18);
        if ((uVar9 & *(uint *)(param_1 + 0x18)) == 0) {
          return uVar5;
        }
        uVar12 = -(LZCOUNT(-uVar5 & uVar5) + -0x1f);
        uVar10 = *(uint *)((uVar12 & 0xffff) * 4 + iVar1);
        if (uVar10 == 0) goto LAB_4038b7f2;
      }
      iVar13 = *(int *)(param_1 + 0x20);
      uVar5 = -(LZCOUNT(-uVar10 & uVar10) + -0x1f);
      uVar6 = *(uint *)(((uVar6 >> 0xe & 0x3f) * uVar12 + uVar5) * 4 + iVar13);
      if (uVar6 == 0) {
        return 0;
      }
      if ((((*(uint *)(uVar6 + 4) & 0xfffffffc) < uVar2) ||
          (iVar7 = *(int *)(uVar6 + 0xc), iVar7 == 0)) || (uVar2 = *(uint *)(uVar6 + 8), uVar2 == 0)
         ) goto LAB_4038b7f2;
      *(int *)(uVar2 + 0xc) = iVar7;
      *(uint *)(iVar7 + 8) = uVar2;
      puVar8 = (uint *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar12 + uVar5) * 4 + iVar13);
      if (((uVar6 == *puVar8) && (*puVar8 = uVar2, uVar2 == param_1)) &&
         (puVar8 = (uint *)(uVar12 * 4 + iVar1), uVar2 = *puVar8,
         uVar2 = 1U << 0x20 - (0x20 - (uVar5 & 0x1f)) & uVar2 ^ uVar2, *puVar8 = uVar2, uVar2 == 0))
      {
        *(uint *)(param_1 + 0x18) =
             1U << 0x20 - (0x20 - (uVar12 & 0x1f)) & *(uint *)(param_1 + 0x18) ^
             *(uint *)(param_1 + 0x18);
      }
      uVar2 = param_2 - 1;
      if ((param_2 & uVar2) != 0) goto LAB_4038b7f2;
      uVar10 = uVar6 + 8;
      uVar9 = param_4 + 3U & 0xfffffffc;
      uVar5 = uVar2 + uVar10 & -param_2;
      uVar11 = uVar9 + 0x10;
      uVar12 = uVar5 - uVar10;
      if ((uVar10 == uVar5) || (uVar11 <= uVar12)) {
        if (uVar12 == 0) {
          if (uVar9 == 0) goto LAB_4038b994;
          if (4 < param_2) goto LAB_4038b984;
          goto LAB_4038b996;
        }
LAB_4038b99c:
        if (uVar12 < uVar11) goto LAB_4038b7f2;
        uVar2 = *(uint *)(uVar6 + 4);
        iVar7 = uVar12 - uVar9;
        if (iVar7 + 0x10U <= (uVar2 & 0xfffffffc)) {
          uVar5 = uVar6 + iVar7;
          if ((uVar5 + 8 != (uVar5 + 0xb & 0xfffffffc)) ||
             (uVar12 = ((uVar2 & 0xfffffffc) + uVar9) - uVar12,
             *(uint *)(uVar5 + 4) = uVar12 | *(uint *)(uVar5 + 4) & 3, (uVar12 & 0xfffffffc) < 0xc))
          goto LAB_4038b7f2;
          *(uint *)(uVar6 + 4) = *(uint *)(uVar6 + 4) & 3 | iVar7 - 4U;
          if (*(uint *)(uVar5 + 4) < 4) goto LAB_4038b7f2;
          puVar8 = (uint *)((*(uint *)(uVar5 + 4) & 0xfffffffc) + uVar5 + 8);
          *puVar8 = *puVar8 | 2;
          uVar2 = *(uint *)(uVar5 + 4);
          puVar8[-1] = uVar5;
          *(uint *)(uVar5 + 4) = uVar2 | 3;
          if (*(uint *)(uVar6 + 4) < 4) goto LAB_4038b7f2;
          uVar9 = *(uint *)(uVar6 + 4) & 0xfffffffc;
          *(uint *)(uVar10 + uVar9 + -4) = uVar6;
          uVar2 = *(uint *)(param_1 + 0x10);
          uVar12 = uVar2 >> 0x17 & 0xff;
          uVar11 = uVar2 >> 0xe & 0x3f;
          if (uVar9 < uVar12) {
            uVar9 = (int)uVar9 / (int)(uVar12 / uVar11);
            uVar12 = 0;
            uVar2 = uVar9;
          }
          else {
            uVar12 = -(uVar2 >> 5 & 7) - (LZCOUNT(uVar9) + -0x20);
            uVar9 = uVar9 >> (-(uVar2 >> 0x14 & 7) - (LZCOUNT(uVar9) + -0x1f) & 0x1f) ^
                    1U << 0x20 - (0x20 - (uVar2 >> 0x14 & 7));
            uVar2 = uVar12 * uVar11 + uVar9;
          }
          iVar7 = *(int *)(uVar2 * 4 + iVar13);
          if (iVar7 == 0) goto LAB_4038b7f2;
          *(int *)(uVar6 + 8) = iVar7;
          *(uint *)(uVar6 + 0xc) = param_1;
          *(uint *)(iVar7 + 0xc) = uVar6;
          if (uVar10 != (uVar6 + 0xb & 0xfffffffc)) goto LAB_4038b7f2;
          uVar2 = *(uint *)(param_1 + 0x18);
          *(uint *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar12 + uVar9) * 4 + iVar13) =
               uVar6;
          puVar8 = (uint *)(uVar12 * 4 + iVar1);
          *(uint *)(param_1 + 0x18) = uVar2 | 1U << 0x20 - (0x20 - (uVar12 & 0x1f));
          *puVar8 = *puVar8 | 1U << 0x20 - (0x20 - (uVar9 & 0x1f));
          uVar2 = *(uint *)(uVar5 + 4);
          uVar6 = uVar5;
        }
      }
      else {
LAB_4038b984:
        uVar12 = uVar11 - uVar12;
        uVar12 = ((uVar12 < param_2) * param_2 + (uVar12 >= param_2) * uVar12 + uVar2 + uVar5 &
                 -param_2) - uVar10;
LAB_4038b994:
        if (uVar12 != 0) goto LAB_4038b99c;
LAB_4038b996:
        uVar2 = *(uint *)(uVar6 + 4);
      }
      if ((uVar2 & 1) == 0) goto LAB_4038b7f2;
      uVar9 = uVar2 & 0xfffffffc;
      uVar5 = uVar6 + 8;
      if (uVar3 + 0x10 <= uVar9) {
        uVar2 = (uVar3 - 4) + uVar5;
        if (((uVar2 + 8 != (uVar2 + 0xb & 0xfffffffc)) ||
            (uVar12 = uVar9 - (uVar3 + 4), uVar9 != uVar3 + 4 + uVar12)) ||
           (*(uint *)(uVar2 + 4) = *(uint *)(uVar2 + 4) & 3 | uVar12, uVar12 < 0xc))
        goto LAB_4038b7f2;
        *(uint *)(uVar6 + 4) = *(uint *)(uVar6 + 4) & 3 | uVar3;
        if (*(uint *)(uVar2 + 4) < 4) goto LAB_4038b7f2;
        puVar8 = (uint *)((*(uint *)(uVar2 + 4) & 0xfffffffc) + uVar2 + 8);
        *puVar8 = *puVar8 | 2;
        uVar3 = *(uint *)(uVar2 + 4);
        puVar8[-1] = uVar2;
        *(uint *)(uVar2 + 4) = uVar3 | 1;
        if (*(uint *)(uVar6 + 4) < 4) goto LAB_4038b7f2;
        *(uint *)(uVar5 + (*(uint *)(uVar6 + 4) & 0xfffffffc) + -4) = uVar6;
        *(uint *)(uVar2 + 4) = uVar3 | 3;
        uVar12 = *(uint *)(param_1 + 0x10);
        uVar3 = uVar3 & 0xfffffffc;
        uVar10 = uVar12 >> 0x17 & 0xff;
        uVar9 = uVar12 >> 0xe & 0x3f;
        if (uVar3 < uVar10) {
          uVar3 = (int)uVar3 / (int)(uVar10 / uVar9);
          uVar10 = 0;
          uVar12 = uVar3;
        }
        else {
          if (uVar3 == 0) {
            iVar4 = -1;
            iVar7 = 0;
          }
          else {
            iVar7 = -(LZCOUNT(uVar3) + -0x20);
            iVar4 = -(LZCOUNT(uVar3) + -0x1f);
          }
          uVar10 = iVar7 - (uVar12 >> 5 & 7);
          uVar12 = uVar3 >> (iVar4 - (uVar12 >> 0x14 & 7) & 0x1f) ^
                   1U << 0x20 - (0x20 - (uVar12 >> 0x14 & 7));
          uVar3 = uVar10 * uVar9 + uVar12;
        }
        iVar7 = *(int *)(uVar3 * 4 + iVar13);
        if (iVar7 == 0) goto LAB_4038b7f2;
        *(int *)(uVar2 + 8) = iVar7;
        *(uint *)(uVar2 + 0xc) = param_1;
        *(uint *)(iVar7 + 0xc) = uVar2;
        uVar3 = *(uint *)(param_1 + 0x18);
        *(uint *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar10 + uVar12) * 4 + iVar13) =
             uVar2;
        *(uint *)(param_1 + 0x18) = uVar3 | 1U << 0x20 - (0x20 - (uVar10 & 0x1f));
        puVar8 = (uint *)(uVar10 * 4 + iVar1);
        *puVar8 = *puVar8 | 1U << 0x20 - (0x20 - (uVar12 & 0x1f));
        uVar2 = *(uint *)(uVar6 + 4);
        uVar9 = uVar2 & 0xfffffffc;
      }
      if (3 < uVar2) {
        iVar1 = uVar6 + 4 + uVar9;
        *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffd;
        *(uint *)(uVar6 + 4) = *(uint *)(uVar6 + 4) & 0xfffffffe;
        return uVar5;
      }
      goto LAB_4038b7f2;
    }
  }
  if ((param_2 + 0x10 == 0) || ((param_2 - 1 & param_2) == 0)) {
    return 0;
  }
LAB_4038b7f2:
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args3(0,0,0);
}

/* Native entry 0x4038bc34. 1 conflicting call view(s).
 * SHA-256 1914d8409ae5f7a4ae0ece670d4f427dea094e78606a1d136a94b2b06ef67c94 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038bc34 FUN_4038bc34 */

/* WARNING: Removing unreachable block (ram,0x4038bda2) */
/* WARNING: Removing unreachable block (ram,0x4038bdb7) */
/* WARNING: Removing unreachable block (ram,0x4038bdba) */
/* WARNING: Removing unreachable block (ram,0x4038bf34) */
/* WARNING: Removing unreachable block (ram,0x4038bf62) */

void * fw_tlsf_realloc(uint param_1, void *param_2, uint param_3)
{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;

  if (param_2 == (void *)0x0) {
LAB_4038bc4c:
    pvVar1 = (void *)fw_tlsf_malloc(param_1,param_3);
    return pvVar1;
  }
  if (param_3 == 0) {
    fw_tlsf_free(param_1,param_2);
    return (void *)0x0;
  }
  if (param_2 == (void *)0x0) goto LAB_4038bc4c;
  uVar3 = *(uint *)((int)param_2 + -4);
  if (uVar3 < 4) goto LAB_4038bc66;
  if ((param_3 == 0) || (param_1 == 0)) {
    return (void *)0x0;
  }
  uVar13 = *(uint *)(param_1 + 0x10);
  uVar8 = param_3 + 3 & 0xfffffffc;
  if (1U << 0x20 - (0x20 - (uVar13 >> 8 & 0x1f)) <= uVar8) {
    return (void *)0x0;
  }
  if ((uVar3 & 1) != 0) goto LAB_4038bc66;
  uVar8 = (uint)(uVar8 < 0xc) * 0xc + (uVar8 >= 0xc) * uVar8;
  uVar11 = uVar3 & 0xfffffffc;
  if (uVar11 < uVar8) {
    uVar9 = (int)param_2 + (uVar11 - 4);
    uVar10 = *(uint *)(uVar9 + 4) & 0xfffffffc;
    if ((uVar11 + 4 + uVar10 < uVar8) || ((*(uint *)(uVar9 + 4) & 1) == 0)) {
      pvVar1 = (void *)fw_tlsf_malloc(param_1,param_3);
      if (pvVar1 == (void *)0x0) {
        return (void *)0x0;
      }
      memcpy(pvVar1,param_2,(param_3 < uVar11) * param_3 + (param_3 >= uVar11) * uVar11);
      fw_tlsf_free(param_1,param_2);
      return pvVar1;
    }
    uVar11 = uVar13 >> 0x17 & 0xff;
    if (uVar10 < uVar11) {
      uVar11 = (int)uVar10 / (int)(uVar11 / (uVar13 >> 0xe & 0x3f));
      uVar13 = 0;
    }
    else {
      if (uVar10 == 0) {
        iVar7 = -1;
        iVar12 = 0;
      }
      else {
        iVar12 = -(LZCOUNT(uVar10) + -0x20);
        iVar7 = -(LZCOUNT(uVar10) + -0x1f);
      }
      uVar11 = uVar10 >> (iVar7 - (uVar13 >> 0x14 & 7) & 0x1f) ^
               1U << 0x20 - (0x20 - (uVar13 >> 0x14 & 7));
      uVar13 = iVar12 - (uVar13 >> 5 & 7);
    }
    iVar12 = *(int *)(uVar9 + 0xc);
    if ((iVar12 == 0) || (uVar2 = *(uint *)(uVar9 + 8), uVar2 == 0)) goto LAB_4038bc66;
    *(int *)(uVar2 + 0xc) = iVar12;
    *(uint *)(iVar12 + 8) = uVar2;
    puVar5 = (uint *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar13 + uVar11) * 4 +
                     *(int *)(param_1 + 0x20));
    if ((uVar9 == *puVar5) && (*puVar5 = uVar2, uVar2 == param_1)) {
      puVar5 = (uint *)(uVar13 * 4 + *(int *)(param_1 + 0x1c));
      uVar3 = *puVar5;
      uVar3 = 1U << 0x20 - (0x20 - (uVar11 & 0x1f)) & uVar3 ^ uVar3;
      *puVar5 = uVar3;
      if (uVar3 == 0) {
        *(uint *)(param_1 + 0x18) =
             1U << 0x20 - (0x20 - (uVar13 & 0x1f)) & *(uint *)(param_1 + 0x18) ^
             *(uint *)(param_1 + 0x18);
      }
      uVar3 = *(uint *)((int)param_2 + -4);
      if (uVar3 < 4) goto LAB_4038bc66;
      uVar10 = *(uint *)(uVar9 + 4) & 0xfffffffc;
    }
    uVar13 = uVar3 + uVar10 + 4;
    *(uint *)((int)param_2 + -4) = uVar13;
    if (0xfffffffb < uVar3 + uVar10) goto LAB_4038bc66;
    piVar4 = (int *)((int)param_2 + ((uVar13 & 0xfffffffc) - 4));
    *piVar4 = (int)param_2 + -8;
    piVar4[1] = piVar4[1] & 0xfffffffd;
    uVar11 = *(uint *)((int)param_2 + -4);
    *(uint *)((int)param_2 + -4) = uVar11 & 0xfffffffe;
    uVar11 = uVar11 & 0xfffffffc;
  }
  if (uVar11 < uVar8 + 0x10) {
    return param_2;
  }
  uVar3 = (int)param_2 + (uVar8 - 4);
  uVar13 = uVar3 + 8;
  if (((uVar13 != (uVar3 + 0xb & 0xfffffffc)) ||
      (uVar9 = uVar11 - (uVar8 + 4), uVar8 + 4 + uVar9 != uVar11)) ||
     (*(uint *)(uVar3 + 4) = *(uint *)(uVar3 + 4) & 3 | uVar9, uVar9 < 0xc)) goto LAB_4038bc66;
  *(uint *)((int)param_2 + -4) = *(uint *)((int)param_2 + -4) & 3 | uVar8;
  if (*(uint *)(uVar3 + 4) < 4) goto LAB_4038bc66;
  puVar5 = (uint *)((*(uint *)(uVar3 + 4) & 0xfffffffc) + uVar13);
  *puVar5 = *puVar5 | 2;
  uVar8 = *(uint *)(uVar3 + 4);
  puVar5[-1] = uVar3;
  uVar11 = uVar8 & 0xfffffffd | 1;
  *(uint *)(uVar3 + 4) = uVar11;
  if (uVar11 < 4) goto LAB_4038bc66;
  uVar8 = uVar8 & 0xfffffffc;
  puVar5 = (uint *)(uVar8 + uVar13);
  if (puVar5 == (uint *)0x4) goto LAB_4038bc66;
  uVar9 = *(uint *)(param_1 + 0x10);
  if ((*puVar5 & 1) == 0) {
    uVar13 = uVar9 >> 0x17 & 0xff;
    iVar12 = *(int *)(param_1 + 0x20);
    if (uVar8 < uVar13) goto LAB_4038bf51;
LAB_4038bf69:
    uVar11 = -(uVar9 >> 5 & 7) - (LZCOUNT(uVar8) + -0x20);
    uVar13 = uVar8 >> (-(uVar9 >> 0x14 & 7) - (LZCOUNT(uVar8) + -0x1f) & 0x1f) ^
             1U << 0x20 - (0x20 - (uVar9 >> 0x14 & 7));
    uVar8 = (uVar9 >> 0xe & 0x3f) * uVar11 + uVar13;
  }
  else {
    uVar10 = *puVar5 & 0xfffffffc;
    uVar8 = uVar9 >> 0x17 & 0xff;
    if (uVar10 < uVar8) {
      uVar2 = (int)uVar10 / (int)(uVar8 / (uVar9 >> 0xe & 0x3f));
      uVar8 = 0;
    }
    else {
      if (uVar10 == 0) {
        iVar7 = -1;
        iVar12 = 0;
      }
      else {
        iVar12 = -(LZCOUNT(uVar10) + -0x20);
        iVar7 = -(LZCOUNT(uVar10) + -0x1f);
      }
      uVar2 = uVar10 >> (iVar7 - (uVar9 >> 0x14 & 7) & 0x1f) ^
              1U << 0x20 - (0x20 - (uVar9 >> 0x14 & 7));
      uVar8 = iVar12 - (uVar9 >> 5 & 7);
    }
    uVar9 = puVar5[2];
    if ((uVar9 == 0) || (uVar6 = puVar5[1], uVar6 == 0)) goto LAB_4038bc66;
    *(uint *)(uVar6 + 0xc) = uVar9;
    *(uint *)(uVar9 + 8) = uVar6;
    iVar12 = *(int *)(param_1 + 0x20);
    puVar14 = (uint *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar8 + uVar2) * 4 + iVar12);
    if (((uint *)*puVar14 == puVar5 + -1) && (*puVar14 = uVar6, uVar6 == param_1)) {
      puVar14 = (uint *)(uVar8 * 4 + *(int *)(param_1 + 0x1c));
      uVar11 = *puVar14;
      uVar11 = 1U << 0x20 - (0x20 - (uVar2 & 0x1f)) & uVar11 ^ uVar11;
      *puVar14 = uVar11;
      if (uVar11 == 0) {
        *(uint *)(param_1 + 0x18) =
             1U << 0x20 - (0x20 - (uVar8 & 0x1f)) & *(uint *)(param_1 + 0x18) ^
             *(uint *)(param_1 + 0x18);
      }
      uVar11 = *(uint *)(uVar3 + 4);
      if (uVar11 < 4) goto LAB_4038bc66;
      uVar10 = *puVar5 & 0xfffffffc;
    }
    uVar8 = uVar11 + uVar10 + 4;
    *(uint *)(uVar3 + 4) = uVar8;
    if (0xfffffffb < uVar11 + uVar10) goto LAB_4038bc66;
    uVar8 = uVar8 & 0xfffffffc;
    *(uint *)(uVar13 + uVar8 + -4) = uVar3;
    uVar9 = *(uint *)(param_1 + 0x10);
    uVar13 = uVar9 >> 0x17 & 0xff;
    if (uVar13 <= uVar8) goto LAB_4038bf69;
LAB_4038bf51:
    uVar8 = (int)uVar8 / (int)(uVar13 / (uVar9 >> 0xe & 0x3f));
    uVar11 = 0;
    uVar13 = uVar8;
  }
  iVar7 = *(int *)(uVar8 * 4 + iVar12);
  if (iVar7 != 0) {
    *(uint *)(uVar3 + 0xc) = param_1;
    *(int *)(uVar3 + 8) = iVar7;
    *(uint *)(iVar7 + 0xc) = uVar3;
    uVar8 = *(uint *)(param_1 + 0x18);
    iVar7 = *(int *)(param_1 + 0x1c);
    *(uint *)(((*(uint *)(param_1 + 0x10) >> 0xe & 0x3f) * uVar11 + uVar13) * 4 + iVar12) = uVar3;
    *(uint *)(param_1 + 0x18) = uVar8 | 1U << 0x20 - (0x20 - (uVar11 & 0x1f));
    puVar5 = (uint *)(uVar11 * 4 + iVar7);
    *puVar5 = *puVar5 | 1U << 0x20 - (0x20 - (uVar13 & 0x1f));
    return param_2;
  }
LAB_4038bc66:
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args3(0,0,0);
}

/* Native entry 0x4038bffc. 0 conflicting call view(s).
 * SHA-256 9b31e209aedbc40f9974e01397ad9631dc00a58af91e1b786748f1767d645ee4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038bffc FUN_4038bffc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_tlsf_size(int param_1)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x14);
  }
  return uVar1;
}

