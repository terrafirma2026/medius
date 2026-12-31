/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x420081ec. 1 conflicting call view(s).
 * SHA-256 a022894f6d390ad16160fcdefa5e2de4c6aa9f5b87afea3b835e2eb2f13d1bff */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420081ec FUN_420081ec */

uint fw_s_psram_chip_init(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      uint local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (DAT_3fcc70e4 == '\0') {
    uVar1 = fw_esp_psram_impl_enable();
    if (uVar1 == 0) {
      DAT_3fcc70e4 = '\x01';
      frame.local_28 = uVar1;
      iVar3 = fw_esp_psram_impl_get_physical_size(&frame.local_28);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        fw___assert_func__gh_args4(0,0,0,0);
      }
      uVar1 = 0;
      if (2 < DAT_3fcb71dc) {
        uVar2 = fw_esp_log_timestamp();
        ets_printf("I (%lu) %s: Found %luMB PSRAM device\n",uVar2,s_esp_psram_3fcba31c,
                   frame.local_28 >> 0x14);
        if (2 < DAT_3fcb71dc) {
          uVar2 = fw_esp_log_timestamp();
          ets_printf("I (%lu) %s: Speed: %dMHz\n",uVar2,s_esp_psram_3fcba31c,0x28);
        }
      }
    }
    else if (DAT_3fcb71dc != 0) {
      uVar2 = fw_esp_log_timestamp();
      ets_printf("E (%lu) %s: PSRAM enabled but initialization failed. Bailing out.\n",uVar2,
                 s_esp_psram_3fcba31c);
    }
  }
  else {
    uVar1 = 0x103;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar1;
}

/* Native entry 0x420082ac. 0 conflicting call view(s).
 * SHA-256 d6ffc5aed8769a6f5c18652fc1f26c12283cc786a0be0e30e7b802cfe25e9f3b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420082ac FUN_420082ac */

undefined4 fw_s_test_psram(int param_1, uint param_2)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  for (uVar4 = 0; uVar4 < param_2 >> 2; uVar4 = uVar4 + 8) {
    memw();
    *(uint *)(uVar4 * 4 + param_1) = uVar4 ^ 0xaaaaaaaa;
  }
  iVar3 = -1;
  iVar2 = 0;
  for (uVar4 = 0; uVar4 < param_2 >> 2; uVar4 = uVar4 + 8) {
    memw();
    if ((*(uint *)(param_1 + uVar4 * 4) != (uVar4 ^ 0xaaaaaaaa)) && (iVar2 = iVar2 + 1, iVar2 == 1))
    {
      iVar3 = uVar4 * 4;
    }
  }
  if (iVar2 == 0) {
    if (2 < DAT_3fcb71dc) {
      uVar1 = fw_esp_log_timestamp();
      ets_printf("I (%lu) %s: SPI SRAM memory test OK\n",uVar1,s_esp_psram_3fcba31c);
    }
    uVar1 = 1;
  }
  else {
    if (DAT_3fcb71dc != 0) {
      uVar1 = fw_esp_log_timestamp();
      ets_printf("E (%lu) %s: SPI SRAM memory test fail. %d/%d writes failed, first @ %X\n",uVar1,
                 s_esp_psram_3fcba31c,iVar2,param_2 >> 5,param_1 + iVar3);
    }
    uVar1 = 0;
  }
  return uVar1;
}

/* Native entry 0x4200833c. 0 conflicting call view(s).
 * SHA-256 32fa7e32a03e62774c6192deb60cac8b75103fead3909419917537f623cf6382 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200833c FUN_4200833c */

undefined4 fw_esp_psram_chip_init(void)
{
  undefined4 uVar1;

  uVar1 = fw_s_psram_chip_init();
  return uVar1;
}

/* Native entry 0x42008348. 2 conflicting call view(s).
 * SHA-256 3b64ebc2821c55f79e0ca276bd3f100f17d8f38ad33aecd441080ecfec1c85a1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008348 FUN_42008348 */

int fw_esp_psram_init(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_34[4];
      uint local_34;
      uint uStack_30;
      uint local_2c;
      int local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if ((DAT_3fcc70e4 == '\0') && (iVar3 = fw_s_psram_chip_init(), iVar3 != 0)) {
LAB_4200838a:
    memw();
    memw();
    if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
      fw___stack_chk_fail();
    }
    return iVar3;
  }
  frame.local_34 = 0;
  uVar2 = fw_esp_psram_impl_get_available_size(&frame.local_34);
  uVar1 = frame.local_34;
  if (uVar2 == 0) {
    frame.uStack_30 = uVar2;
    uVar4 = fw_esp_mmu_map_get_max_consecutive_free_block_size(0x1e,2,&frame.uStack_30);
    uVar2 = frame.uStack_30;
    if (uVar4 == 0) {
      uVar6 = (uVar1 < frame.uStack_30) * uVar1 + (uVar1 >= frame.uStack_30) * frame.uStack_30;
      frame.local_2c = uVar4;
      frame.local_28 = fw_esp_mmu_map_reserve_block_with_caps(uVar6,0x1e,2,&frame.local_2c);
      if (frame.local_28 == 0) {
        fw_mmu_hal_map_region__gh_args5(0,2,frame.local_2c,0,uVar6);
        uVar4 = frame.local_28 + -1 + frame.local_2c;
        if (((0x43ffffff < uVar4) || (uVar7 = 1, frame.local_2c < 0x42000000)) &&
           ((frame.local_2c < 0x3c000000 || (uVar7 = 8, 0x3dffffff < uVar4)))) {
LAB_42008425:
                    /* WARNING: Subroutine does not return */
          fw_abort();
        }
        memw();
        uVar4 = DAT_600c4064;
        memw();
        DAT_600c4064 = uVar7 & 1 & uVar4 ^ uVar4;
        memw();
        uVar4 = DAT_600c4004;
        memw();
        DAT_600c4004 = uVar7 >> 2 & uVar4 ^ uVar4;
        uVar4 = frame.local_2c + frame.local_28 + -1;
        if ((0x43ffffff < uVar4) || (uVar7 = 1, frame.local_2c < 0x42000000)) {
          if (0x3dffffff < uVar4) goto LAB_42008425;
          uVar7 = 8;
        }
        memw();
        uVar4 = DAT_600c4064;
        memw();
        DAT_600c4064 = (uVar7 & 1) * 2 & uVar4 ^ uVar4;
        memw();
        uVar4 = DAT_600c4004;
        memw();
        DAT_600c4004 = uVar7 >> 3 & uVar4 ^ uVar4;
        DAT_3fcc70ec = frame.local_2c + uVar6;
        DAT_3fcc7100 = frame.local_2c;
        DAT_3fcc70e8 = frame.local_2c;
        DAT_3fcc70f0 = uVar6;
        DAT_3fcc7104 = DAT_3fcc70ec;
        DAT_3fcc7108 = uVar6;
        if ((uVar2 < uVar1) && (1 < DAT_3fcb71dc)) {
          uVar5 = fw_esp_log_timestamp();
          ets_printf("W (%lu) %s: Virtual address not enough for PSRAM, map as much as we can. %dMB is mapped\n"
                     ,uVar5,s_esp_psram_3fcba31c,uVar6 >> 0x14);
        }
        DAT_3fcc70e5 = 1;
        iVar3 = 0;
        goto LAB_4200838a;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  fw___assert_func__gh_args4(0,0,0,0);
}

/* Native entry 0x420084e0. 1 conflicting call view(s).
 * SHA-256 0be8ff55c8bada0369519568264d9ccb3deb202e013407c32d72bb4c613412bf */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420084e0 FUN_420084e0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_esp_psram_extram_add_to_heap_allocator(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x40. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_local_3c[4];
      undefined4 local_3c;
      undefined4 uStack_38;
      undefined4 uStack_34;
      undefined4 local_30;
      undefined4 uStack_2c;
      undefined4 uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  frame.local_3c = 0x1400;
  frame.uStack_38 = 0;
  frame.uStack_34 = 0x100006;
  iVar1 = fw_heap_caps_add_region_with_caps(&frame.local_3c,DAT_3fcc70e8,DAT_3fcc70ec);
  if (iVar1 == 0) {
    if (DAT_3fcc70fc != 0) {
      if (DAT_3fcc70f4 == 0) {
                    /* WARNING: Subroutine does not return */
        fw___assert_func__gh_args4(0,0,0,0);
      }
      frame.local_30 = 0x1400;
      frame.uStack_2c = 0;
      frame.uStack_28 = 2;
      iVar2 = fw_heap_caps_add_region_with_caps(&frame.local_30,DAT_3fcc70f4,DAT_3fcc70f8);
      if (iVar2 != 0) {
        iVar1 = iVar2;
        goto LAB_42008544;
      }
    }
    if (2 < DAT_3fcb71dc) {
      uVar3 = fw_esp_log_timestamp();
      ets_printf("I (%lu) %s: Adding pool of %dK of PSRAM memory to heap allocator\n",uVar3,
                 s_esp_psram_3fcba31c,(uint)(DAT_3fcc70f0 + DAT_3fcc70fc) >> 10);
    }
  }
LAB_42008544:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar1;
}

/* Native entry 0x42008588. 0 conflicting call view(s).
 * SHA-256 5ae4d37329a0fbbcd7fb88cb8ddd6d7fa785e5bfbdcb75c35d7a13e0856a8856 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008588 FUN_42008588 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw___esp_sys_init_fn_psram_core_stage_init(void)
{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;

  if ((DAT_3fcc70e5 == '\0') || (iVar1 = fw_esp_psram_extram_add_to_heap_allocator(), iVar1 == 0)) {
    iVar1 = fw_esp_psram_mspi_register_isr();
    if (iVar1 == 0) {
      iVar1 = fw_esp_psram_mspi_mb_init();
      if (iVar1 == 0) {
        return 0;
      }
      if (DAT_3fcb71dc == 0) {
        return iVar1;
      }
      uVar2 = fw_esp_log_timestamp();
      pcVar3 = "E (%lu) %s: Failed to initialize PSRAM MSPI memory barrier!\n";
    }
    else {
      if (DAT_3fcb71dc == 0) {
        return iVar1;
      }
      uVar2 = fw_esp_log_timestamp();
      pcVar3 = "E (%lu) %s: Failed to register PSRAM ISR!\n";
    }
  }
  else {
    if (DAT_3fcb71dc == 0) {
      return iVar1;
    }
    uVar2 = fw_esp_log_timestamp();
    pcVar3 = "E (%lu) %s: External RAM could not be added to heap!\n";
  }
  ets_printf(pcVar3,uVar2,s_esp_psram_3fcba31c);
  return iVar1;
}

/* Native entry 0x42008604. 0 conflicting call view(s).
 * SHA-256 df3393fc202ba1700c7416e0021a772d953127bc9c142ed0055197c9f724e4b2 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008604 FUN_42008604 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_esp_psram_get_size(void)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      undefined4 local_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  int iVar1;

  memw();
  frame.local_28 = 0;
  memw();
  frame.local_24 = DAT_3fcc68c8;
  iVar1 = fw_esp_psram_impl_get_available_size(&frame.local_28);
  if (iVar1 != 0) {
    frame.local_28 = 0;
  }
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return frame.local_28;
}

/* Native entry 0x42008644. 0 conflicting call view(s).
 * SHA-256 3bb4eb0f4af861c8881627dd4f4d1b7828bb751f0e33e99700746d97c469c41d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008644 FUN_42008644 */

undefined4 fw_esp_psram_io_get_cs_io(void)
{
  undefined4 uVar1;

  uVar1 = fw_esp_psram_impl_get_cs_io();
  return uVar1;
}

/* Native entry 0x42008654. 1 conflicting call view(s).
 * SHA-256 c56b3676952b7413f8c334f8da02b33531e1cd9ea6e57692e61994788cb655d3 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008654 FUN_42008654 */

int fw_esp_psram_extram_test(void)
{
  int iVar1;

  iVar1 = fw_s_test_psram(DAT_3fcc7100,DAT_3fcc7108);
  if ((iVar1 != 0) && (DAT_3fcc7114 != 0)) {
    iVar1 = fw_s_test_psram__gh_args1(DAT_3fcc710c);
  }
  return iVar1;
}

/* Native entry 0x42028080. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028080 FUN_42028080 */

undefined4 fw_esp_psram_mspi_register_isr(void)
{
  return 0;
}

/* Native entry 0x42028088. 0 conflicting call view(s).
 * SHA-256 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42028088 FUN_42028088 */

undefined4 fw_esp_psram_mspi_mb_init(void)
{
  return 0;
}

